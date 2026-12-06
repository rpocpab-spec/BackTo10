@protocol CALayerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CALayerDelegate displayLayer:];
-[CALayerDelegate drawLayer:inContext:];
-[CALayerDelegate layerWillDraw:];
-[CALayerDelegate layoutSublayersOfLayer:];
-[CALayerDelegate actionForLayer:forKey:];

@end

@protocol CLLocationManagerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CLLocationManagerDelegate locationManager:didUpdateToLocation:fromLocation:];
-[CLLocationManagerDelegate locationManager:didUpdateHeading:];
-[CLLocationManagerDelegate locationManagerShouldDisplayHeadingCalibration:];
-[CLLocationManagerDelegate locationManager:didDetermineState:forRegion:];
-[CLLocationManagerDelegate locationManager:didRangeBeacons:inRegion:];
-[CLLocationManagerDelegate locationManager:rangingBeaconsDidFailForRegion:withError:];
-[CLLocationManagerDelegate locationManager:didEnterRegion:];
-[CLLocationManagerDelegate locationManager:didExitRegion:];
-[CLLocationManagerDelegate locationManager:didFailWithError:];
-[CLLocationManagerDelegate locationManager:monitoringDidFailForRegion:withError:];
-[CLLocationManagerDelegate locationManager:didStartMonitoringForRegion:];
-[CLLocationManagerDelegate locationManagerDidPauseLocationUpdates:];
-[CLLocationManagerDelegate locationManagerDidResumeLocationUpdates:];
-[CLLocationManagerDelegate locationManager:didFinishDeferredUpdatesWithError:];
-[CLLocationManagerDelegate locationManager:didVisit:];
-[CLLocationManagerDelegate locationManager:didChangeAuthorizationStatus:];
-[CLLocationManagerDelegate locationManager:didUpdateLocations:];

@end

@protocol CNContactPickerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[CNContactPickerDelegate contactPickerDidCancel:];
-[CNContactPickerDelegate contactPicker:didSelectContact:];
-[CNContactPickerDelegate contactPicker:didSelectContactProperty:];
-[CNContactPickerDelegate contactPicker:didSelectContacts:];
-[CNContactPickerDelegate contactPicker:didSelectContactProperties:];

@end

@protocol MFMailComposeViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MFMailComposeViewControllerDelegate mailComposeController:didFinishWithResult:error:];

@end

@protocol MKAnnotation <NSObject>

@required

@property (T{CLLocationCoordinate2D=dd},R,N) coordinate;
@property (T@"NSString",R,C,N) title;
@property (T@"NSString",R,C,N) subtitle;

/* required instance methods */
-[MKAnnotation coordinate];

@optional

/* optional instance methods */
-[MKAnnotation title];
-[MKAnnotation subtitle];
-[MKAnnotation setCoordinate:];

@end

@protocol MKMapViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[MKMapViewDelegate mapView:didAddAnnotationViews:];
-[MKMapViewDelegate mapView:regionWillChangeAnimated:];
-[MKMapViewDelegate mapView:regionDidChangeAnimated:];
-[MKMapViewDelegate mapViewWillStartLoadingMap:];
-[MKMapViewDelegate mapViewDidFinishLoadingMap:];
-[MKMapViewDelegate mapViewDidFailLoadingMap:withError:];
-[MKMapViewDelegate mapViewWillStartRenderingMap:];
-[MKMapViewDelegate mapViewDidFinishRenderingMap:fullyRendered:];
-[MKMapViewDelegate mapView:viewForAnnotation:];
-[MKMapViewDelegate mapView:annotationView:calloutAccessoryControlTapped:];
-[MKMapViewDelegate mapView:didSelectAnnotationView:];
-[MKMapViewDelegate mapView:didDeselectAnnotationView:];
-[MKMapViewDelegate mapViewWillStartLocatingUser:];
-[MKMapViewDelegate mapViewDidStopLocatingUser:];
-[MKMapViewDelegate mapView:didUpdateUserLocation:];
-[MKMapViewDelegate mapView:didFailToLocateUserWithError:];
-[MKMapViewDelegate mapView:annotationView:didChangeDragState:fromOldState:];
-[MKMapViewDelegate mapView:didChangeUserTrackingMode:animated:];
-[MKMapViewDelegate mapView:rendererForOverlay:];
-[MKMapViewDelegate mapView:didAddOverlayRenderers:];
-[MKMapViewDelegate mapView:viewForOverlay:];
-[MKMapViewDelegate mapView:didAddOverlayViews:];

@end

@protocol NSCacheDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[NSCacheDelegate cache:willEvictObject:];

@end

@protocol NSCoding

@required

/* required instance methods */
-[NSCoding initWithCoder:];
-[NSCoding encodeWithCoder:];

@optional

@end

@protocol NSCopying

@required

/* required instance methods */
-[NSCopying copyWithZone:];

@optional

@end

@protocol NSMutableCopying

@required

/* required instance methods */
-[NSMutableCopying mutableCopyWithZone:];

@optional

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

@protocol OKPresentationViewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[OKPresentationViewControllerDelegate presentationViewControllerDidPrepare:];
-[OKPresentationViewControllerDelegate presentationViewControllerDidAppear:];
-[OKPresentationViewControllerDelegate couchPotatoPlaybackFinished];
-[OKPresentationViewControllerDelegate audioStartedPlayingForTrackID:withAVAsset:atVolume:];
-[OKPresentationViewControllerDelegate audioFinishedPlayingForTrackID:];
-[OKPresentationViewControllerDelegate beginDuckingForTrackID:toDuckLevel:fadeDuration:];
-[OKPresentationViewControllerDelegate endDuckingForTrackID:];
-[OKPresentationViewControllerDelegate beginFadingForTrackID:fadeDuration:];
-[OKPresentationViewControllerDelegate endFadingForTrackID:];
-[OKPresentationViewControllerDelegate presentationViewController:changedFrameOfMainNavigatorTo:];
-[OKPresentationViewControllerDelegate dismissPresentationViewController:];
-[OKPresentationViewControllerDelegate presentationViewController:renderingTimeLogMessage:withTimestamp:];

@end

@protocol PHPhotoLibraryChangeObserver <NSObject>

@required

/* required instance methods */
-[PHPhotoLibraryChangeObserver photoLibraryDidChange:];

@optional

@end

@protocol PXActionPerformerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXActionPerformerDelegate actionPerformer:didChangeState:];
-[PXActionPerformerDelegate actionPerformer:presentViewController:];
-[PXActionPerformerDelegate actionPerformer:dismissViewController:completionHandler:];

@end

@protocol PXActionRowTileDelegate <NSObject>

@required

/* required instance methods */
-[PXActionRowTileDelegate actionRowTileSelected:];

@optional

@end

@protocol PXAdjustableContentsView <NSObject>

@required

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) contentsRect;

/* required instance methods */
-[PXAdjustableContentsView setContentsRect:];
-[PXAdjustableContentsView contentsRect];

@optional

@end

@protocol PXAssetReferenceProtocol <NSObject, NSCopying>

@required

@property (T@,R,N) asset;
@property (T@,R,N) assetCollection;
@property (T{PXSimpleIndexPath=Qqqq},R,N) simpleIndexPath;

/* required instance methods */
-[PXAssetReferenceProtocol asset];
-[PXAssetReferenceProtocol assetCollection];
-[PXAssetReferenceProtocol simpleIndexPath];

@optional

@end

@protocol PXAssetTile <NSObject>

@required

@property (T@"PXImageRequester",&,N) imageRequester;

/* required instance methods */
-[PXAssetTile imageRequester];
-[PXAssetTile setImageRequester:];

@optional

@end

@protocol PXAssetsDataSourceManagerObserver <PXSectionedDataSourceManagerObserver>

@required

@optional

@end

@protocol PXAssetsSceneDelegate <NSObject>

@required

/* required instance methods */
-[PXAssetsSceneDelegate assetsScene:layoutForDataSource:];

@optional

/* optional instance methods */
-[PXAssetsSceneDelegate assetsScene:willTransitionToDataSource:];
-[PXAssetsSceneDelegate assetsScene:didTransitionToDataSource:];
-[PXAssetsSceneDelegate assetsScene:tileIdentifierConverterForChange:];

@end

@protocol PXAutoScrollerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXAutoScrollerDelegate autoScroller:didAutoscrollWithTimestamp:];

@end

@protocol PXBarItem <NSObject>

@required

@property (T@"NSString",R,C,N) identifier;

/* required instance methods */
-[PXBarItem identifier];

@optional

@end

@protocol PXBasicTile <NSObject>

@required

/* required instance methods */
-[PXBasicTile didApplyGeometry:withUserData:];

@optional

/* optional instance methods */
-[PXBasicTile willAnimateToGeometry:toUserData:withOptions:];
-[PXBasicTile didAnimateToGeometry:toUserData:withOptions:];

@end

@protocol PXChangeObserver <NSObject>

@required

/* required instance methods */
-[PXChangeObserver observable:didChange:context:];

@optional

@end

@protocol PXCollectionFetchOperationDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXCollectionFetchOperationDelegate collectionFetchOperationDidCancel:];
-[PXCollectionFetchOperationDelegate collectionFetchOperationDidComplete:];

@end

@protocol PXContextualMemoriesSetting <NSObject>

@required

@property (T@"NSString",R,N) headerTitle;
@property (T@"NSString",R,N) title;
@property (T@"NSString",R,N) subtitle;

/* required instance methods */
-[PXContextualMemoriesSetting title];
-[PXContextualMemoriesSetting headerTitle];
-[PXContextualMemoriesSetting resetToDefault];

@optional

/* optional instance methods */
-[PXContextualMemoriesSetting subtitle];

@end

@protocol PXDiagnosticsEnvironment <NSObject>

@required

/* required instance methods */
-[PXDiagnosticsEnvironment px_diagnosticsItemProvidersForPoint:inCoordinateSpace:];

@optional

@end

@protocol PXDisplayAsset <NSObject, NSCopying>

@required

@property (TQ,R,N) mediaType;
@property (TQ,R,N) mediaSubtypes;
@property (TB,R,N,GisFavorite) favorite;
@property (Td,R,N) duration;

/* required instance methods */
-[PXDisplayAsset mediaType];
-[PXDisplayAsset isFavorite];
-[PXDisplayAsset mediaSubtypes];
-[PXDisplayAsset isContentEqualTo:];

@optional

/* optional instance methods */
-[PXDisplayAsset duration];

@end

@protocol PXDisplayAssetCollection <PXDisplayCollection>

@required

@optional

@end

@protocol PXDisplayCollection <NSObject, NSCopying>

@required

@optional

@end

@protocol PXEngineDrivenAssetsTilingLayoutDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXEngineDrivenAssetsTilingLayoutDelegate engineDrivenLayoutReferenceSizeDidChange:];
-[PXEngineDrivenAssetsTilingLayoutDelegate engineDrivenLayout:aspectRatioForItemAtIndexPath:];
-[PXEngineDrivenAssetsTilingLayoutDelegate engineDrivenLayout:zPositionForItemAtIndexPath:];
-[PXEngineDrivenAssetsTilingLayoutDelegate engineDrivenLayout:contentsRectForItemAtIndexPath:forAspectRatio:];
-[PXEngineDrivenAssetsTilingLayoutDelegate engineDrivenLayout:playButtonSizeForItemAtIndexPath:contentTileSize:];

@end

@protocol PXGridPresentationNavigationItemDelegate <NSObject>

@required

/* required instance methods */
-[PXGridPresentationNavigationItemDelegate viewController:updatedNavigationItem:animated:];

@optional

@end

@protocol PXHierarchicalContext <NSObject>

@required

@property (T@"<PXHierarchicalContext>",R,W,N) parentContext;

/* required instance methods */
-[PXHierarchicalContext parentContext];

@optional

@end

@protocol PXLayoutDataSourceChangeDetails <NSObject>

@required

@optional

@end

@protocol PXLayoutEngineDataSourceSnapshot <NSObject, NSCopying>

@required

@property (TQ,R,N) identifier;

/* required instance methods */
-[PXLayoutEngineDataSourceSnapshot identifier];

@optional

@end

@protocol PXLayoutEngineDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXLayoutEngineDelegate layoutEngineDidUpdateLayoutSnapshot:];

@end

@protocol PXLayoutItemInput <NSObject>

@required

@property (T{CGSize=dd},R,N) size;
@property (Td,R,N) weight;

/* required instance methods */
-[PXLayoutItemInput size];
-[PXLayoutItemInput weight];

@optional

@end

@protocol PXMemoriesFeedScrollFilterDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXMemoriesFeedScrollFilterDelegate scrollFilterShouldRequestAdditionalContent:];

@end

@protocol PXMemoriesFeedTilingLayoutDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXMemoriesFeedTilingLayoutDelegate memoriesFeedTilingLayout:contentsRectForItemAtIndexPath:forAspectRatio:];
-[PXMemoriesFeedTilingLayoutDelegate memoriesFeedTilingLayout:titleFontNameForItemAtIndexPath:];

@end

@protocol PXMemoriesFeedViewControllerHelperDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXMemoriesFeedViewControllerHelperDelegate memoriesFeedViewControllerHelperFeedIsVisible:];
-[PXMemoriesFeedViewControllerHelperDelegate memoriesFeedViewControllerHelperReloadedTileKindsOnObjectChanged:];
-[PXMemoriesFeedViewControllerHelperDelegate memoriesFeedViewControllerHelper:configureMetrics:];

@end

@protocol PXMemoriesOnboardingViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[PXMemoriesOnboardingViewControllerDelegate memoriesOnboardingViewControllerDidTapContinueButton:];

@optional

@end

@protocol PXMemoriesUITileSourceDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXMemoriesUITileSourceDelegate memoriesTileSource:memoryToPreheatForIndexPath:];

@end

@protocol PXMovieProviderDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXMovieProviderDelegate movieProvider:navigateToMemory:];

@end

@protocol PXMutableBarAppearance <NSObject>

@required

@property (TB,N) prefersStatusBarVisible;
@property (TB,N) prefersNavigationBarVisible;
@property (TB,N) prefersToolbarVisible;
@property (TB,N) prefersTabBarVisible;

/* required instance methods */
-[PXMutableBarAppearance setPrefersStatusBarVisible:];
-[PXMutableBarAppearance setPrefersNavigationBarVisible:];
-[PXMutableBarAppearance setPrefersToolbarVisible:];
-[PXMutableBarAppearance setPrefersTabBarVisible:];
-[PXMutableBarAppearance prefersNavigationBarVisible];
-[PXMutableBarAppearance prefersToolbarVisible];
-[PXMutableBarAppearance prefersTabBarVisible];
-[PXMutableBarAppearance prefersStatusBarVisible];

@optional

@end

@protocol PXMutableCALayerPromise <NSObject>

@required

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) bounds;
@property (Td,N) contentsScale;
@property (TB,N) rendersAsynchronously;

/* required instance methods */
-[PXMutableCALayerPromise bounds];
-[PXMutableCALayerPromise setBounds:];
-[PXMutableCALayerPromise contentsScale];
-[PXMutableCALayerPromise setContentsScale:];
-[PXMutableCALayerPromise rendersAsynchronously];
-[PXMutableCALayerPromise setRendersAsynchronously:];

@optional

@end

@protocol PXMutableImageRequester <NSObject>

@required

@property (T@"PXUIMediaProvider",&,N) mediaProvider;
@property (T@"<PXDisplayAsset>",&,N) asset;
@property (T{CGSize=dd},N) contentSize;
@property (Td,N) scale;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) desiredContentsRect;
@property (T{CGSize=dd},N) viewportSize;

/* required instance methods */
-[PXMutableImageRequester contentSize];
-[PXMutableImageRequester setContentSize:];
-[PXMutableImageRequester setScale:];
-[PXMutableImageRequester scale];
-[PXMutableImageRequester asset];
-[PXMutableImageRequester setAsset:];
-[PXMutableImageRequester mediaProvider];
-[PXMutableImageRequester setMediaProvider:];
-[PXMutableImageRequester handlePreloadedImage:];
-[PXMutableImageRequester handlePreloadedImageRequester:];
-[PXMutableImageRequester viewportSize];
-[PXMutableImageRequester setDesiredContentsRect:];
-[PXMutableImageRequester setViewportSize:];
-[PXMutableImageRequester desiredContentsRect];

@optional

@end

@protocol PXMutableLabelTypesetter

@required

@property (T@"NSAttributedString",C,N) attributedString;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) bounds;
@property (Tq,N) typesettingMode;
@property (TQ,N) maximumNumberOfLines;
@property (TB,N) adjustsFontSizeToFitWidth;
@property (Td,N) minimumScaleFactor;
@property (TB,N) allowTruncation;
@property (Td,N) minimumTruncatedScaleFactor;

/* required instance methods */
-[PXMutableLabelTypesetter bounds];
-[PXMutableLabelTypesetter setBounds:];
-[PXMutableLabelTypesetter setMaximumNumberOfLines:];
-[PXMutableLabelTypesetter setAdjustsFontSizeToFitWidth:];
-[PXMutableLabelTypesetter adjustsFontSizeToFitWidth];
-[PXMutableLabelTypesetter setMinimumScaleFactor:];
-[PXMutableLabelTypesetter setAttributedString:];
-[PXMutableLabelTypesetter attributedString];
-[PXMutableLabelTypesetter minimumScaleFactor];
-[PXMutableLabelTypesetter maximumNumberOfLines];
-[PXMutableLabelTypesetter allowTruncation];
-[PXMutableLabelTypesetter minimumTruncatedScaleFactor];
-[PXMutableLabelTypesetter setAllowTruncation:];
-[PXMutableLabelTypesetter setMinimumTruncatedScaleFactor:];
-[PXMutableLabelTypesetter typesettingMode];
-[PXMutableLabelTypesetter setTypesettingMode:];

@optional

@end

@protocol PXMutableLayoutEngine <NSObject>

@required

@property (T@"<PXLayoutItem>",&,N) seedItem;

/* required instance methods */
-[PXMutableLayoutEngine setDataSourceSnapshot:withChangeDetails:];
-[PXMutableLayoutEngine setSeedItem:];
-[PXMutableLayoutEngine seedItem];

@optional

@end

@protocol PXMutableNumberAnimator

@required

@property (Td,N) value;

/* required instance methods */
-[PXMutableNumberAnimator value];
-[PXMutableNumberAnimator setValue:];

@optional

@end

@protocol PXMutableNumberFilter <NSObject>

@required

@property (Td,N) input;
@property (Td,N) time;

/* required instance methods */
-[PXMutableNumberFilter input];
-[PXMutableNumberFilter time];
-[PXMutableNumberFilter setTime:];
-[PXMutableNumberFilter setInput:];

@optional

@end

@protocol PXMutablePhotosDetailsContext <NSObject>

@required

@property (T@"PHFetchResult",&,N) assetCollections;
@property (T@"NSDictionary",C,N) assetsByCollection;
@property (T@"PHFetchResult",&,N) people;
@property (T@"PHFetchResult",&,N) keyAssetsFetchResult;
@property (T@"NSString",C,N) localizedTitle;
@property (T@"NSString",C,N) localizedSubtitle;
@property (T@"NSString",C,N) titleFontName;
@property (TB,N) shouldShowMovieHeader;
@property (TQ,N) viewSourceOrigin;

/* required instance methods */
-[PXMutablePhotosDetailsContext localizedTitle];
-[PXMutablePhotosDetailsContext localizedSubtitle];
-[PXMutablePhotosDetailsContext setLocalizedTitle:];
-[PXMutablePhotosDetailsContext setLocalizedSubtitle:];
-[PXMutablePhotosDetailsContext setPeople:];
-[PXMutablePhotosDetailsContext people];
-[PXMutablePhotosDetailsContext setViewSourceOrigin:];
-[PXMutablePhotosDetailsContext setTitleFontName:];
-[PXMutablePhotosDetailsContext titleFontName];
-[PXMutablePhotosDetailsContext assetCollections];
-[PXMutablePhotosDetailsContext keyAssetsFetchResult];
-[PXMutablePhotosDetailsContext viewSourceOrigin];
-[PXMutablePhotosDetailsContext setShouldShowMovieHeader:];
-[PXMutablePhotosDetailsContext setAssetCollections:];
-[PXMutablePhotosDetailsContext setAssetsByCollection:];
-[PXMutablePhotosDetailsContext setKeyAssetsFetchResult:];
-[PXMutablePhotosDetailsContext assetsByCollection];
-[PXMutablePhotosDetailsContext shouldShowMovieHeader];

@optional

@end

@protocol PXMutablePhotosDetailsViewModel <NSObject>

@required

@property (TB,N,GisSelecting) selecting;
@property (TB,N) supportsSelection;
@property (T@"PXSectionedSelectionManager",&,N) selectionManager;
@property (TB,N) supportsFaceMode;
@property (TB,N,GisFaceModeEnabled) faceModeEnabled;

/* required instance methods */
-[PXMutablePhotosDetailsViewModel selectionManager];
-[PXMutablePhotosDetailsViewModel supportsSelection];
-[PXMutablePhotosDetailsViewModel isSelecting];
-[PXMutablePhotosDetailsViewModel setSelecting:];
-[PXMutablePhotosDetailsViewModel supportsFaceMode];
-[PXMutablePhotosDetailsViewModel isFaceModeEnabled];
-[PXMutablePhotosDetailsViewModel setFaceModeEnabled:];
-[PXMutablePhotosDetailsViewModel setSupportsSelection:];
-[PXMutablePhotosDetailsViewModel setSelectionManager:];
-[PXMutablePhotosDetailsViewModel setSupportsFaceMode:];

@optional

@end

@protocol PXMutablePinchTracker <NSObject>

@required

@property (T{CGPoint=dd},N) pinchLocation1;
@property (T{CGPoint=dd},N) pinchLocation2;
@property (Td,N) time;

/* required instance methods */
-[PXMutablePinchTracker time];
-[PXMutablePinchTracker setTime:];
-[PXMutablePinchTracker setPinchLocation1:];
-[PXMutablePinchTracker setPinchLocation2:];
-[PXMutablePinchTracker pinchLocation1];
-[PXMutablePinchTracker pinchLocation2];

@optional

@end

@protocol PXMutableSectionedLayoutEngine <PXMutableLayoutEngine>

@required

@property (T@"<PXSectionedLayoutItem>",&,N) seedItem;
@property (T{CGSize=dd},N) seedSize;

/* required instance methods */
-[PXMutableSectionedLayoutEngine setDataSourceSnapshot:withChangeDetails:];
-[PXMutableSectionedLayoutEngine setSeedItem:];
-[PXMutableSectionedLayoutEngine setSeedSize:];
-[PXMutableSectionedLayoutEngine seedItem];
-[PXMutableSectionedLayoutEngine seedSize];

@optional

@end

@protocol PXMutableTitleSubtitleCALayerPromise <PXMutableCALayerPromise>

@required

@property (T@"NSString",C,N) titleText;
@property (T@"NSString",C,N) subtitleText;
@property (T@"PXTitleSubtitleLabelSpec",&,N) spec;
@property (Tq,N) typesettingMode;

/* required instance methods */
-[PXMutableTitleSubtitleCALayerPromise setTitleText:];
-[PXMutableTitleSubtitleCALayerPromise setSpec:];
-[PXMutableTitleSubtitleCALayerPromise spec];
-[PXMutableTitleSubtitleCALayerPromise titleText];
-[PXMutableTitleSubtitleCALayerPromise setSubtitleText:];
-[PXMutableTitleSubtitleCALayerPromise typesettingMode];
-[PXMutableTitleSubtitleCALayerPromise setTypesettingMode:];
-[PXMutableTitleSubtitleCALayerPromise subtitleText];

@optional

@end

@protocol PXMutableUIPlayButtonTile <NSObject>

@required

@property (T{CGSize=dd},N) playButtonSize;
@property (Tq,N) playButtonStyle;
@property (T@"PXImageRequester",&,N) imageRequester;
@property (T{CGPoint=dd},N) imageViewportLocation;
@property (TB,N) allowsBackdropStatisticsSuppression;

/* required instance methods */
-[PXMutableUIPlayButtonTile playButtonSize];
-[PXMutableUIPlayButtonTile setPlayButtonSize:];
-[PXMutableUIPlayButtonTile imageRequester];
-[PXMutableUIPlayButtonTile setImageRequester:];
-[PXMutableUIPlayButtonTile setPlayButtonStyle:];
-[PXMutableUIPlayButtonTile setImageViewportLocation:];
-[PXMutableUIPlayButtonTile setAllowsBackdropStatisticsSuppression:];
-[PXMutableUIPlayButtonTile playButtonStyle];
-[PXMutableUIPlayButtonTile allowsBackdropStatisticsSuppression];
-[PXMutableUIPlayButtonTile imageViewportLocation];

@optional

@end

@protocol PXOneUpPresentationDelegate <NSObject>

@required

/* required instance methods */
-[PXOneUpPresentationDelegate oneUpPresentationDataSourceManager:];
-[PXOneUpPresentationDelegate oneUpPresentationMediaProvider:];

@optional

/* optional instance methods */
-[PXOneUpPresentationDelegate oneUpPresentationPhotosDetailsContext:];
-[PXOneUpPresentationDelegate oneUpPresentationInitialAssetReference:];
-[PXOneUpPresentationDelegate oneUpPresentationShouldAutoPlay:];
-[PXOneUpPresentationDelegate oneUpPresentation:currentImageForAssetReference:];
-[PXOneUpPresentationDelegate oneUpPresentation:regionOfInterestForAssetReference:inCoordinateSpace:];
-[PXOneUpPresentationDelegate oneUpPresentation:scrollAssetReferenceToVisible:];
-[PXOneUpPresentationDelegate oneUpPresentation:setHiddenAssetReferences:];
-[PXOneUpPresentationDelegate oneUpPresentationActionManager:];

@end

@protocol PXOverlayBadgeTile <NSObject>

@required

@property (T@"PXAssetBadgeManager",&,N) badgeManager;

/* required instance methods */
-[PXOverlayBadgeTile badgeManager];
-[PXOverlayBadgeTile setBadgeManager:];

@optional

@end

@protocol PXPeopleDataSourceDelegate <NSObject>

@required

/* required instance methods */
-[PXPeopleDataSourceDelegate peopleDataSourceMembersChanged:];
-[PXPeopleDataSourceDelegate peopleDataSource:didApplyIncrementalChanges:];

@optional

@end

@protocol PXPeopleDragAndDropCollectionViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXPeopleDragAndDropCollectionViewDelegate collectionViewDidLayout:];
-[PXPeopleDragAndDropCollectionViewDelegate collectionViewDidEndDrag:];
-[PXPeopleDragAndDropCollectionViewDelegate collectionViewDidEndInteractiveMode:];
-[PXPeopleDragAndDropCollectionViewDelegate collectionViewDidCancelDrag:];

@end

@protocol PXPeopleHomeDataSourceDelegate <NSObject>

@required

/* required instance methods */
-[PXPeopleHomeDataSourceDelegate peopleHomeDataSourceMembersChanged:];
-[PXPeopleHomeDataSourceDelegate peopleHomeDataSourceDidReceivePersonChanges:];

@optional

@end

@protocol PXPeopleNamePickerViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[PXPeopleNamePickerViewControllerDelegate namePickerController:didPickPerson:];
-[PXPeopleNamePickerViewControllerDelegate namePickerControllerDidStartEditing:];
-[PXPeopleNamePickerViewControllerDelegate namePickerControllerDidEndEditing:];
-[PXPeopleNamePickerViewControllerDelegate namePickerController:didPickContact:];
-[PXPeopleNamePickerViewControllerDelegate namePickerController:didPickString:];

@optional

@end

@protocol PXPeoplePreviewActionViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[PXPeoplePreviewActionViewControllerDelegate peoplePreviewActionViewController:wantsToChangePerson:toType:];

@optional

@end

@protocol PXPeopleProgressDatasource <NSObject>

@required

@property (TB) featureUnlockUserDefault;
@property (TQ) cachedUnlockValue;

/* required instance methods */
-[PXPeopleProgressDatasource totalAssetCount];
-[PXPeopleProgressDatasource processedAssetCount];
-[PXPeopleProgressDatasource setFeatureUnlockUserDefault:];
-[PXPeopleProgressDatasource loadQueryData];
-[PXPeopleProgressDatasource featureUnlockUserDefault];
-[PXPeopleProgressDatasource syncPeopleScanningProgress];
-[PXPeopleProgressDatasource plusMembersCount];
-[PXPeopleProgressDatasource homeMembersCount];
-[PXPeopleProgressDatasource verifiedCount];
-[PXPeopleProgressDatasource pendingAssetCount];
-[PXPeopleProgressDatasource asyncPeopleScanningProgress:];

@optional

/* optional instance methods */
-[PXPeopleProgressDatasource setCachedUnlockValue:];
-[PXPeopleProgressDatasource cachedUnlockValue];

@end

@protocol PXPeopleStatusViewDelegate <NSObject>

@required

/* required instance methods */
-[PXPeopleStatusViewDelegate statusViewControllerEnterButtonTapped:];

@optional

@end

@protocol PXPeopleStripCollectionViewCellDataSource <NSObject>

@required

/* required instance methods */
-[PXPeopleStripCollectionViewCellDataSource verticalSpacingForFaceAndText];
-[PXPeopleStripCollectionViewCellDataSource currentLabelFont];
-[PXPeopleStripCollectionViewCellDataSource nameStringForPeople:withWidth:];

@optional

@end

@protocol PXPeopleStripCollectionViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[PXPeopleStripCollectionViewControllerDelegate minimumLineSpacing];
-[PXPeopleStripCollectionViewControllerDelegate minimumInteritemSpacing];
-[PXPeopleStripCollectionViewControllerDelegate sectionInset];
-[PXPeopleStripCollectionViewControllerDelegate sizeForItem];
-[PXPeopleStripCollectionViewControllerDelegate verticalSpacingForFaceAndText];
-[PXPeopleStripCollectionViewControllerDelegate currentNameLabelFont];
-[PXPeopleStripCollectionViewControllerDelegate nameStringForPeople:font:width:outHeight:];
-[PXPeopleStripCollectionViewControllerDelegate memberTappedAtIndexPath:forPeopleStripController:];

@optional

@end

@protocol PXPeopleSuggestionManagerDataSource <NSObject>

@required

/* required instance methods */
-[PXPeopleSuggestionManagerDataSource suggestionsForPerson:withConfirmedSuggestions:andRejectedSuggestions:completion:];
-[PXPeopleSuggestionManagerDataSource cancelSuggestionForPerson:withToken:error:];
-[PXPeopleSuggestionManagerDataSource commitSuggestionsForPerson:withConfirmedSuggestions:andRejectedSuggestions:];

@optional

@end

@protocol PXPeopleSuggestionManagerDelegate <NSObject>

@required

/* required instance methods */
-[PXPeopleSuggestionManagerDelegate confirmationCountUpdatedForSuggestionManager:];
-[PXPeopleSuggestionManagerDelegate suggestionManager:hasNewSuggestionAvailable:];
-[PXPeopleSuggestionManagerDelegate noMoreSuggestionsAvailableForSuggestionManager:];
-[PXPeopleSuggestionManagerDelegate loadingMoreSuggestionsForSuggestionManager:];

@optional

@end

@protocol PXPeopleSummaryDelegate <NSObject>

@required

/* required instance methods */
-[PXPeopleSummaryDelegate personForSummaryViewController:];
-[PXPeopleSummaryDelegate userConfirmedCountForSummaryViewController:];
-[PXPeopleSummaryDelegate autoConfirmedCountForSummaryViewController:];

@optional

@end

@protocol PXPerson <NSObject>

@required

/* required instance methods */
-[PXPerson name];
-[PXPerson numberOfAssets];
-[PXPerson requestFaceTileImageWithTargetSize:cropFactor:round:cacheResult:completionBlock:];

@optional

@end

@protocol PXPhotoLibraryUIChangeObserver <NSObject>

@required

@optional

/* optional instance methods */
-[PXPhotoLibraryUIChangeObserver prepareForPhotoLibraryChange:];
-[PXPhotoLibraryUIChangeObserver photoLibraryDidChangeOnMainQueue:withPreparedInfo:];
-[PXPhotoLibraryUIChangeObserver photoLibraryDidChangeOnMainQueue:];

@end

@protocol PXPhotosDataSourceChangeObserver <NSObject>

@required

@optional

/* optional instance methods */
-[PXPhotosDataSourceChangeObserver photosDataSourceInterestingAssetReferences:];
-[PXPhotosDataSourceChangeObserver photosDataSourceWillChange:];
-[PXPhotosDataSourceChangeObserver photosDataSource:didChange:];
-[PXPhotosDataSourceChangeObserver photosDataSource:didReceivePhotoLibraryChange:];

@end

@protocol PXPhotosDetailsBarsContentView <NSObject>

@required

@property (Td,N) subviewsAlpha;

/* required instance methods */
-[PXPhotosDetailsBarsContentView subviewsAlpha];
-[PXPhotosDetailsBarsContentView setSubviewsAlpha:];

@optional

@end

@protocol PXPhotosDetailsHeaderTileLayoutDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXPhotosDetailsHeaderTileLayoutDelegate photosDetailsHeaderTileLayout:contentsRectForAspectRatio:];
-[PXPhotosDetailsHeaderTileLayoutDelegate photosDetailsHeaderTileLayoutFontName:];

@end

@protocol PXPlacesMapBarButtonsDelegate <NSObject>

@required

/* required instance methods */
-[PXPlacesMapBarButtonsDelegate setBarButtonItems:];

@optional

@end

@protocol PXPlacesMapControllerAccess <NSObject>

@required

@property (T@"PXPlacesMapController",R,N) mapController;
@property (T@"PKExtendedTraitCollection",R,N) pk_extendedTraitCollection;

/* required instance methods */
-[PXPlacesMapControllerAccess mapController];
-[PXPlacesMapControllerAccess pk_extendedTraitCollection];

@optional

@end

@protocol PXPlacesMapControllerChangeDelegate <NSObject>

@required

/* required instance methods */
-[PXPlacesMapControllerChangeDelegate mapRegionDidChange:];
-[PXPlacesMapControllerChangeDelegate dataSourceDidChange:];

@optional

/* optional instance methods */
-[PXPlacesMapControllerChangeDelegate locationServiceAuthorizationChanged];

@end

@protocol PXPlacesMapControllerSelectionDelegate <NSObject>

@required

/* required instance methods */
-[PXPlacesMapControllerSelectionDelegate didSelectGeotaggableItems:fromMapView:];

@optional

@end

@protocol PXPlacesMapFetchResultControllerAccess <NSObject>

@required

@property (T@"PXPlacesMapFetchResultController",R,N) mapFetchResultsController;

/* required instance methods */
-[PXPlacesMapFetchResultControllerAccess mapFetchResultsController];

@optional

@end

@protocol PXPlacesMapGeotaggableInfoDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXPlacesMapGeotaggableInfoDelegate imageForGeotaggable:ofSize:networkAccessAllowed:andCompletion:];

@end

@protocol PXPurgeableController <NSObject>

@required

/* required instance methods */
-[PXPurgeableController purgeIfPossible];

@optional

@end

@protocol PXRelatedDataSourceManagerObserver <PXSectionedDataSourceManagerObserver>

@required

@optional

@end

@protocol PXRelatedEntry <NSObject, NSCopying>

@required

@property (TB,R,N,GisPlaceholder) placeholder;
@property (T@"PHAsset",R,N) relatedKeyAsset;
@property (T@"NSString",R,N) relatedLocalizedTitle;
@property (T@"NSString",R,N) relatedLocalizedSubtitle;
@property (T@"PHAssetCollection",R,N) relatedAssetCollection;
@property (T@"PHObject",R,N) relatedReferenceObject;
@property (T@"NSString",R,N) relatedTitleFontName;

/* required instance methods */
-[PXRelatedEntry isPlaceholder];
-[PXRelatedEntry relatedKeyAsset];
-[PXRelatedEntry relatedLocalizedTitle];
-[PXRelatedEntry relatedLocalizedSubtitle];
-[PXRelatedEntry relatedAssetCollection];
-[PXRelatedEntry relatedReferenceObject];
-[PXRelatedEntry relatedTitleFontName];

@optional

@end

@protocol PXRelatedTilingLayoutDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXRelatedTilingLayoutDelegate relatedTilingLayout:isPlaceholderEntryAtIndexPath:];
-[PXRelatedTilingLayoutDelegate relatedTilingLayout:titleFontNameForEntryAtIndexPath:];
-[PXRelatedTilingLayoutDelegate relatedTilingLayout:contentsRectForItemAtIndexPath:forAspectRatio:];

@end

@protocol PXReusableObject

@required

/* required instance methods */
-[PXReusableObject prepareForReuse];
-[PXReusableObject becomeReusable];

@optional

@end

@protocol PXReusableObjectPoolDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXReusableObjectPoolDelegate reusableObjectPool:didCreateReusableObject:];
-[PXReusableObjectPoolDelegate reusableObjectPool:objectBecameReusable:];
-[PXReusableObjectPoolDelegate reusableObjectPool:objectPreparedForReuse:];
-[PXReusableObjectPoolDelegate reusableObjectPool:didEvictReusableObject:];

@end

@protocol PXRunNode <NSObject>

@required

@property (TQ,R) state;
@property (TB,R,GisWaiting) waiting;
@property (TB,R,GisRunning) running;
@property (TB,R,GisComplete) complete;
@property (TB,R,GisCanceled) canceled;
@property (T@"<PXRunNodeDelegate>",W,N) delegate;
@property (T@"NSArray",R,C,N) dependencies;

/* required instance methods */
-[PXRunNode cancel];
-[PXRunNode setDelegate:];
-[PXRunNode delegate];
-[PXRunNode state];
-[PXRunNode isRunning];
-[PXRunNode isWaiting];
-[PXRunNode isComplete];
-[PXRunNode isCanceled];
-[PXRunNode dependencies];

@optional

@end

@protocol PXScrollViewControllerObserver <NSObject>

@required

@optional

/* optional instance methods */
-[PXScrollViewControllerObserver scrollViewControllerDidScroll:];
-[PXScrollViewControllerObserver scrollViewControllerContentBoundsDidChange:];
-[PXScrollViewControllerObserver scrollViewControllerWillBeginScrolling:];
-[PXScrollViewControllerObserver scrollViewControllerWillEndScrolling:withVelocity:targetContentOffset:];
-[PXScrollViewControllerObserver scrollViewControllerDidEndScrolling:];

@end

@protocol PXSectionedDataSourceManagerObserver <PXChangeObserver>

@required

@optional

/* optional instance methods */
-[PXSectionedDataSourceManagerObserver sectionedDataSourceManagerInterestingObjectReferences:];

@end

@protocol PXSectionedLayoutDataSourceChangeDetails <PXLayoutDataSourceChangeDetails>

@required

@property (T@"PXArrayChangeDetails",R,N) sectionChanges;
@property (T@"NSIndexSet",R,N) sectionsWithItemChanges;

/* required instance methods */
-[PXSectionedLayoutDataSourceChangeDetails itemChangesInSection:];
-[PXSectionedLayoutDataSourceChangeDetails sectionChanges];
-[PXSectionedLayoutDataSourceChangeDetails sectionsWithItemChanges];

@optional

@end

@protocol PXSectionedLayoutEngineDataSourceSnapshot <PXLayoutEngineDataSourceSnapshot>

@required

@property (Tq,R,N) numberOfSections;

/* required instance methods */
-[PXSectionedLayoutEngineDataSourceSnapshot numberOfItemsInSection:];
-[PXSectionedLayoutEngineDataSourceSnapshot numberOfSections];
-[PXSectionedLayoutEngineDataSourceSnapshot inputForItem:];

@optional

@end

@protocol PXSectionedLayoutEngineDelegate <PXLayoutEngineDelegate>

@required

@optional

/* optional instance methods */
-[PXSectionedLayoutEngineDelegate layoutEngine:willGenerateLayoutWithGenerator:forSection:];

@end

@protocol PXSlideshowSessionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXSlideshowSessionDelegate slideshowSession:didPrepareSlideshow:];

@end

@protocol PXSwipeSelectionManagerDelegate <NSObject>

@required

/* required instance methods */
-[PXSwipeSelectionManagerDelegate swipeSelectionManager:itemIndexPathAtLocation:];

@optional

/* optional instance methods */
-[PXSwipeSelectionManagerDelegate swipeSelectionManager:itemIndexPathClosestLeadingLocation:];
-[PXSwipeSelectionManagerDelegate swipeSelectionManager:itemIndexPathClosestAboveLocation:];

@end

@protocol PXTileAnimator <NSObject>

@required

/* required instance methods */
-[PXTileAnimator animateTile:toGeometry:userData:withOptions:completionHandler:];
-[PXTileAnimator prepareTile:withGeometry:userData:];

@optional

@end

@protocol PXTileIdentifierConverter <NSObject>

@required

/* required instance methods */
-[PXTileIdentifierConverter transformTileIdentifier:group:];

@optional

/* optional instance methods */
-[PXTileIdentifierConverter reverseTransformTileIdentifier:];

@end

@protocol PXTileSource <NSObject>

@required

/* required instance methods */
-[PXTileSource checkOutTileForIdentifier:layout:];
-[PXTileSource checkInTile:withIdentifier:];

@optional

@end

@protocol PXTileTransitionAnimationCoordinator <NSObject>

@required

/* required instance methods */
-[PXTileTransitionAnimationCoordinator optionsForAnimatingTileWithIdentifier:animationType:fromGeometry:fromUserData:toGeometry:toUserData:];
-[PXTileTransitionAnimationCoordinator getInitialGeometry:initialUserData:forAppearingTileWithIdentifier:toGeometry:toUserData:];
-[PXTileTransitionAnimationCoordinator getFinalGeometry:finalUserData:forDisappearingTileWithIdentifier:fromGeometry:fromUserData:];
-[PXTileTransitionAnimationCoordinator useDoubleSidedAnimationForUpdatedTileWithIdentifier:fromGeometry:fromUserData:toGeometry:toUserData:];

@optional

@end

@protocol PXTilingControllerCompositionInput <NSObject>

@required

@property (T{CGSize=dd},R,N) referenceSize;
@property (T{UIEdgeInsets=dddd},R,N) contentInset;
@property (T@"NSArray",R,N) tilingControllersRequestingFocus;
@property (T@"NSArray",R,N) invalidationContexts;

/* required instance methods */
-[PXTilingControllerCompositionInput contentInset];
-[PXTilingControllerCompositionInput referenceSize];
-[PXTilingControllerCompositionInput preferredOriginForTilingController:];
-[PXTilingControllerCompositionInput contentBoundsForTilingController:];
-[PXTilingControllerCompositionInput convertRect:fromTilingController:];
-[PXTilingControllerCompositionInput tilingControllersRequestingFocus];
-[PXTilingControllerCompositionInput originForTilingController:];
-[PXTilingControllerCompositionInput invalidationContexts];
-[PXTilingControllerCompositionInput scrollBoundsForTilingController:];
-[PXTilingControllerCompositionInput scrollInfoForTilingController:];
-[PXTilingControllerCompositionInput convertScrollInfo:fromTilingController:];

@optional

@end

@protocol PXTilingControllerCompositionObserver <NSObject>

@required

/* required instance methods */
-[PXTilingControllerCompositionObserver setTilingControllerCompositionNeedsUpdate:withContext:];

@optional

@end

@protocol PXTilingControllerCompositionOutput <NSObject>

@required

/* required instance methods */
-[PXTilingControllerCompositionOutput setReferenceSize:contentInset:forTilingController:];
-[PXTilingControllerCompositionOutput setOrigin:forTilingController:];
-[PXTilingControllerCompositionOutput setContentBounds:scrollBounds:scrollInfo:];

@optional

@end

@protocol PXTilingControllerObserver <NSObject>

@required

/* required instance methods */
-[PXTilingControllerObserver tilingController:invalidatedWithContext:];
-[PXTilingControllerObserver setTilingControllerNeedsUpdate:];

@optional

@end

@protocol PXTilingControllerPreheatHandler <NSObject>

@required

/* required instance methods */
-[PXTilingControllerPreheatHandler startPreheatingTilesForIdentifiers:withGeometries:count:context:];
-[PXTilingControllerPreheatHandler stopPreheatingTilesForIdentifiers:withGeometries:count:context:];

@optional

@end

@protocol PXTilingControllerScrollDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXTilingControllerScrollDelegate tilingController:initialVisibleOriginForLayout:];
-[PXTilingControllerScrollDelegate tilingController:targetVisibleOriginForLayout:proposedVisibleOrigin:];
-[PXTilingControllerScrollDelegate tilingController:scrollInfoForLayout:];

@end

@protocol PXTilingControllerTransitionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXTilingControllerTransitionDelegate tilingController:prepareForChange:];
-[PXTilingControllerTransitionDelegate tilingController:tileIdentifierConverterForChange:];
-[PXTilingControllerTransitionDelegate tilingController:transitionAnimationCoordinatorForChange:];

@end

@protocol PXTilingControllerZoomAnimationCoordinatorDelegate <NSObject>

@required

/* required instance methods */
-[PXTilingControllerZoomAnimationCoordinatorDelegate tilingControllerZoomAnimationCoordinator:enumerateTilesToAnimateInLayerWithType:layout:zoomAnimationContext:usingBlock:];

@optional

@end

@protocol PXTilingDebugDelegate <NSObject>

@required

/* required instance methods */
-[PXTilingDebugDelegate tilingControllerDidUpdateDebugInfo:];

@optional

@end

@protocol PXTilingLayoutObserver <NSObject>

@required

/* required instance methods */
-[PXTilingLayoutObserver tilingLayout:invalidatedWithContext:];

@optional

@end

@protocol PXTilingScrollController <NSObject>

@required

@property (T@"<PXTilingScrollControllerUpdateDelegate>",W,N) updateDelegate;
@property (T{CGSize=dd},R,N) referenceSize;
@property (T{UIEdgeInsets=dddd},R,N) contentInset;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) activeRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) visibleRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) constrainedVisibleRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) contentBounds;
@property (T@"PXTilingScrollInfo",C,N) scrollInfo;

/* required instance methods */
-[PXTilingScrollController updateIfNeeded];
-[PXTilingScrollController contentInset];
-[PXTilingScrollController visibleRect];
-[PXTilingScrollController setNeedsUpdate];
-[PXTilingScrollController contentBounds];
-[PXTilingScrollController referenceSize];
-[PXTilingScrollController activeRect];
-[PXTilingScrollController setContentBounds:];
-[PXTilingScrollController scrollInfo];
-[PXTilingScrollController constrainedVisibleRect];
-[PXTilingScrollController updateDelegate];
-[PXTilingScrollController setUpdateDelegate:];
-[PXTilingScrollController setScrollInfo:];

@optional

@end

@protocol PXTilingScrollControllerUpdateDelegate <NSObject>

@required

/* required instance methods */
-[PXTilingScrollControllerUpdateDelegate tilingScrollControllerDidUpdate:];

@optional

@end

@protocol PXUIImageViewBasicTile <PXUIViewBasicTile>

@required

@property (T@"UIImage",R,N) image;

/* required instance methods */
-[PXUIImageViewBasicTile image];

@optional

@end

@protocol PXUIPlayButtonTileDelegate <NSObject>

@required

/* required instance methods */
-[PXUIPlayButtonTileDelegate playButtonTileWasTapped:];

@optional

@end

@protocol PXUIScrollViewDelegate

@required

/* required instance methods */
-[PXUIScrollViewDelegate scrollViewWillLayoutSubviews:];
-[PXUIScrollViewDelegate scrollViewDidLayoutSubviews:];

@optional

@end

@protocol PXUISlideshowViewTileDelegate <NSObject>

@required

/* required instance methods */
-[PXUISlideshowViewTileDelegate slideshowViewTileHostViewController:];

@optional

@end

@protocol PXUIViewBasicTile <PXBasicTile>

@required

@property (T@"UIView",R,N) view;

/* required instance methods */
-[PXUIViewBasicTile view];

@optional

@end

@protocol PXUIViewControllerTransitionEndPoint <NSObject>

@required

@property (TB,R,N) keepsSourceRegionOfInterestContent;

@optional

/* optional instance methods */
-[PXUIViewControllerTransitionEndPoint regionOfInterestForTransition:];
-[PXUIViewControllerTransitionEndPoint preloadWithSourceRegionOfInterest:forTransition:];
-[PXUIViewControllerTransitionEndPoint scrollRegionOfInterestToVisible:forTransition:];
-[PXUIViewControllerTransitionEndPoint removeBackgroundColorForTransition:];
-[PXUIViewControllerTransitionEndPoint restoreBackgroundColor:forTransition:];
-[PXUIViewControllerTransitionEndPoint keepsSourceRegionOfInterestContent];

@end

@protocol PXUIViewControllerZoomTransitionEndPoint <PXUIViewControllerTransitionEndPoint>

@required

@optional

/* optional instance methods */
-[PXUIViewControllerZoomTransitionEndPoint zoomAnimationCoordinatorForZoomTransition:];

@end

@protocol PXUIWidget <PXWidget>

@required

@property (T@"PXOneUpPresentation",&,N) oneUpPresentation;

@optional

/* optional instance methods */
-[PXUIWidget commitPreviewViewController:];
-[PXUIWidget didDismissPreviewViewController:committing:];
-[PXUIWidget controllerTraitCollectionDidChangeFrom:to:];
-[PXUIWidget environmentDidUpdateFocusInContext:];
-[PXUIWidget regionOfInterestForContext:];
-[PXUIWidget preloadWithSourceRegionOfInterest:forContext:];
-[PXUIWidget zoomAnimationCoordinatorForContext:];
-[PXUIWidget previewViewControllerAtLocation:fromSourceView:outSourceRect:];
-[PXUIWidget containsPoint:forCoordinateSpace:];
-[PXUIWidget oneUpPresentation];
-[PXUIWidget setOneUpPresentation:];

@end

@protocol PXUIWidgetFooterViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXUIWidgetFooterViewDelegate widgetFooterView:didSelectDisclosure:];

@end

@protocol PXUIWidgetHeaderViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXUIWidgetHeaderViewDelegate widgetHeaderView:didSelectSubtitle:];
-[PXUIWidgetHeaderViewDelegate widgetHeaderView:didSelectCaption:];

@end

@protocol PXUserInterfaceFeatureViewController <NSObject>

@required

@property (Tq,R,N) userInterfaceFeature;

/* required instance methods */
-[PXUserInterfaceFeatureViewController userInterfaceFeature];

@optional

@end

@protocol PXVideoOverlayButton

@required

/* required instance methods */
-[PXVideoOverlayButton style];
-[PXVideoOverlayButton setTarget:action:];

@optional

@end

@protocol PXWidget <NSObject>

@required

@property (T@"<PXWidgetDelegate>",W,N) widgetDelegate;
@property (T@"PXPhotosDetailsContext",&,N) context;
@property (T@"PXWidgetSpec",&,N) spec;
@property (TB,R,N) hasContentForCurrentInput;
@property (TB,R,N) hasLoadedContentData;
@property (T@"NSObject<PXAnonymousView>",R,N) contentView;
@property (Tq,R,N) contentViewAnchoringType;
@property (T@"PXTilingController",R,N) contentTilingController;
@property (Tq,R,N) contentLayoutStyle;
@property (T@"NSString",R,N) localizedTitle;
@property (T@"NSString",R,N) localizedSubtitle;
@property (T@"NSString",R,N) localizedCaption;
@property (T@"NSString",R,N) localizedDisclosureTitle;
@property (TB,R,N) allowUserInteractionWithSubtitle;
@property (TB,N,GisUserInteractionEnabled) userInteractionEnabled;
@property (TB,R,N) supportsSelection;
@property (TB,N,GisSelecting) selecting;
@property (TB,R,N) supportsFaceMode;
@property (TB,N,GisFaceModeEnabled) faceModeEnabled;
@property (T@"PXSectionedSelectionManager",R,N) selectionManager;

@optional

/* optional instance methods */
-[PXWidget setUserInteractionEnabled:];
-[PXWidget contentView];
-[PXWidget setContentSize:];
-[PXWidget isUserInteractionEnabled];
-[PXWidget context];
-[PXWidget setContext:];
-[PXWidget localizedTitle];
-[PXWidget localizedSubtitle];
-[PXWidget setSpec:];
-[PXWidget spec];
-[PXWidget selectionManager];
-[PXWidget allowUserInteractionWithSubtitle];
-[PXWidget contentTilingController];
-[PXWidget widgetDelegate];
-[PXWidget loadContentData];
-[PXWidget preferredContentHeightForWidth:];
-[PXWidget unloadContentData];
-[PXWidget contentViewWillTransitionToSize:withTransitionCoordinator:];
-[PXWidget userDidSelectSubtitle];
-[PXWidget userDidSelectDisclosureControl];
-[PXWidget setWidgetDelegate:];
-[PXWidget hasContentForCurrentInput];
-[PXWidget hasLoadedContentData];
-[PXWidget contentViewAnchoringType];
-[PXWidget contentLayoutStyle];
-[PXWidget localizedCaption];
-[PXWidget localizedDisclosureTitle];
-[PXWidget supportsSelection];
-[PXWidget isSelecting];
-[PXWidget setSelecting:];
-[PXWidget supportsFaceMode];
-[PXWidget isFaceModeEnabled];
-[PXWidget setFaceModeEnabled:];

@end

@protocol PXWidgetBarDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXWidgetBarDelegate widgetBarDidSelectSubtitle:];
-[PXWidgetBarDelegate widgetBarDidSelectDisclosureAffordance:];

@end

@protocol PXWidgetCompositionDelegate <NSObject>

@required

/* required instance methods */
-[PXWidgetCompositionDelegate widgetComposition:viewControllerHostingWidget:];

@optional

/* optional instance methods */
-[PXWidgetCompositionDelegate widgetComposition:requestViewControllerDismissalAnimated:];
-[PXWidgetCompositionDelegate widgetComposition:shouldUseEdgeToEdgeLayoutForWidget:];
-[PXWidgetCompositionDelegate widgetComposition:loadingPriorityForWidget:];
-[PXWidgetCompositionDelegate widgetComposition:widget:transitionToViewController:withTransitionType:];
-[PXWidgetCompositionDelegate widgetComposition:widgetHasLoadedContentDataDidChange:];
-[PXWidgetCompositionDelegate widgetComposition:didUpdateCompositionWithDefaultAnimationOptions:];

@end

@protocol PXWidgetCompositionElementDelegate <NSObject>

@required

/* required instance methods */
-[PXWidgetCompositionElementDelegate elementViewController:];

@optional

/* optional instance methods */
-[PXWidgetCompositionElementDelegate element:transitionToViewController:withTransitionType:];
-[PXWidgetCompositionElementDelegate element:requestViewControllerDismissalAnimated:];

@end

@protocol PXWidgetCompositionElementObserver <NSObject>

@required

/* required instance methods */
-[PXWidgetCompositionElementObserver elementNeedsLayout:preferredAnimationOptions:originatingTilingController:];
-[PXWidgetCompositionElementObserver elementHasLoadedContentDataDidChange:];

@optional

@end

@protocol PXWidgetContentViewTransitionCoordinator

@required

@property (T@"PXBasicTileAnimationOptions",R,N) animationOptions;

/* required instance methods */
-[PXWidgetContentViewTransitionCoordinator animateAlongsideTransition:completion:];
-[PXWidgetContentViewTransitionCoordinator animationOptions];

@optional

@end

@protocol PXWidgetDelegate <NSObject>

@required

/* required instance methods */
-[PXWidgetDelegate widgetViewControllerHostingWidget:];
-[PXWidgetDelegate widget:transitionToViewController:withTransitionType:];
-[PXWidgetDelegate widgetScrollViewControllerHostingWidget:];
-[PXWidgetDelegate widgetLocalizedDisclosureTitleDidChange:];
-[PXWidgetDelegate widgetInvalidateContentViewAnchoringType:];
-[PXWidgetDelegate widgetPreferredContentHeightForWidthDidChange:];
-[PXWidgetDelegate widget:animateChanges:withAnimationOptions:];
-[PXWidgetDelegate widgetDefaultContentViewAnchoringTypeForDisclosureHeightChange:];
-[PXWidgetDelegate widgetViewHostingGestureRecognizers:];
-[PXWidgetDelegate widgetInvalidateContentLayoutStyle:];
-[PXWidgetDelegate widgetHasLoadedContentDataDidChange:];
-[PXWidgetDelegate widgetRequestFocus:];
-[PXWidgetDelegate widgetExtendedTraitCollection:];
-[PXWidgetDelegate widgetLocalizedTitleDidChange:];
-[PXWidgetDelegate widgetLocalizedSubtitleDidChange:];
-[PXWidgetDelegate widgetLocalizedCaptionDidChange:];
-[PXWidgetDelegate widget:requestViewControllerDismissalAnimated:];

@optional

@end

@protocol PXZoomAnimationContext <NSObject>

@required

@property (Tq,R,N) animationType;
@property (Td,R,N) animationDuration;
@property (Td,R,N) fromAlpha;
@property (T@"PXNonuniformTransform",R,N) fromTransform;
@property (T@"PXRegionOfInterest",R,N) fromRegionOfInterest;
@property (Td,R,N) toAlpha;
@property (T@"PXNonuniformTransform",R,N) toTransform;
@property (T@"PXRegionOfInterest",R,N) toRegionOfInterest;
@property (TB,R,N,GisMatchingRegionsOfInterest) matchingRegionsOfInterest;
@property (TB,R,N) keepsSourceRegionOfInterestContent;

/* required instance methods */
-[PXZoomAnimationContext animationDuration];
-[PXZoomAnimationContext animationType];
-[PXZoomAnimationContext willBeginAnimation];
-[PXZoomAnimationContext didEndAnimation:];
-[PXZoomAnimationContext keepsSourceRegionOfInterestContent];
-[PXZoomAnimationContext isMatchingRegionsOfInterest];
-[PXZoomAnimationContext fromRegionOfInterest];
-[PXZoomAnimationContext toRegionOfInterest];
-[PXZoomAnimationContext registerCleanupHandler:];
-[PXZoomAnimationContext fromAlpha];
-[PXZoomAnimationContext fromTransform];
-[PXZoomAnimationContext toAlpha];
-[PXZoomAnimationContext toTransform];

@optional

@end

@protocol PXZoomAnimationObserverCoordinatorDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PXZoomAnimationObserverCoordinatorDelegate zoomAnimationObserverCoordinator:animationWillBeginWithContext:];
-[PXZoomAnimationObserverCoordinatorDelegate zoomAnimationObserverCoordinator:animationDidEndWithContext:];

@end

@protocol UIAdaptivePresentationControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIAdaptivePresentationControllerDelegate adaptivePresentationStyleForPresentationController:];
-[UIAdaptivePresentationControllerDelegate adaptivePresentationStyleForPresentationController:traitCollection:];
-[UIAdaptivePresentationControllerDelegate presentationController:willPresentWithAdaptiveStyle:transitionCoordinator:];
-[UIAdaptivePresentationControllerDelegate presentationController:viewControllerForAdaptivePresentationStyle:];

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

@protocol UICollectionViewDataSourcePrefetching <NSObject>

@required

/* required instance methods */
-[UICollectionViewDataSourcePrefetching collectionView:prefetchItemsAtIndexPaths:];

@optional

/* optional instance methods */
-[UICollectionViewDataSourcePrefetching collectionView:cancelPrefetchingForItemsAtIndexPaths:];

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

@protocol UICollectionViewDelegateFlowLayout <UICollectionViewDelegate>

@required

@optional

/* optional instance methods */
-[UICollectionViewDelegateFlowLayout collectionView:layout:insetForSectionAtIndex:];
-[UICollectionViewDelegateFlowLayout collectionView:layout:minimumLineSpacingForSectionAtIndex:];
-[UICollectionViewDelegateFlowLayout collectionView:layout:minimumInteritemSpacingForSectionAtIndex:];
-[UICollectionViewDelegateFlowLayout collectionView:layout:sizeForItemAtIndexPath:];
-[UICollectionViewDelegateFlowLayout collectionView:layout:referenceSizeForHeaderInSection:];
-[UICollectionViewDelegateFlowLayout collectionView:layout:referenceSizeForFooterInSection:];

@end

@protocol UIGestureRecognizerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIGestureRecognizerDelegate gestureRecognizerShouldBegin:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldRequireFailureOfGestureRecognizer:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldBeRequiredToFailByGestureRecognizer:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldReceiveTouch:];
-[UIGestureRecognizerDelegate gestureRecognizer:shouldReceivePress:];

@end

@protocol UINavigationControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UINavigationControllerDelegate navigationController:willShowViewController:animated:];
-[UINavigationControllerDelegate navigationController:didShowViewController:animated:];
-[UINavigationControllerDelegate navigationControllerSupportedInterfaceOrientations:];
-[UINavigationControllerDelegate navigationControllerPreferredInterfaceOrientationForPresentation:];
-[UINavigationControllerDelegate navigationController:interactionControllerForAnimationController:];
-[UINavigationControllerDelegate navigationController:animationControllerForOperation:fromViewController:toViewController:];

@end

@protocol UIPopoverPresentationControllerDelegate <UIAdaptivePresentationControllerDelegate>

@required

@optional

/* optional instance methods */
-[UIPopoverPresentationControllerDelegate popoverPresentationControllerDidDismissPopover:];
-[UIPopoverPresentationControllerDelegate prepareForPopoverPresentation:];
-[UIPopoverPresentationControllerDelegate popoverPresentationControllerShouldDismissPopover:];
-[UIPopoverPresentationControllerDelegate popoverPresentationController:willRepositionPopoverToRect:inView:];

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

@protocol UITableViewDataSource <NSObject>

@required

/* required instance methods */
-[UITableViewDataSource tableView:numberOfRowsInSection:];
-[UITableViewDataSource tableView:cellForRowAtIndexPath:];

@optional

/* optional instance methods */
-[UITableViewDataSource numberOfSectionsInTableView:];
-[UITableViewDataSource tableView:titleForHeaderInSection:];
-[UITableViewDataSource tableView:titleForFooterInSection:];
-[UITableViewDataSource tableView:canEditRowAtIndexPath:];
-[UITableViewDataSource tableView:canMoveRowAtIndexPath:];
-[UITableViewDataSource sectionIndexTitlesForTableView:];
-[UITableViewDataSource tableView:sectionForSectionIndexTitle:atIndex:];
-[UITableViewDataSource tableView:commitEditingStyle:forRowAtIndexPath:];
-[UITableViewDataSource tableView:moveRowAtIndexPath:toIndexPath:];

@end

@protocol UITableViewDelegate <NSObject, UIScrollViewDelegate>

@required

@optional

/* optional instance methods */
-[UITableViewDelegate tableView:willDisplayCell:forRowAtIndexPath:];
-[UITableViewDelegate tableView:willDisplayHeaderView:forSection:];
-[UITableViewDelegate tableView:willDisplayFooterView:forSection:];
-[UITableViewDelegate tableView:didEndDisplayingCell:forRowAtIndexPath:];
-[UITableViewDelegate tableView:didEndDisplayingHeaderView:forSection:];
-[UITableViewDelegate tableView:didEndDisplayingFooterView:forSection:];
-[UITableViewDelegate tableView:heightForRowAtIndexPath:];
-[UITableViewDelegate tableView:heightForHeaderInSection:];
-[UITableViewDelegate tableView:heightForFooterInSection:];
-[UITableViewDelegate tableView:estimatedHeightForRowAtIndexPath:];
-[UITableViewDelegate tableView:estimatedHeightForHeaderInSection:];
-[UITableViewDelegate tableView:estimatedHeightForFooterInSection:];
-[UITableViewDelegate tableView:viewForHeaderInSection:];
-[UITableViewDelegate tableView:viewForFooterInSection:];
-[UITableViewDelegate tableView:accessoryTypeForRowWithIndexPath:];
-[UITableViewDelegate tableView:accessoryButtonTappedForRowWithIndexPath:];
-[UITableViewDelegate tableView:shouldHighlightRowAtIndexPath:];
-[UITableViewDelegate tableView:didHighlightRowAtIndexPath:];
-[UITableViewDelegate tableView:didUnhighlightRowAtIndexPath:];
-[UITableViewDelegate tableView:willSelectRowAtIndexPath:];
-[UITableViewDelegate tableView:willDeselectRowAtIndexPath:];
-[UITableViewDelegate tableView:didSelectRowAtIndexPath:];
-[UITableViewDelegate tableView:didDeselectRowAtIndexPath:];
-[UITableViewDelegate tableView:editingStyleForRowAtIndexPath:];
-[UITableViewDelegate tableView:titleForDeleteConfirmationButtonForRowAtIndexPath:];
-[UITableViewDelegate tableView:editActionsForRowAtIndexPath:];
-[UITableViewDelegate tableView:shouldIndentWhileEditingRowAtIndexPath:];
-[UITableViewDelegate tableView:willBeginEditingRowAtIndexPath:];
-[UITableViewDelegate tableView:didEndEditingRowAtIndexPath:];
-[UITableViewDelegate tableView:targetIndexPathForMoveFromRowAtIndexPath:toProposedIndexPath:];
-[UITableViewDelegate tableView:indentationLevelForRowAtIndexPath:];
-[UITableViewDelegate tableView:shouldShowMenuForRowAtIndexPath:];
-[UITableViewDelegate tableView:canPerformAction:forRowAtIndexPath:withSender:];
-[UITableViewDelegate tableView:performAction:forRowAtIndexPath:withSender:];
-[UITableViewDelegate tableView:canFocusRowAtIndexPath:];
-[UITableViewDelegate tableView:shouldUpdateFocusInContext:];
-[UITableViewDelegate tableView:didUpdateFocusInContext:withAnimationCoordinator:];
-[UITableViewDelegate indexPathForPreferredFocusedViewInTableView:];

@end

@protocol UITextFieldDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UITextFieldDelegate textFieldShouldBeginEditing:];
-[UITextFieldDelegate textFieldDidBeginEditing:];
-[UITextFieldDelegate textFieldShouldEndEditing:];
-[UITextFieldDelegate textFieldDidEndEditing:];
-[UITextFieldDelegate textFieldDidEndEditing:reason:];
-[UITextFieldDelegate textField:shouldChangeCharactersInRange:replacementString:];
-[UITextFieldDelegate textFieldShouldClear:];
-[UITextFieldDelegate textFieldShouldReturn:];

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

@protocol UIViewControllerInteractiveTransitioning <NSObject>

@required

@property (Td,R,N) completionSpeed;
@property (Tq,R,N) completionCurve;
@property (TB,R,N) wantsInteractiveStart;

/* required instance methods */
-[UIViewControllerInteractiveTransitioning startInteractiveTransition:];

@optional

/* optional instance methods */
-[UIViewControllerInteractiveTransitioning wantsInteractiveStart];
-[UIViewControllerInteractiveTransitioning completionCurve];
-[UIViewControllerInteractiveTransitioning completionSpeed];

@end

@protocol UIViewControllerPreviewingDelegate <NSObject>

@required

/* required instance methods */
-[UIViewControllerPreviewingDelegate previewingContext:viewControllerForLocation:];
-[UIViewControllerPreviewingDelegate previewingContext:commitViewController:];

@optional

@end

@protocol UIViewControllerPreviewingDelegate_Private <NSObject>

@required

@optional

/* optional instance methods */
-[UIViewControllerPreviewingDelegate_Private committedViewControllerForPreviewViewController:];
-[UIViewControllerPreviewingDelegate_Private willPresentPreviewViewController:forLocation:inSourceView:];
-[UIViewControllerPreviewingDelegate_Private didDismissPreviewViewController:committing:];
-[UIViewControllerPreviewingDelegate_Private animateRevealWithInteractionProgress:forPreviewingAtLocation:inSourceView:containerView:];
-[UIViewControllerPreviewingDelegate_Private performCommitTransitionForPreviewViewController:completion:];
-[UIViewControllerPreviewingDelegate_Private previewPresentationTransitioningDelegateForPosition:inSourceView:];
-[UIViewControllerPreviewingDelegate_Private shouldStartPreviewingSimultaneouslyWithGestureRecognizer:];

@end

@protocol _PXCompletionHandlerManagerDelegate

@required

/* required instance methods */
-[_PXCompletionHandlerManagerDelegate didCallLastCompletionHandlerForCompletionHandlerManager:];

@optional

@end

@protocol _PXWidgetCompositionRow

@required

@property (Tq,R,N) numberOfColumns;

/* required instance methods */
-[_PXWidgetCompositionRow numberOfColumns];
-[_PXWidgetCompositionRow enumerateElementsUsingBlock:];

@optional

@end

@protocol _UISettingsKeyObserver <NSObject>

@required

/* required instance methods */
-[_UISettingsKeyObserver settings:changedValueForKey:];

@optional

@end

@interface PXActionManager : NSObject {
    /* instance variables */
    @"<PXActionPerformerDelegate>" _performerDelegate;
}

@property (T@"<PXActionPerformerDelegate>",W,N,V_performerDelegate) performerDelegate;

/* class methods */
+[PXActionManager _unlockDeviceHandler];
+[PXActionManager setEnsureUnlockedDeviceHandler:];

/* instance methods */
-[PXActionManager canPerformActionType:];
-[PXActionManager previewActionForActionType:];
-[PXActionManager actionPerformerForActionType:];
-[PXActionManager performerDelegate];
-[PXActionManager barButtonItemForActionType:];
-[PXActionManager localizedTitleForActionType:useCase:];
-[PXActionManager setPerformerDelegate:];

@end

@interface PXActionPerformer : NSObject {
    /* instance variables */
    @? _completionHandler;
    B _success;
    B _cancellable;
    @"NSString" _actionType;
    Q _state;
    @"<PXActionPerformerDelegate>" _delegate;
    @"UIViewController" _presentedViewController;
}

@property (T@"NSString",R,N,V_actionType) actionType;
@property (TB,R,N,V_success) success;
@property (TB,R,N,GisCancellable,V_cancellable) cancellable;
@property (TQ,R,N,V_state) state;
@property (T@"<PXActionPerformerDelegate>",W,N,V_delegate) delegate;
@property (T@"UIViewController",R,N,V_presentedViewController) presentedViewController;

/* instance methods */
-[PXActionPerformer init];
-[PXActionPerformer setDelegate:];
-[PXActionPerformer delegate];
-[PXActionPerformer state];
-[PXActionPerformer presentedViewController];
-[PXActionPerformer presentViewController:];
-[PXActionPerformer completeUserInteractionTaskWithSuccess:error:];
-[PXActionPerformer dismissViewController:completionHandler:];
-[PXActionPerformer performActionWithCompletionHandler:];
-[PXActionPerformer performUserInteractionTask];
-[PXActionPerformer completeBackgroundTaskWithSuccess:error:];
-[PXActionPerformer isCancellable];
-[PXActionPerformer performBackgroundTask];
-[PXActionPerformer actionType];
-[PXActionPerformer success];
-[PXActionPerformer _handleStepFinished:withSuccess:error:];
-[PXActionPerformer _completeUnlockTaskWithSuccess:error:];
-[PXActionPerformer _transitionToState:withSuccess:error:];
-[PXActionPerformer _performUnlockIfNeeded];
-[PXActionPerformer _completeStateWithSuccess:error:];
-[PXActionPerformer requiresUnlockedDevice];
-[PXActionPerformer initWithActionType:];
-[PXActionPerformer cancelActionWithCompletionHandler:];

@end

@interface PXActionRowTile : UIView <PXUIViewBasicTile, PXReusableObject, PXUIWidgetFooterViewDelegate> {
    /* instance variables */
    @"NSString" _title;
    q _idiom;
    @"<PXActionRowTileDelegate>" _delegate;
    @"UIColor" __normalBackgroundColor;
    @"UIColor" __highlightedBackgroundColor;
    @"UIButton" __button;
    @"PXUIWidgetFooterView" __footer;
}

@property (T@"UIColor",R,N,V__normalBackgroundColor) _normalBackgroundColor;
@property (T@"UIColor",R,N,V__highlightedBackgroundColor) _highlightedBackgroundColor;
@property (T@"UIButton",R,N,V__button) _button;
@property (T@"PXUIWidgetFooterView",R,N,V__footer) _footer;
@property (T@"NSString",C,N,V_title) title;
@property (TB,N,GisEnabled) enabled;
@property (Tq,N,V_idiom) idiom;
@property (T@"<PXActionRowTileDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* instance methods */
-[PXActionRowTile initWithFrame:];
-[PXActionRowTile setDelegate:];
-[PXActionRowTile setTitle:];
-[PXActionRowTile delegate];
-[PXActionRowTile view];
-[PXActionRowTile title];
-[PXActionRowTile setEnabled:];
-[PXActionRowTile isEnabled];
-[PXActionRowTile tintColorDidChange];
-[PXActionRowTile _button];
-[PXActionRowTile prepareForReuse];
-[PXActionRowTile idiom];
-[PXActionRowTile setIdiom:];
-[PXActionRowTile _footer];
-[PXActionRowTile becomeReusable];
-[PXActionRowTile didApplyGeometry:withUserData:];
-[PXActionRowTile widgetFooterView:didSelectDisclosure:];
-[PXActionRowTile _setupButton];
-[PXActionRowTile _setupDecoratedButton];
-[PXActionRowTile handleButtonTap:];
-[PXActionRowTile _updateButtonTitle];
-[PXActionRowTile _normalBackgroundColor];
-[PXActionRowTile _highlightedBackgroundColor];

@end

@interface PXAggdLogHelper : NSObject

/* class methods */
+[PXAggdLogHelper sharedInstance];

/* instance methods */
-[PXAggdLogHelper logAddValueForScalarKey:forKey:];
-[PXAggdLogHelper logPushValueForDistributionKey:forKey:];
-[PXAggdLogHelper logSetValueForScalarKey:forKey:];

@end

@interface PXAngleNumberFilter : PXNumberFilter

/* instance methods */
-[PXAngleNumberFilter updatedOutput];

@end

@interface PXAnimatedCounter : UIView {
    /* instance variables */
    @"UIFont" _font;
    Q _number;
    @"NSMutableArray" _digitLabels;
    @"UILabel" _backingLabel;
    Q _animationsInProgress;
    {CGSize="width"d"height"d} _maxDigitSize;
    {CGSize="width"d"height"d} _previousSize;
}

@property (T@"NSMutableArray",R,V_digitLabels) digitLabels;
@property (T@"UILabel",R,V_backingLabel) backingLabel;
@property (T{CGSize=dd},V_maxDigitSize) maxDigitSize;
@property (TQ,V_animationsInProgress) animationsInProgress;
@property (T{CGSize=dd},V_previousSize) previousSize;
@property (T@"UIFont",&,N,V_font) font;
@property (TQ,N,V_number) number;

/* instance methods */
-[PXAnimatedCounter initWithFrame:];
-[PXAnimatedCounter setFrame:];
-[PXAnimatedCounter layoutSubviews];
-[PXAnimatedCounter initWithCoder:];
-[PXAnimatedCounter setFont:];
-[PXAnimatedCounter font];
-[PXAnimatedCounter commonInit];
-[PXAnimatedCounter initWithNumber:];
-[PXAnimatedCounter number];
-[PXAnimatedCounter setNumber:];
-[PXAnimatedCounter _updateSizeIfNeeded];
-[PXAnimatedCounter requiredSizeForNumber:];
-[PXAnimatedCounter preferredAnimationStyleForNumber:];
-[PXAnimatedCounter setNumber:animated:completionBlock:];
-[PXAnimatedCounter setNumber:animated:];
-[PXAnimatedCounter _labelForDigit:];
-[PXAnimatedCounter _calculateLargestDigitSize];
-[PXAnimatedCounter _setCounterToNumber:];
-[PXAnimatedCounter setNumber:withAnimationStyle:completionBlock:];
-[PXAnimatedCounter _numberStringForNumber:];
-[PXAnimatedCounter backingLabel];
-[PXAnimatedCounter digitLabels];
-[PXAnimatedCounter _xOffsetForBackingLabel:];
-[PXAnimatedCounter animationsInProgress];
-[PXAnimatedCounter setAnimationsInProgress:];
-[PXAnimatedCounter maxDigitSize];
-[PXAnimatedCounter _numDigitsForNumber:];
-[PXAnimatedCounter _updateFramesForShownDigits];
-[PXAnimatedCounter setMaxDigitSize:];
-[PXAnimatedCounter previousSize];
-[PXAnimatedCounter setPreviousSize:];

@end

@interface PXAnimatedHeaderView : UIView {
    /* instance variables */
    @"UIFont" _font;
    @"NSString" _text;
    @"PXAnimatedLabel" _currentLabel;
    @"PXAnimatedLabel" _sizingLabel;
    @"CAGradientLayer" _gradientLayer;
}

@property (T@"PXAnimatedLabel",&,V_currentLabel) currentLabel;
@property (T@"PXAnimatedLabel",&,V_sizingLabel) sizingLabel;
@property (T@"CAGradientLayer",&,V_gradientLayer) gradientLayer;
@property (T@"UIFont",&,N,V_font) font;
@property (T@"NSString",&,N,V_text) text;

/* instance methods */
-[PXAnimatedHeaderView initWithFrame:];
-[PXAnimatedHeaderView layoutSubviews];
-[PXAnimatedHeaderView initWithCoder:];
-[PXAnimatedHeaderView text];
-[PXAnimatedHeaderView setText:];
-[PXAnimatedHeaderView setFont:];
-[PXAnimatedHeaderView intrinsicContentSize];
-[PXAnimatedHeaderView gradientLayer];
-[PXAnimatedHeaderView font];
-[PXAnimatedHeaderView commonInit];
-[PXAnimatedHeaderView setGradientLayer:];
-[PXAnimatedHeaderView setText:animated:];
-[PXAnimatedHeaderView sizingLabel];
-[PXAnimatedHeaderView currentLabel];
-[PXAnimatedHeaderView _preferredAnimationStyleForText:];
-[PXAnimatedHeaderView setText:withAnimationStyle:];
-[PXAnimatedHeaderView _updateSizingWithText:];
-[PXAnimatedHeaderView setText:withAnimationStyle:spinDigits:];
-[PXAnimatedHeaderView _requiresLabelSwitchForNewText:];
-[PXAnimatedHeaderView _requiresDigitAnimationForNewText:];
-[PXAnimatedHeaderView _labelWithText:];
-[PXAnimatedHeaderView _animateLabelSwitchFromLabel:toLabel:andAnimationStyle:completionBlock:];
-[PXAnimatedHeaderView setCurrentLabel:];
-[PXAnimatedHeaderView setSizingLabel:];

@end

@interface PXAnimatedLabel : UIView {
    /* instance variables */
    @"UIFont" _font;
    @"NSString" _text;
    @"PXAnimatedCounter" _counter;
    @"UILabel" _label;
    @"NSLayoutConstraint" _counterWidthConstraint;
}

@property (T@"PXAnimatedCounter",&,V_counter) counter;
@property (T@"UILabel",&,V_label) label;
@property (T@"NSLayoutConstraint",R,V_counterWidthConstraint) counterWidthConstraint;
@property (T@"UIFont",&,N,V_font) font;
@property (T@"NSString",&,N,V_text) text;

/* instance methods */
-[PXAnimatedLabel initWithFrame:];
-[PXAnimatedLabel layoutSubviews];
-[PXAnimatedLabel initWithCoder:];
-[PXAnimatedLabel text];
-[PXAnimatedLabel setText:];
-[PXAnimatedLabel setFont:];
-[PXAnimatedLabel intrinsicContentSize];
-[PXAnimatedLabel font];
-[PXAnimatedLabel label];
-[PXAnimatedLabel setLabel:];
-[PXAnimatedLabel commonInit];
-[PXAnimatedLabel setText:animated:completionBlock:];
-[PXAnimatedLabel _updateConstraintsForText];
-[PXAnimatedLabel counterWidthConstraint];
-[PXAnimatedLabel setText:withAnimationStyle:completionBlock:];
-[PXAnimatedLabel counter];
-[PXAnimatedLabel setCounter:];

@end

@interface PXArrayChangeDetails : NSObject {
    /* instance variables */
    @"NSIndexSet" _movesToIndexes;
    ^{__CFArray=} _movesFromIndexes;
    B _hasMoves;
    @"NSIndexSet" _removedIndexes;
    @"NSIndexSet" _insertedIndexes;
    @"NSIndexSet" _changedIndexes;
}

@property (TB,R,N) hasIncrementalChanges;
@property (T@"NSIndexSet",R,N,V_removedIndexes) removedIndexes;
@property (T@"NSIndexSet",R,N,V_insertedIndexes) insertedIndexes;
@property (TB,R,V_hasMoves) hasMoves;
@property (T@"NSIndexSet",R,N,V_changedIndexes) changedIndexes;
@property (TB,R,N) hasAnyChanges;

/* class methods */
+[PXArrayChangeDetails changeDetailsWithNoChanges];
+[PXArrayChangeDetails changeDetailsWithNoIncrementalChanges];
+[PXArrayChangeDetails changeDetailsFromArray:toArray:changedObjects:];
+[PXArrayChangeDetails changeDetailsFromFetchResultChangeDetails:];
+[PXArrayChangeDetails indexAfterApplyingChanges:toIndex:objectChanged:];
+[PXArrayChangeDetails indexAfterRevertingChanges:fromIndex:objectChanged:];

/* instance methods */
-[PXArrayChangeDetails init];
-[PXArrayChangeDetails dealloc];
-[PXArrayChangeDetails description];
-[PXArrayChangeDetails changedIndexes];
-[PXArrayChangeDetails hasIncrementalChanges];
-[PXArrayChangeDetails hasMoves];
-[PXArrayChangeDetails insertedIndexes];
-[PXArrayChangeDetails removedIndexes];
-[PXArrayChangeDetails initWithIncrementalChangeDetailsRemovedIndexes:insertedIndexes:movesToIndexes:movesFromIndexes:changedIndexes:];
-[PXArrayChangeDetails indexAfterApplyingChangesToIndex:];
-[PXArrayChangeDetails indexAfterRevertingChangesFromIndex:];
-[PXArrayChangeDetails enumerateMovedIndexesUsingBlock:];
-[PXArrayChangeDetails hasAnyChanges];

@end

@interface PXAspectFitLayoutGenerator : PXLayoutGenerator {
    /* instance variables */
    ^{_PXLayoutGeometry=q{CGPoint=dd}{CGSize=dd}{CGAffineTransform=dddddd}fq} _geometries;
    Q _geometriesCount;
    q _lastGeometryIndex;
    {CGSize="width"d"height"d} _contentSize;
    d _currentRowUnmodifiedHeight;
    d _currentRowFinalHeight;
}

@property (T@"PXAspectFitLayoutMetrics",R,C,D,N) metrics;

/* instance methods */
-[PXAspectFitLayoutGenerator init];
-[PXAspectFitLayoutGenerator size];
-[PXAspectFitLayoutGenerator invalidate];
-[PXAspectFitLayoutGenerator dealloc];
-[PXAspectFitLayoutGenerator initWithMetrics:];
-[PXAspectFitLayoutGenerator _computeGeometriesIfNeeded];
-[PXAspectFitLayoutGenerator _prepareGeometriesForCount:];
-[PXAspectFitLayoutGenerator _fillRowFromIndex:withCount:];
-[PXAspectFitLayoutGenerator _lastGeometry];
-[PXAspectFitLayoutGenerator _rowHeightForItemsInRange:];
-[PXAspectFitLayoutGenerator _geometryForItemAtIndex:atPosition:withHorizontalGap:];
-[PXAspectFitLayoutGenerator estimatedSize];
-[PXAspectFitLayoutGenerator getGeometries:inRange:withKind:];

@end

@interface PXAspectFitLayoutMetrics : PXLayoutMetrics {
    /* instance variables */
    d _interTileSpacing;
    q _minTilesPerRow;
    q _maxTilesPerRow;
    d _minRowAspectRatio;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
}

@property (Td,N,V_interTileSpacing) interTileSpacing;
@property (T{UIEdgeInsets=dddd},N,V_contentInsets) contentInsets;
@property (Tq,N,V_minTilesPerRow) minTilesPerRow;
@property (Tq,N,V_maxTilesPerRow) maxTilesPerRow;
@property (Td,N,V_minRowAspectRatio) minRowAspectRatio;

/* instance methods */
-[PXAspectFitLayoutMetrics init];
-[PXAspectFitLayoutMetrics contentInsets];
-[PXAspectFitLayoutMetrics setContentInsets:];
-[PXAspectFitLayoutMetrics copyWithZone:];
-[PXAspectFitLayoutMetrics setInterTileSpacing:];
-[PXAspectFitLayoutMetrics interTileSpacing];
-[PXAspectFitLayoutMetrics minTilesPerRow];
-[PXAspectFitLayoutMetrics setMinTilesPerRow:];
-[PXAspectFitLayoutMetrics maxTilesPerRow];
-[PXAspectFitLayoutMetrics setMaxTilesPerRow:];
-[PXAspectFitLayoutMetrics minRowAspectRatio];
-[PXAspectFitLayoutMetrics setMinRowAspectRatio:];

@end

@interface PXAssetActionManager : PXActionManager {
    /* instance variables */
    @"PXSelectionSnapshot" _selectionSnapshot;
}

@property (T@"PXSelectionSnapshot",R,N,V_selectionSnapshot) selectionSnapshot;

/* instance methods */
-[PXAssetActionManager init];
-[PXAssetActionManager px_registerAdditionalPerformerClasses];
-[PXAssetActionManager selectionSnapshot];
-[PXAssetActionManager actionPerformerForActionType:];
-[PXAssetActionManager initWithSelectionSnapshot:];

@end

@interface PXAssetActionPerformer : PXActionPerformer {
    /* instance variables */
    @"PXSelectionSnapshot" _selectionSnapshot;
}

@property (T@"PXSelectionSnapshot",&,N,V_selectionSnapshot) selectionSnapshot;

/* instance methods */
-[PXAssetActionPerformer selectionSnapshot];
-[PXAssetActionPerformer setSelectionSnapshot:];

@end

@interface PXAssetBadgeManager : NSObject

/* class methods */
+[PXAssetBadgeManager defaultManager];

/* instance methods */
-[PXAssetBadgeManager badgeInfoForAsset:inCollection:options:];
-[PXAssetBadgeManager badgeInfoForCollection:options:];

@end

@interface PXAssetCollectionActionController : NSObject {
    /* instance variables */
    {?="assetCollectionActionManager"B} _needsUpdateFlags;
    B __needsUpdateActions;
    @"PHAssetCollection" _assetCollection;
    @"PXDisplayTitleInfo" _displayTitleInfo;
    @"<PXActionPerformerDelegate>" _actionPerformerDelegate;
    @"PXAssetCollectionActionManager" __assetCollectionActionManager;
    @"NSArray" _previewActions;
}

@property (T@"PXAssetCollectionActionManager",&,N,S_setAssetCollectionActionManager:,V__assetCollectionActionManager) _assetCollectionActionManager;
@property (T@"NSArray",&,N,S_setPreviewActions:,V_previewActions) previewActions;
@property (TB,N,S_setNeedsUpdateActions:,V__needsUpdateActions) _needsUpdateActions;
@property (T@"PHAssetCollection",&,N,V_assetCollection) assetCollection;
@property (T@"PXDisplayTitleInfo",&,N,V_displayTitleInfo) displayTitleInfo;
@property (T@"<PXActionPerformerDelegate>",W,N,V_actionPerformerDelegate) actionPerformerDelegate;

/* instance methods */
-[PXAssetCollectionActionController previewActions];
-[PXAssetCollectionActionController _updateIfNeeded];
-[PXAssetCollectionActionController _needsUpdate];
-[PXAssetCollectionActionController assetCollection];
-[PXAssetCollectionActionController _invalidateActions];
-[PXAssetCollectionActionController _setNeedsUpdateActions:];
-[PXAssetCollectionActionController _needsUpdateActions];
-[PXAssetCollectionActionController _updateActionsIfNeeded];
-[PXAssetCollectionActionController _setPreviewActions:];
-[PXAssetCollectionActionController setAssetCollection:];
-[PXAssetCollectionActionController displayTitleInfo];
-[PXAssetCollectionActionController _invalidateAssetCollectionActionManager];
-[PXAssetCollectionActionController _assetCollectionActionManager];
-[PXAssetCollectionActionController actionPerformerDelegate];
-[PXAssetCollectionActionController setDisplayTitleInfo:];
-[PXAssetCollectionActionController setActionPerformerDelegate:];
-[PXAssetCollectionActionController _setAssetCollectionActionManager:];

@end

@interface PXAssetCollectionActionManager : PXActionManager {
    /* instance variables */
    @"<PXDisplayAssetCollection>" _assetCollection;
    @"PXDisplayTitleInfo" _displayTitleInfo;
    @"PHFetchResult" _people;
}

@property (T@"PHFetchResult",&,N,V_people) people;
@property (T@"<PXDisplayAssetCollection>",R,N,V_assetCollection) assetCollection;
@property (T@"PXDisplayTitleInfo",R,N,V_displayTitleInfo) displayTitleInfo;

/* instance methods */
-[PXAssetCollectionActionManager init];
-[PXAssetCollectionActionManager setPeople:];
-[PXAssetCollectionActionManager people];
-[PXAssetCollectionActionManager assetCollection];
-[PXAssetCollectionActionManager initWithAssetCollection:displayTitleInfo:];
-[PXAssetCollectionActionManager displayTitleInfo];

@end

@interface PXAssetCollectionActionPerformer : PXActionPerformer {
    /* instance variables */
    @"<PXDisplayAssetCollection>" _assetCollection;
    @"PXDisplayTitleInfo" _displayTitleInfo;
    @"PHFetchResult" _people;
}

@property (T@"PHFetchResult",R,N,V_people) people;
@property (T@"<PXDisplayAssetCollection>",R,N,V_assetCollection) assetCollection;
@property (T@"PXDisplayTitleInfo",R,N,V_displayTitleInfo) displayTitleInfo;

/* instance methods */
-[PXAssetCollectionActionPerformer people];
-[PXAssetCollectionActionPerformer assetCollection];
-[PXAssetCollectionActionPerformer displayTitleInfo];
-[PXAssetCollectionActionPerformer initWithActionType:assetCollection:displayTitleInfo:people:];
-[PXAssetCollectionActionPerformer initWithActionType:];

@end

@interface PXAssetCollectionDataSourceInfo : NSObject {
    /* instance variables */
    B _UUIDFilterHidesSomeAssets;
    B _explicitlyDisableFilters;
}

@property (TB,N,S_setUUIDFilterHidesSomeAssets:,V_UUIDFilterHidesSomeAssets) UUIDFilterHidesSomeAssets;
@property (TB,N,S_setExplicitlyDisableFilters:,V_explicitlyDisableFilters) explicitlyDisableFilters;

/* instance methods */
-[PXAssetCollectionDataSourceInfo UUIDFilterHidesSomeAssets];
-[PXAssetCollectionDataSourceInfo explicitlyDisableFilters];
-[PXAssetCollectionDataSourceInfo _setUUIDFilterHidesSomeAssets:];
-[PXAssetCollectionDataSourceInfo _setExplicitlyDisableFilters:];

@end

@interface PXAssetFetcher : NSObject <PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSMapTable" _resultsByAssetCollectionByConfiguration;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXAssetFetcher sharedFetcher];

/* instance methods */
-[PXAssetFetcher init];
-[PXAssetFetcher dealloc];
-[PXAssetFetcher photoLibraryDidChangeOnMainQueue:];
-[PXAssetFetcher fetchAssetsInAssetCollection:withFilterPredicate:inclusionPredicate:fetchLimit:reverseSortOrder:hideHiddenAssets:];
-[PXAssetFetcher fetchCuratedAssetsInAssetCollection:referencePersons:];
-[PXAssetFetcher fetchKeyAssetsInAssetCollection:referenceAsset:referencePersons:];
-[PXAssetFetcher clearFetchResultsForAssetCollection:];
-[PXAssetFetcher existingFetchResultForAssetCollection:withFilterPredicate:inclusionPredicate:fetchLimit:reverseSortOrder:hideHiddenAssets:];
-[PXAssetFetcher existingCuratedAssetsFetchResultForAssetCollection:referencePersons:];
-[PXAssetFetcher existingKeyAssetsFetchResultForAssetCollection:referenceAsset:referencePersons:];
-[PXAssetFetcher _fetchConfigurationWithFilterPredicate:inclusionPredicate:fetchLimit:reverseSortOrder:hideHiddenAssets:];
-[PXAssetFetcher _storeExistingFetchResult:forAssetCollection:withFetchConfiguration:];
-[PXAssetFetcher _fetchConfigurationForKeyAssetWithReferenceAsset:referencePersons:];
-[PXAssetFetcher _fetchConfigurationForCurationWithReferencePersons:];

@end

@interface PXAssetReference : PXSectionedObjectReference <PXAssetReferenceProtocol>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@,R,N) asset;
@property (T@,R,N) assetCollection;
@property (T{PXSimpleIndexPath=Qqqq},R,N) simpleIndexPath;
@property (T@"<PXDisplayAsset>",R,N) asset;
@property (T@"<PXDisplayAssetCollection>",R,N) assetCollection;

/* instance methods */
-[PXAssetReference asset];
-[PXAssetReference assetCollection];
-[PXAssetReference simpleIndexPath];

@end

@interface PXAssetUIImageViewTile : NSObject <PXChangeObserver, PXReusableObject, PXAssetTile, PXUIImageViewBasicTile> {
    /* instance variables */
    @"PXFocusableUIImageView" _imageView;
    @"UIView" _contentView;
    B _hasPlaceholder;
    B _shouldAllowFocus;
    @"PXImageRequester" _imageRequester;
    @"UIColor" _placeholderColor;
    @"UIImage" _placeholderImage;
    {CGSize="width"d"height"d} __contentSize;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} __desiredContentsRect;
}

@property (T{CGSize=dd},N,S_setContentSize:,V__contentSize) _contentSize;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,S_setDesiredContentsRect:,V__desiredContentsRect) _desiredContentsRect;
@property (T@"UIColor",&,N,V_placeholderColor) placeholderColor;
@property (T@"UIImage",&,N,V_placeholderImage) placeholderImage;
@property (TB,N,V_shouldAllowFocus) shouldAllowFocus;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"PXImageRequester",&,N,V_imageRequester) imageRequester;
@property (T@"UIView",R,N) view;
@property (T@"UIImage",R,N) image;

/* instance methods */
-[PXAssetUIImageViewTile init];
-[PXAssetUIImageViewTile _contentSize];
-[PXAssetUIImageViewTile view];
-[PXAssetUIImageViewTile image];
-[PXAssetUIImageViewTile prepareForReuse];
-[PXAssetUIImageViewTile setPlaceholderImage:];
-[PXAssetUIImageViewTile placeholderImage];
-[PXAssetUIImageViewTile _updateImageView];
-[PXAssetUIImageViewTile _updateContentView];
-[PXAssetUIImageViewTile observable:didChange:context:];
-[PXAssetUIImageViewTile becomeReusable];
-[PXAssetUIImageViewTile placeholderColor];
-[PXAssetUIImageViewTile setPlaceholderColor:];
-[PXAssetUIImageViewTile imageRequester];
-[PXAssetUIImageViewTile setImageRequester:];
-[PXAssetUIImageViewTile didApplyGeometry:withUserData:];
-[PXAssetUIImageViewTile _setContentSize:];
-[PXAssetUIImageViewTile setShouldAllowFocus:];
-[PXAssetUIImageViewTile _setDesiredContentsRect:];
-[PXAssetUIImageViewTile _updateImageRequester];
-[PXAssetUIImageViewTile _desiredContentsRect];
-[PXAssetUIImageViewTile shouldAllowFocus];

@end

@interface PXAssetsDataSource : PXSectionedDataSource

/* instance methods */
-[PXAssetsDataSource indexPathForAssetReference:];
-[PXAssetsDataSource assetReferenceForAssetReference:];
-[PXAssetsDataSource startingAssetReference];
-[PXAssetsDataSource assetReferenceAtItemIndexPath:];
-[PXAssetsDataSource assetAtItemIndexPath:];
-[PXAssetsDataSource objectReferenceClassForItem];
-[PXAssetsDataSource assetCollectionAtSectionIndexPath:];

@end

@interface PXAssetsDataSourceChangeTransitionCoordinator : PXAssetsTileTransitionCoordinator {
    /* instance variables */
    @"PXBasicTileAnimationOptions" _deleteAnimationOptions;
    @"NSMutableDictionary" _overrideInitialGeometryByTileIdentifier;
    @"NSMutableDictionary" _overrideFinalGeometryByTileIdentifier;
}

/* instance methods */
-[PXAssetsDataSourceChangeTransitionCoordinator initWithTilingChange:changeHistory:];
-[PXAssetsDataSourceChangeTransitionCoordinator optionsForAnimatingTileWithIdentifier:animationType:fromGeometry:fromUserData:toGeometry:toUserData:];
-[PXAssetsDataSourceChangeTransitionCoordinator getInitialGeometry:initialUserData:forAppearingTileWithIdentifier:toGeometry:toUserData:];
-[PXAssetsDataSourceChangeTransitionCoordinator getFinalGeometry:finalUserData:forDisappearingTileWithIdentifier:fromGeometry:fromUserData:];
-[PXAssetsDataSourceChangeTransitionCoordinator useDoubleSidedAnimationForUpdatedTileWithIdentifier:fromGeometry:fromUserData:toGeometry:toUserData:];
-[PXAssetsDataSourceChangeTransitionCoordinator setTreatRemovalsAsDeletes:];
-[PXAssetsDataSourceChangeTransitionCoordinator _updateAnimationDelay];

@end

@interface PXAssetsDataSourceManager : PXSectionedDataSourceManager

@property (T@"PXAssetsDataSource",R,D,N) dataSource;

/* instance methods */
-[PXAssetsDataSourceManager registerChangeObserver:context:];
-[PXAssetsDataSourceManager unregisterChangeObserver:context:];

@end

@interface PXAssetsScene : NSObject <PXReusableObjectPoolDelegate, PXAssetsDataSourceManagerObserver, PXChangeObserver, PXTileSource, PXTilingControllerScrollDelegate, PXTilingControllerTransitionDelegate> {
    /* instance variables */
    B _isPerformingChanges;
    B _isPerformingUpdates;
    B _hasScheduledUpdate;
    {?="layout"B} _needsUpdateFlags;
    {?="respondsToTileIdentifierConverterForChange"B"respondsToWillTransitionToDataSource"B"respondsToDidTransitionToDataSource"B} _delegateFlags;
    B _isAskingForTileIdentifierConverter;
    @"<PXAssetsSceneDelegate>" _delegate;
    @"PXTilingController" _tilingController;
    @"PXMediaProvider" _mediaProvider;
    @"PXAssetsDataSourceManager" _dataSourceManager;
    @"PXSectionedSelectionManager" _selectionManager;
    @"PXAssetBadgeManager" _badgeManager;
    @"PXScrollViewSpeedometer" _scrollSpeedometer;
    @"PXReusableObjectPool" _viewTileReusePool;
    @"PXAssetsDataSource" __dataSource;
    @"PXAssetReference" __anchorAssetReference;
    {CGPoint="x"d"y"d} __anchorOrigin;
}

@property (T@"PXAssetsDataSource",&,N,S_setDataSource:,V__dataSource) _dataSource;
@property (T@"PXAssetReference",&,N,S_setAnchorAssetReference:,V__anchorAssetReference) _anchorAssetReference;
@property (T{CGPoint=dd},N,S_setAnchorOrigin:,V__anchorOrigin) _anchorOrigin;
@property (T@"<PXAssetsSceneDelegate>",W,N,V_delegate) delegate;
@property (T@"PXTilingController",R,N,V_tilingController) tilingController;
@property (T@"PXMediaProvider",R,N,V_mediaProvider) mediaProvider;
@property (T@"PXAssetsDataSourceManager",R,N,V_dataSourceManager) dataSourceManager;
@property (T@"PXSectionedSelectionManager",R,N,V_selectionManager) selectionManager;
@property (T@"PXAssetBadgeManager",R,N,V_badgeManager) badgeManager;
@property (T@"PXScrollViewSpeedometer",R,N,V_scrollSpeedometer) scrollSpeedometer;
@property (T@"PXReusableObjectPool",R,N,V_viewTileReusePool) viewTileReusePool;
@property (T@"PXAssetsTilingLayout",R,N) targetLayout;
@property (T@"PXAssetsTilingLayout",R,N) currentLayout;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXAssetsScene init];
-[PXAssetsScene setDelegate:];
-[PXAssetsScene dealloc];
-[PXAssetsScene delegate];
-[PXAssetsScene _dataSource];
-[PXAssetsScene updateIfNeeded];
-[PXAssetsScene _invalidateLayout];
-[PXAssetsScene currentLayout];
-[PXAssetsScene setNeedsUpdate];
-[PXAssetsScene performChanges:];
-[PXAssetsScene mediaProvider];
-[PXAssetsScene observable:didChange:context:];
-[PXAssetsScene _updateLayoutIfNeeded];
-[PXAssetsScene transitionToLayout:];
-[PXAssetsScene _setDataSource:];
-[PXAssetsScene _updateDataSourceIfNeeded];
-[PXAssetsScene selectionManager];
-[PXAssetsScene dataSourceManager];
-[PXAssetsScene sectionedDataSourceManagerInterestingObjectReferences:];
-[PXAssetsScene needsUpdate];
-[PXAssetsScene checkOutTileForIdentifier:layout:];
-[PXAssetsScene checkInTile:withIdentifier:];
-[PXAssetsScene tilingController:tileIdentifierConverterForChange:];
-[PXAssetsScene tilingController:transitionAnimationCoordinatorForChange:];
-[PXAssetsScene tilingController:initialVisibleOriginForLayout:];
-[PXAssetsScene tilingController:targetVisibleOriginForLayout:proposedVisibleOrigin:];
-[PXAssetsScene targetLayout];
-[PXAssetsScene _configureLayout:];
-[PXAssetsScene tilingController];
-[PXAssetsScene initWithTilingController:mediaProvider:dataSourceManager:selectionManager:delegate:];
-[PXAssetsScene badgeManager];
-[PXAssetsScene viewTileReusePool];
-[PXAssetsScene scrollSpeedometer];
-[PXAssetsScene willTransitionToDataSource:];
-[PXAssetsScene providesTileForIdentifier:];
-[PXAssetsScene initWithTilingController:mediaProvider:dataSourceManager:delegate:];
-[PXAssetsScene _saveAnchorAsset];
-[PXAssetsScene didTransitionToDataSource:];
-[PXAssetsScene _setAnchorAssetReference:];
-[PXAssetsScene _setAnchorOrigin:];
-[PXAssetsScene _anchorAssetReference];
-[PXAssetsScene _anchorOrigin];

@end

@interface PXAssetsSceneSettings : PXSettings {
    /* instance variables */
    B _enableImagePreheating;
    d _transitionDuration;
}

@property (Td,N,V_transitionDuration) transitionDuration;
@property (TB,N,V_enableImagePreheating) enableImagePreheating;

/* class methods */
+[PXAssetsSceneSettings sharedInstance];
+[PXAssetsSceneSettings settingsControllerModule];

/* instance methods */
-[PXAssetsSceneSettings setDefaultValues];
-[PXAssetsSceneSettings transitionDuration];
-[PXAssetsSceneSettings setTransitionDuration:];
-[PXAssetsSceneSettings enableImagePreheating];
-[PXAssetsSceneSettings setEnableImagePreheating:];

@end

@interface PXAssetsTileTransitionCoordinator : NSObject <PXTileTransitionAnimationCoordinator> {
    /* instance variables */
    B _treatRemovalsAsDeletes;
    B __shouldCrossfade;
    @"PXTilingChange" __tilingChange;
    @"PXBasicTileAnimationOptions" __basicAnimationOptions;
    @"PXSectionedChangeDetailsRepository" __changeHistory;
    @"NSArray" __changeDetails;
    @"NSIndexSet" __kindsWithDisabledAnimation;
    @"NSIndexSet" __kindsCoveringContentTiles;
    @"NSIndexSet" __kindsCenteredOnContentTiles;
    @"PXAssetsTilingLayout" __fromLayout;
    @"PXAssetsTilingLayout" __toLayout;
}

@property (T@"PXTilingChange",R,N,V__tilingChange) _tilingChange;
@property (T@"PXBasicTileAnimationOptions",R,N,V__basicAnimationOptions) _basicAnimationOptions;
@property (TB,R,N,V__shouldCrossfade) _shouldCrossfade;
@property (T@"PXSectionedChangeDetailsRepository",R,N,V__changeHistory) _changeHistory;
@property (T@"NSArray",R,N,V__changeDetails) _changeDetails;
@property (T@"NSIndexSet",R,N,V__kindsWithDisabledAnimation) _kindsWithDisabledAnimation;
@property (T@"NSIndexSet",R,N,V__kindsCoveringContentTiles) _kindsCoveringContentTiles;
@property (T@"NSIndexSet",R,N,V__kindsCenteredOnContentTiles) _kindsCenteredOnContentTiles;
@property (T@"PXAssetsTilingLayout",R,N,V__fromLayout) _fromLayout;
@property (T@"PXAssetsTilingLayout",R,N,V__toLayout) _toLayout;
@property (TB,N,V_treatRemovalsAsDeletes) treatRemovalsAsDeletes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXAssetsTileTransitionCoordinator transitionCoordinatorForChange:changeHistory:];

/* instance methods */
-[PXAssetsTileTransitionCoordinator initWithTilingChange:changeHistory:];
-[PXAssetsTileTransitionCoordinator _kindsWithDisabledAnimation];
-[PXAssetsTileTransitionCoordinator _tilingChange];
-[PXAssetsTileTransitionCoordinator _basicAnimationOptions];
-[PXAssetsTileTransitionCoordinator _shouldCrossfade];
-[PXAssetsTileTransitionCoordinator optionsForAnimatingTileWithIdentifier:animationType:fromGeometry:fromUserData:toGeometry:toUserData:];
-[PXAssetsTileTransitionCoordinator getInitialGeometry:initialUserData:forAppearingTileWithIdentifier:toGeometry:toUserData:];
-[PXAssetsTileTransitionCoordinator getFinalGeometry:finalUserData:forDisappearingTileWithIdentifier:fromGeometry:fromUserData:];
-[PXAssetsTileTransitionCoordinator useDoubleSidedAnimationForUpdatedTileWithIdentifier:fromGeometry:fromUserData:toGeometry:toUserData:];
-[PXAssetsTileTransitionCoordinator treatRemovalsAsDeletes];
-[PXAssetsTileTransitionCoordinator setTreatRemovalsAsDeletes:];
-[PXAssetsTileTransitionCoordinator _changeHistory];
-[PXAssetsTileTransitionCoordinator _changeDetails];
-[PXAssetsTileTransitionCoordinator _kindsCoveringContentTiles];
-[PXAssetsTileTransitionCoordinator _kindsCenteredOnContentTiles];
-[PXAssetsTileTransitionCoordinator _fromLayout];
-[PXAssetsTileTransitionCoordinator _toLayout];

@end

@interface PXAssetsTilingLayout : PXTilingLayout {
    /* instance variables */
    @"PXOverlayBadgeTileUserData" _overlayBadgeTileUserData;
    @"PXAssetsDataSource" _dataSource;
    @"PXIndexPathSet" _hiddenIndexPaths;
    @"PXIndexPathSet" _selectedIndexPaths;
    Q _selectionBadgeOptions;
    Q _badgeOptions;
    @"PXSelectionBadgeTileUserData" __selectedUserData;
    @"PXSelectionBadgeTileUserData" __unselectedUserData;
    @"PXBasicTileUserData" __highlightedDimmingUserData;
    @"PXBasicTileUserData" __selectedDimmingUserData;
    {PXSimpleIndexPath="dataSourceIdentifier"Q"section"q"item"q"subitem"q} _highlightedIndexPath;
    {PXSimpleIndexPath="dataSourceIdentifier"Q"section"q"item"q"subitem"q} _focusedIndexPath;
}

@property (T@"PXSelectionBadgeTileUserData",R,N,V__selectedUserData) _selectedUserData;
@property (T@"PXSelectionBadgeTileUserData",R,N,V__unselectedUserData) _unselectedUserData;
@property (T@"PXBasicTileUserData",R,N,V__highlightedDimmingUserData) _highlightedDimmingUserData;
@property (T@"PXBasicTileUserData",R,N,V__selectedDimmingUserData) _selectedDimmingUserData;
@property (T@"PXOverlayBadgeTileUserData",&,N,S_setContentTileUserData:,V_overlayBadgeTileUserData) _overlayBadgeTileUserData;
@property (T@"PXAssetsDataSource",R,N,V_dataSource) dataSource;
@property (T@"PXIndexPathSet",&,N,V_hiddenIndexPaths) hiddenIndexPaths;
@property (T{PXSimpleIndexPath=Qqqq},N,V_highlightedIndexPath) highlightedIndexPath;
@property (T{PXSimpleIndexPath=Qqqq},N,V_focusedIndexPath) focusedIndexPath;
@property (T@"PXIndexPathSet",&,N,V_selectedIndexPaths) selectedIndexPaths;
@property (TQ,N,V_selectionBadgeOptions) selectionBadgeOptions;
@property (TQ,N,V_badgeOptions) badgeOptions;

/* instance methods */
-[PXAssetsTilingLayout init];
-[PXAssetsTilingLayout description];
-[PXAssetsTilingLayout dataSource];
-[PXAssetsTilingLayout initWithDataSource:];
-[PXAssetsTilingLayout selectedIndexPaths];
-[PXAssetsTilingLayout getGeometry:group:userData:forTileWithIdentifier:];
-[PXAssetsTilingLayout zPositionOffsetForKind:];
-[PXAssetsTilingLayout badgeOptions];
-[PXAssetsTilingLayout adjustGeometry:forContentTileWithIndexPath:];
-[PXAssetsTilingLayout enumerateAccessoryTilesForContentTileWithIndexPath:geometry:withOptions:usingBlock:];
-[PXAssetsTilingLayout playButtonSizeForItemAtIndexPath:contentTileSize:];
-[PXAssetsTilingLayout highlightedIndexPath];
-[PXAssetsTilingLayout focusedIndexPath];
-[PXAssetsTilingLayout setHighlightedIndexPath:];
-[PXAssetsTilingLayout setFocusedIndexPath:];
-[PXAssetsTilingLayout setSelectionBadgeOptions:];
-[PXAssetsTilingLayout setBadgeOptions:];
-[PXAssetsTilingLayout setHiddenIndexPaths:];
-[PXAssetsTilingLayout setSelectedIndexPaths:];
-[PXAssetsTilingLayout _invalidateAllSelectionTiles];
-[PXAssetsTilingLayout hiddenIndexPaths];
-[PXAssetsTilingLayout _getSelectionBadgeTileIdentifier:outGeometry:group:userData:forContentTileGeometry:indexPath:];
-[PXAssetsTilingLayout _getDimmingTileIdentifier:outGeometry:group:userData:forContentTileGeometry:indexPath:];
-[PXAssetsTilingLayout _getOverlayBadgeTileIdentifier:outGeometry:group:userData:forContentTileGeometry:indexPath:];
-[PXAssetsTilingLayout _getPlayButtonTileIdentifier:outGeometry:group:userData:forContentTileGeometry:indexPath:];
-[PXAssetsTilingLayout selectionBadgeOptions];
-[PXAssetsTilingLayout _preferredSelectionBadgeSize];
-[PXAssetsTilingLayout _selectedUserData];
-[PXAssetsTilingLayout _unselectedUserData];
-[PXAssetsTilingLayout _highlightedDimmingUserData];
-[PXAssetsTilingLayout _selectedDimmingUserData];
-[PXAssetsTilingLayout _overlayBadgeTileUserData];
-[PXAssetsTilingLayout _setContentTileUserData:];

@end

@interface PXAutoScroller : NSObject {
    /* instance variables */
    {?="didAutoscrollWithTimestamp"B} _delegateRespondsTo;
    B __repeating;
    ^{NSObject=#} _scrollView;
    @"<PXAutoScrollerDelegate>" _delegate;
    d __margin;
    d __maximumSpeed;
    d __lastUpdateTimestamp;
    {CGPoint="x"d"y"d} __autoscrollDirection;
}

@property (Td,R,N,V__margin) _margin;
@property (Td,R,N,V__maximumSpeed) _maximumSpeed;
@property (T{CGPoint=dd},N,S_setAutoscrollDirection:,V__autoscrollDirection) _autoscrollDirection;
@property (TB,N,G_isRepeating,S_setRepeating:,V__repeating) _repeating;
@property (Td,N,S_setLastUpdateTimestamp:,V__lastUpdateTimestamp) _lastUpdateTimestamp;
@property (T@"NSObject<PXAnonymousScrollView>",R,N,V_scrollView) scrollView;
@property (T@"<PXAutoScrollerDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[PXAutoScroller init];
-[PXAutoScroller setDelegate:];
-[PXAutoScroller delegate];
-[PXAutoScroller stop];
-[PXAutoScroller scrollView];
-[PXAutoScroller initWithTargetScrollView:];
-[PXAutoScroller visibleRectForScrollView:];
-[PXAutoScroller _margin];
-[PXAutoScroller _setAutoscrollDirection:];
-[PXAutoScroller _isRepeating];
-[PXAutoScroller _lastUpdateTimestamp];
-[PXAutoScroller _setLastUpdateTimestamp:];
-[PXAutoScroller _autoscrollDirection];
-[PXAutoScroller _maximumSpeed];
-[PXAutoScroller autoscrollWithOffset:];
-[PXAutoScroller _setRepeating:];
-[PXAutoScroller startRepeating];
-[PXAutoScroller stopRepeating];
-[PXAutoScroller updateWithUserInteractionLocation:inCoordinateSpace:];
-[PXAutoScroller updateWithTimestamp:];

@end

@interface PXBarAnimationOptions : NSObject <NSCopying> {
    /* instance variables */
    q _type;
    d _duration;
}

@property (Tq,N,V_type) type;
@property (Td,N,V_duration) duration;

/* instance methods */
-[PXBarAnimationOptions init];
-[PXBarAnimationOptions description];
-[PXBarAnimationOptions duration];
-[PXBarAnimationOptions setDuration:];
-[PXBarAnimationOptions setType:];
-[PXBarAnimationOptions type];
-[PXBarAnimationOptions copyWithZone:];
-[PXBarAnimationOptions initWithType:];
-[PXBarAnimationOptions initWithType:duration:];

@end

@interface PXBarAppearance : PXObservable <PXMutableBarAppearance, PXChangeObserver> {
    /* instance variables */
    {?="respondsToWillUpdateBarAppearanceOnViewWillAppear"B"respondsToIsStatusBarVisible"B"respondsToPerformBottomBarsMorphAnimationWithType"B} _implementationDelegateFlags;
    B _prefersStatusBarVisible;
    B _prefersNavigationBarVisible;
    B _prefersToolbarVisible;
    B _prefersTabBarVisible;
    B __hasViewAppeared;
    B _enabled;
    @"<PXBarAppearanceImplementationDelegate>" __implementationDelegate;
    @"PXBarAnimationOptions" __animationOptions;
    q __preferredStatusBarUpdateAnimation;
    @"UIViewController" _viewController;
    @"<PXBarAppearanceImplementationDelegate>" _implementationDelegate;
}

@property (T@"<PXBarAppearanceImplementationDelegate>",W,N,S_setImplementationDelegate:,V__implementationDelegate) _implementationDelegate;
@property (TB,N,S_setHasViewAppeared:,V__hasViewAppeared) _hasViewAppeared;
@property (T@"PXBarAnimationOptions",C,N,S_setAnimationOptions:,V__animationOptions) _animationOptions;
@property (Tq,N,S_setPreferredStatusBarUpdateAnimation:,V__preferredStatusBarUpdateAnimation) _preferredStatusBarUpdateAnimation;
@property (T@"UIViewController",R,W,N,V_viewController) viewController;
@property (TB,N,GisEnabled,V_enabled) enabled;
@property (T@"<PXBarAppearanceImplementationDelegate>",W,N,V_implementationDelegate) implementationDelegate;
@property (TB,R,N,V_prefersStatusBarVisible) prefersStatusBarVisible;
@property (TB,R,N,V_prefersNavigationBarVisible) prefersNavigationBarVisible;
@property (TB,R,N,V_prefersToolbarVisible) prefersToolbarVisible;
@property (TB,R,N,V_prefersTabBarVisible) prefersTabBarVisible;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXBarAppearance init];
-[PXBarAppearance setEnabled:];
-[PXBarAppearance isEnabled];
-[PXBarAppearance _update];
-[PXBarAppearance viewController];
-[PXBarAppearance _animationOptions];
-[PXBarAppearance initWithViewController:];
-[PXBarAppearance performChanges:];
-[PXBarAppearance observable:didChange:context:];
-[PXBarAppearance setPrefersStatusBarVisible:];
-[PXBarAppearance setPrefersNavigationBarVisible:];
-[PXBarAppearance setPrefersToolbarVisible:];
-[PXBarAppearance setPrefersTabBarVisible:];
-[PXBarAppearance performChangesWithAnimationOptions:changes:];
-[PXBarAppearance prefersNavigationBarVisible];
-[PXBarAppearance prefersToolbarVisible];
-[PXBarAppearance prefersTabBarVisible];
-[PXBarAppearance mutableChangeObject];
-[PXBarAppearance _setAnimationOptions:];
-[PXBarAppearance _setHasViewAppeared:];
-[PXBarAppearance _updateOnViewWillAppear:];
-[PXBarAppearance prefersStatusBarVisible];
-[PXBarAppearance _preferredStatusBarUpdateAnimation];
-[PXBarAppearance implementationDelegate];
-[PXBarAppearance setImplementationDelegate:];
-[PXBarAppearance _setImplementationDelegate:];
-[PXBarAppearance _updateImplementationDelegate];
-[PXBarAppearance _implementationDelegate];
-[PXBarAppearance _updateWithAnimationOptions:isStatusBarHidden:];
-[PXBarAppearance _hasViewAppeared];
-[PXBarAppearance _updateStatusBarVisibilityWithAnimationOptions:];
-[PXBarAppearance _setNavigationBarVisible:withAnimationOptions:];
-[PXBarAppearance _setTabBarVisible:withAnimationOptions:];
-[PXBarAppearance _setToolbarVisible:withAnimationOptions:];
-[PXBarAppearance _setPreferredStatusBarUpdateAnimation:];
-[PXBarAppearance viewControllerViewWillAppear:];
-[PXBarAppearance viewControllerViewDidDisappear:];
-[PXBarAppearance adjustedPrefersStatusBarHidden:];
-[PXBarAppearance adjustedPreferredStatusBarUpdateAnimation:];

@end

@interface PXBarSpec : NSObject <NSCopying> {
    /* instance variables */
    @"PXExtendedTraitCollection" _extendedTraitCollection;
}

@property (T@"PXExtendedTraitCollection",R,N,V_extendedTraitCollection) extendedTraitCollection;

/* instance methods */
-[PXBarSpec init];
-[PXBarSpec copyWithZone:];
-[PXBarSpec initWithExtendedTraitCollection:];
-[PXBarSpec extendedTraitCollection];
-[PXBarSpec sortedBarItemsByPlacement:];

@end

@interface PXBarsController : NSObject {
    /* instance variables */
    {?=} _delegateFlags;
    {?="needsUpdateBars"B} _needsUpdateFlags;
    @"PXBarSpec" _barSpec;
    @"UIViewController" _viewController;
    @"<PXBarsControllerDelegate>" _delegate;
}

@property (T@"PXBarSpec",&,N,V_barSpec) barSpec;
@property (T@"UIViewController",W,N,V_viewController) viewController;
@property (T@"<PXBarsControllerDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[PXBarsController init];
-[PXBarsController setDelegate:];
-[PXBarsController delegate];
-[PXBarsController updateIfNeeded];
-[PXBarsController setViewController:];
-[PXBarsController viewController];
-[PXBarsController _needsUpdate];
-[PXBarsController invalidateBars];
-[PXBarsController updateBars];
-[PXBarsController _updateBarsIfNeeded];
-[PXBarsController barSpec];
-[PXBarsController setBarSpec:];

@end

@interface PXBasicTileAnimationOptions : NSObject <NSCopying> {
    /* instance variables */
    B _shouldNotifyTiles;
    B _shouldSnapshotDynamicContents;
    d _delay;
    d _duration;
    q _style;
    Q _flags;
}

@property (Td,N,V_delay) delay;
@property (Td,N,V_duration) duration;
@property (Tq,N,V_style) style;
@property (TB,N,V_shouldNotifyTiles) shouldNotifyTiles;
@property (TB,N,V_shouldSnapshotDynamicContents) shouldSnapshotDynamicContents;
@property (TQ,N,V_flags) flags;

/* class methods */
+[PXBasicTileAnimationOptions defaultAnimationOptions];

/* instance methods */
-[PXBasicTileAnimationOptions init];
-[PXBasicTileAnimationOptions description];
-[PXBasicTileAnimationOptions duration];
-[PXBasicTileAnimationOptions delay];
-[PXBasicTileAnimationOptions setDuration:];
-[PXBasicTileAnimationOptions setDelay:];
-[PXBasicTileAnimationOptions style];
-[PXBasicTileAnimationOptions copyWithZone:];
-[PXBasicTileAnimationOptions setStyle:];
-[PXBasicTileAnimationOptions setFlags:];
-[PXBasicTileAnimationOptions flags];
-[PXBasicTileAnimationOptions setShouldNotifyTiles:];
-[PXBasicTileAnimationOptions shouldNotifyTiles];
-[PXBasicTileAnimationOptions shouldSnapshotDynamicContents];
-[PXBasicTileAnimationOptions setShouldSnapshotDynamicContents:];

@end

@interface PXBasicTileAnimator : NSObject <PXTileAnimator>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXBasicTileAnimator animateTile:toGeometry:userData:withOptions:completionHandler:];
-[PXBasicTileAnimator prepareTile:withGeometry:userData:];
-[PXBasicTileAnimator suspendAnimationsForTile:];
-[PXBasicTileAnimator resumeAnimationsForTile:];

@end

@interface PXBasicTileUserData : NSObject {
    /* instance variables */
    @"PXViewSpec" _viewSpec;
}

@property (T@"PXViewSpec",R,N,V_viewSpec) viewSpec;

/* class methods */
+[PXBasicTileUserData userDataWithViewSpec:];

/* instance methods */
-[PXBasicTileUserData init];
-[PXBasicTileUserData isEqual:];
-[PXBasicTileUserData hash];
-[PXBasicTileUserData viewSpec];
-[PXBasicTileUserData _initWithViewSpec:];

@end

@interface PXBasicUIViewTileAnimator : PXBasicTileAnimator {
    /* instance variables */
    @"NSCountedSet" _suspendedTiles;
}

/* class methods */
+[PXBasicUIViewTileAnimator animateWithOptions:animations:completion:];

/* instance methods */
-[PXBasicUIViewTileAnimator animateTile:toGeometry:userData:withOptions:completionHandler:];
-[PXBasicUIViewTileAnimator prepareTile:withGeometry:userData:];
-[PXBasicUIViewTileAnimator suspendAnimationsForTile:];
-[PXBasicUIViewTileAnimator resumeAnimationsForTile:];
-[PXBasicUIViewTileAnimator _applyGeometry:userData:toTile:];
-[PXBasicUIViewTileAnimator _applyGeometry:toTile:];

@end

@interface PXButtonSpec : PXLabelSpec {
    /* instance variables */
    ^{UIColor=#} _highlightedTextColor;
}

@property (T@"UIColor",C,N,V_highlightedTextColor) highlightedTextColor;

/* instance methods */
-[PXButtonSpec init];
-[PXButtonSpec isEqual:];
-[PXButtonSpec hash];
-[PXButtonSpec copyWithZone:];
-[PXButtonSpec highlightedTextColor];
-[PXButtonSpec setHighlightedTextColor:];

@end

@interface PXCALayerPromise : PXObservable <PXMutableCALayerPromise, CALayerDelegate> {
    /* instance variables */
    B _startedLayerRealization;
    B _rendersAsynchronously;
    B _shouldCancel;
    d _contentsScale;
    @"CALayer" _layer;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _bounds;
}

@property (T@"CALayer",&,N,S_setLayer:,V_layer) layer;
@property (TB,R,N,V_shouldCancel) shouldCancel;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_bounds) bounds;
@property (Td,R,N,V_contentsScale) contentsScale;
@property (TB,R,N,V_rendersAsynchronously) rendersAsynchronously;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXCALayerPromise init];
-[PXCALayerPromise bounds];
-[PXCALayerPromise layer];
-[PXCALayerPromise dealloc];
-[PXCALayerPromise setBounds:];
-[PXCALayerPromise drawLayer:inContext:];
-[PXCALayerPromise contentsScale];
-[PXCALayerPromise setContentsScale:];
-[PXCALayerPromise performChanges:];
-[PXCALayerPromise mutableChangeObject];
-[PXCALayerPromise shouldCancel];
-[PXCALayerPromise invalidateLayer];
-[PXCALayerPromise rendersAsynchronously];
-[PXCALayerPromise setRendersAsynchronously:];
-[PXCALayerPromise createCustomLayer];
-[PXCALayerPromise drawLayerContentInContext:];
-[PXCALayerPromise _realizeLayer];
-[PXCALayerPromise _handlePreparedLayer:];
-[PXCALayerPromise _setLayer:];
-[PXCALayerPromise startLayerRealization];
-[PXCALayerPromise cancelLayerRealization];

@end

@interface PXCTFrame : NSObject {
    /* instance variables */
    B _prepared;
    B _truncated;
    B _allowTruncation;
    @"NSArray" _lines;
    r^{__CTFrame=} _frame;
    Q _maximumLineCount;
    @"PXCTFramesetter" _framesetter;
    {CGPoint="x"d"y"d} _origin;
}

@property (Tr^{__CTFrame=},R,N,V_frame) frame;
@property (TQ,R,N,V_maximumLineCount) maximumLineCount;
@property (TB,R,N,V_allowTruncation) allowTruncation;
@property (T@"PXCTFramesetter",R,W,N,V_framesetter) framesetter;
@property (T{CGPoint=dd},R,N,V_origin) origin;
@property (T@"NSArray",R,N,V_lines) lines;
@property (TB,R,N,GisTruncated,V_truncated) truncated;

/* instance methods */
-[PXCTFrame init];
-[PXCTFrame dealloc];
-[PXCTFrame frame];
-[PXCTFrame origin];
-[PXCTFrame prepare];
-[PXCTFrame lines];
-[PXCTFrame framesetter];
-[PXCTFrame initWithFrame:maximumLineCount:allowTruncation:framesetter:];
-[PXCTFrame maximumLineCount];
-[PXCTFrame _truncateLine:withOrigin:referenceAttributedString:bounds:];
-[PXCTFrame allowTruncation];
-[PXCTFrame isTruncated];

@end

@interface PXCTFramesetter : NSObject {
    /* instance variables */
    B _prepared;
    @"NSAttributedString" _attributedString;
    ^{CGContext=} _context;
    r^{__CTFramesetter=} _framesetter;
    @"NSShadow" _shadow;
}

@property (Tr^{__CTFramesetter=},R,N,V_framesetter) framesetter;
@property (T@"NSShadow",R,N,V_shadow) shadow;
@property (T@"NSAttributedString",R,C,N,V_attributedString) attributedString;
@property (T^{CGContext=},R,N,V_context) context;

/* instance methods */
-[PXCTFramesetter init];
-[PXCTFramesetter dealloc];
-[PXCTFramesetter context];
-[PXCTFramesetter attributedString];
-[PXCTFramesetter prepare];
-[PXCTFramesetter shadow];
-[PXCTFramesetter framesetter];
-[PXCTFramesetter initWithAttributedString:context:];
-[PXCTFramesetter frameWithRect:maximumLineCount:allowTruncation:];

@end

@interface PXCTLine : NSObject {
    /* instance variables */
    B _prepared;
    d _width;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _imageBounds;
    B _truncated;
    B _endOfString;
    @"NSString" _string;
    r^{__CTLine=} _line;
    @"PXCTFrame" _frame;
    @"NSAttributedString" _referenceAttributedString;
    d _ascent;
    d _descent;
    ^{CGContext=} _context;
    @"NSShadow" _shadow;
    {_NSRange="location"Q"length"Q} _stringRange;
    {CGPoint="x"d"y"d} _origin;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _transform;
}

@property (Tr^{__CTLine=},R,N,V_line) line;
@property (T{CGPoint=dd},R,N,V_origin) origin;
@property (T@"PXCTFrame",R,W,N,V_frame) frame;
@property (T@"NSAttributedString",R,N,V_referenceAttributedString) referenceAttributedString;
@property (Td,R,N,V_ascent) ascent;
@property (Td,R,N,V_descent) descent;
@property (T^{CGContext=},R,N,V_context) context;
@property (T@"NSShadow",R,N,V_shadow) shadow;
@property (T{_NSRange=QQ},R,N,V_stringRange) stringRange;
@property (T@"NSString",R,N,V_string) string;
@property (Td,R,N) width;
@property (Td,R,N) ascentPosition;
@property (Td,R,N) baselinePosition;
@property (Td,R,N) descentPosition;
@property (T{CGPoint=dd},R,N) textPosition;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) contentBounds;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) imageBounds;
@property (TB,R,N,GisTruncated,V_truncated) truncated;
@property (TB,R,N,GisEndOfString,V_endOfString) endOfString;
@property (T{CGAffineTransform=dddddd},R,N,V_transform) transform;

/* instance methods */
-[PXCTLine init];
-[PXCTLine dealloc];
-[PXCTLine frame];
-[PXCTLine description];
-[PXCTLine string];
-[PXCTLine transform];
-[PXCTLine context];
-[PXCTLine origin];
-[PXCTLine width];
-[PXCTLine prepare];
-[PXCTLine draw];
-[PXCTLine line];
-[PXCTLine textPosition];
-[PXCTLine shadow];
-[PXCTLine scaleBy:];
-[PXCTLine contentBounds];
-[PXCTLine createPath];
-[PXCTLine initWithLine:origin:frame:referenceAttributedString:truncated:];
-[PXCTLine isTruncated];
-[PXCTLine referenceAttributedString];
-[PXCTLine stringRange];
-[PXCTLine ascentPosition];
-[PXCTLine descentPosition];
-[PXCTLine _transformBy:];
-[PXCTLine baselinePosition];
-[PXCTLine imageBounds];
-[PXCTLine translateHorizontallyBy:];
-[PXCTLine translateVerticallyBy:];
-[PXCTLine scaleVerticallyBy:];
-[PXCTLine isEndOfString];
-[PXCTLine ascent];
-[PXCTLine descent];

@end

@interface PXChangeDirectionNumberFilter : PXNumberFilter {
    /* instance variables */
    d _threshold;
    d _minimumChange;
}

@property (Td,N,V_minimumChange) minimumChange;

/* instance methods */
-[PXChangeDirectionNumberFilter initWithInput:];
-[PXChangeDirectionNumberFilter updatedOutput];
-[PXChangeDirectionNumberFilter minimumChange];
-[PXChangeDirectionNumberFilter initialOutputForInput:];
-[PXChangeDirectionNumberFilter setMinimumChange:];

@end

@interface PXCollectionFetchOperation : NSOperation {
    /* instance variables */
    @"<PXCollectionFetchOperationDelegate>" _delegate;
    @"PHFetchOptions" _fetchOptions;
    @"PHCollection" _collection;
    @"PHFetchResult" _outputFetchResult;
}

@property (T@"PHFetchResult",&,N,V_outputFetchResult) outputFetchResult;
@property (T@"<PXCollectionFetchOperationDelegate>",W,N,V_delegate) delegate;
@property (T@"PHFetchOptions",&,N,V_fetchOptions) fetchOptions;
@property (T@"PHCollection",R,N,V_collection) collection;

/* instance methods */
-[PXCollectionFetchOperation init];
-[PXCollectionFetchOperation setDelegate:];
-[PXCollectionFetchOperation delegate];
-[PXCollectionFetchOperation main];
-[PXCollectionFetchOperation collection];
-[PXCollectionFetchOperation fetchOptions];
-[PXCollectionFetchOperation initWithCollection:];
-[PXCollectionFetchOperation setOutputFetchResult:];
-[PXCollectionFetchOperation handleFinish];
-[PXCollectionFetchOperation setFetchOptions:];
-[PXCollectionFetchOperation outputFetchResult];

@end

@interface PXCollectionTileLayoutTemplate : PXLayoutTemplate {
    /* instance variables */
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _imageRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _titleSubtitleRect;
}

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_imageRect) imageRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_titleSubtitleRect) titleSubtitleRect;

/* instance methods */
-[PXCollectionTileLayoutTemplate prepare];
-[PXCollectionTileLayoutTemplate imageRect];
-[PXCollectionTileLayoutTemplate titleSubtitleRect];

@end

@interface PXCollectionsDataSource : PXSectionedDataSource

/* instance methods */
-[PXCollectionsDataSource collectionAtIndexPath:];
-[PXCollectionsDataSource indexPathForCollection:];
-[PXCollectionsDataSource collectionListForSection:];

@end

@interface PXCollectionsDataSourceChangeDetails : PXSectionedDataSourceChangeDetails {
    /* instance variables */
    B _countUpdateChange;
}

@property (TB,N,GisCountUpdateChange,V_countUpdateChange) countUpdateChange;

/* instance methods */
-[PXCollectionsDataSourceChangeDetails isCountUpdateChange];
-[PXCollectionsDataSourceChangeDetails setCountUpdateChange:];

@end

@interface PXCollectionsDataSourceManager : PXSectionedDataSourceManager

@property (T@"PXCollectionsDataSource",R,D,N) dataSource;

/* instance methods */
-[PXCollectionsDataSourceManager registerChangeObserver:context:];
-[PXCollectionsDataSourceManager unregisterChangeObserver:context:];

@end

@interface PXComposedTileIdentifierConverter : NSObject <PXTileIdentifierConverter> {
    /* instance variables */
    @"NSArray" _converters;
}

@property (T@"NSArray",R,C,N,V_converters) converters;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXComposedTileIdentifierConverter init];
-[PXComposedTileIdentifierConverter transformTileIdentifier:group:];
-[PXComposedTileIdentifierConverter reverseTransformTileIdentifier:];
-[PXComposedTileIdentifierConverter initWithTileIdentifierConverters:];
-[PXComposedTileIdentifierConverter converters];

@end

@interface PXCompoundNumberFilter : PXNumberFilter {
    /* instance variables */
    @"NSArray" _filters;
}

@property (T@"NSArray",C,N,V_filters) filters;

/* instance methods */
-[PXCompoundNumberFilter setFilters:];
-[PXCompoundNumberFilter filters];
-[PXCompoundNumberFilter updatedOutput];

@end

@interface PXContextualMemoriesLocationSetting : NSObject <_PXCompletionHandlerManagerDelegate, PXContextualMemoriesSetting, MKAnnotation> {
    /* instance variables */
    B _monitorsCurrentLocation;
    @"CLPlacemark" _placemark;
    Q _locationState;
    @"PXLocationStream" _locationStream;
    @"_PXCompletionHandlerManager" _completionHandlerManager;
    {CLLocationCoordinate2D="latitude"d"longitude"d} _coordinate;
}

@property (T{CLLocationCoordinate2D=dd},N,V_coordinate) coordinate;
@property (T@"CLPlacemark",&,N,V_placemark) placemark;
@property (TQ,N,V_locationState) locationState;
@property (T@"PXLocationStream",&,N,V_locationStream) locationStream;
@property (T@"_PXCompletionHandlerManager",&,N,V_completionHandlerManager) completionHandlerManager;
@property (TB,N,V_monitorsCurrentLocation) monitorsCurrentLocation;
@property (T@"CLLocation",R,N) location;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,N) headerTitle;
@property (T@"NSString",R,N) title;
@property (T@"NSString",R,N) subtitle;

/* class methods */
+[PXContextualMemoriesLocationSetting _simulatedLocationCoordinate];
+[PXContextualMemoriesLocationSetting _setSimulatedLocationCoordinate:];
+[PXContextualMemoriesLocationSetting automaticallyNotifiesObserversOfCoordinate];
+[PXContextualMemoriesLocationSetting keyPathsForValuesAffectingPlacemark];
+[PXContextualMemoriesLocationSetting keyPathsForValuesAffectingTitle];
+[PXContextualMemoriesLocationSetting keyPathsForValuesAffectingSubtitle];

/* instance methods */
-[PXContextualMemoriesLocationSetting init];
-[PXContextualMemoriesLocationSetting title];
-[PXContextualMemoriesLocationSetting subtitle];
-[PXContextualMemoriesLocationSetting location];
-[PXContextualMemoriesLocationSetting headerTitle];
-[PXContextualMemoriesLocationSetting setCoordinate:];
-[PXContextualMemoriesLocationSetting coordinate];
-[PXContextualMemoriesLocationSetting placemark];
-[PXContextualMemoriesLocationSetting resetToDefault];
-[PXContextualMemoriesLocationSetting didCallLastCompletionHandlerForCompletionHandlerManager:];
-[PXContextualMemoriesLocationSetting _updatePlacemarkForCoordinate:];
-[PXContextualMemoriesLocationSetting setLocationState:];
-[PXContextualMemoriesLocationSetting _setCoordinate:];
-[PXContextualMemoriesLocationSetting completionHandlerManager];
-[PXContextualMemoriesLocationSetting locationState];
-[PXContextualMemoriesLocationSetting locationStream];
-[PXContextualMemoriesLocationSetting _handleLocationAcquisitionUpdate:];
-[PXContextualMemoriesLocationSetting setLocationStream:];
-[PXContextualMemoriesLocationSetting _locationForCoordinate:];
-[PXContextualMemoriesLocationSetting _initiateLocationAcquisition];
-[PXContextualMemoriesLocationSetting _updatePlacemarkWithPlacemarks:error:];
-[PXContextualMemoriesLocationSetting monitorsCurrentLocation];
-[PXContextualMemoriesLocationSetting setMonitorsCurrentLocation:];
-[PXContextualMemoriesLocationSetting requestLocationUpdateWithCompletionHandler:];
-[PXContextualMemoriesLocationSetting setPlacemark:];
-[PXContextualMemoriesLocationSetting setCompletionHandlerManager:];

@end

@interface PXContextualMemoriesPeopleSetting : NSObject <PXContextualMemoriesSetting> {
    /* instance variables */
    @"NSArray" _peopleNames;
}

@property (T@"NSArray",&,N,V_peopleNames) peopleNames;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,N) headerTitle;
@property (T@"NSString",R,N) title;
@property (T@"NSString",R,N) subtitle;

/* instance methods */
-[PXContextualMemoriesPeopleSetting title];
-[PXContextualMemoriesPeopleSetting headerTitle];
-[PXContextualMemoriesPeopleSetting peopleNames];
-[PXContextualMemoriesPeopleSetting resetToDefault];
-[PXContextualMemoriesPeopleSetting requestPeopleNamesUpdateWithCompletionHandler:];
-[PXContextualMemoriesPeopleSetting setPeopleNames:];

@end

@interface PXContextualMemoriesSettings : NSObject {
    /* instance variables */
    @"NSDictionary" _extraParameters;
    @"PXContextualMemoriesTimeSetting" _timeSetting;
    @"PXContextualMemoriesLocationSetting" _locationSetting;
    @"PXContextualMemoriesPeopleSetting" _peopleSetting;
    @"NSArray" _settings;
}

@property (T@"PXContextualMemoriesTimeSetting",R,N,V_timeSetting) timeSetting;
@property (T@"PXContextualMemoriesLocationSetting",R,N,V_locationSetting) locationSetting;
@property (T@"PXContextualMemoriesPeopleSetting",R,N,V_peopleSetting) peopleSetting;
@property (T@"NSArray",R,N,V_settings) settings;
@property (T@"NSDate",R,N) date;
@property (T@"CLLocation",R,N) location;
@property (T@"NSArray",R,N) peopleNames;
@property (T@"NSDictionary",C,N,V_extraParameters) extraParameters;

/* instance methods */
-[PXContextualMemoriesSettings init];
-[PXContextualMemoriesSettings settings];
-[PXContextualMemoriesSettings date];
-[PXContextualMemoriesSettings location];
-[PXContextualMemoriesSettings peopleNames];
-[PXContextualMemoriesSettings timeSetting];
-[PXContextualMemoriesSettings locationSetting];
-[PXContextualMemoriesSettings peopleSetting];
-[PXContextualMemoriesSettings extraParameters];
-[PXContextualMemoriesSettings setExtraParameters:];

@end

@interface PXContextualMemoriesSettingsController : NSObject {
    /* instance variables */
    B _requestingUpdates;
    @"PXContextualMemoriesSettings" _settings;
    @"NSMutableArray" _completionHandlers;
    @"NSMutableArray" _registrationIdentifiers;
}

@property (T@"PXContextualMemoriesSettings",R,N,V_settings) settings;
@property (TB,N,GisRequestingUpdates,V_requestingUpdates) requestingUpdates;
@property (T@"NSMutableArray",&,N,V_completionHandlers) completionHandlers;
@property (T@"NSMutableArray",&,N,V_registrationIdentifiers) registrationIdentifiers;

/* class methods */
+[PXContextualMemoriesSettingsController sharedController];

/* instance methods */
-[PXContextualMemoriesSettingsController init];
-[PXContextualMemoriesSettingsController settings];
-[PXContextualMemoriesSettingsController completionHandlers];
-[PXContextualMemoriesSettingsController setCompletionHandlers:];
-[PXContextualMemoriesSettingsController requestUpdatedContextualMemoriesSettingsWithCompletionHandler:];
-[PXContextualMemoriesSettingsController isRequestingUpdates];
-[PXContextualMemoriesSettingsController setRequestingUpdates:];
-[PXContextualMemoriesSettingsController registrationIdentifiers];
-[PXContextualMemoriesSettingsController registerForLocationPrefetchingWithIdentifier:];
-[PXContextualMemoriesSettingsController unregisterForLocationPrefetchingWithIdentifier:];
-[PXContextualMemoriesSettingsController setRegistrationIdentifiers:];

@end

@interface PXContextualMemoriesSettingsDatePickerTableViewCell : UITableViewCell {
    /* instance variables */
    @"UIDatePicker" _datePicker;
}

@property (T@"UIDatePicker",R,N,V_datePicker) datePicker;

/* instance methods */
-[PXContextualMemoriesSettingsDatePickerTableViewCell initWithStyle:reuseIdentifier:];
-[PXContextualMemoriesSettingsDatePickerTableViewCell datePicker];

@end

@interface PXContextualMemoriesSettingsLocationPickerTableViewCell : UITableViewCell {
    /* instance variables */
    @"PXPlacesMapView" _mapView;
}

@property (T@"PXPlacesMapView",R,N,V_mapView) mapView;

/* instance methods */
-[PXContextualMemoriesSettingsLocationPickerTableViewCell initWithStyle:reuseIdentifier:];
-[PXContextualMemoriesSettingsLocationPickerTableViewCell mapView];

@end

@interface PXContextualMemoriesSettingsTableViewController : UITableViewController <MKMapViewDelegate, CNContactPickerDelegate> {
    /* instance variables */
    B _showsDatePicker;
    B _showsLocationPicker;
    @"PXContextualMemoriesSettings" _settings;
    @"UIView" _progressIndicatorView;
}

@property (T@"PXContextualMemoriesSettings",&,N,V_settings) settings;
@property (TB,N,V_showsDatePicker) showsDatePicker;
@property (TB,N,V_showsLocationPicker) showsLocationPicker;
@property (T@"UIView",&,N,V_progressIndicatorView) progressIndicatorView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXContextualMemoriesSettingsTableViewController title];

/* instance methods */
-[PXContextualMemoriesSettingsTableViewController init];
-[PXContextualMemoriesSettingsTableViewController dealloc];
-[PXContextualMemoriesSettingsTableViewController tableView:heightForRowAtIndexPath:];
-[PXContextualMemoriesSettingsTableViewController tableView:shouldHighlightRowAtIndexPath:];
-[PXContextualMemoriesSettingsTableViewController tableView:didSelectRowAtIndexPath:];
-[PXContextualMemoriesSettingsTableViewController tableView:didDeselectRowAtIndexPath:];
-[PXContextualMemoriesSettingsTableViewController tableView:numberOfRowsInSection:];
-[PXContextualMemoriesSettingsTableViewController tableView:cellForRowAtIndexPath:];
-[PXContextualMemoriesSettingsTableViewController numberOfSectionsInTableView:];
-[PXContextualMemoriesSettingsTableViewController tableView:titleForHeaderInSection:];
-[PXContextualMemoriesSettingsTableViewController settings];
-[PXContextualMemoriesSettingsTableViewController viewWillAppear:];
-[PXContextualMemoriesSettingsTableViewController viewDidLoad];
-[PXContextualMemoriesSettingsTableViewController observeValueForKeyPath:ofObject:change:context:];
-[PXContextualMemoriesSettingsTableViewController setSettings:];
-[PXContextualMemoriesSettingsTableViewController contactPickerDidCancel:];
-[PXContextualMemoriesSettingsTableViewController contactPicker:didSelectContacts:];
-[PXContextualMemoriesSettingsTableViewController _handleLongPress:];
-[PXContextualMemoriesSettingsTableViewController mapView:viewForAnnotation:];
-[PXContextualMemoriesSettingsTableViewController setProgressIndicatorView:];
-[PXContextualMemoriesSettingsTableViewController _didPressResetAll:];
-[PXContextualMemoriesSettingsTableViewController _installProgressIndicatorView];
-[PXContextualMemoriesSettingsTableViewController progressIndicatorView];
-[PXContextualMemoriesSettingsTableViewController _isDatePickerCellAtIndexPath:];
-[PXContextualMemoriesSettingsTableViewController _isLocationPickerCellAtIndexPath:];
-[PXContextualMemoriesSettingsTableViewController _didChangeDatePicker:];
-[PXContextualMemoriesSettingsTableViewController _regionForLocationCoordinate:];
-[PXContextualMemoriesSettingsTableViewController _tableView:selectionDidUpdateForRowAtIndexPath:];
-[PXContextualMemoriesSettingsTableViewController _indexPathForDateValue];
-[PXContextualMemoriesSettingsTableViewController _indexPathForLocationValue];
-[PXContextualMemoriesSettingsTableViewController _indexPathForPeopleValue];
-[PXContextualMemoriesSettingsTableViewController _updateDatePickerHidden];
-[PXContextualMemoriesSettingsTableViewController _updateLocationPickerHidden];
-[PXContextualMemoriesSettingsTableViewController _showContactsPicker];
-[PXContextualMemoriesSettingsTableViewController _indexPathForDatePicker];
-[PXContextualMemoriesSettingsTableViewController _indexPathForLocationPicker];
-[PXContextualMemoriesSettingsTableViewController _sectionForSettingOfClass:];
-[PXContextualMemoriesSettingsTableViewController _sectionForDate];
-[PXContextualMemoriesSettingsTableViewController _sectionForLocation];
-[PXContextualMemoriesSettingsTableViewController _sectionForPeople];
-[PXContextualMemoriesSettingsTableViewController showsDatePicker];
-[PXContextualMemoriesSettingsTableViewController _reloadRowAndRestoreSelectionIfNeededAtIndexPath:];
-[PXContextualMemoriesSettingsTableViewController _isPeopleValueCellAtIndexPath:];
-[PXContextualMemoriesSettingsTableViewController setShowsDatePicker:];
-[PXContextualMemoriesSettingsTableViewController showsLocationPicker];
-[PXContextualMemoriesSettingsTableViewController setShowsLocationPicker:];

@end

@interface PXContextualMemoriesSettingsValueTableViewCell : UITableViewCell {
    /* instance variables */
    @"UILabel" _valueLabel;
    @? _resetHandler;
    @"UIButton" _resetButton;
    @"UIView" _containerView;
    @"NSLayoutConstraint" _topLayoutMarginConstraint;
    @"NSLayoutConstraint" _bottomLayoutMarginConstraint;
    @"NSLayoutConstraint" _leftLayoutMarginConstraint;
    @"NSLayoutConstraint" _rightLayoutMarginConstraint;
}

@property (T@"UIButton",&,N,V_resetButton) resetButton;
@property (T@"UIView",&,N,V_containerView) containerView;
@property (T@"NSLayoutConstraint",&,N,V_topLayoutMarginConstraint) topLayoutMarginConstraint;
@property (T@"NSLayoutConstraint",&,N,V_bottomLayoutMarginConstraint) bottomLayoutMarginConstraint;
@property (T@"NSLayoutConstraint",&,N,V_leftLayoutMarginConstraint) leftLayoutMarginConstraint;
@property (T@"NSLayoutConstraint",&,N,V_rightLayoutMarginConstraint) rightLayoutMarginConstraint;
@property (T@"UILabel",R,N,V_valueLabel) valueLabel;
@property (T@?,C,N,V_resetHandler) resetHandler;

/* instance methods */
-[PXContextualMemoriesSettingsValueTableViewCell initWithStyle:reuseIdentifier:];
-[PXContextualMemoriesSettingsValueTableViewCell containerView];
-[PXContextualMemoriesSettingsValueTableViewCell setContainerView:];
-[PXContextualMemoriesSettingsValueTableViewCell layoutMarginsDidChange];
-[PXContextualMemoriesSettingsValueTableViewCell valueLabel];
-[PXContextualMemoriesSettingsValueTableViewCell setResetHandler:];
-[PXContextualMemoriesSettingsValueTableViewCell _setUpConstraints];
-[PXContextualMemoriesSettingsValueTableViewCell resetButton];
-[PXContextualMemoriesSettingsValueTableViewCell setTopLayoutMarginConstraint:];
-[PXContextualMemoriesSettingsValueTableViewCell setBottomLayoutMarginConstraint:];
-[PXContextualMemoriesSettingsValueTableViewCell setLeftLayoutMarginConstraint:];
-[PXContextualMemoriesSettingsValueTableViewCell setRightLayoutMarginConstraint:];
-[PXContextualMemoriesSettingsValueTableViewCell topLayoutMarginConstraint];
-[PXContextualMemoriesSettingsValueTableViewCell bottomLayoutMarginConstraint];
-[PXContextualMemoriesSettingsValueTableViewCell leftLayoutMarginConstraint];
-[PXContextualMemoriesSettingsValueTableViewCell rightLayoutMarginConstraint];
-[PXContextualMemoriesSettingsValueTableViewCell _didPressReset:];
-[PXContextualMemoriesSettingsValueTableViewCell resetHandler];
-[PXContextualMemoriesSettingsValueTableViewCell setResetButton:];

@end

@interface PXContextualMemoriesTimeSetting : NSObject <PXContextualMemoriesSetting> {
    /* instance variables */
    @"NSDate" _date;
    @"NSDateFormatter" _dateFormatter;
}

@property (T@"NSDateFormatter",&,N,V_dateFormatter) dateFormatter;
@property (T@"NSDate",&,N,V_date) date;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,N) headerTitle;
@property (T@"NSString",R,N) title;
@property (T@"NSString",R,N) subtitle;

/* instance methods */
-[PXContextualMemoriesTimeSetting init];
-[PXContextualMemoriesTimeSetting title];
-[PXContextualMemoriesTimeSetting date];
-[PXContextualMemoriesTimeSetting setDate:];
-[PXContextualMemoriesTimeSetting headerTitle];
-[PXContextualMemoriesTimeSetting dateFormatter];
-[PXContextualMemoriesTimeSetting resetToDefault];
-[PXContextualMemoriesTimeSetting _forceMiddayDateForDate:];
-[PXContextualMemoriesTimeSetting setDateFormatter:];

@end

@interface PXDebugAssetBadgeManager : PXAssetBadgeManager <PXPhotosDataSourceChangeObserver> {
    /* instance variables */
    @"PXPhotosDataSource" _curatedPhotosDataSource;
    @"PXMiroMovieProvider" _miroMovieProvider;
    @"PXPhotosDataSource" _photosDataSource;
    @"PHFetchResult" __photosGraphCurationAssets;
    @"NSSet" __miroCurationAssets;
}

@property (T@"PHFetchResult",&,N,S_setPhotosGraphCurationAssets:,V__photosGraphCurationAssets) _photosGraphCurationAssets;
@property (T@"NSSet",&,N,S_setMiroCurationAssets:,V__miroCurationAssets) _miroCurationAssets;
@property (T@"PXPhotosDataSource",&,N,V_photosDataSource) photosDataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXDebugAssetBadgeManager dealloc];
-[PXDebugAssetBadgeManager photosDataSource];
-[PXDebugAssetBadgeManager setPhotosDataSource:];
-[PXDebugAssetBadgeManager badgeInfoForAsset:inCollection:options:];
-[PXDebugAssetBadgeManager photosDataSource:didChange:];
-[PXDebugAssetBadgeManager _isAssetContainedInMiroCuration:];
-[PXDebugAssetBadgeManager _isAssetContainedInPhotosGraphCuration:];
-[PXDebugAssetBadgeManager _updateAssets];
-[PXDebugAssetBadgeManager _setPhotosGraphCurationAssets:];
-[PXDebugAssetBadgeManager _setMiroCurationAssets:];
-[PXDebugAssetBadgeManager _miroCurationAssets];
-[PXDebugAssetBadgeManager _photosGraphCurationAssets];

@end

@interface PXDebugMemoriesViewController : UIViewController <UITableViewDataSource, UITableViewDelegate, MFMailComposeViewControllerDelegate> {
    /* instance variables */
    @"UISegmentedControl" _segmentedControl;
    @"UITableView" _tableView;
    @"NSArray" _sectionTitles;
    @"NSDictionary" _tableContent;
    @"NSDictionary" _sourceDictionary;
    @"PHMemory" _sourceMemory;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXDebugMemoriesViewController tableView:numberOfRowsInSection:];
-[PXDebugMemoriesViewController tableView:cellForRowAtIndexPath:];
-[PXDebugMemoriesViewController numberOfSectionsInTableView:];
-[PXDebugMemoriesViewController tableView:titleForHeaderInSection:];
-[PXDebugMemoriesViewController viewDidLoad];
-[PXDebugMemoriesViewController _debugDictionary];
-[PXDebugMemoriesViewController mailComposeController:didFinishWithResult:error:];
-[PXDebugMemoriesViewController initWithMemory:];
-[PXDebugMemoriesViewController _setupWithDictionary:];
-[PXDebugMemoriesViewController _switchLogsAction:];
-[PXDebugMemoriesViewController _closeAction:];
-[PXDebugMemoriesViewController _sendByEmailAction:];
-[PXDebugMemoriesViewController _preprocessDictionary:];

@end

@interface PXDebugRelatedViewController : UIViewController <UITableViewDataSource, UITableViewDelegate, MFMailComposeViewControllerDelegate> {
    /* instance variables */
    @"UISegmentedControl" _segmentedControl;
    @"UITableView" _tableView;
    d _curationScore;
    d _graphScore;
    d _neighborScore;
    d _relatedScore;
    d _matchingScore;
    B _isInteresting;
    Q _relatedType;
    @"NSString" _debugDescription;
    @"NSDictionary" _matchingWeight;
    @"NSDictionary" _matchingKeywords;
    @"NSDictionary" _referenceKeywords;
    @"NSDictionary" _relatedKeywords;
    @"NSMutableDictionary" _currentKeywords;
    @"NSCountedSet" _countedKeywords;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXDebugRelatedViewController tableView:numberOfRowsInSection:];
-[PXDebugRelatedViewController tableView:cellForRowAtIndexPath:];
-[PXDebugRelatedViewController numberOfSectionsInTableView:];
-[PXDebugRelatedViewController tableView:titleForHeaderInSection:];
-[PXDebugRelatedViewController initWithDictionary:];
-[PXDebugRelatedViewController viewDidLoad];
-[PXDebugRelatedViewController mailComposeController:didFinishWithResult:error:];
-[PXDebugRelatedViewController _setupWithDictionary:];
-[PXDebugRelatedViewController _switchLogsAction:];
-[PXDebugRelatedViewController _closeAction:];
-[PXDebugRelatedViewController _sendByEmailAction:];
-[PXDebugRelatedViewController _initDataSourceWithKeywords:];

@end

@interface PXDebugScenesCollectionItem : NSObject {
    /* instance variables */
    @"NSNumber" _sceneIdentifier;
    @"NSString" _keyword;
    @"NSArray" _synonyms;
    @"NSString" _synonymsString;
}

@property (T@"NSNumber",&,N,V_sceneIdentifier) sceneIdentifier;
@property (T@"NSString",C,N,V_keyword) keyword;
@property (T@"NSString",C,N,V_synonymsString) synonymsString;
@property (T@"NSArray",C,N,V_synonyms) synonyms;

/* instance methods */
-[PXDebugScenesCollectionItem sceneIdentifier];
-[PXDebugScenesCollectionItem setSceneIdentifier:];
-[PXDebugScenesCollectionItem keyword];
-[PXDebugScenesCollectionItem synonymsString];
-[PXDebugScenesCollectionItem initWithSceneIdentifier:keyword:synonyms:];
-[PXDebugScenesCollectionItem _synonymsStringWithSynonyms:];
-[PXDebugScenesCollectionItem setKeyword:];
-[PXDebugScenesCollectionItem synonyms];
-[PXDebugScenesCollectionItem setSynonyms:];
-[PXDebugScenesCollectionItem setSynonymsString:];

@end

@interface PXDebugScenesViewController : UITableViewController {
    /* instance variables */
    @"NSArray" _sceneCollectionItems;
}

@property (T@"NSArray",&,N,V_sceneCollectionItems) sceneCollectionItems;

/* instance methods */
-[PXDebugScenesViewController tableView:heightForRowAtIndexPath:];
-[PXDebugScenesViewController tableView:didSelectRowAtIndexPath:];
-[PXDebugScenesViewController tableView:numberOfRowsInSection:];
-[PXDebugScenesViewController tableView:cellForRowAtIndexPath:];
-[PXDebugScenesViewController viewWillAppear:];
-[PXDebugScenesViewController viewDidLoad];
-[PXDebugScenesViewController _fetchScenes];
-[PXDebugScenesViewController _assetsWithSceneIdentifier:];
-[PXDebugScenesViewController configureCell:withItem:];
-[PXDebugScenesViewController _fetchAssetsWithSceneIdentifier:];
-[PXDebugScenesViewController sceneCollectionItems];
-[PXDebugScenesViewController setSceneCollectionItems:];

@end

@interface PXDemoDynamicViewWidget : NSObject <PXWidget> {
    /* instance variables */
    @"<PXWidgetDelegate>" _widgetDelegate;
    @"UIView" __view;
    d __preferredHeightPhase;
}

@property (T@"UIView",R,N,V__view) _view;
@property (Td,N,S_setPreferredHeight:,V__preferredHeightPhase) _preferredHeightPhase;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<PXWidgetDelegate>",W,N,V_widgetDelegate) widgetDelegate;
@property (T@"PXPhotosDetailsContext",&,N) context;
@property (T@"PXWidgetSpec",&,N) spec;
@property (TB,R,N) hasContentForCurrentInput;
@property (TB,R,N) hasLoadedContentData;
@property (T@"NSObject<PXAnonymousView>",R,N) contentView;
@property (Tq,R,N) contentViewAnchoringType;
@property (T@"PXTilingController",R,N) contentTilingController;
@property (Tq,R,N) contentLayoutStyle;
@property (T@"NSString",R,N) localizedTitle;
@property (T@"NSString",R,N) localizedSubtitle;
@property (T@"NSString",R,N) localizedCaption;
@property (T@"NSString",R,N) localizedDisclosureTitle;
@property (TB,R,N) allowUserInteractionWithSubtitle;
@property (TB,N,GisUserInteractionEnabled) userInteractionEnabled;
@property (TB,R,N) supportsSelection;
@property (TB,N,GisSelecting) selecting;
@property (TB,R,N) supportsFaceMode;
@property (TB,N,GisFaceModeEnabled) faceModeEnabled;
@property (T@"PXSectionedSelectionManager",R,N) selectionManager;

/* instance methods */
-[PXDemoDynamicViewWidget contentView];
-[PXDemoDynamicViewWidget _setPreferredHeight:];
-[PXDemoDynamicViewWidget localizedTitle];
-[PXDemoDynamicViewWidget _view];
-[PXDemoDynamicViewWidget widgetDelegate];
-[PXDemoDynamicViewWidget preferredContentHeightForWidth:];
-[PXDemoDynamicViewWidget setWidgetDelegate:];
-[PXDemoDynamicViewWidget hasContentForCurrentInput];
-[PXDemoDynamicViewWidget _heartBeatIncreaseHeightPhase:];
-[PXDemoDynamicViewWidget _preferredHeightPhase];
-[PXDemoDynamicViewWidget _setPreferredHeightPhase:];
-[PXDemoDynamicViewWidget _loadView];

@end

@interface PXDemoTilingControllerWidget : NSObject <PXAssetsSceneDelegate, PXTileSource, PXTilingControllerTransitionDelegate, PXWidget> {
    /* instance variables */
    @"<PXWidgetDelegate>" _widgetDelegate;
    @"PXPhotosDetailsContext" _context;
    @"PXAssetsDataSourceManager" __dataSourceManager;
    @"PXPhotoKitUIMediaProvider" __mediaProvider;
    @"PXTilingController" __tilingController;
    @"PXBasicUIViewTileAnimator" __tileAnimator;
    @"NSMutableSet" __tilesInUse;
    @"PXUIAssetsScene" __scene;
    @"NSString" _localizedSubtitle;
}

@property (T@"PXAssetsDataSourceManager",R,N,V__dataSourceManager) _dataSourceManager;
@property (T@"PXPhotoKitUIMediaProvider",R,N,V__mediaProvider) _mediaProvider;
@property (T@"PXTilingController",R,N,V__tilingController) _tilingController;
@property (T@"PXBasicUIViewTileAnimator",R,N,V__tileAnimator) _tileAnimator;
@property (T@"NSMutableSet",R,N,V__tilesInUse) _tilesInUse;
@property (T@"PXUIAssetsScene",R,N,V__scene) _scene;
@property (T@"NSString",&,N,S_setLocalizedSubtitle:,V_localizedSubtitle) localizedSubtitle;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<PXWidgetDelegate>",W,N,V_widgetDelegate) widgetDelegate;
@property (T@"PXPhotosDetailsContext",&,N,V_context) context;
@property (T@"PXWidgetSpec",&,N) spec;
@property (TB,R,N) hasContentForCurrentInput;
@property (TB,R,N) hasLoadedContentData;
@property (T@"NSObject<PXAnonymousView>",R,N) contentView;
@property (Tq,R,N) contentViewAnchoringType;
@property (T@"PXTilingController",R,N) contentTilingController;
@property (Tq,R,N) contentLayoutStyle;
@property (T@"NSString",R,D,N) localizedTitle;
@property (T@"NSString",R,N) localizedCaption;
@property (T@"NSString",R,N) localizedDisclosureTitle;
@property (TB,R,N) allowUserInteractionWithSubtitle;
@property (TB,N,GisUserInteractionEnabled) userInteractionEnabled;
@property (TB,R,N) supportsSelection;
@property (TB,N,GisSelecting) selecting;
@property (TB,R,N) supportsFaceMode;
@property (TB,N,GisFaceModeEnabled) faceModeEnabled;
@property (T@"PXSectionedSelectionManager",R,N) selectionManager;

/* instance methods */
-[PXDemoTilingControllerWidget init];
-[PXDemoTilingControllerWidget _scene];
-[PXDemoTilingControllerWidget context];
-[PXDemoTilingControllerWidget setContext:];
-[PXDemoTilingControllerWidget localizedTitle];
-[PXDemoTilingControllerWidget localizedSubtitle];
-[PXDemoTilingControllerWidget _mediaProvider];
-[PXDemoTilingControllerWidget _dataSourceManager];
-[PXDemoTilingControllerWidget _tileAnimator];
-[PXDemoTilingControllerWidget contentTilingController];
-[PXDemoTilingControllerWidget widgetDelegate];
-[PXDemoTilingControllerWidget _tilesInUse];
-[PXDemoTilingControllerWidget preferredContentHeightForWidth:];
-[PXDemoTilingControllerWidget userDidSelectSubtitle];
-[PXDemoTilingControllerWidget setWidgetDelegate:];
-[PXDemoTilingControllerWidget hasContentForCurrentInput];
-[PXDemoTilingControllerWidget localizedCaption];
-[PXDemoTilingControllerWidget checkOutTileForIdentifier:layout:];
-[PXDemoTilingControllerWidget checkInTile:withIdentifier:];
-[PXDemoTilingControllerWidget _loadTilingController];
-[PXDemoTilingControllerWidget _tilingController];
-[PXDemoTilingControllerWidget tilingController:tileIdentifierConverterForChange:];
-[PXDemoTilingControllerWidget assetsScene:layoutForDataSource:];
-[PXDemoTilingControllerWidget _demoTilingLayoutForDataSource:];
-[PXDemoTilingControllerWidget _setLocalizedSubtitle:];

@end

@interface PXDemoTilingControllerWidgetLayout : PXAssetsTilingLayout

/* class methods */
+[PXDemoTilingControllerWidgetLayout backgroundTileIdentifier];

/* instance methods */
-[PXDemoTilingControllerWidgetLayout setContentInset:];
-[PXDemoTilingControllerWidgetLayout contentBounds];
-[PXDemoTilingControllerWidgetLayout getGeometry:group:userData:forTileWithIdentifier:];
-[PXDemoTilingControllerWidgetLayout setReferenceSize:];
-[PXDemoTilingControllerWidgetLayout enumerateTilesInRect:withOptions:usingBlock:];

@end

@interface PXDemoTilingControllerWidgetTile : NSObject <PXUIViewBasicTile> {
    /* instance variables */
    @"UIView" __mapView;
}

@property (T@"UIView",R,N,V__mapView) _mapView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* instance methods */
-[PXDemoTilingControllerWidgetTile init];
-[PXDemoTilingControllerWidgetTile view];
-[PXDemoTilingControllerWidgetTile didApplyGeometry:withUserData:];
-[PXDemoTilingControllerWidgetTile _mapView];

@end

@interface PXDemoViewWidget : NSObject <PXWidget> {
    /* instance variables */
    B _isExpanded;
    d _height;
    B __didLoadContent;
    @"<PXWidgetDelegate>" _widgetDelegate;
    @"PXWidgetSpec" _spec;
    q _contentViewAnchoringType;
    @"UIView" __containerView;
    @"UIView" __contentView;
    q __animationCount;
    {CGSize="width"d"height"d} __contentSize;
}

@property (T@"UIView",R,N,V__containerView) _containerView;
@property (T@"UIView",R,N,V__contentView) _contentView;
@property (Tq,N,S_setContentViewAnchoringType:,V_contentViewAnchoringType) contentViewAnchoringType;
@property (T{CGSize=dd},N,S_setContentSize:,V__contentSize) _contentSize;
@property (TB,N,S_setDidLoadContent:,V__didLoadContent) _didLoadContent;
@property (Tq,N,S_setAnimationCount:,V__animationCount) _animationCount;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<PXWidgetDelegate>",W,N,V_widgetDelegate) widgetDelegate;
@property (T@"PXPhotosDetailsContext",&,N) context;
@property (T@"PXWidgetSpec",&,N,V_spec) spec;
@property (TB,R,N) hasContentForCurrentInput;
@property (TB,R,N) hasLoadedContentData;
@property (T@"NSObject<PXAnonymousView>",R,N) contentView;
@property (T@"PXTilingController",R,N) contentTilingController;
@property (Tq,R,N) contentLayoutStyle;
@property (T@"NSString",R,N) localizedTitle;
@property (T@"NSString",R,N) localizedSubtitle;
@property (T@"NSString",R,N) localizedCaption;
@property (T@"NSString",R,N) localizedDisclosureTitle;
@property (TB,R,N) allowUserInteractionWithSubtitle;
@property (TB,N,GisUserInteractionEnabled) userInteractionEnabled;
@property (TB,R,N) supportsSelection;
@property (TB,N,GisSelecting) selecting;
@property (TB,R,N) supportsFaceMode;
@property (TB,N,GisFaceModeEnabled) faceModeEnabled;
@property (T@"PXSectionedSelectionManager",R,N) selectionManager;

/* instance methods */
-[PXDemoViewWidget init];
-[PXDemoViewWidget contentView];
-[PXDemoViewWidget setContentSize:];
-[PXDemoViewWidget _contentView];
-[PXDemoViewWidget _contentSize];
-[PXDemoViewWidget _containerView];
-[PXDemoViewWidget localizedTitle];
-[PXDemoViewWidget setSpec:];
-[PXDemoViewWidget spec];
-[PXDemoViewWidget _handleTapGestureRecognizer:];
-[PXDemoViewWidget widgetDelegate];
-[PXDemoViewWidget loadContentData];
-[PXDemoViewWidget preferredContentHeightForWidth:];
-[PXDemoViewWidget contentViewWillTransitionToSize:withTransitionCoordinator:];
-[PXDemoViewWidget userDidSelectDisclosureControl];
-[PXDemoViewWidget setWidgetDelegate:];
-[PXDemoViewWidget hasContentForCurrentInput];
-[PXDemoViewWidget contentViewAnchoringType];
-[PXDemoViewWidget localizedDisclosureTitle];
-[PXDemoViewWidget _contentViewFrameForSize:];
-[PXDemoViewWidget _handleLongPressGestureRecognizer:];
-[PXDemoViewWidget _updateContentViewColor];
-[PXDemoViewWidget _didLoadContent];
-[PXDemoViewWidget _animationCount];
-[PXDemoViewWidget _setContentSize:];
-[PXDemoViewWidget _setDidLoadContent:];
-[PXDemoViewWidget _loadViews];
-[PXDemoViewWidget _setAnimationCount:];
-[PXDemoViewWidget _setContentViewAnchoringType:];

@end

@interface PXDemoViewWidgetUIViewController : UIViewController

/* instance methods */
-[PXDemoViewWidgetUIViewController init];
-[PXDemoViewWidgetUIViewController viewDidLoad];

@end

@interface PXDiagnosticsController : NSObject <_UISettingsKeyObserver, UIGestureRecognizerDelegate> {
    /* instance variables */
    @"UIWindow" __window;
    @"NSArray" __diagnosticsServicesClasses;
    @"UITapGestureRecognizer" __gestureRecognizer;
}

@property (T@"UIWindow",R,N,V__window) _window;
@property (T@"NSArray",R,N,V__diagnosticsServicesClasses) _diagnosticsServicesClasses;
@property (T@"UITapGestureRecognizer",&,N,S_setGestureRecognizer:,V__gestureRecognizer) _gestureRecognizer;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXDiagnosticsController sharedController];

/* instance methods */
-[PXDiagnosticsController gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[PXDiagnosticsController _gestureRecognizer];
-[PXDiagnosticsController _window];
-[PXDiagnosticsController settings:changedValueForKey:];
-[PXDiagnosticsController _setGestureRecognizer:];
-[PXDiagnosticsController currentItemProviders];
-[PXDiagnosticsController servicesWithItemProviders:];
-[PXDiagnosticsController consoleDescriptionForServices:];
-[PXDiagnosticsController presentContextualViewControllerForServices:];
-[PXDiagnosticsController _loadDiagnosticsServicesClasses];
-[PXDiagnosticsController _updateGestureRecognizer];
-[PXDiagnosticsController _diagnosticsServicesClasses];
-[PXDiagnosticsController _presentContextualViewControllerForService:];
-[PXDiagnosticsController _handleGestureRecognizer:];
-[PXDiagnosticsController setupOnInternalDevicesWithWindow:];

@end

@interface PXDiagnosticsItemProvider : NSObject {
    /* instance variables */
    @"NSMutableDictionary" __loadHandlers;
}

@property (T@"NSMutableDictionary",R,N,V__loadHandlers) _loadHandlers;
@property (T@"NSSet",R,N) registeredIdentifiers;

/* instance methods */
-[PXDiagnosticsItemProvider init];
-[PXDiagnosticsItemProvider itemForIdentifier:];
-[PXDiagnosticsItemProvider registerItemForIdentifier:loadHandler:];
-[PXDiagnosticsItemProvider registeredIdentifiers];
-[PXDiagnosticsItemProvider hasItemForIdentifier:];
-[PXDiagnosticsItemProvider _loadHandlers];

@end

@interface PXDiagnosticsService : NSObject {
    /* instance variables */
    B _canProvideConsoleDescription;
    B _canProvideContextualViewController;
    B _canProvideSettingsViewController;
    @"NSArray" _itemProviders;
    @"NSString" _title;
    @"NSString" _consoleDescription;
    @"UIViewController" _settingsViewController;
}

@property (T@"NSArray",R,C,N,V_itemProviders) itemProviders;
@property (T@"NSString",R,N,V_title) title;
@property (TB,R,N,V_canProvideConsoleDescription) canProvideConsoleDescription;
@property (T@"NSString",R,N,V_consoleDescription) consoleDescription;
@property (TB,R,N,V_canProvideContextualViewController) canProvideContextualViewController;
@property (T@"UIViewController",R,N) contextualViewController;
@property (TB,R,N,V_canProvideSettingsViewController) canProvideSettingsViewController;
@property (T@"UIViewController",R,N,V_settingsViewController) settingsViewController;

/* instance methods */
-[PXDiagnosticsService init];
-[PXDiagnosticsService title];
-[PXDiagnosticsService initWithItemProviders:];
-[PXDiagnosticsService itemProviders];
-[PXDiagnosticsService contextualViewController];
-[PXDiagnosticsService canProvideConsoleDescription];
-[PXDiagnosticsService consoleDescription];
-[PXDiagnosticsService canProvideContextualViewController];
-[PXDiagnosticsService canProvideSettingsViewController];
-[PXDiagnosticsService settingsViewController];

@end

@interface PXDiagnosticsSettings : PXSettings {
    /* instance variables */
    B _enableContextualGesture;
    B _enableGenericService;
    B _enableMemoriesRelatedService;
    B _enableTitleFontService;
    B _simulateLaunchedToTest;
}

@property (TB,N,V_enableContextualGesture) enableContextualGesture;
@property (TB,N,V_enableGenericService) enableGenericService;
@property (TB,N,V_enableMemoriesRelatedService) enableMemoriesRelatedService;
@property (TB,N,V_enableTitleFontService) enableTitleFontService;
@property (TB,N,V_simulateLaunchedToTest) simulateLaunchedToTest;

/* class methods */
+[PXDiagnosticsSettings sharedInstance];
+[PXDiagnosticsSettings settingsControllerModule];

/* instance methods */
-[PXDiagnosticsSettings setDefaultValues];
-[PXDiagnosticsSettings enableGenericService];
-[PXDiagnosticsSettings setEnableContextualGesture:];
-[PXDiagnosticsSettings setEnableGenericService:];
-[PXDiagnosticsSettings setEnableMemoriesRelatedService:];
-[PXDiagnosticsSettings setEnableTitleFontService:];
-[PXDiagnosticsSettings setSimulateLaunchedToTest:];
-[PXDiagnosticsSettings enableContextualGesture];
-[PXDiagnosticsSettings enableMemoriesRelatedService];
-[PXDiagnosticsSettings enableTitleFontService];
-[PXDiagnosticsSettings simulateLaunchedToTest];

@end

@interface PXDimmingUIViewTile : UIView <PXReusableObject, PXUIViewBasicTile>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* instance methods */
-[PXDimmingUIViewTile initWithFrame:];
-[PXDimmingUIViewTile view];
-[PXDimmingUIViewTile prepareForReuse];
-[PXDimmingUIViewTile becomeReusable];
-[PXDimmingUIViewTile didApplyGeometry:withUserData:];

@end

@interface PXDisplayTitleInfo : PXObservable <PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    @"NSString" _title;
    @"NSString" _subtitle;
    @"NSString" _fontName;
    @"PHAssetCollection" __assetCollection;
}

@property (T@"PHAssetCollection",&,N,S_setAssetCollection:,V__assetCollection) _assetCollection;
@property (T@"NSString",R,C,N,V_title) title;
@property (T@"NSString",R,C,N,V_subtitle) subtitle;
@property (T@"NSString",R,C,N,V_fontName) fontName;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXDisplayTitleInfo init];
-[PXDisplayTitleInfo setTitle:];
-[PXDisplayTitleInfo description];
-[PXDisplayTitleInfo title];
-[PXDisplayTitleInfo fontName];
-[PXDisplayTitleInfo setSubtitle:];
-[PXDisplayTitleInfo subtitle];
-[PXDisplayTitleInfo setFontName:];
-[PXDisplayTitleInfo initWithAssetCollection:];
-[PXDisplayTitleInfo performChanges:];
-[PXDisplayTitleInfo initWithTitle:subtitle:fontName:];
-[PXDisplayTitleInfo photoLibraryDidChangeOnMainQueue:];
-[PXDisplayTitleInfo mutableChangeObject];
-[PXDisplayTitleInfo _assetCollection];
-[PXDisplayTitleInfo _setAssetCollection:];
-[PXDisplayTitleInfo _updatePropertiesFromAssetCollection];

@end

@interface PXEditorialLayoutGenerator : PXLayoutGenerator {
    /* instance variables */
    B _isPrepared;
    @"PXMagazineLayoutTileMaker" _tileMaker;
    {CGSize="width"d"height"d} _actualSize;
    ^{CGRect={CGPoint=dd}{CGSize=dd}} _rectBuffer;
    Q _rectBufferCount;
}

@property (T@"PXEditorialLayoutMetrics",R,C,D,N) metrics;

/* instance methods */
-[PXEditorialLayoutGenerator init];
-[PXEditorialLayoutGenerator size];
-[PXEditorialLayoutGenerator invalidate];
-[PXEditorialLayoutGenerator dealloc];
-[PXEditorialLayoutGenerator initWithMetrics:];
-[PXEditorialLayoutGenerator estimatedSize];
-[PXEditorialLayoutGenerator getGeometries:inRange:withKind:];
-[PXEditorialLayoutGenerator _prepareIfNeeded];
-[PXEditorialLayoutGenerator _geometryFromFrame:index:];
-[PXEditorialLayoutGenerator _prepareRectBufferForCount:];

@end

@interface PXEditorialLayoutMetrics : PXLayoutMetrics {
    /* instance variables */
    Q _numberOfColumns;
    d _interTileSpacing;
    Q _lowerItemCountThreshold;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
}

@property (TQ,N,V_numberOfColumns) numberOfColumns;
@property (Td,N,V_interTileSpacing) interTileSpacing;
@property (T{UIEdgeInsets=dddd},N,V_contentInsets) contentInsets;
@property (TQ,N,V_lowerItemCountThreshold) lowerItemCountThreshold;

/* instance methods */
-[PXEditorialLayoutMetrics init];
-[PXEditorialLayoutMetrics numberOfColumns];
-[PXEditorialLayoutMetrics contentInsets];
-[PXEditorialLayoutMetrics setContentInsets:];
-[PXEditorialLayoutMetrics copyWithZone:];
-[PXEditorialLayoutMetrics setNumberOfColumns:];
-[PXEditorialLayoutMetrics setInterTileSpacing:];
-[PXEditorialLayoutMetrics interTileSpacing];
-[PXEditorialLayoutMetrics setLowerItemCountThreshold:];
-[PXEditorialLayoutMetrics lowerItemCountThreshold];

@end

@interface PXEngineDrivenAssetsTilingLayout : PXAssetsTilingLayout {
    /* instance variables */
    {?=} _needsUpdateFlags;
    {?="respondsToEngineDrivenLayoutReferenceSizeDidChange"B"respondsToEngineDrivenLayoutAspectRatioForItemAtIndexPath"B"respondsToEngineDrivenLayoutZPositionForItemAtIndexPath"B"respondsToEngineDrivenLayoutContentsRectForItemAtIndexPathForAspectRatio"B"respondsToEngineDrivenLayoutPlayButtonSizeForItemAtIndexPathForAspectRatio"B} _delegateFlags;
    @"<PXEngineDrivenAssetsTilingLayoutDelegate>" _delegate;
    @"PXLayoutSnapshot" _layoutSnapshot;
    q _contentMode;
}

@property (T@"<PXEngineDrivenAssetsTilingLayoutDelegate>",W,N,V_delegate) delegate;
@property (T@"PXLayoutSnapshot",&,N,V_layoutSnapshot) layoutSnapshot;
@property (Tq,N,V_contentMode) contentMode;

/* instance methods */
-[PXEngineDrivenAssetsTilingLayout setDelegate:];
-[PXEngineDrivenAssetsTilingLayout dataSource];
-[PXEngineDrivenAssetsTilingLayout delegate];
-[PXEngineDrivenAssetsTilingLayout setContentMode:];
-[PXEngineDrivenAssetsTilingLayout _commonInit];
-[PXEngineDrivenAssetsTilingLayout contentMode];
-[PXEngineDrivenAssetsTilingLayout initWithDataSource:];
-[PXEngineDrivenAssetsTilingLayout _updateIfNeeded];
-[PXEngineDrivenAssetsTilingLayout _needsUpdate];
-[PXEngineDrivenAssetsTilingLayout contentBounds];
-[PXEngineDrivenAssetsTilingLayout getGeometry:group:userData:forTileWithIdentifier:];
-[PXEngineDrivenAssetsTilingLayout setReferenceSize:];
-[PXEngineDrivenAssetsTilingLayout layoutSnapshot];
-[PXEngineDrivenAssetsTilingLayout _aspectRatioForItemAtIndexPath:];
-[PXEngineDrivenAssetsTilingLayout adjustGeometry:forContentTileWithIndexPath:];
-[PXEngineDrivenAssetsTilingLayout _contentsRectForItemAtIndexPath:forAspectRatio:];
-[PXEngineDrivenAssetsTilingLayout _zPositionForItemAtIndexPath:];
-[PXEngineDrivenAssetsTilingLayout playButtonSizeForItemAtIndexPath:contentTileSize:];
-[PXEngineDrivenAssetsTilingLayout initWithLayoutEngineSnapshot:];
-[PXEngineDrivenAssetsTilingLayout enumerateTilesInRect:withOptions:usingBlock:];
-[PXEngineDrivenAssetsTilingLayout setLayoutSnapshot:];

@end

@interface PXExtendedTraitCollection : PXObservable {
    /* instance variables */
    {?="viewSize"B"layoutReferenceSize"B"traitCollection"B"layoutSizeClass"B"layoutOrientation"B"displayScale"B"userInterfaceIdiom"B"userInterfaceFeature"B} _needsUpdateFlags;
    B _enabled;
    ^{NSObject=#} _traitCollection;
    q _layoutSizeClass;
    q _layoutSizeSubclass;
    q _layoutOrientation;
    q _userInterfaceIdiom;
    q _userInterfaceFeature;
    d _displayScale;
    ^{NSObject=#} _viewController;
    {CGSize="width"d"height"d} _layoutReferenceSize;
    {CGSize="width"d"height"d} __viewSize;
    {CGSize="width"d"height"d} __pendingViewTransitionSize;
}

@property (T{CGSize=dd},N,S_setViewSize:,V__viewSize) _viewSize;
@property (T{CGSize=dd},N,S_setPendingViewTransitionSize:,V__pendingViewTransitionSize) _pendingViewTransitionSize;
@property (T@"NSObject<PXAnonymousTraitCollection>",&,N,S_setTraitCollection:,V_traitCollection) traitCollection;
@property (T{CGSize=dd},N,S_setLayoutReferenceSize:,V_layoutReferenceSize) layoutReferenceSize;
@property (Tq,N,S_setLayoutSizeClass:,V_layoutSizeClass) layoutSizeClass;
@property (Tq,N,S_setLayoutSizeSubclass:,V_layoutSizeSubclass) layoutSizeSubclass;
@property (Tq,N,S_setLayoutOrientation:,V_layoutOrientation) layoutOrientation;
@property (Tq,N,S_setUserInterfaceIdiom:,V_userInterfaceIdiom) userInterfaceIdiom;
@property (Tq,N,S_setUserInterfaceFeature:,V_userInterfaceFeature) userInterfaceFeature;
@property (Td,N,S_setDisplayScale:,V_displayScale) displayScale;
@property (T@"NSObject<PXAnonymousViewController>",R,W,N,V_viewController) viewController;
@property (TB,N,GisEnabled,V_enabled) enabled;

/* instance methods */
-[PXExtendedTraitCollection init];
-[PXExtendedTraitCollection traitCollection];
-[PXExtendedTraitCollection userInterfaceIdiom];
-[PXExtendedTraitCollection dealloc];
-[PXExtendedTraitCollection setEnabled:];
-[PXExtendedTraitCollection isEnabled];
-[PXExtendedTraitCollection displayScale];
-[PXExtendedTraitCollection _setUserInterfaceIdiom:];
-[PXExtendedTraitCollection layoutOrientation];
-[PXExtendedTraitCollection viewController];
-[PXExtendedTraitCollection initWithViewController:];
-[PXExtendedTraitCollection viewSize];
-[PXExtendedTraitCollection _updateIfNeeded];
-[PXExtendedTraitCollection _needsUpdate];
-[PXExtendedTraitCollection _setNeedsUpdate];
-[PXExtendedTraitCollection layoutSizeClass];
-[PXExtendedTraitCollection _setLayoutOrientation:];
-[PXExtendedTraitCollection _setLayoutReferenceSize:];
-[PXExtendedTraitCollection layoutReferenceSize];
-[PXExtendedTraitCollection mutableChangeObject];
-[PXExtendedTraitCollection _setPendingViewTransitionSize:];
-[PXExtendedTraitCollection _pendingViewTransitionSize];
-[PXExtendedTraitCollection didPerformChanges];
-[PXExtendedTraitCollection layoutSizeSubclass];
-[PXExtendedTraitCollection userInterfaceFeature];
-[PXExtendedTraitCollection createTraitCollection];
-[PXExtendedTraitCollection getUserInterfaceIdiom:];
-[PXExtendedTraitCollection getSizeClass:sizeSubclass:];
-[PXExtendedTraitCollection displayScaleFromTraitCollection:];
-[PXExtendedTraitCollection registerObservations];
-[PXExtendedTraitCollection unregisterObservations];
-[PXExtendedTraitCollection viewControllerViewDidLoad];
-[PXExtendedTraitCollection viewControllerViewWillAppear];
-[PXExtendedTraitCollection viewControllerViewWillLayoutSubviews];
-[PXExtendedTraitCollection viewControllerViewWillTransitionToSize:];
-[PXExtendedTraitCollection viewControllerTraitCollectionDidChange];
-[PXExtendedTraitCollection _setDisplayScale:];
-[PXExtendedTraitCollection userInterfaceFeatureForViewController:];
-[PXExtendedTraitCollection _invalidateUserInterfaceIdiom];
-[PXExtendedTraitCollection _invalidateViewSize];
-[PXExtendedTraitCollection invalidateTraitCollection];
-[PXExtendedTraitCollection invalidateDisplayScale];
-[PXExtendedTraitCollection _viewWillLayoutSubviews];
-[PXExtendedTraitCollection _invalidateLayoutOrientation];
-[PXExtendedTraitCollection _invalidateLayoutSizeClass];
-[PXExtendedTraitCollection _invalidateLayoutReferenceSize];
-[PXExtendedTraitCollection _updateViewSizeIfNeeded];
-[PXExtendedTraitCollection _updateLayoutReferenceSizeIfNeeded];
-[PXExtendedTraitCollection _updateTraitCollectionIfNeeded];
-[PXExtendedTraitCollection _updateLayoutSizeClassIfNeeded];
-[PXExtendedTraitCollection _updateLayoutOrientationIfNeeded];
-[PXExtendedTraitCollection _updateDisplayScaleIfNeeded];
-[PXExtendedTraitCollection _updateUserInterfaceIdiomIfNeeded];
-[PXExtendedTraitCollection _updateUserInterfaceFeatureIfNeeded];
-[PXExtendedTraitCollection _setViewSize:];
-[PXExtendedTraitCollection _viewSize];
-[PXExtendedTraitCollection _setTraitCollection:];
-[PXExtendedTraitCollection _setLayoutSizeClass:];
-[PXExtendedTraitCollection _setLayoutSizeSubclass:];
-[PXExtendedTraitCollection _setUserInterfaceFeature:];
-[PXExtendedTraitCollection viewControllerViewDidAppear];
-[PXExtendedTraitCollection viewControllerLayoutOrientationDidChange];
-[PXExtendedTraitCollection _invalidateUserInterfaceFeature];

@end

@interface PXFaceCollectionItem : NSObject {
    /* instance variables */
    @"NSString" _name;
    Q _photosCount;
    @ _modelObject;
}

@property (T@"NSString",C,N,V_name) name;
@property (TQ,N,V_photosCount) photosCount;
@property (T@,&,N,V_modelObject) modelObject;

/* instance methods */
-[PXFaceCollectionItem setName:];
-[PXFaceCollectionItem name];
-[PXFaceCollectionItem setPhotosCount:];
-[PXFaceCollectionItem modelObject];
-[PXFaceCollectionItem setModelObject:];
-[PXFaceCollectionItem photosCount];

@end

@interface PXFaceTileImageRequest : NSObject {
    /* instance variables */
    B _fullResMissing;
    B _canceled;
    i _requestID;
    i _imageManagerRequestID;
    @"PHFace" _face;
    @"NSString" _cacheKey;
    @"PHObject" _originalRequestObject;
    @"PHAsset" _assetContainingFace;
    @"NSDate" _ppt_requestStartDate;
    {CGSize="width"d"height"d} _lastDeliveredSize;
    {PXFaceTileImageParams="targetSize"{CGSize="width"d"height"d}"cropFactor"Q"round"B"cropBounded"B"acceptsVeryLowQuality"B"wantsNonVisibleFaceCompletion"B} _params;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _normalizedFaceCropRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _normalizedActualFaceRect;
}

@property (T@"PHFace",&,N,V_face) face;
@property (Ti,R,N,V_requestID) requestID;
@property (T@"NSString",R,N,V_cacheKey) cacheKey;
@property (T{PXFaceTileImageParams={CGSize=dd}QBBBB},R,N,V_params) params;
@property (Ti,V_imageManagerRequestID) imageManagerRequestID;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_normalizedFaceCropRect) normalizedFaceCropRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_normalizedActualFaceRect) normalizedActualFaceRect;
@property (T{CGSize=dd},N,V_lastDeliveredSize) lastDeliveredSize;
@property (T@"PHObject",&,N,V_originalRequestObject) originalRequestObject;
@property (T@"PHAsset",&,N,V_assetContainingFace) assetContainingFace;
@property (TB,GisFullResMissing,V_fullResMissing) fullResMissing;
@property (TB,GisCanceled,V_canceled) canceled;
@property (T@"NSDate",C,N,Sppt_setRequestStartDate:,V_ppt_requestStartDate) ppt_requestStartDate;

/* instance methods */
-[PXFaceTileImageRequest cancel];
-[PXFaceTileImageRequest cacheKey];
-[PXFaceTileImageRequest face];
-[PXFaceTileImageRequest setFace:];
-[PXFaceTileImageRequest requestID];
-[PXFaceTileImageRequest isCanceled];
-[PXFaceTileImageRequest setCanceled:];
-[PXFaceTileImageRequest initWithFace:cacheKey:params:];
-[PXFaceTileImageRequest ppt_setRequestStartDate:];
-[PXFaceTileImageRequest params];
-[PXFaceTileImageRequest setOriginalRequestObject:];
-[PXFaceTileImageRequest ppt_reportMeasurementsForImageQuality:];
-[PXFaceTileImageRequest setAssetContainingFace:];
-[PXFaceTileImageRequest setNormalizedFaceCropRect:];
-[PXFaceTileImageRequest setNormalizedActualFaceRect:];
-[PXFaceTileImageRequest setImageManagerRequestID:];
-[PXFaceTileImageRequest setFullResMissing:];
-[PXFaceTileImageRequest normalizedFaceCropRect];
-[PXFaceTileImageRequest normalizedActualFaceRect];
-[PXFaceTileImageRequest originalRequestObject];
-[PXFaceTileImageRequest assetContainingFace];
-[PXFaceTileImageRequest isFullResMissing];
-[PXFaceTileImageRequest lastDeliveredSize];
-[PXFaceTileImageRequest setLastDeliveredSize:];
-[PXFaceTileImageRequest imageManagerRequestID];
-[PXFaceTileImageRequest ppt_requestStartDate];

@end

@interface PXFeatureSpec : NSObject {
    /* instance variables */
    B _shouldInsetAllPhotoDetailsContent;
    B __shouldUseMiniMargins;
    q _sizeClass;
    q _userInterfaceIdiom;
    q _userInterfaceFeature;
    @"NSArray" _collectionTileImageOverlaySpecs;
    @"NSArray" _collectionTileImageOverlaySpecsHighlighted;
    @"NSCache" __viewSpecCache;
    d __displayScale;
    @"PXExtendedTraitCollection" __extendedTraitCollection;
    @"PXLayoutMetricInterpolator" __horizontalContentGuideInsetsInterpolator;
    {CGSize="width"d"height"d} __layoutReferenceSize;
}

@property (T@"NSCache",R,N,V__viewSpecCache) _viewSpecCache;
@property (Td,R,N,V__displayScale) _displayScale;
@property (T{CGSize=dd},R,N,V__layoutReferenceSize) _layoutReferenceSize;
@property (T@"PXExtendedTraitCollection",R,N,V__extendedTraitCollection) _extendedTraitCollection;
@property (T@"PXLayoutMetricInterpolator",R,N,V__horizontalContentGuideInsetsInterpolator) _horizontalContentGuideInsetsInterpolator;
@property (TB,R,N,V__shouldUseMiniMargins) _shouldUseMiniMargins;
@property (Tq,R,N) localizedLeadingTextAlignment;
@property (Tq,R,N,V_sizeClass) sizeClass;
@property (Tq,R,N,V_userInterfaceIdiom) userInterfaceIdiom;
@property (Tq,R,N,V_userInterfaceFeature) userInterfaceFeature;
@property (T@"UIColor",R,N) defaultBackgroundColor;
@property (Td,R,N) defaultCornerRadius;
@property (T@"UIColor",R,N) defaultPlaceholderColor;
@property (T@"NSArray",R,N,V_collectionTileImageOverlaySpecs) collectionTileImageOverlaySpecs;
@property (T@"NSArray",R,N,V_collectionTileImageOverlaySpecsHighlighted) collectionTileImageOverlaySpecsHighlighted;
@property (Td,R,N) collectionTileImageCornerRadius;
@property (TB,R,N,V_shouldInsetAllPhotoDetailsContent) shouldInsetAllPhotoDetailsContent;

/* instance methods */
-[PXFeatureSpec init];
-[PXFeatureSpec userInterfaceIdiom];
-[PXFeatureSpec defaultBackgroundColor];
-[PXFeatureSpec _layoutReferenceSize];
-[PXFeatureSpec viewSpecWithDescriptor:];
-[PXFeatureSpec initWithExtendedTraitCollection:];
-[PXFeatureSpec _displayScale];
-[PXFeatureSpec initWithExtendedTraitCollection:options:];
-[PXFeatureSpec _extendedTraitCollection];
-[PXFeatureSpec shouldInsetAllPhotoDetailsContent];
-[PXFeatureSpec createViewSpecWithDescriptor:];
-[PXFeatureSpec defaultPlaceholderColor];
-[PXFeatureSpec userInterfaceFeature];
-[PXFeatureSpec defaultCornerRadius];
-[PXFeatureSpec sizeClass];
-[PXFeatureSpec contentGuideInsetsForScrollDirection:];
-[PXFeatureSpec configureViewSpec:];
-[PXFeatureSpec _shouldUseMiniMargins];
-[PXFeatureSpec _horizontalContentGuideInsetsInterpolator];
-[PXFeatureSpec _viewSpecCache];
-[PXFeatureSpec collectionTileImageOverlaySpecsHighlighted];
-[PXFeatureSpec collectionTileImageOverlaySpecs];
-[PXFeatureSpec collectionTileImageCornerRadius];
-[PXFeatureSpec _capitalizationStyleFromTextAttributes:defaultCapitalizationStyle:];
-[PXFeatureSpec collectionTileImageOverlayColor];
-[PXFeatureSpec collectionTileImageOverlayColorHighlighted];
-[PXFeatureSpec localizedLeadingTextAlignment];
-[PXFeatureSpec _textAttributesForFontName:fontSize:lineHeight:tracking:stroke:];

@end

@interface PXFeatureSpecManager : PXObservable <PXChangeObserver> {
    /* instance variables */
    @"PXFeatureSpec" _spec;
    @"PXExtendedTraitCollection" _extendedTraitCollection;
    Q _options;
}

@property (T@"PXExtendedTraitCollection",R,N,V_extendedTraitCollection) extendedTraitCollection;
@property (T@"PXFeatureSpec",R,N,V_spec) spec;
@property (TQ,R,N,V_options) options;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXFeatureSpecManager init];
-[PXFeatureSpecManager options];
-[PXFeatureSpecManager spec];
-[PXFeatureSpecManager observable:didChange:context:];
-[PXFeatureSpecManager _setSpec:];
-[PXFeatureSpecManager _updateSpec];
-[PXFeatureSpecManager mutableChangeObject];
-[PXFeatureSpecManager initWithExtendedTraitCollection:];
-[PXFeatureSpecManager initWithExtendedTraitCollection:options:];
-[PXFeatureSpecManager extendedTraitCollection];
-[PXFeatureSpecManager createSpec];
-[PXFeatureSpecManager specClass];
-[PXFeatureSpecManager shouldUpdateSpecForExtendedTraitCollectionChange:];

@end

@interface PXFeedDateFormatter : NSObject {
    /* instance variables */
    B _prepared;
    @"NSLocale" _locale;
    B _ignoreWhitelist;
    @"NSCalendar" _calendar;
    @"NSDate" _today;
    @"NSDate" _yesterday;
    @"NSString" _todayString;
    @"NSString" _yesterdayString;
    @"NSDateFormatter" _dateFormatterForCurrentYear;
    @"NSDateFormatter" _dateFormatterForNoncurrentYears;
}

/* class methods */
+[PXFeedDateFormatter defaultFeedSectionDateFormatter];

/* instance methods */
-[PXFeedDateFormatter init];
-[PXFeedDateFormatter dealloc];
-[PXFeedDateFormatter stringFromDate:];
-[PXFeedDateFormatter _invalidate];
-[PXFeedDateFormatter _prepare];
-[PXFeedDateFormatter initWithLocale:ignoreWhitelist:];
-[PXFeedDateFormatter _calendarDayChanged:];
-[PXFeedDateFormatter _currentLocaleChanged:];
-[PXFeedDateFormatter _completeRelativeStringForDate:dateFormatter:];
-[PXFeedDateFormatter _canSubstitueDateStringsWithLocale:];

@end

@interface PXFeedLayoutGenerator : NSObject {
    /* instance variables */
    q _cacheTailLocation;
    q _cacheHeadLocation;
    [20{PXTileInfo="index"q"imageSize"{CGSize="width"d"height"d}"minimumSize"{CGSize="width"d"height"d}"hasCaption"B"isBatchStart"B}] _cachedTileInfo;
    [20@] _cachedBatchID;
    B _scannedBatchHasCaption;
    B _shouldStop;
    q _tileCount;
    @? _tileImageSizeBlock;
    @? _tileMinimumSizeBlock;
    @? _tileHasCaptionBlock;
    @? _tileCaptionSizeBlock;
    @? _tileBatchIDBlock;
    q _numberOfMagneticGuidelines;
    d _roundingScale;
    @? _parsedFrameBlock;
    q _scanLocation;
    @ _scannedBatchID;
    q _scanSpecialSequenceCount;
    {CGSize="width"d"height"d} _interTileSpacing;
    {CGSize="width"d"height"d} _noCaptionSpacing;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _captionPadding;
}

@property (T@?,N,V_parsedFrameBlock) parsedFrameBlock;
@property (T@"PXFeedLayoutGeneratorScanState",N) scanState;
@property (Tq,N,V_scanLocation) scanLocation;
@property (T@,&,N,V_scannedBatchID) scannedBatchID;
@property (TB,N,V_scannedBatchHasCaption) scannedBatchHasCaption;
@property (Tq,N,V_scanSpecialSequenceCount) scanSpecialSequenceCount;
@property (TB,R,N) isAtEnd;
@property (TB,N,V_shouldStop) shouldStop;
@property (Tq,N,V_tileCount) tileCount;
@property (T{CGSize=dd},N,V_interTileSpacing) interTileSpacing;
@property (T@?,C,N,V_tileImageSizeBlock) tileImageSizeBlock;
@property (T@?,C,N,V_tileMinimumSizeBlock) tileMinimumSizeBlock;
@property (T{UIEdgeInsets=dddd},N,V_captionPadding) captionPadding;
@property (T{CGSize=dd},N,V_noCaptionSpacing) noCaptionSpacing;
@property (T@?,C,N,V_tileHasCaptionBlock) tileHasCaptionBlock;
@property (T@?,C,N,V_tileCaptionSizeBlock) tileCaptionSizeBlock;
@property (T@?,C,N,V_tileBatchIDBlock) tileBatchIDBlock;
@property (Tq,N,V_numberOfMagneticGuidelines) numberOfMagneticGuidelines;
@property (Td,N,V_roundingScale) roundingScale;

/* instance methods */
-[PXFeedLayoutGenerator init];
-[PXFeedLayoutGenerator isAtEnd];
-[PXFeedLayoutGenerator setScanLocation:];
-[PXFeedLayoutGenerator setInterTileSpacing:];
-[PXFeedLayoutGenerator setCaptionPadding:];
-[PXFeedLayoutGenerator setNoCaptionSpacing:];
-[PXFeedLayoutGenerator scanLocation];
-[PXFeedLayoutGenerator setTileCount:];
-[PXFeedLayoutGenerator setTileImageSizeBlock:];
-[PXFeedLayoutGenerator setTileMinimumSizeBlock:];
-[PXFeedLayoutGenerator setTileHasCaptionBlock:];
-[PXFeedLayoutGenerator setTileCaptionSizeBlock:];
-[PXFeedLayoutGenerator setTileBatchIDBlock:];
-[PXFeedLayoutGenerator interTileSpacing];
-[PXFeedLayoutGenerator captionPadding];
-[PXFeedLayoutGenerator noCaptionSpacing];
-[PXFeedLayoutGenerator setNumberOfMagneticGuidelines:];
-[PXFeedLayoutGenerator setRoundingScale:];
-[PXFeedLayoutGenerator enumerateFramesWithBlock:];
-[PXFeedLayoutGenerator willParseTiles];
-[PXFeedLayoutGenerator didParseTiles];
-[PXFeedLayoutGenerator scanAnyTile:];
-[PXFeedLayoutGenerator scanState];
-[PXFeedLayoutGenerator setScanState:];
-[PXFeedLayoutGenerator scanTileWithPortraitImage:];
-[PXFeedLayoutGenerator scanTileWithLandscapeImage:];
-[PXFeedLayoutGenerator valueByRounding:usingMagneticGuidelines:];
-[PXFeedLayoutGenerator scanTileWithHorizontalPanorama:];
-[PXFeedLayoutGenerator scannedBatchHasCaption];
-[PXFeedLayoutGenerator scanTile:type:];
-[PXFeedLayoutGenerator scanTile:ofType:];
-[PXFeedLayoutGenerator scanTileWithSquareImage:];
-[PXFeedLayoutGenerator captionSizeForTileAtIndex:proposedSize:];
-[PXFeedLayoutGenerator parsedFrame:type:forTileAtIndex:];
-[PXFeedLayoutGenerator numberOfMagneticGuidelines];
-[PXFeedLayoutGenerator scanSpecialSequenceCount];
-[PXFeedLayoutGenerator setScanSpecialSequenceCount:];
-[PXFeedLayoutGenerator parseNextTiles];
-[PXFeedLayoutGenerator setParsedFrameBlock:];
-[PXFeedLayoutGenerator parseTiles];
-[PXFeedLayoutGenerator shouldStop];
-[PXFeedLayoutGenerator setScannedBatchID:];
-[PXFeedLayoutGenerator setScannedBatchHasCaption:];
-[PXFeedLayoutGenerator scannedBatchID];
-[PXFeedLayoutGenerator tileCount];
-[PXFeedLayoutGenerator tileImageSizeBlock];
-[PXFeedLayoutGenerator tileMinimumSizeBlock];
-[PXFeedLayoutGenerator tileHasCaptionBlock];
-[PXFeedLayoutGenerator tileBatchIDBlock];
-[PXFeedLayoutGenerator scanTile:passingTest:];
-[PXFeedLayoutGenerator tileCaptionSizeBlock];
-[PXFeedLayoutGenerator parsedFrameBlock];
-[PXFeedLayoutGenerator setShouldStop:];
-[PXFeedLayoutGenerator roundingScale];

@end

@interface PXFeedLayoutGeneratorScanState : NSObject {
    /* instance variables */
    B _scannedBatchHasCaption;
    q _scanLocation;
    @ _scannedBatchID;
    q _scanSpecialSequenceCount;
}

@property (Tq,N,V_scanLocation) scanLocation;
@property (T@,&,N,V_scannedBatchID) scannedBatchID;
@property (TB,N,V_scannedBatchHasCaption) scannedBatchHasCaption;
@property (Tq,N,V_scanSpecialSequenceCount) scanSpecialSequenceCount;

/* instance methods */
-[PXFeedLayoutGeneratorScanState setScanLocation:];
-[PXFeedLayoutGeneratorScanState scanLocation];
-[PXFeedLayoutGeneratorScanState scannedBatchHasCaption];
-[PXFeedLayoutGeneratorScanState scanSpecialSequenceCount];
-[PXFeedLayoutGeneratorScanState setScanSpecialSequenceCount:];
-[PXFeedLayoutGeneratorScanState setScannedBatchID:];
-[PXFeedLayoutGeneratorScanState setScannedBatchHasCaption:];
-[PXFeedLayoutGeneratorScanState scannedBatchID];

@end

@interface PXFeedbackCollectionBannerUIViewController : UIViewController <UIGestureRecognizerDelegate> {
    /* instance variables */
    @"UIView" _bannerContentView;
    d _bannerHeight;
    @"UIDynamicAnimator" _animator;
    B _bounce;
    d _showBannerAnimationDuration;
    d _hideBannerAnimationDuration;
    Q _feedbackCollectionContext;
    B _alreadyShowingBanner;
    B _isMSGOnlyBanner;
    @"NSString" _bannerTitle;
    @"NSString" _bannerMessage;
    d _autoDismissDuration;
}

@property (T@"NSString",C,N,V_bannerTitle) bannerTitle;
@property (T@"NSString",C,N,V_bannerMessage) bannerMessage;
@property (Td,N,V_autoDismissDuration) autoDismissDuration;
@property (TQ,N,V_feedbackCollectionContext) feedbackCollectionContext;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXFeedbackCollectionBannerUIViewController sharedFeedbackCollectionBanner];

/* instance methods */
-[PXFeedbackCollectionBannerUIViewController init];
-[PXFeedbackCollectionBannerUIViewController didReceiveMemoryWarning];
-[PXFeedbackCollectionBannerUIViewController viewWillAppear:];
-[PXFeedbackCollectionBannerUIViewController viewDidLoad];
-[PXFeedbackCollectionBannerUIViewController handleTap:];
-[PXFeedbackCollectionBannerUIViewController bannerTitle];
-[PXFeedbackCollectionBannerUIViewController initWithTitle:msg:inContext:];
-[PXFeedbackCollectionBannerUIViewController setupUIIfNeeded];
-[PXFeedbackCollectionBannerUIViewController hideBanner];
-[PXFeedbackCollectionBannerUIViewController showBanner];
-[PXFeedbackCollectionBannerUIViewController hideBanner:];
-[PXFeedbackCollectionBannerUIViewController showFeedbackCollectionUI];
-[PXFeedbackCollectionBannerUIViewController upSwipe:];
-[PXFeedbackCollectionBannerUIViewController initWithTitle:inContext:];
-[PXFeedbackCollectionBannerUIViewController showBannerWithDelay:];
-[PXFeedbackCollectionBannerUIViewController showBannerWithDelay:forDuration:];
-[PXFeedbackCollectionBannerUIViewController autoDismissFeedbackBanner:];
-[PXFeedbackCollectionBannerUIViewController setBannerTitle:];
-[PXFeedbackCollectionBannerUIViewController bannerMessage];
-[PXFeedbackCollectionBannerUIViewController setBannerMessage:];
-[PXFeedbackCollectionBannerUIViewController autoDismissDuration];
-[PXFeedbackCollectionBannerUIViewController setAutoDismissDuration:];
-[PXFeedbackCollectionBannerUIViewController feedbackCollectionContext];
-[PXFeedbackCollectionBannerUIViewController setFeedbackCollectionContext:];

@end

@interface PXFeedbackCollectionUIViewController : UIViewController {
    /* instance variables */
    @"UINavigationController" _navigationController;
    Q _feedbackCollectionType;
}

/* instance methods */
-[PXFeedbackCollectionUIViewController viewWillDisappear:];
-[PXFeedbackCollectionUIViewController viewDidLoad];
-[PXFeedbackCollectionUIViewController cancelFeedback:];
-[PXFeedbackCollectionUIViewController initWithCollectionType:];

@end

@interface PXFeedbackCollector : NSObject {
    /* instance variables */
    @"PXFeedbackStore" _feedbackStore;
}

@property (T@"PXFeedbackStore",R,N,V_feedbackStore) feedbackStore;

/* instance methods */
-[PXFeedbackCollector init];
-[PXFeedbackCollector _uniqueSystemIdentifier];
-[PXFeedbackCollector _appVersion];
-[PXFeedbackCollector feedbackStore];
-[PXFeedbackCollector addFeedbackEntry:];
-[PXFeedbackCollector feedbackEntryFromDictionary:];
-[PXFeedbackCollector removeFeedbackEntry:];
-[PXFeedbackCollector addFeedbackFromDictionary:];

@end

@interface PXFeedbackEntry : NSObject <NSCoding> {
    /* instance variables */
    @"NSDictionary" _feedbackItemDetails;
    B _alreadyCollected;
    @"NSMutableDictionary" _feedbackItemsDict;
    q _generalFeedback;
    @"NSString" _systemID;
    @"NSDate" _timestamp;
    @"NSString" _appVersion;
}

@property (T@"NSMutableDictionary",&,N,V_feedbackItemsDict) feedbackItemsDict;
@property (Tq,N,V_generalFeedback) generalFeedback;
@property (T@"NSString",C,N,V_systemID) systemID;
@property (T@"NSDate",&,N,V_timestamp) timestamp;
@property (T@"NSString",C,N,V_appVersion) appVersion;
@property (TB,N,V_alreadyCollected) alreadyCollected;

/* class methods */
+[PXFeedbackEntry positiveFeedbackForMemoriesKeys];
+[PXFeedbackEntry positiveFeedbackForMemoryDetailsKeys];
+[PXFeedbackEntry negativeFeedbackForMemoriesKeys];
+[PXFeedbackEntry negativeFeedbackForMemoryDetailsKeys];
+[PXFeedbackEntry createFakeTestEntry];
+[PXFeedbackEntry createFakeTestFeedbackDictionary];

/* instance methods */
-[PXFeedbackEntry init];
-[PXFeedbackEntry initWithCoder:];
-[PXFeedbackEntry encodeWithCoder:];
-[PXFeedbackEntry timestamp];
-[PXFeedbackEntry setTimestamp:];
-[PXFeedbackEntry uniqueID];
-[PXFeedbackEntry longDescription];
-[PXFeedbackEntry setSystemID:];
-[PXFeedbackEntry setAppVersion:];
-[PXFeedbackEntry setAlreadyCollected:];
-[PXFeedbackEntry setGeneralFeedback:];
-[PXFeedbackEntry feedbackItemsDict];
-[PXFeedbackEntry setFeedbackItemsDict:];
-[PXFeedbackEntry generalFeedback];
-[PXFeedbackEntry systemID];
-[PXFeedbackEntry appVersion];
-[PXFeedbackEntry alreadyCollected];
-[PXFeedbackEntry initWithSystemID:timestamp:];
-[PXFeedbackEntry userLikedResults];
-[PXFeedbackEntry osKeyForItemKey:];
-[PXFeedbackEntry asTextForItemKey:];

@end

@interface PXFeedbackFileRadarViewController : UINavigationController {
    /* instance variables */
    Q _collectionType;
    @? _completionHandler;
}

@property (TQ,R,N,V_collectionType) collectionType;
@property (T@?,C,N,V_completionHandler) completionHandler;

/* instance methods */
-[PXFeedbackFileRadarViewController completionHandler];
-[PXFeedbackFileRadarViewController setCompletionHandler:];
-[PXFeedbackFileRadarViewController initWithCollectionType:];
-[PXFeedbackFileRadarViewController _handleUserConfirmation];
-[PXFeedbackFileRadarViewController _handleUserCancel:];
-[PXFeedbackFileRadarViewController _handleCompletion];
-[PXFeedbackFileRadarViewController collectionType];
-[PXFeedbackFileRadarViewController _handleRadarFiledWithError:];

@end

@interface PXFeedbackFormUIViewController : UIViewController <UITableViewDataSource, UITableViewDelegate> {
    /* instance variables */
    Q _feedbackCollectionType;
    @"NSArray" _feedbackKeys;
    @"NSMutableDictionary" _feedbackValues;
    B _userLikedIt;
    B __singleFeedbackList;
    @"NSArray" _positiveFeedbackKeys;
    @"NSMutableDictionary" _positiveFeedbackValues;
    @"NSArray" _negativeFeedbackKeys;
    @"NSMutableDictionary" _negativeFeedbackValues;
    @"UITableViewController" _tableViewController;
}

@property (T@"UITableViewController",&,N,V_tableViewController) tableViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXFeedbackFormUIViewController tableView:heightForRowAtIndexPath:];
-[PXFeedbackFormUIViewController tableView:didSelectRowAtIndexPath:];
-[PXFeedbackFormUIViewController tableView:numberOfRowsInSection:];
-[PXFeedbackFormUIViewController tableView:cellForRowAtIndexPath:];
-[PXFeedbackFormUIViewController numberOfSectionsInTableView:];
-[PXFeedbackFormUIViewController tableView:titleForHeaderInSection:];
-[PXFeedbackFormUIViewController viewDidLoad];
-[PXFeedbackFormUIViewController initWithCollectionType:positiveKeys:negativeKeys:];
-[PXFeedbackFormUIViewController setTableViewController:];
-[PXFeedbackFormUIViewController tableViewController];
-[PXFeedbackFormUIViewController sendFeedback:];
-[PXFeedbackFormUIViewController _feedbackKeyForIndexPath:];
-[PXFeedbackFormUIViewController _isSelectedRow:inSection:];
-[PXFeedbackFormUIViewController _markCell:asSelected:];
-[PXFeedbackFormUIViewController _setSelectionStateForKey:inSection:to:];
-[PXFeedbackFormUIViewController initWithCollectionType:keys:userLikedIt:];

@end

@interface PXFeedbackLikeItOrNotComboUIViewController : UIViewController {
    /* instance variables */
    Q _feedbackCollectionType;
    B __showsActivityIndicator;
    @"UIActivityIndicatorView" __activityIndicatorView;
}

@property (T@"UIActivityIndicatorView",R,N,V__activityIndicatorView) _activityIndicatorView;
@property (TB,N,V__showsActivityIndicator) _showsActivityIndicator;

/* instance methods */
-[PXFeedbackLikeItOrNotComboUIViewController viewDidLoad];
-[PXFeedbackLikeItOrNotComboUIViewController initWithCollectionType:];
-[PXFeedbackLikeItOrNotComboUIViewController setShowsActivityIndicator:];
-[PXFeedbackLikeItOrNotComboUIViewController _doFileRadar:];
-[PXFeedbackLikeItOrNotComboUIViewController _likedIt:];
-[PXFeedbackLikeItOrNotComboUIViewController _dislikedIt:];
-[PXFeedbackLikeItOrNotComboUIViewController _fileRadar:];
-[PXFeedbackLikeItOrNotComboUIViewController _provideFeedback:];
-[PXFeedbackLikeItOrNotComboUIViewController _activityIndicatorView];
-[PXFeedbackLikeItOrNotComboUIViewController _showsActivityIndicator];
-[PXFeedbackLikeItOrNotComboUIViewController set_showsActivityIndicator:];

@end

@interface PXFeedbackLikeItOrNotUIViewController : UIViewController {
    /* instance variables */
    Q _feedbackCollectionType;
}

/* instance methods */
-[PXFeedbackLikeItOrNotUIViewController viewDidLoad];
-[PXFeedbackLikeItOrNotUIViewController initWithCollectionType:];
-[PXFeedbackLikeItOrNotUIViewController _likedIt:];
-[PXFeedbackLikeItOrNotUIViewController _dislikedIt:];

@end

@interface PXFeedbackManager : NSObject {
    /* instance variables */
    Q _feedbackCollectionType;
    @"PXFeedbackCollector" _feedbackCollector;
    @"PXFeedbackSender" _feedbackSender;
}

@property (T@"PXFeedbackCollector",R,N,V_feedbackCollector) feedbackCollector;
@property (T@"PXFeedbackSender",R,N,V_feedbackSender) feedbackSender;

/* class methods */
+[PXFeedbackManager sharedManager];

/* instance methods */
-[PXFeedbackManager init];
-[PXFeedbackManager removeFeedbackEntry:];
-[PXFeedbackManager provideUserFeedbackFromDictionary:forFeedbackType:];
-[PXFeedbackManager feedbackCollector];
-[PXFeedbackManager provideUserFeedbackEntry:];
-[PXFeedbackManager feedbackSender];

@end

@interface PXFeedbackSender : NSObject {
    /* instance variables */
    Q _feedbackType;
    B _userLikedResults;
}

/* instance methods */
-[PXFeedbackSender connection:didFailWithError:];
-[PXFeedbackSender connectionDidFinishLoading:];
-[PXFeedbackSender connection:didReceiveResponse:];
-[PXFeedbackSender sendFeedback:forFeedbackType:];
-[PXFeedbackSender _sendFeedbackEntryToOSService:];
-[PXFeedbackSender generateFeedbackParamsStringForEntry:];
-[PXFeedbackSender _incrementCounterForFeedbackValueKey:ofEntry:];
-[PXFeedbackSender _incrementAGGDCounterForFeedbackValueKey:ofEntry:];
-[PXFeedbackSender sendFeedbackToServer:];
-[PXFeedbackSender sendFeedbackWithFeedbackEntryUUID:];
-[PXFeedbackSender sendPendingFeedbackToServer];
-[PXFeedbackSender testTalkToServer];
-[PXFeedbackSender _incrementCounterForMixedFeedbackValueKey:ofEntry:];
-[PXFeedbackSender _incrementMessageTracerCounterForMixedFeedbackValueKey:ofEntry:];
-[PXFeedbackSender _incrementMessageTracerCounterForFeedbackValueKey:ofEntry:];

@end

@interface PXFeedbackStore : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _store;
}

@property (T@"NSDictionary",R,N,V_store) store;

/* instance methods */
-[PXFeedbackStore init];
-[PXFeedbackStore longDescription];
-[PXFeedbackStore addFeedbackEntry:];
-[PXFeedbackStore removeFeedbackEntry:];
-[PXFeedbackStore _loadStore];
-[PXFeedbackStore store];
-[PXFeedbackStore _saveStore];
-[PXFeedbackStore _storePath];
-[PXFeedbackStore sentFeedbackCount];
-[PXFeedbackStore unsentFeedbackCount];
-[PXFeedbackStore _cleanupStore];

@end

@interface PXFeedbackSupportUtilities : NSObject

/* class methods */
+[PXFeedbackSupportUtilities feedbackCollectionMenuTitle];
+[PXFeedbackSupportUtilities isAppleInternal];

@end

@interface PXFeedbackTapToRadarRequestHandler : NSObject

/* class methods */
+[PXFeedbackTapToRadarRequestHandler fileRadarFromSourceView:viewTitleForRadar:completionHandler:];

@end

@interface PXFileBackedAsset : NSObject <PXDisplayAsset> {
    /* instance variables */
    @"NSURL" _url;
}

@property (T@"NSURL",R,N,V_url) url;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,R,N) mediaType;
@property (TQ,R,N) mediaSubtypes;
@property (TB,R,N,GisFavorite) favorite;
@property (Td,R,N) duration;

/* instance methods */
-[PXFileBackedAsset url];
-[PXFileBackedAsset copyWithZone:];
-[PXFileBackedAsset initWithURL:];
-[PXFileBackedAsset mediaType];
-[PXFileBackedAsset isFavorite];
-[PXFileBackedAsset mediaSubtypes];
-[PXFileBackedAsset isContentEqualTo:];

@end

@interface PXFileBackedAssetsDataSource : PXAssetsDataSource {
    /* instance variables */
    @"_PXFileBackedAssetCollection" _assetCollection;
    @"NSDictionary" _assetCollectionBySection;
    @"NSDictionary" _fileURLsBySection;
}

@property (T@"NSDictionary",R,N,V_fileURLsBySection) fileURLsBySection;

/* instance methods */
-[PXFileBackedAssetsDataSource numberOfItemsInSection:];
-[PXFileBackedAssetsDataSource numberOfSections];
-[PXFileBackedAssetsDataSource objectAtIndexPath:];
-[PXFileBackedAssetsDataSource numberOfSubitemsInItem:section:];
-[PXFileBackedAssetsDataSource initWithFileURLsBySection:];
-[PXFileBackedAssetsDataSource fileURLsBySection];

@end

@interface PXFileBackedAssetsDataSourceManager : PXAssetsDataSourceManager {
    /* instance variables */
    @"NSMutableDictionary" _fileURLsBySection;
}

@property (T@"NSDictionary",R,N,V_fileURLsBySection) fileURLsBySection;

/* instance methods */
-[PXFileBackedAssetsDataSourceManager _createDataSource];
-[PXFileBackedAssetsDataSourceManager initWithFileURLsBySection:];
-[PXFileBackedAssetsDataSourceManager removeFileURLsAtIndexes:inSection:];
-[PXFileBackedAssetsDataSourceManager insertFileURL:atIndex:inSection:];
-[PXFileBackedAssetsDataSourceManager fileURLsBySection];

@end

@interface PXFileBackedImageKey : NSObject {
    /* instance variables */
    @"NSURL" _url;
    {CGSize="width"d"height"d} _size;
}

@property (T@"NSURL",R,N,V_url) url;
@property (T{CGSize=dd},R,N,V_size) size;

/* instance methods */
-[PXFileBackedImageKey size];
-[PXFileBackedImageKey isEqual:];
-[PXFileBackedImageKey hash];
-[PXFileBackedImageKey url];
-[PXFileBackedImageKey initWithUrl:size:];

@end

@interface PXFileBackedUIMediaProvider : PXUIMediaProvider {
    /* instance variables */
    @"NSOperationQueue" _queue;
    @"NSCache" _cache;
}

/* instance methods */
-[PXFileBackedUIMediaProvider init];
-[PXFileBackedUIMediaProvider requestImageForAsset:targetSize:contentMode:options:resultHandler:];
-[PXFileBackedUIMediaProvider _handleImageCreated:forAsset:targetSize:imageKey:resultHandler:];

@end

@interface PXFlatVideoOverlayButton : UIButton <PXVideoOverlayButton> {
    /* instance variables */
    q _style;
    @ _target;
    : _action;
}

/* instance methods */
-[PXFlatVideoOverlayButton style];
-[PXFlatVideoOverlayButton initWithStyle:];
-[PXFlatVideoOverlayButton setTarget:action:];
-[PXFlatVideoOverlayButton _handleTap:];

@end

@interface PXFocusableUIImageView : UIImageView {
    /* instance variables */
    B _allowsFocus;
}

@property (TB,N,V_allowsFocus) allowsFocus;

/* instance methods */
-[PXFocusableUIImageView initWithFrame:];
-[PXFocusableUIImageView initWithCoder:];
-[PXFocusableUIImageView canBecomeFocused];
-[PXFocusableUIImageView allowsFocus];
-[PXFocusableUIImageView setAllowsFocus:];

@end

@interface PXGenericDiagnosticsService : PXDiagnosticsService

/* instance methods */
-[PXGenericDiagnosticsService title];
-[PXGenericDiagnosticsService canProvideConsoleDescription];
-[PXGenericDiagnosticsService consoleDescription];
-[PXGenericDiagnosticsService canProvideContextualViewController];
-[PXGenericDiagnosticsService canProvideSettingsViewController];
-[PXGenericDiagnosticsService settingsViewController];

@end

@interface PXGridLayoutGenerator : PXLayoutGenerator {
    /* instance variables */
    q _numberOfItemsWide;
}

@property (T@"PXGridLayoutMetrics",R,C,D,N) metrics;

/* instance methods */
-[PXGridLayoutGenerator init];
-[PXGridLayoutGenerator size];
-[PXGridLayoutGenerator initWithMetrics:];
-[PXGridLayoutGenerator estimatedSize];
-[PXGridLayoutGenerator getGeometries:inRange:withKind:];
-[PXGridLayoutGenerator _geometryForItemAtIndex:];

@end

@interface PXGridLayoutMetrics : PXLayoutMetrics {
    /* instance variables */
    q _axis;
    {CGSize="width"d"height"d} _itemSize;
    {CGSize="width"d"height"d} _interItemSpacing;
    {CGSize="width"d"height"d} _headerSize;
    {CGSize="width"d"height"d} _footerSize;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
}

@property (Tq,V_axis) axis;
@property (T{CGSize=dd},N,V_itemSize) itemSize;
@property (T{CGSize=dd},N,V_interItemSpacing) interItemSpacing;
@property (T{UIEdgeInsets=dddd},N,V_contentInsets) contentInsets;
@property (T{CGSize=dd},N,V_headerSize) headerSize;
@property (T{CGSize=dd},N,V_footerSize) footerSize;

/* instance methods */
-[PXGridLayoutMetrics setItemSize:];
-[PXGridLayoutMetrics setAxis:];
-[PXGridLayoutMetrics contentInsets];
-[PXGridLayoutMetrics setContentInsets:];
-[PXGridLayoutMetrics copyWithZone:];
-[PXGridLayoutMetrics axis];
-[PXGridLayoutMetrics itemSize];
-[PXGridLayoutMetrics interItemSpacing];
-[PXGridLayoutMetrics setInterItemSpacing:];
-[PXGridLayoutMetrics setHeaderSize:];
-[PXGridLayoutMetrics setFooterSize:];
-[PXGridLayoutMetrics headerSize];
-[PXGridLayoutMetrics footerSize];

@end

@interface PXHighFidelityVideoOverlayButton : UIView <PXVideoOverlayButton> {
    /* instance variables */
    q _style;
    @"UIButton" _button;
    @"_UIBackdropView" _backdropView;
    @"UIImageView" _overlayPlayBackground;
    @ _target;
    : _action;
}

/* instance methods */
-[PXHighFidelityVideoOverlayButton layoutSubviews];
-[PXHighFidelityVideoOverlayButton style];
-[PXHighFidelityVideoOverlayButton setTarget:action:];
-[PXHighFidelityVideoOverlayButton _playButtonTapped:];
-[PXHighFidelityVideoOverlayButton initWithStyle:allowBackdropStatisticsSupression:];
-[PXHighFidelityVideoOverlayButton _playButtonActivate:];
-[PXHighFidelityVideoOverlayButton _playButtonDeactivate:];

@end

@interface PXHorizontalFeedLayoutGenerator : PXFeedLayoutGenerator {
    /* instance variables */
    {CGPoint="x"d"y"d} _origin;
    d _referenceHeight;
}

@property (Td,N,V_referenceHeight) referenceHeight;

/* instance methods */
-[PXHorizontalFeedLayoutGenerator setReferenceHeight:];
-[PXHorizontalFeedLayoutGenerator willParseTiles];
-[PXHorizontalFeedLayoutGenerator _parseSpecialSequence];
-[PXHorizontalFeedLayoutGenerator _parseSpecialTileTriplet];
-[PXHorizontalFeedLayoutGenerator _parseTileTriplet];
-[PXHorizontalFeedLayoutGenerator _parseTilePair];
-[PXHorizontalFeedLayoutGenerator _parseSingleTile];
-[PXHorizontalFeedLayoutGenerator _scanTripletWithLargeLead:];
-[PXHorizontalFeedLayoutGenerator _scanSpecialSequenceBlock:];
-[PXHorizontalFeedLayoutGenerator _addSpecialSequenceBlock:];
-[PXHorizontalFeedLayoutGenerator _scanNonPanoramaSequence:count:];
-[PXHorizontalFeedLayoutGenerator parseNextTiles];
-[PXHorizontalFeedLayoutGenerator referenceDistanceForMagneticGuidelines];
-[PXHorizontalFeedLayoutGenerator referenceHeight];
-[PXHorizontalFeedLayoutGenerator _addColumnWithTiles:imageFrames:count:];
-[PXHorizontalFeedLayoutGenerator _addColumnWithContiguousTiles:count:];
-[PXHorizontalFeedLayoutGenerator _hasLeftSuboptimalColumn];
-[PXHorizontalFeedLayoutGenerator _parseSpecialSubsequenceWithColumnRequired:columnParsed:];
-[PXHorizontalFeedLayoutGenerator _scanSpecialSequenceColumn:count:];
-[PXHorizontalFeedLayoutGenerator _isAtEndOfColumn];
-[PXHorizontalFeedLayoutGenerator _enumerateColumnFramesWithContiguousTiles:count:useMagneticGuidelines:block:];

@end

@interface PXImageExtraction : NSObject {
    /* instance variables */
    B _cancelled;
}

@property (TB,GisCancelled,S_setCancelled:,V_cancelled) cancelled;

/* instance methods */
-[PXImageExtraction cancel];
-[PXImageExtraction isCancelled];
-[PXImageExtraction _setCancelled:];

@end

@interface PXImageRequest : NSObject {
    /* instance variables */
    B _gotFullQualityImage;
    B _resultIsInCloud;
    B _canceled;
    @"PXUIMediaProvider" _mediaProvider;
    @"<PXDisplayAsset>" _asset;
    @"PHImageRequestOptions" _options;
    q _requestID;
    @"UIImage" _image;
    @"NSError" _error;
    {CGSize="width"d"height"d} _targetSize;
}

@property (T@"PXUIMediaProvider",R,N,V_mediaProvider) mediaProvider;
@property (T@"<PXDisplayAsset>",R,N,V_asset) asset;
@property (T{CGSize=dd},R,N,V_targetSize) targetSize;
@property (T@"PHImageRequestOptions",R,N,V_options) options;
@property (Tq,N,V_requestID) requestID;
@property (T@"UIImage",N,V_image) image;
@property (TB,N,V_gotFullQualityImage) gotFullQualityImage;
@property (TB,N,V_resultIsInCloud) resultIsInCloud;
@property (T@"NSError",&,N,V_error) error;
@property (TB,R,N,GisCanceled,V_canceled) canceled;

/* instance methods */
-[PXImageRequest cancel];
-[PXImageRequest setImage:];
-[PXImageRequest description];
-[PXImageRequest image];
-[PXImageRequest targetSize];
-[PXImageRequest options];
-[PXImageRequest asset];
-[PXImageRequest mediaProvider];
-[PXImageRequest error];
-[PXImageRequest requestID];
-[PXImageRequest isCanceled];
-[PXImageRequest setError:];
-[PXImageRequest setRequestID:];
-[PXImageRequest initWithMediaProvider:asset:targetSize:options:];
-[PXImageRequest performWithResultHandler:];
-[PXImageRequest gotFullQualityImage];
-[PXImageRequest resultIsInCloud];
-[PXImageRequest setGotFullQualityImage:];
-[PXImageRequest setResultIsInCloud:];

@end

@interface PXImageRequester : PXObservable <PXMutableImageRequester> {
    /* instance variables */
    {?="targetSize"B"imageRequest"B"isInCloud"B} _needsUpdateFlags;
    B _hasFullQuality;
    B _isInCloud;
    @"PXUIMediaProvider" _mediaProvider;
    @"<PXDisplayAsset>" _asset;
    d _scale;
    @"UIImage" _image;
    @"UIImage" _opportunisticImage;
    @"<PXDisplayAsset>" __currentImageSourceAsset;
    @"PXImageRequest" __currentRequest;
    {CGSize="width"d"height"d} _contentSize;
    {CGSize="width"d"height"d} _viewportSize;
    {CGSize="width"d"height"d} __targetSize;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _desiredContentsRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _contentsRect;
}

@property (T@"UIImage",&,N,S_setImage:,V_image) image;
@property (T@"UIImage",&,N,S_setOpportunisticImage:,V_opportunisticImage) opportunisticImage;
@property (T@"<PXDisplayAsset>",&,N,S_setCurrentImageSourceAsset:,V__currentImageSourceAsset) _currentImageSourceAsset;
@property (TB,N,S_setHasFullQuality:,V_hasFullQuality) hasFullQuality;
@property (TB,N,S_setIsInCloud:,V_isInCloud) isInCloud;
@property (T@"PXImageRequest",&,N,S_setCurrentRequest:,V__currentRequest) _currentRequest;
@property (T{CGSize=dd},N,S_setTargetSize:,V__targetSize) _targetSize;
@property (T@"PXUIMediaProvider",R,N,V_mediaProvider) mediaProvider;
@property (T@"<PXDisplayAsset>",R,N,V_asset) asset;
@property (T{CGSize=dd},R,N,V_contentSize) contentSize;
@property (Td,R,N,V_scale) scale;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_desiredContentsRect) desiredContentsRect;
@property (T{CGSize=dd},R,N,V_viewportSize) viewportSize;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_contentsRect) contentsRect;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXImageRequester defaultOptions];

/* instance methods */
-[PXImageRequester init];
-[PXImageRequester contentSize];
-[PXImageRequester setContentSize:];
-[PXImageRequester dealloc];
-[PXImageRequester description];
-[PXImageRequester setScale:];
-[PXImageRequester scale];
-[PXImageRequester image];
-[PXImageRequester setContentsRect:];
-[PXImageRequester contentsRect];
-[PXImageRequester asset];
-[PXImageRequester setAsset:];
-[PXImageRequester performChanges:];
-[PXImageRequester _updateIfNeeded];
-[PXImageRequester _needsUpdate];
-[PXImageRequester mediaProvider];
-[PXImageRequester setMediaProvider:];
-[PXImageRequester _targetSize];
-[PXImageRequester _setImage:];
-[PXImageRequester _currentRequest];
-[PXImageRequester _setCurrentRequest:];
-[PXImageRequester mutableChangeObject];
-[PXImageRequester didPerformChanges];
-[PXImageRequester _setTargetSize:];
-[PXImageRequester initWithMediaProvider:asset:];
-[PXImageRequester _invalidateImageRequest];
-[PXImageRequester handlePreloadedImage:];
-[PXImageRequester isInCloud];
-[PXImageRequester handlePreloadedImageRequester:];
-[PXImageRequester opportunisticImage];
-[PXImageRequester viewportSize];
-[PXImageRequester setDesiredContentsRect:];
-[PXImageRequester setViewportSize:];
-[PXImageRequester _cancelRequests];
-[PXImageRequester _updateTargetSizeIfNeeded];
-[PXImageRequester _updateImageRequestIfNeeded];
-[PXImageRequester _updateIsInCloudIfNeeded];
-[PXImageRequester _setHasFullQuality:];
-[PXImageRequester _handleResultOfImageRequest:image:info:];
-[PXImageRequester _currentImageSourceAsset];
-[PXImageRequester _setOpportunisticImage:];
-[PXImageRequester _setCurrentImageSourceAsset:];
-[PXImageRequester _invalidateIsInCloud];
-[PXImageRequester _setIsInCloud:];
-[PXImageRequester _invalidateTargetSize];
-[PXImageRequester hasFullQuality];
-[PXImageRequester desiredContentsRect];

@end

@interface PXImageTitleSubtitleSpec : PXViewSpec {
    /* instance variables */
    @"PXTitleSubtitleLabelSpec" _titleSubtitleSpec;
    @"PXImageViewSpec" _imageSpec;
}

@property (T@"PXTitleSubtitleLabelSpec",&,N,V_titleSubtitleSpec) titleSubtitleSpec;
@property (T@"PXImageViewSpec",&,N,V_imageSpec) imageSpec;

/* instance methods */
-[PXImageTitleSubtitleSpec isEqual:];
-[PXImageTitleSubtitleSpec hash];
-[PXImageTitleSubtitleSpec copyWithZone:];
-[PXImageTitleSubtitleSpec imageSpec];
-[PXImageTitleSubtitleSpec titleSubtitleSpec];
-[PXImageTitleSubtitleSpec setTitleSubtitleSpec:];
-[PXImageTitleSubtitleSpec setImageSpec:];

@end

@interface PXImageViewSpec : PXViewSpec {
    /* instance variables */
    B _shouldEnableFocus;
    @"NSArray" _overlaySpecs;
    q _roundedCornersMode;
}

@property (T@"NSArray",C,N,V_overlaySpecs) overlaySpecs;
@property (TB,N,V_shouldEnableFocus) shouldEnableFocus;
@property (Tq,N,V_roundedCornersMode) roundedCornersMode;
@property (T{CGPoint=dd},R,N) floatingContentMotionRotation;
@property (T{CGPoint=dd},R,N) floatingContentMotionTranslation;
@property (Td,R,N) floatingUnfocusedShadowOpacity;
@property (Td,R,N) floatingShadowOpacity;
@property (Td,R,N) floatingUnfocusedShadowRadius;
@property (Td,R,N) floatingShadowRadius;
@property (Td,R,N) floatingUnfocusedShadowVerticalOffset;
@property (T{CGSize=dd},R,N) floatingUnfocusedShadowExpansion;
@property (Td,R,N) focusedSizeIncrease;

/* instance methods */
-[PXImageViewSpec init];
-[PXImageViewSpec isEqual:];
-[PXImageViewSpec hash];
-[PXImageViewSpec copyWithZone:];
-[PXImageViewSpec focusedSizeIncrease];
-[PXImageViewSpec overlaySpecs];
-[PXImageViewSpec setOverlaySpecs:];
-[PXImageViewSpec shouldEnableFocus];
-[PXImageViewSpec floatingContentMotionRotation];
-[PXImageViewSpec floatingContentMotionTranslation];
-[PXImageViewSpec floatingUnfocusedShadowOpacity];
-[PXImageViewSpec floatingShadowOpacity];
-[PXImageViewSpec floatingUnfocusedShadowRadius];
-[PXImageViewSpec floatingShadowRadius];
-[PXImageViewSpec floatingUnfocusedShadowVerticalOffset];
-[PXImageViewSpec floatingUnfocusedShadowExpansion];
-[PXImageViewSpec setShouldEnableFocus:];
-[PXImageViewSpec roundedCornersMode];
-[PXImageViewSpec setRoundedCornersMode:];

@end

@interface PXIndexPathSet : NSObject <NSCopying, NSMutableCopying> {
    /* instance variables */
    @"NSMutableDictionary" __sectionIndexesByDataSourceIdentifier;
    @"NSMutableDictionary" __itemIndexesBySectionByDataSourceIdentifier;
    @"NSMutableDictionary" __subitemIndexesByItemBySectionByDataSourceIdentifier;
}

@property (T@"NSMutableDictionary",R,N,V__sectionIndexesByDataSourceIdentifier) _sectionIndexesByDataSourceIdentifier;
@property (T@"NSMutableDictionary",R,N,V__itemIndexesBySectionByDataSourceIdentifier) _itemIndexesBySectionByDataSourceIdentifier;
@property (T@"NSMutableDictionary",R,N,V__subitemIndexesByItemBySectionByDataSourceIdentifier) _subitemIndexesByItemBySectionByDataSourceIdentifier;
@property (Tq,R,N) count;

/* class methods */
+[PXIndexPathSet indexPathSet];
+[PXIndexPathSet indexPathSetWithIndexPath:];

/* instance methods */
-[PXIndexPathSet init];
-[PXIndexPathSet count];
-[PXIndexPathSet isEqual:];
-[PXIndexPathSet description];
-[PXIndexPathSet copyWithZone:];
-[PXIndexPathSet mutableCopyWithZone:];
-[PXIndexPathSet enumerateItemIndexSetsUsingBlock:];
-[PXIndexPathSet containsIndexPath:];
-[PXIndexPathSet enumerateAllIndexPathsUsingBlock:];
-[PXIndexPathSet enumerateSectionIndexSetsUsingBlock:];
-[PXIndexPathSet enumerateSubitemIndexSetsUsingBlock:];
-[PXIndexPathSet enumerateSectionIndexPathsUsingBlock:];
-[PXIndexPathSet enumerateItemIndexPathsUsingBlock:];
-[PXIndexPathSet enumerateSubitemIndexPathsUsingBlock:];
-[PXIndexPathSet enumerateDataSourceIdentifiers:];
-[PXIndexPathSet _sectionIndexesByDataSourceIdentifier];
-[PXIndexPathSet _itemIndexesBySectionByDataSourceIdentifier];
-[PXIndexPathSet _subitemIndexesByItemBySectionByDataSourceIdentifier];

@end

@interface PXInitialHysteresisNumberFilter : PXNumberFilter {
    /* instance variables */
    B _didReachThreshold;
    d _offset;
    d _hysteresis;
}

@property (Td,N,V_hysteresis) hysteresis;

/* instance methods */
-[PXInitialHysteresisNumberFilter setHysteresis:];
-[PXInitialHysteresisNumberFilter hysteresis];
-[PXInitialHysteresisNumberFilter updatedOutput];

@end

@interface PXKeyAssetsCollectionFetchOperation : PXCollectionFetchOperation {
    /* instance variables */
    q _maxKeyAssets;
    @"NSDictionary" _outputOtherFetchResultsByAssetCollection;
}

@property (T@"NSDictionary",&,N,V_outputOtherFetchResultsByAssetCollection) outputOtherFetchResultsByAssetCollection;
@property (Tq,N,V_maxKeyAssets) maxKeyAssets;

/* instance methods */
-[PXKeyAssetsCollectionFetchOperation main];
-[PXKeyAssetsCollectionFetchOperation setOutputOtherFetchResultsByAssetCollection:];
-[PXKeyAssetsCollectionFetchOperation maxKeyAssets];
-[PXKeyAssetsCollectionFetchOperation setMaxKeyAssets:];
-[PXKeyAssetsCollectionFetchOperation outputOtherFetchResultsByAssetCollection];

@end

@interface PXKitSettings : PXSettings {
    /* instance variables */
    B _defaultAsyncTextRenderingEnabled;
    B _defaultUseShapeLayerForText;
    B _defaultTextAutoscalingEnabled;
    B _defaultTextTruncationEnabled;
    B _allowCapitalization;
    B _allowFontFallback;
    B _simulateSlowTextTypesetting;
    B _drawTypographicGuidelines;
    B _useFancyDarkening;
    q _defaultLabelTypesettingMode;
    d _defaultTextMinimumScaleFactor;
    d _defaultTruncatedTextMinimumScaleFactor;
    d _textAutoscalingPrecision;
    q _deviceGraphicsQuality;
}

@property (TB,N,V_defaultAsyncTextRenderingEnabled) defaultAsyncTextRenderingEnabled;
@property (Tq,N,V_defaultLabelTypesettingMode) defaultLabelTypesettingMode;
@property (TB,N,V_defaultUseShapeLayerForText) defaultUseShapeLayerForText;
@property (TB,N,V_defaultTextAutoscalingEnabled) defaultTextAutoscalingEnabled;
@property (Td,N,V_defaultTextMinimumScaleFactor) defaultTextMinimumScaleFactor;
@property (TB,N,V_defaultTextTruncationEnabled) defaultTextTruncationEnabled;
@property (Td,N,V_defaultTruncatedTextMinimumScaleFactor) defaultTruncatedTextMinimumScaleFactor;
@property (Td,N,V_textAutoscalingPrecision) textAutoscalingPrecision;
@property (TB,N,V_allowCapitalization) allowCapitalization;
@property (TB,N,V_allowFontFallback) allowFontFallback;
@property (TB,N,V_simulateSlowTextTypesetting) simulateSlowTextTypesetting;
@property (TB,N,V_drawTypographicGuidelines) drawTypographicGuidelines;
@property (TB,N,V_useFancyDarkening) useFancyDarkening;
@property (Tq,N,V_deviceGraphicsQuality) deviceGraphicsQuality;

/* class methods */
+[PXKitSettings sharedInstance];
+[PXKitSettings settingsControllerModule];

/* instance methods */
-[PXKitSettings setDefaultValues];
-[PXKitSettings deviceGraphicsQuality];
-[PXKitSettings setDefaultAsyncTextRenderingEnabled:];
-[PXKitSettings setDefaultLabelTypesettingMode:];
-[PXKitSettings setDefaultUseShapeLayerForText:];
-[PXKitSettings setDefaultTextAutoscalingEnabled:];
-[PXKitSettings setDefaultTextMinimumScaleFactor:];
-[PXKitSettings setDefaultTextTruncationEnabled:];
-[PXKitSettings setDefaultTruncatedTextMinimumScaleFactor:];
-[PXKitSettings setTextAutoscalingPrecision:];
-[PXKitSettings setAllowCapitalization:];
-[PXKitSettings setAllowFontFallback:];
-[PXKitSettings setSimulateSlowTextTypesetting:];
-[PXKitSettings setDrawTypographicGuidelines:];
-[PXKitSettings setDeviceGraphicsQuality:];
-[PXKitSettings setUseFancyDarkening:];
-[PXKitSettings defaultAsyncTextRenderingEnabled];
-[PXKitSettings defaultLabelTypesettingMode];
-[PXKitSettings defaultUseShapeLayerForText];
-[PXKitSettings defaultTextAutoscalingEnabled];
-[PXKitSettings defaultTextMinimumScaleFactor];
-[PXKitSettings defaultTextTruncationEnabled];
-[PXKitSettings defaultTruncatedTextMinimumScaleFactor];
-[PXKitSettings textAutoscalingPrecision];
-[PXKitSettings allowCapitalization];
-[PXKitSettings allowFontFallback];
-[PXKitSettings simulateSlowTextTypesetting];
-[PXKitSettings drawTypographicGuidelines];
-[PXKitSettings useFancyDarkening];

@end

@interface PXLIFOQueue : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _internalQueue;
    @"NSMutableArray" _internalQueue_pendingBlocks;
    @"NSObject<OS_dispatch_queue>" _targetQueue;
}

@property (T@"NSObject<OS_dispatch_queue>",R,N,V_targetQueue) targetQueue;

/* instance methods */
-[PXLIFOQueue targetQueue];
-[PXLIFOQueue dispatchAsync:];
-[PXLIFOQueue _executeNextPendingBlock];
-[PXLIFOQueue initWithTargetQueue:];

@end

@interface PXLRUMemoryCache : NSObject {
    /* instance variables */
    Q _numberOfSlots;
    @"NSMapTable" _cacheDictionary;
    @"NSRecursiveLock" _recursiveLock;
    ^{_PXLRUMemoryCacheList=Q^{_PXLRUMemoryCacheListElement}^{_PXLRUMemoryCacheListElement}} _leastRecentUsedList;
    @"NSMapTable" _leastRecentUsedDictionary;
}

@property (TQ,N,V_numberOfSlots) numberOfSlots;
@property (TQ,R,N) currentUsedSlots;

/* instance methods */
-[PXLRUMemoryCache init];
-[PXLRUMemoryCache dealloc];
-[PXLRUMemoryCache removeAllObjects];
-[PXLRUMemoryCache description];
-[PXLRUMemoryCache objectForKey:];
-[PXLRUMemoryCache removeObjectForKey:];
-[PXLRUMemoryCache setObject:forKey:];
-[PXLRUMemoryCache allKeys];
-[PXLRUMemoryCache setNumberOfSlots:];
-[PXLRUMemoryCache _removeListElement:];
-[PXLRUMemoryCache _promoteListElement:];
-[PXLRUMemoryCache currentUsedSlots];
-[PXLRUMemoryCache evictSlots:];
-[PXLRUMemoryCache numberOfSlots];

@end

@interface PXLabelAnimationContext : NSObject {
    /* instance variables */
    @"UILabel" _label;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _destinationRect;
}

@property (T@"UILabel",&,V_label) label;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},V_destinationRect) destinationRect;

/* instance methods */
-[PXLabelAnimationContext label];
-[PXLabelAnimationContext setLabel:];
-[PXLabelAnimationContext initWithLabel:andDestinationRect:];
-[PXLabelAnimationContext destinationRect];
-[PXLabelAnimationContext setDestinationRect:];

@end

@interface PXLabelSpec : PXViewSpec {
    /* instance variables */
    B _adjustsFontSizeToFitWidth;
    B _allowTruncation;
    ^{UIColor=#} _textColor;
    ^{UIFont=#} _font;
    @"NSDictionary" _textAttributes;
    @"NSDictionary" _fallbackTextAttributes;
    q _textAlignment;
    Q _numberOfLines;
    q _verticalAlignment;
    q _capitalization;
    q _fallbackCapitalization;
    d _minimumScaleFactor;
    d _minimumTruncatedScaleFactor;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
}

@property (T@"UIColor",C,N,V_textColor) textColor;
@property (T@"UIFont",C,N,V_font) font;
@property (T@"NSDictionary",C,N,V_textAttributes) textAttributes;
@property (T@"NSDictionary",C,N,V_fallbackTextAttributes) fallbackTextAttributes;
@property (Tq,N,V_textAlignment) textAlignment;
@property (TQ,N,V_numberOfLines) numberOfLines;
@property (Tq,N,V_verticalAlignment) verticalAlignment;
@property (Tq,N,V_capitalization) capitalization;
@property (Tq,N,V_fallbackCapitalization) fallbackCapitalization;
@property (T{UIEdgeInsets=dddd},N,V_contentInsets) contentInsets;
@property (TB,N,V_adjustsFontSizeToFitWidth) adjustsFontSizeToFitWidth;
@property (Td,N,V_minimumScaleFactor) minimumScaleFactor;
@property (TB,N,V_allowTruncation) allowTruncation;
@property (Td,N,V_minimumTruncatedScaleFactor) minimumTruncatedScaleFactor;

/* instance methods */
-[PXLabelSpec init];
-[PXLabelSpec isEqual:];
-[PXLabelSpec hash];
-[PXLabelSpec setNumberOfLines:];
-[PXLabelSpec setTextAlignment:];
-[PXLabelSpec setFont:];
-[PXLabelSpec setTextColor:];
-[PXLabelSpec contentInsets];
-[PXLabelSpec setContentInsets:];
-[PXLabelSpec copyWithZone:];
-[PXLabelSpec textAttributes];
-[PXLabelSpec setTextAttributes:];
-[PXLabelSpec font];
-[PXLabelSpec textColor];
-[PXLabelSpec setAdjustsFontSizeToFitWidth:];
-[PXLabelSpec adjustsFontSizeToFitWidth];
-[PXLabelSpec setMinimumScaleFactor:];
-[PXLabelSpec textAlignment];
-[PXLabelSpec minimumScaleFactor];
-[PXLabelSpec numberOfLines];
-[PXLabelSpec verticalAlignment];
-[PXLabelSpec setVerticalAlignment:];
-[PXLabelSpec allowTruncation];
-[PXLabelSpec capitalization];
-[PXLabelSpec minimumTruncatedScaleFactor];
-[PXLabelSpec fallbackTextAttributes];
-[PXLabelSpec setFallbackTextAttributes:];
-[PXLabelSpec setCapitalization:];
-[PXLabelSpec fallbackCapitalization];
-[PXLabelSpec setFallbackCapitalization:];
-[PXLabelSpec setAllowTruncation:];
-[PXLabelSpec setMinimumTruncatedScaleFactor:];

@end

@interface PXLabelTypesetter : PXObservable <PXMutableLabelTypesetter> {
    /* instance variables */
    B _adjustsFontSizeToFitWidth;
    B _allowTruncation;
    ^{CGContext=} _context;
    @"NSAttributedString" _attributedString;
    q _typesettingMode;
    Q _maximumNumberOfLines;
    d _minimumScaleFactor;
    d _minimumTruncatedScaleFactor;
    @"NSArray" _lines;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _bounds;
}

@property (T@"NSAttributedString",C,N,V_attributedString) attributedString;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_bounds) bounds;
@property (Tq,N,V_typesettingMode) typesettingMode;
@property (TQ,N,V_maximumNumberOfLines) maximumNumberOfLines;
@property (TB,N,V_adjustsFontSizeToFitWidth) adjustsFontSizeToFitWidth;
@property (Td,N,V_minimumScaleFactor) minimumScaleFactor;
@property (TB,N,V_allowTruncation) allowTruncation;
@property (Td,N,V_minimumTruncatedScaleFactor) minimumTruncatedScaleFactor;
@property (T^{CGContext=},R,N,V_context) context;
@property (T@"NSArray",R,N,V_lines) lines;

/* instance methods */
-[PXLabelTypesetter init];
-[PXLabelTypesetter bounds];
-[PXLabelTypesetter setBounds:];
-[PXLabelTypesetter setMaximumNumberOfLines:];
-[PXLabelTypesetter context];
-[PXLabelTypesetter setAdjustsFontSizeToFitWidth:];
-[PXLabelTypesetter adjustsFontSizeToFitWidth];
-[PXLabelTypesetter setMinimumScaleFactor:];
-[PXLabelTypesetter setAttributedString:];
-[PXLabelTypesetter initWithContext:];
-[PXLabelTypesetter attributedString];
-[PXLabelTypesetter minimumScaleFactor];
-[PXLabelTypesetter maximumNumberOfLines];
-[PXLabelTypesetter lines];
-[PXLabelTypesetter performChanges:];
-[PXLabelTypesetter mutableChangeObject];
-[PXLabelTypesetter didPerformChanges];
-[PXLabelTypesetter allowTruncation];
-[PXLabelTypesetter minimumTruncatedScaleFactor];
-[PXLabelTypesetter setAllowTruncation:];
-[PXLabelTypesetter setMinimumTruncatedScaleFactor:];
-[PXLabelTypesetter typesettingMode];
-[PXLabelTypesetter setTypesettingMode:];
-[PXLabelTypesetter shiftLinesVerticallyToAvoidOverlap:referenceFont:];
-[PXLabelTypesetter _allowTextOverlapForFont:];
-[PXLabelTypesetter _adjustCutoffLocation:forLineStartingAtIndex:];
-[PXLabelTypesetter _setLines:];
-[PXLabelTypesetter _updateLines];

@end

@interface PXLayoutEngine : NSObject <PXMutableLayoutEngine> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _internalWorkQueue;
    {?="layoutData"B"layoutSnapshot"B} _needsUpdateFlags;
    @"<PXLayoutEngineDelegate>" _delegate;
    @"PXLayoutSnapshot" _layoutSnapshot;
    @"<PXLayoutEngineDataSourceSnapshot>" _dataSourceSnapshot;
    @"<PXLayoutItem>" _seedItem;
    @"PXLayoutGenerator" _layoutGenerator;
    @"<PXLayoutDataSourceChangeDetails>" _changeDetails;
}

@property (T@"<PXLayoutDataSourceChangeDetails>",&,N,V_changeDetails) changeDetails;
@property (T@"PXLayoutGenerator",&,N,V_layoutGenerator) layoutGenerator;
@property (T@"PXLayoutSnapshot",&,N,V_layoutSnapshot) layoutSnapshot;
@property (T@"<PXLayoutEngineDelegate>",W,N,V_delegate) delegate;
@property (T@"<PXLayoutEngineDataSourceSnapshot>",R,N,V_dataSourceSnapshot) dataSourceSnapshot;
@property (T@"<PXLayoutItem>",R,N,V_seedItem) seedItem;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXLayoutEngine init];
-[PXLayoutEngine setDelegate:];
-[PXLayoutEngine delegate];
-[PXLayoutEngine performChanges:];
-[PXLayoutEngine _updateIfNeeded];
-[PXLayoutEngine _needsUpdate];
-[PXLayoutEngine _setNeedsUpdate];
-[PXLayoutEngine _publishChanges];
-[PXLayoutEngine dataSourceSnapshot];
-[PXLayoutEngine layoutSnapshot];
-[PXLayoutEngine setLayoutSnapshot:];
-[PXLayoutEngine setDataSourceSnapshot:withChangeDetails:];
-[PXLayoutEngine setSeedItem:];
-[PXLayoutEngine performChangesAndWait:];
-[PXLayoutEngine setDataSourceSnapshot:];
-[PXLayoutEngine _updateLayoutDataIfNeeded];
-[PXLayoutEngine _updateLayoutSnapshotIfNeeded];
-[PXLayoutEngine canComputeLayoutSnapshot];
-[PXLayoutEngine computeLayoutSnapshot];
-[PXLayoutEngine updateLayoutDataWithChangeDetails:];
-[PXLayoutEngine setChangeDetails:];
-[PXLayoutEngine invalidateLayoutSnapshot];
-[PXLayoutEngine invalidateLayoutData];
-[PXLayoutEngine seedItem];
-[PXLayoutEngine initWithLayoutGenerator:dataSourceSnapshot:];
-[PXLayoutEngine layoutGenerator];
-[PXLayoutEngine setLayoutGenerator:];
-[PXLayoutEngine changeDetails];

@end

@interface PXLayoutGenerator : NSObject <NSCopying> {
    /* instance variables */
    @"PXLayoutMetrics" _metrics;
    Q _itemCount;
    @? _itemLayoutInfoBlock;
}

@property (T@"PXLayoutMetrics",R,C,N,V_metrics) metrics;
@property (TQ,N,V_itemCount) itemCount;
@property (T@?,C,N,V_itemLayoutInfoBlock) itemLayoutInfoBlock;
@property (T{CGSize=dd},R,N) estimatedSize;
@property (T{CGSize=dd},R,N) size;
@property (T@"NSIndexSet",R,N) geometryKinds;

/* instance methods */
-[PXLayoutGenerator init];
-[PXLayoutGenerator size];
-[PXLayoutGenerator invalidate];
-[PXLayoutGenerator copyWithZone:];
-[PXLayoutGenerator metrics];
-[PXLayoutGenerator itemCount];
-[PXLayoutGenerator initWithMetrics:];
-[PXLayoutGenerator itemLayoutInfoBlock];
-[PXLayoutGenerator estimatedSize];
-[PXLayoutGenerator getGeometries:inRange:withKind:];
-[PXLayoutGenerator geometryKinds];
-[PXLayoutGenerator numberOfGeometriesWithKind:];
-[PXLayoutGenerator setItemCount:];
-[PXLayoutGenerator setItemLayoutInfoBlock:];

@end

@interface PXLayoutGeometryArray : NSObject <NSCopying> {
    /* instance variables */
    ^{_PXLayoutGeometry=q{CGPoint=dd}{CGSize=dd}{CGAffineTransform=dddddd}fq} _geometries;
    q _count;
}

@property (TQ,R,N) count;

/* instance methods */
-[PXLayoutGeometryArray init];
-[PXLayoutGeometryArray dealloc];
-[PXLayoutGeometryArray count];
-[PXLayoutGeometryArray copyWithZone:];
-[PXLayoutGeometryArray geometryAtIndex:];
-[PXLayoutGeometryArray initWithGeometries:count:];

@end

@interface PXLayoutItem : NSObject <PXLayoutItemInput> {
    /* instance variables */
    d _weight;
    {CGSize="width"d"height"d} _size;
}

@property (T{CGSize=dd},R,N,V_size) size;
@property (Td,R,N,V_weight) weight;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXLayoutItem init];
-[PXLayoutItem size];
-[PXLayoutItem weight];
-[PXLayoutItem initWithSize:weight:];

@end

@interface PXLayoutMetricInterpolator : NSObject {
    /* instance variables */
    {?="referenceValuesByMetricsOrder"B} _needsUpdateFlags;
    @"NSMutableArray" __referenceValuesByMetrics;
    d __cachedMetric;
    @"NSValue" __cachedValue;
}

@property (T@"NSMutableArray",R,N,V__referenceValuesByMetrics) _referenceValuesByMetrics;
@property (Td,N,S_setCachedMetric:,V__cachedMetric) _cachedMetric;
@property (T@"NSValue",&,N,S_setCachedValue:,V__cachedValue) _cachedValue;

/* class methods */
+[PXLayoutMetricInterpolator albumsGridEdgeInsetsInterpolator];
+[PXLayoutMetricInterpolator albumsGridItemWidthInterpolator];
+[PXLayoutMetricInterpolator memoriesFeedInteritemSpacingInterpolator];
+[PXLayoutMetricInterpolator memoriesFeedPortraitEdgeInsetsInterpolator];
+[PXLayoutMetricInterpolator memoriesFeedLandscapeEdgeInsetsInterpolator];
+[PXLayoutMetricInterpolator memoriesDetailsEdgeInsetsInterpolator];
+[PXLayoutMetricInterpolator memoriesItemWidthInterpolator];

/* instance methods */
-[PXLayoutMetricInterpolator init];
-[PXLayoutMetricInterpolator _setNeedsUpdate];
-[PXLayoutMetricInterpolator valueForMetric:];
-[PXLayoutMetricInterpolator setReferenceValue:forMetric:];
-[PXLayoutMetricInterpolator _setCachedMetric:];
-[PXLayoutMetricInterpolator _setCachedValue:];
-[PXLayoutMetricInterpolator _referenceValuesByMetrics];
-[PXLayoutMetricInterpolator _invalidateReferenceValuesByMetricsOrder];
-[PXLayoutMetricInterpolator _updateReferenceValuesByMetricsOrderIfNeeded];
-[PXLayoutMetricInterpolator _cachedMetric];
-[PXLayoutMetricInterpolator _cachedValue];
-[PXLayoutMetricInterpolator _getReferenceValueForMetric:exactMatch:closestBeforeMatch:closestAfterMatch:];
-[PXLayoutMetricInterpolator _valueForMetric:fromInterpolationBetweenValue:secondValue:];

@end

@interface PXLayoutMetrics : NSObject <NSCopying> {
    /* instance variables */
    {CGSize="width"d"height"d} _referenceSize;
}

@property (T{CGSize=dd},N,V_referenceSize) referenceSize;

/* instance methods */
-[PXLayoutMetrics copyWithZone:];
-[PXLayoutMetrics referenceSize];
-[PXLayoutMetrics setReferenceSize:];

@end

@interface PXLayoutPageMap : NSObject {
    /* instance variables */
    @"NSMapTable" _pageMap;
    ^@ _globalItems;
    Q _numberOfSources;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _contentRect;
}

@property (TQ,N,V_numberOfSources) numberOfSources;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_contentRect) contentRect;

/* instance methods */
-[PXLayoutPageMap init];
-[PXLayoutPageMap dealloc];
-[PXLayoutPageMap description];
-[PXLayoutPageMap contentRect];
-[PXLayoutPageMap setContentRect:];
-[PXLayoutPageMap _screenPageForPoint:];
-[PXLayoutPageMap setNumberOfSources:];
-[PXLayoutPageMap addSource:atIndex:];
-[PXLayoutPageMap sourcesFromRect:];
-[PXLayoutPageMap numberOfSources];

@end

@interface PXLayoutSection : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _geometriesByKind;
    B _accurate;
    Q _identifier;
    q _index;
    @"NSArray" _geometryKinds;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _frame;
}

@property (TQ,N,V_identifier) identifier;
@property (TB,N,GisAccurate,V_accurate) accurate;
@property (Tq,N,V_index) index;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_frame) frame;
@property (T{CGSize=dd},N) size;
@property (T@"NSArray",&,N,V_geometryKinds) geometryKinds;

/* instance methods */
-[PXLayoutSection init];
-[PXLayoutSection size];
-[PXLayoutSection setFrame:];
-[PXLayoutSection frame];
-[PXLayoutSection hash];
-[PXLayoutSection description];
-[PXLayoutSection identifier];
-[PXLayoutSection copyWithZone:];
-[PXLayoutSection setSize:];
-[PXLayoutSection setIdentifier:];
-[PXLayoutSection index];
-[PXLayoutSection setIndex:];
-[PXLayoutSection setAccurate:];
-[PXLayoutSection geometriesWithKind:];
-[PXLayoutSection enumerateGeometriesWithBlock:];
-[PXLayoutSection geometryKinds];
-[PXLayoutSection isAccurate];
-[PXLayoutSection setGeometries:withKind:];
-[PXLayoutSection setGeometryKinds:];

@end

@interface PXLayoutSnapshot : NSObject {
    /* instance variables */
    @"<PXLayoutEngineDataSourceSnapshot>" _dataSourceSnapshot;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _contentRect;
}

@property (T@"<PXLayoutEngineDataSourceSnapshot>",&,N,V_dataSourceSnapshot) dataSourceSnapshot;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_contentRect) contentRect;

/* instance methods */
-[PXLayoutSnapshot init];
-[PXLayoutSnapshot description];
-[PXLayoutSnapshot initWithContentRect:];
-[PXLayoutSnapshot contentRect];
-[PXLayoutSnapshot geometryForItem:];
-[PXLayoutSnapshot enumerateGeometriesForItemsInRect:usingBlock:];
-[PXLayoutSnapshot dataSourceSnapshot];
-[PXLayoutSnapshot setDataSourceSnapshot:];

@end

@interface PXLayoutTemplate : NSObject {
    /* instance variables */
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _bounds;
}

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_bounds) bounds;

/* instance methods */
-[PXLayoutTemplate bounds];
-[PXLayoutTemplate setBounds:];
-[PXLayoutTemplate prepare];

@end

@interface PXLegacySectionedDataSourceChangeDetails : NSObject {
    /* instance variables */
    @"NSIndexSet" _deletedSections;
    @"NSIndexSet" _insertedSections;
    @"NSIndexSet" _changedSections;
    @"NSArray" _deletedIndexPaths;
    @"NSArray" _insertedIndexPaths;
    @"NSArray" _changedIndexPaths;
    @"NSArray" _contentChangedIndexPaths;
    q _shiftingSectionLocation;
    B _prepared;
    B _hasIncrementalChanges;
    B _hasMoves;
    @"PXSectionedDataSourceChangeDetails" _sectionedDataSourceChangeDetails;
    @"NSArray" _contentItemsChangedIndexPaths;
}

@property (T@"PXSectionedDataSourceChangeDetails",R,N,V_sectionedDataSourceChangeDetails) sectionedDataSourceChangeDetails;
@property (TB,R,N) hasIncrementalChanges;
@property (T@"NSIndexSet",R,N) deletedSections;
@property (T@"NSIndexSet",R,N) insertedSections;
@property (T@"NSIndexSet",R,N) changedSections;
@property (T@"NSArray",R,N) deletedItemsIndexPaths;
@property (T@"NSArray",R,N) insertedItemsIndexPaths;
@property (T@"NSArray",R,N) changedItemsIndexPaths;
@property (T@"NSArray",R,N,V_contentItemsChangedIndexPaths) contentItemsChangedIndexPaths;
@property (TB,R,N) hasMoves;

/* instance methods */
-[PXLegacySectionedDataSourceChangeDetails description];
-[PXLegacySectionedDataSourceChangeDetails hasIncrementalChanges];
-[PXLegacySectionedDataSourceChangeDetails deletedSections];
-[PXLegacySectionedDataSourceChangeDetails insertedSections];
-[PXLegacySectionedDataSourceChangeDetails changedSections];
-[PXLegacySectionedDataSourceChangeDetails hasMoves];
-[PXLegacySectionedDataSourceChangeDetails deletedItemsIndexPaths];
-[PXLegacySectionedDataSourceChangeDetails insertedItemsIndexPaths];
-[PXLegacySectionedDataSourceChangeDetails changedItemsIndexPaths];
-[PXLegacySectionedDataSourceChangeDetails contentItemsChangedIndexPaths];
-[PXLegacySectionedDataSourceChangeDetails enumerateMovedIndexPathsUsingBlock:];
-[PXLegacySectionedDataSourceChangeDetails initWithSectionedDataSourceChangeDetails:shiftedSection:];
-[PXLegacySectionedDataSourceChangeDetails prepareIfNeeded];
-[PXLegacySectionedDataSourceChangeDetails sectionedDataSourceChangeDetails];
-[PXLegacySectionedDataSourceChangeDetails _prepareIncrementalDetails];
-[PXLegacySectionedDataSourceChangeDetails contentChangedItemsIndexPaths];

@end

@interface PXLoadingStatusManager : NSObject {
    /* instance variables */
    {?="respondsToDidUpdateLoadingStatusForItem"B} _delegateFlags;
    B __isUpdateScheduled;
    @"<PXLoadingStatusManagerDelegate>" _delegate;
    @"NSMutableSet" __invalidLoadingStatusItems;
    @"NSMapTable" __loadOperationTrackingIDsByItem;
    @"NSMapTable" __loadingStatusByItem;
    @"NSMutableDictionary" __itemByLoadOperationTrackingID;
    @"NSMutableDictionary" __loadingStatusByLoadOperationTrackingID;
}

@property (TB,N,S_setUpdateScheduled:,V__isUpdateScheduled) _isUpdateScheduled;
@property (T@"NSMutableSet",R,N,V__invalidLoadingStatusItems) _invalidLoadingStatusItems;
@property (T@"NSMapTable",R,N,V__loadOperationTrackingIDsByItem) _loadOperationTrackingIDsByItem;
@property (T@"NSMapTable",R,N,V__loadingStatusByItem) _loadingStatusByItem;
@property (T@"NSMutableDictionary",R,N,V__itemByLoadOperationTrackingID) _itemByLoadOperationTrackingID;
@property (T@"NSMutableDictionary",R,N,V__loadingStatusByLoadOperationTrackingID) _loadingStatusByLoadOperationTrackingID;
@property (T@"<PXLoadingStatusManagerDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[PXLoadingStatusManager init];
-[PXLoadingStatusManager setDelegate:];
-[PXLoadingStatusManager delegate];
-[PXLoadingStatusManager _updateIfNeeded];
-[PXLoadingStatusManager _needsUpdate];
-[PXLoadingStatusManager _setNeedsUpdate];
-[PXLoadingStatusManager willBeginLoadOperationWithItem:];
-[PXLoadingStatusManager didUpdateLoadOperationWithTrackingID:withProgress:];
-[PXLoadingStatusManager didCancelLoadOperationWithTrackingID:];
-[PXLoadingStatusManager didCompleteLoadOperationWithTrackingID:withSuccess:error:];
-[PXLoadingStatusManager _updateLoadingStatusForItemIfNeeded:];
-[PXLoadingStatusManager _loadingStatusByItem];
-[PXLoadingStatusManager _resetLoadingStatusForItemIfAppropriate:];
-[PXLoadingStatusManager _loadOperationTrackingIDsByItem];
-[PXLoadingStatusManager _itemByLoadOperationTrackingID];
-[PXLoadingStatusManager _setLoadingStatus:forLoadOperationTrackingID:];
-[PXLoadingStatusManager _loadingStatusByLoadOperationTrackingID];
-[PXLoadingStatusManager _invalidateLoadingStatusForItem:];
-[PXLoadingStatusManager _updateLoadingStatusForItemsIfNeeded];
-[PXLoadingStatusManager _invalidLoadingStatusItems];
-[PXLoadingStatusManager _isUpdateScheduled];
-[PXLoadingStatusManager _setUpdateScheduled:];
-[PXLoadingStatusManager _updateNowIfNeeded];
-[PXLoadingStatusManager _updateLoadingStatusForItem:];
-[PXLoadingStatusManager _setLoadingStatus:forItem:];
-[PXLoadingStatusManager loadingStatusForItem:];

@end

@interface PXLocationStream : NSObject <CLLocationManagerDelegate> {
    /* instance variables */
    Q _state;
    d _accuracy;
    @? _handler;
    @"CLLocationManager" _locationManager;
}

@property (TB,N,GisClosed) closed;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXLocationStream dealloc];
-[PXLocationStream _cleanup];
-[PXLocationStream setClosed:];
-[PXLocationStream isClosed];
-[PXLocationStream _open];
-[PXLocationStream locationManager:didFailWithError:];
-[PXLocationStream locationManager:didChangeAuthorizationStatus:];
-[PXLocationStream locationManager:didUpdateLocations:];
-[PXLocationStream initWithAccuracy:handler:];
-[PXLocationStream _closeStreamWithError];
-[PXLocationStream _emitLocation:];
-[PXLocationStream _requestAuthorization];
-[PXLocationStream _requestLocation];

@end

@interface PXMagazineFrame : NSObject {
    /* instance variables */
    q _width;
    q _height;
    d _aspectRatio;
    d _minAspectRatio;
    d _maxAspectRatio;
}

@property (Tq,N,V_width) width;
@property (Tq,N,V_height) height;
@property (Tq,R,N) numberOfTiles;
@property (Td,N,V_aspectRatio) aspectRatio;
@property (Td,N,V_minAspectRatio) minAspectRatio;
@property (Td,N,V_maxAspectRatio) maxAspectRatio;

/* instance methods */
-[PXMagazineFrame description];
-[PXMagazineFrame width];
-[PXMagazineFrame height];
-[PXMagazineFrame setWidth:];
-[PXMagazineFrame setHeight:];
-[PXMagazineFrame aspectRatio];
-[PXMagazineFrame initWithWidth:height:];
-[PXMagazineFrame maxAspectRatio];
-[PXMagazineFrame setMaxAspectRatio:];
-[PXMagazineFrame setAspectRatio:];
-[PXMagazineFrame numberOfTiles];
-[PXMagazineFrame minAspectRatio];
-[PXMagazineFrame setMinAspectRatio:];

@end

@interface PXMagazineGrid : NSObject {
    /* instance variables */
    Q _numberOfColumns;
    ^q _table;
    Q _tableSizeInBytes;
    q _maxRows;
}

@property (TQ,R,N) currentRowsUsed;
@property (TQ,R,N) endingType;

/* instance methods */
-[PXMagazineGrid dealloc];
-[PXMagazineGrid setNumberOfColumns:];
-[PXMagazineGrid initWithNumberOfColumns:size:];
-[PXMagazineGrid clearArea:];
-[PXMagazineGrid currentRowsUsed];
-[PXMagazineGrid nextEmptyTileX:Y:maxWidth:];
-[PXMagazineGrid setTileIdentifier:forArea:];
-[PXMagazineGrid isPerfectEnding];
-[PXMagazineGrid endingType];
-[PXMagazineGrid resetWithSize:];
-[PXMagazineGrid _rowsUsed];
-[PXMagazineGrid enlargeTable];
-[PXMagazineGrid _numberOfEmptyTilesInArea:];
-[PXMagazineGrid _isEmptyGrid];
-[PXMagazineGrid _hasAnyEmptyTilesInArea:];
-[PXMagazineGrid _numberOfEmptyTilesAtTheEnd];
-[PXMagazineGrid isGoodEnding];
-[PXMagazineGrid _hasAnyTilesUsedInArea:];

@end

@interface PXMagazineLayoutCoordinator : NSObject {
    /* instance variables */
    @"PXMagazineRectArray" _fallbackLayout;
    d _currentBestScore;
    B _stopIfAnyGoodLayout;
    B _stop;
    @"NSArray" _paddingInputs;
    d _tileAspectRatio;
    @"NSMutableArray" _qualifiedLayouts;
    @"PXMagazineRectArray" _currentLayout;
    Q _currentIndex;
}

@property (T@"NSArray",R,N,V_paddingInputs) paddingInputs;
@property (Td,R,N,V_tileAspectRatio) tileAspectRatio;
@property (TB,R,N,V_stopIfAnyGoodLayout) stopIfAnyGoodLayout;
@property (T@"NSMutableArray",&,N,V_qualifiedLayouts) qualifiedLayouts;
@property (T@"PXMagazineRectArray",&,N,V_currentLayout) currentLayout;
@property (TQ,N,V_currentIndex) currentIndex;
@property (TB,N,V_stop) stop;

/* instance methods */
-[PXMagazineLayoutCoordinator stop];
-[PXMagazineLayoutCoordinator currentIndex];
-[PXMagazineLayoutCoordinator currentLayout];
-[PXMagazineLayoutCoordinator setCurrentLayout:];
-[PXMagazineLayoutCoordinator setCurrentIndex:];
-[PXMagazineLayoutCoordinator setStop:];
-[PXMagazineLayoutCoordinator tileAspectRatio];
-[PXMagazineLayoutCoordinator initWithPaddingInputs:tileAspectRatio:stopIfAnyGoodLayout:];
-[PXMagazineLayoutCoordinator currentBestLayout];
-[PXMagazineLayoutCoordinator stopIfAnyGoodLayout];
-[PXMagazineLayoutCoordinator validateCurrentLayout];
-[PXMagazineLayoutCoordinator currentLayoutsCount];
-[PXMagazineLayoutCoordinator validateCurrentLayoutAsFallback];
-[PXMagazineLayoutCoordinator qualifiedLayouts];
-[PXMagazineLayoutCoordinator scoreOfLayout:];
-[PXMagazineLayoutCoordinator paddingInputs];
-[PXMagazineLayoutCoordinator setQualifiedLayouts:];

@end

@interface PXMagazineLayoutTileMaker : NSObject {
    /* instance variables */
    @"PXMagazineGrid" _tileGrid;
    @"PXMagazineRectArray" _cachedTileRects;
    @"NSMutableArray" _allFrames;
    d _lastTileWidthPadding;
    d _maxFrameAspectRatio;
    d _minFrameAspectRatio;
    B _startLastPadding;
    @"NSMutableArray" _sharedTempArray;
    ^d _normalizedWeights;
    B _layoutFromRightToLeft;
    Q _numberOfColumns;
    d _tileAspectRatio;
    d _height;
    d _interTileSpacing;
    Q _maxTilesInFrame;
    {CGSize="width"d"height"d} _referenceSize;
    {CGSize="width"d"height"d} _defaultTileSize;
}

@property (T{CGSize=dd},R,N,V_referenceSize) referenceSize;
@property (TQ,R,N,V_numberOfColumns) numberOfColumns;
@property (Td,R,N,V_height) height;
@property (T{CGSize=dd},R,N,V_defaultTileSize) defaultTileSize;
@property (Td,R,N,V_tileAspectRatio) tileAspectRatio;
@property (Td,N,V_interTileSpacing) interTileSpacing;
@property (TQ,N,V_maxTilesInFrame) maxTilesInFrame;
@property (TB,N,V_layoutFromRightToLeft) layoutFromRightToLeft;

/* class methods */
+[PXMagazineLayoutTileMaker printInputs:];
+[PXMagazineLayoutTileMaker printPossibleFrames:cellAspectRatio:maxAspectRatio:minAspectRato:];
+[PXMagazineLayoutTileMaker printLayout:numOfColumns:];

/* instance methods */
-[PXMagazineLayoutTileMaker dealloc];
-[PXMagazineLayoutTileMaker description];
-[PXMagazineLayoutTileMaker numberOfColumns];
-[PXMagazineLayoutTileMaker height];
-[PXMagazineLayoutTileMaker setInterTileSpacing:];
-[PXMagazineLayoutTileMaker interTileSpacing];
-[PXMagazineLayoutTileMaker referenceSize];
-[PXMagazineLayoutTileMaker _updateDimensionInfos];
-[PXMagazineLayoutTileMaker tileAspectRatio];
-[PXMagazineLayoutTileMaker _resetWithNumberOfAssets:];
-[PXMagazineLayoutTileMaker _setRandomSeedWithInputs:];
-[PXMagazineLayoutTileMaker _normalizeWeightsByInputs:];
-[PXMagazineLayoutTileMaker _generateTilesWithInputs:];
-[PXMagazineLayoutTileMaker _frameFromTileFrame:];
-[PXMagazineLayoutTileMaker _numberOfInputsForLastPadding];
-[PXMagazineLayoutTileMaker _findNextChunkWithInputs:fromIndex:outArray:];
-[PXMagazineLayoutTileMaker _generateLastTilesWithInputs:baseIndex:returnFallback:];
-[PXMagazineLayoutTileMaker _generateTilesWithInputs:atIndex:forMaxY:reserveNumberForPadding:outArray:];
-[PXMagazineLayoutTileMaker _availableFrames:maxReturnCount:forAspectRatio:weight:maxWidth:];
-[PXMagazineLayoutTileMaker _findNextTileWithInputs:atIndex:baseIndex:coordinator:];
-[PXMagazineLayoutTileMaker _getAllFramesInOrder];
-[PXMagazineLayoutTileMaker initWithReferenceSize:numberOfColumns:];
-[PXMagazineLayoutTileMaker getFrames:withInputs:];
-[PXMagazineLayoutTileMaker checkAndPrintResults:];
-[PXMagazineLayoutTileMaker defaultTileSize];
-[PXMagazineLayoutTileMaker maxTilesInFrame];
-[PXMagazineLayoutTileMaker setMaxTilesInFrame:];
-[PXMagazineLayoutTileMaker layoutFromRightToLeft];
-[PXMagazineLayoutTileMaker setLayoutFromRightToLeft:];

@end

@interface PXMagazineRectArray : NSObject <NSCopying> {
    /* instance variables */
    ^{PXMagazineRect={PXMagazineOrigin=qq}{PXMagazineSize=qq}} _rects;
    Q _currentIndex;
    Q _size;
    d _score;
}

@property (TQ,R,N) count;
@property (Td,N,V_score) score;

/* instance methods */
-[PXMagazineRectArray dealloc];
-[PXMagazineRectArray count];
-[PXMagazineRectArray addRect:];
-[PXMagazineRectArray copyWithZone:];
-[PXMagazineRectArray initWithSize:];
-[PXMagazineRectArray rectAtIndex:];
-[PXMagazineRectArray setScore:];
-[PXMagazineRectArray score];
-[PXMagazineRectArray removeLastRect];
-[PXMagazineRectArray rowsUsed];

@end

@interface PXMediaProvider : NSObject {
    /* instance variables */
    @"PXLoadingStatusManager" _loadingStatusManager;
}

@property (T@"PXLoadingStatusManager",&,N,V_loadingStatusManager) loadingStatusManager;

/* instance methods */
-[PXMediaProvider requestImageDataForAsset:options:resultHandler:];
-[PXMediaProvider stopCachingImagesForAllAssets];
-[PXMediaProvider startCachingImagesForAssets:targetSize:contentMode:options:];
-[PXMediaProvider stopCachingImagesForAssets:targetSize:contentMode:options:];
-[PXMediaProvider cancelImageRequest:];
-[PXMediaProvider loadingStatusManager];
-[PXMediaProvider requestPlayerItemForVideo:options:resultHandler:];
-[PXMediaProvider requestLivePhotoForAsset:targetSize:contentMode:options:resultHandler:];
-[PXMediaProvider setLoadingStatusManager:];

@end

@interface PXMediaTypeInfoManager : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _serialQueue;
    @"NSMutableArray" _pendingCompletionHandlers;
}

/* class methods */
+[PXMediaTypeInfoManager sharedManager];
+[PXMediaTypeInfoManager knowledgeBaseFallbackURL];

/* instance methods */
-[PXMediaTypeInfoManager init];
-[PXMediaTypeInfoManager _init];
-[PXMediaTypeInfoManager mediaTypeInfoURLForUTI:codecName:timeout:completionHandler:];
-[PXMediaTypeInfoManager _processPendingCallbacksWithAsset:];
-[PXMediaTypeInfoManager _handleAssetDownloadProgressWithAsset:error:];
-[PXMediaTypeInfoManager _handleAssetQueryCallbackWithAsset:error:userInitiated:];
-[PXMediaTypeInfoManager _installMobileAssetAsUserInitiated:timeout:completionHandler:];
-[PXMediaTypeInfoManager _prepareInformationForLookups];
-[PXMediaTypeInfoManager _handleInstallMobileAssetCallbackWithAsset:UTI:codecName:completionHandler:];
-[PXMediaTypeInfoManager prepareInformationForLookups];

@end

@interface PXMemoriesDataSource : PXSectionedDataSource {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"PXMemoriesDataSourceState" __state;
}

@property (T@"PXMemoriesDataSourceState",R,N,V__state) _state;

/* instance methods */
-[PXMemoriesDataSource numberOfItemsInSection:];
-[PXMemoriesDataSource numberOfSections];
-[PXMemoriesDataSource _state];
-[PXMemoriesDataSource objectAtIndexPath:];
-[PXMemoriesDataSource initWithState:];
-[PXMemoriesDataSource indexPathForObjectReference:];
-[PXMemoriesDataSource memoryEntryInfoAtSectionIndexPath:];
-[PXMemoriesDataSource memoryInfoAtItemIndexPath:];

@end

@interface PXMemoriesDataSourceManager : PXSectionedDataSourceManager <PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _workerQueue;
    B _isWorking;
    B _hasCreatedInitialDataSource;
    B _loadFromEnd;
    @"PXMemoriesDataSourceState" __state;
    @"NSMutableOrderedSet" __remainingMemoriesToFetch;
}

@property (T@"PXMemoriesDataSourceState",&,N,S_setState:,V__state) _state;
@property (T@"NSMutableOrderedSet",&,S_setRemainingMemoriesToFetch:,V__remainingMemoriesToFetch) _remainingMemoriesToFetch;
@property (T@"PHFetchResult",R,N) memories;
@property (TB,N,V_loadFromEnd) loadFromEnd;
@property (T@"PXMemoriesDataSource",R,D,N) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXMemoriesDataSourceManager _state];
-[PXMemoriesDataSourceManager _setState:];
-[PXMemoriesDataSourceManager prepareForPhotoLibraryChange:];
-[PXMemoriesDataSourceManager photoLibraryDidChangeOnMainQueue:withPreparedInfo:];
-[PXMemoriesDataSourceManager initWithMemoriesFetchResult:];
-[PXMemoriesDataSourceManager startLoadingIfNeeded];
-[PXMemoriesDataSourceManager memories];
-[PXMemoriesDataSourceManager createInitialDataSource];
-[PXMemoriesDataSourceManager _createMemoriesDataSourceFromCurrentState];
-[PXMemoriesDataSourceManager _remainingMemoriesToFetch];
-[PXMemoriesDataSourceManager loadFromEnd];
-[PXMemoriesDataSourceManager _workerQueue_fetchRemainingMemoriesInBatchesFromTheEnd:];
-[PXMemoriesDataSourceManager _setRemainingMemoriesToFetch:];
-[PXMemoriesDataSourceManager _handleFinishedFetchingBatch:preparedChangeDetails:forFetchResult:];
-[PXMemoriesDataSourceManager setLoadFromEnd:];

@end

@interface PXMemoriesDataSourceState : NSObject <NSCopying> {
    /* instance variables */
    @"PHFetchResult" _memories;
    @"NSDictionary" _infosByMemory;
}

@property (T@"PHFetchResult",R,N,V_memories) memories;
@property (T@"NSDictionary",R,N,V_infosByMemory) infosByMemory;

/* instance methods */
-[PXMemoriesDataSourceState copyWithZone:];
-[PXMemoriesDataSourceState memories];
-[PXMemoriesDataSourceState initWithMemories:infosByMemory:];
-[PXMemoriesDataSourceState infosByMemory];
-[PXMemoriesDataSourceState stateUpdatedWithChange:outMemoriesChangeDetails:];

@end

@interface PXMemoriesFeedAlbumsDataSourceManager : PXSectionedDataSourceManager <PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    @"PHFetchResult" _albumsFetchResult;
    @"PHPhotoLibrary" _photoLibrary;
    @"NSMutableArray" _entries;
    @"NSArray" _orderedIdentifiers;
    @"NSDictionary" _groupsByIdentifier;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXMemoriesFeedAlbumsDataSourceManager init];
-[PXMemoriesFeedAlbumsDataSourceManager photoLibraryDidChangeOnMainQueue:];
-[PXMemoriesFeedAlbumsDataSourceManager _getGroupedCollectionsFromEnumerable:groupedCollections:orderedIdentifiers:];
-[PXMemoriesFeedAlbumsDataSourceManager _entriesFromAssetCollections:orderedIdentifiers:];
-[PXMemoriesFeedAlbumsDataSourceManager _handleIncrementalFetchResultChange:];
-[PXMemoriesFeedAlbumsDataSourceManager _handleNonIncrementalFetchResultChange:];
-[PXMemoriesFeedAlbumsDataSourceManager _groupIdentifierForAssetCollection:];

@end

@interface PXMemoriesFeedDataSource : PXSectionedDataSource <PXSectionedLayoutEngineDataSourceSnapshot> {
    /* instance variables */
    @"NSArray" _entries;
}

@property (T@"NSArray",R,C,N,V_entries) entries;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,R,N) identifier;
@property (Tq,R,N) numberOfSections;

/* instance methods */
-[PXMemoriesFeedDataSource init];
-[PXMemoriesFeedDataSource numberOfItemsInSection:];
-[PXMemoriesFeedDataSource numberOfSections];
-[PXMemoriesFeedDataSource entries];
-[PXMemoriesFeedDataSource objectAtIndexPath:];
-[PXMemoriesFeedDataSource initWithEntries:];
-[PXMemoriesFeedDataSource _enumerateSectionIndexPathsStartingAtIndexPath:reverseDirection:usingBlock:];
-[PXMemoriesFeedDataSource _firstSectionIndexPath];
-[PXMemoriesFeedDataSource _enumerateSectionIndexPathsWithHintIndexPath:usingBlock:];
-[PXMemoriesFeedDataSource _enumerateItemIndexPathsWithHintIndexPath:usingBlock:];
-[PXMemoriesFeedDataSource indexPathForObjectReference:withHintIndexPath:];
-[PXMemoriesFeedDataSource inputForItem:];
-[PXMemoriesFeedDataSource numberOfSubitemsInItem:section:];
-[PXMemoriesFeedDataSource indexPathForObjectReference:];

@end

@interface PXMemoriesFeedDataSourceManager : PXMemoriesFeedDataSourceManagerBase <PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _privateWorkQueue;
    Q _workTag;
    B __generatingAdditionalEntries;
    Q __firstUngroupedMemoryIndex;
}

@property (TQ,N,S_setFirstUngroupedMemoryIndex:,V__firstUngroupedMemoryIndex) _firstUngroupedMemoryIndex;
@property (TB,N,G_isGeneratingAdditionalEntries,S_setGeneratingAdditionalEntries:,V__generatingAdditionalEntries) _generatingAdditionalEntries;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXMemoriesFeedDataSourceManager initWithPhotoLibrary:];
-[PXMemoriesFeedDataSourceManager generateAdditionalEntriesWithOldDataSource:startingIndex:sync:];
-[PXMemoriesFeedDataSourceManager _isGeneratingAdditionalEntries];
-[PXMemoriesFeedDataSourceManager _setGeneratingAdditionalEntries:];
-[PXMemoriesFeedDataSourceManager _generateAdditionalEntriesWithOldDataSource:startingIndex:sync:];
-[PXMemoriesFeedDataSourceManager _firstUngroupedMemoryIndex];
-[PXMemoriesFeedDataSourceManager _handleFinishedGeneratingAdditionalEntriesWithNewDataSource:changeDetails:firstUngroupedMemoryIndex:];
-[PXMemoriesFeedDataSourceManager _setFirstUngroupedMemoryIndex:];
-[PXMemoriesFeedDataSourceManager _indexOfEntryForMemory:inSortedEntries:options:];
-[PXMemoriesFeedDataSourceManager _indexOfEntry:inSortedEntries:options:];
-[PXMemoriesFeedDataSourceManager startGeneratingMemories];
-[PXMemoriesFeedDataSourceManager generateAdditionalEntriesIfPossible];
-[PXMemoriesFeedDataSourceManager handleIncrementalFetchResultChange:updatedFetchResultsForMemoriesWithChangedKeyAssets:];
-[PXMemoriesFeedDataSourceManager handleNonIncrementalFetchResultChange:];
-[PXMemoriesFeedDataSourceManager handleChangedKeyAssetsForMemories:];
-[PXMemoriesFeedDataSourceManager objectReferenceForMemory:];

@end

@interface PXMemoriesFeedDataSourceManagerBase : PXSectionedDataSourceManager <PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    @"PHPhotoLibrary" _photoLibrary;
    B __generatingAdditionalEntries;
    Q __firstUngroupedMemoryIndex;
    @"PHFetchResult" _memoriesFetchResult;
}

@property (TQ,N,S_setFirstUngroupedMemoryIndex:,V__firstUngroupedMemoryIndex) _firstUngroupedMemoryIndex;
@property (TB,N,G_isGeneratingAdditionalEntries,S_setGeneratingAdditionalEntries:,V__generatingAdditionalEntries) _generatingAdditionalEntries;
@property (T@"PHFetchResult",&,N,V_memoriesFetchResult) memoriesFetchResult;
@property (T@"PXMemoriesFeedDataSource",R,D,N) dataSource;
@property (TB,R,N) hasAnyMemories;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXMemoriesFeedDataSourceManagerBase generateEntriesFromMemories:startingFromIndex:maximumNumberOfEntries:finalMemoryIndex:];
+[PXMemoriesFeedDataSourceManagerBase shouldGroupTogetherMemoriesWithCreationDate:andCreationDate:];
+[PXMemoriesFeedDataSourceManagerBase _updatedFetchResultsForMemoriesForDatasource:changeDetails:changeInstance:];

/* instance methods */
-[PXMemoriesFeedDataSourceManagerBase init];
-[PXMemoriesFeedDataSourceManagerBase prepareForPhotoLibraryChange:];
-[PXMemoriesFeedDataSourceManagerBase photoLibraryDidChangeOnMainQueue:withPreparedInfo:];
-[PXMemoriesFeedDataSourceManagerBase initWithPhotoLibrary:];
-[PXMemoriesFeedDataSourceManagerBase _isGeneratingAdditionalEntries];
-[PXMemoriesFeedDataSourceManagerBase _setGeneratingAdditionalEntries:];
-[PXMemoriesFeedDataSourceManagerBase _firstUngroupedMemoryIndex];
-[PXMemoriesFeedDataSourceManagerBase memoriesFetchResult];
-[PXMemoriesFeedDataSourceManagerBase _setFirstUngroupedMemoryIndex:];
-[PXMemoriesFeedDataSourceManagerBase setMemoriesFetchResult:];
-[PXMemoriesFeedDataSourceManagerBase startGeneratingMemories];
-[PXMemoriesFeedDataSourceManagerBase generateAdditionalEntriesIfPossible];
-[PXMemoriesFeedDataSourceManagerBase handleIncrementalFetchResultChange:updatedFetchResultsForMemoriesWithChangedKeyAssets:];
-[PXMemoriesFeedDataSourceManagerBase handleNonIncrementalFetchResultChange:];
-[PXMemoriesFeedDataSourceManagerBase handleChangedKeyAssetsForMemories:];
-[PXMemoriesFeedDataSourceManagerBase resetMemoriesFetchResult];
-[PXMemoriesFeedDataSourceManagerBase fetchOptions];
-[PXMemoriesFeedDataSourceManagerBase createInitialDataSource];
-[PXMemoriesFeedDataSourceManagerBase hasAnyMemories];
-[PXMemoriesFeedDataSourceManagerBase markCurrentMemoriesAsNotPending];

@end

@interface PXMemoriesFeedEntryLayoutGenerator : PXMemoriesFeedLayoutGenerator {
    /* instance variables */
    {CGSize="width"d"height"d} _size;
    @"PXMemoriesSpec" _spec;
    @"NSIndexSet" _geometryKinds;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _sectionHeaderRect;
    @"NSDictionary" _rectsByIndexByKind;
    B _isPrepared;
    q _layoutAxis;
}

@property (Tq,N,V_layoutAxis) layoutAxis;

/* instance methods */
-[PXMemoriesFeedEntryLayoutGenerator size];
-[PXMemoriesFeedEntryLayoutGenerator invalidate];
-[PXMemoriesFeedEntryLayoutGenerator copyWithZone:];
-[PXMemoriesFeedEntryLayoutGenerator _prepareLayoutIfNeeded];
-[PXMemoriesFeedEntryLayoutGenerator initWithMetrics:];
-[PXMemoriesFeedEntryLayoutGenerator estimatedSize];
-[PXMemoriesFeedEntryLayoutGenerator getGeometries:inRange:withKind:];
-[PXMemoriesFeedEntryLayoutGenerator layoutAxis];
-[PXMemoriesFeedEntryLayoutGenerator geometryKinds];
-[PXMemoriesFeedEntryLayoutGenerator numberOfGeometriesWithKind:];
-[PXMemoriesFeedEntryLayoutGenerator setLayoutAxis:];

@end

@interface PXMemoriesFeedLayoutGenerator : PXLayoutGenerator {
    /* instance variables */
    B _includeDateHeader;
}

@property (TB,N,V_includeDateHeader) includeDateHeader;
@property (T@"PXMemoriesFeedLayoutMetrics",R,C,D,N) metrics;

/* instance methods */
-[PXMemoriesFeedLayoutGenerator initWithMetrics:];
-[PXMemoriesFeedLayoutGenerator includeDateHeader];
-[PXMemoriesFeedLayoutGenerator setIncludeDateHeader:];

@end

@interface PXMemoriesFeedLayoutMetrics : PXLayoutMetrics {
    /* instance variables */
    @"PXMemoriesSpec" _spec;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
}

@property (T@"PXMemoriesSpec",&,N,V_spec) spec;
@property (T{UIEdgeInsets=dddd},N,V_contentInsets) contentInsets;

/* instance methods */
-[PXMemoriesFeedLayoutMetrics contentInsets];
-[PXMemoriesFeedLayoutMetrics setContentInsets:];
-[PXMemoriesFeedLayoutMetrics copyWithZone:];
-[PXMemoriesFeedLayoutMetrics setSpec:];
-[PXMemoriesFeedLayoutMetrics spec];

@end

@interface PXMemoriesFeedMomentsDataSourceManager : PXSectionedDataSourceManager <PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    @"PHFetchResult" _momentsFetchResult;
    @"NSMutableArray" _entries;
}

@property (T@"PXMemoriesFeedDataSource",R,D,N) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXMemoriesFeedMomentsDataSourceManager init];
-[PXMemoriesFeedMomentsDataSourceManager generateNewEntry];
-[PXMemoriesFeedMomentsDataSourceManager _randomMoment];

@end

@interface PXMemoriesFeedScrollFilter : NSObject <PXScrollViewControllerObserver> {
    /* instance variables */
    d _additionalContentThreshold;
    {?="respondsToShouldRequestAdditionalContent"B} _delegateFlags;
    @"PXScrollViewController" _scrollViewController;
    @"PXMemoriesSpec" _spec;
    @"<PXMemoriesFeedScrollFilterDelegate>" _delegate;
    @"NSDate" __lastAdditionalContentRequestDate;
}

@property (T@"NSDate",&,N,S_setLastAdditionalContentRequestDate:,V__lastAdditionalContentRequestDate) _lastAdditionalContentRequestDate;
@property (T@"PXScrollViewController",R,N,V_scrollViewController) scrollViewController;
@property (T@"PXMemoriesSpec",&,N,V_spec) spec;
@property (T@"<PXMemoriesFeedScrollFilterDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXMemoriesFeedScrollFilter setDelegate:];
-[PXMemoriesFeedScrollFilter delegate];
-[PXMemoriesFeedScrollFilter setSpec:];
-[PXMemoriesFeedScrollFilter spec];
-[PXMemoriesFeedScrollFilter scrollViewControllerDidScroll:];
-[PXMemoriesFeedScrollFilter scrollViewController];
-[PXMemoriesFeedScrollFilter _lastAdditionalContentRequestDate];
-[PXMemoriesFeedScrollFilter _setLastAdditionalContentRequestDate:];
-[PXMemoriesFeedScrollFilter initWithScrollViewController:];

@end

@interface PXMemoriesFeedSettings : PXSettings {
    /* instance variables */
    B _useSlowAnimations;
    B _forceReloadAfterRefresh;
    B _disableRoundedOverlays;
    B _displayContentDuringGraphRebuild;
    B _alwaysShowOnboarding;
    q _dataSourceType;
    q _memoryGroupingMethod;
    d _memoryGroupingInterval;
    d _additionalContentThreshold;
    Q _groupsPerBatch;
}

@property (Tq,N,V_dataSourceType) dataSourceType;
@property (TB,N,V_useSlowAnimations) useSlowAnimations;
@property (TB,N,V_forceReloadAfterRefresh) forceReloadAfterRefresh;
@property (TB,N,V_disableRoundedOverlays) disableRoundedOverlays;
@property (TB,N,V_displayContentDuringGraphRebuild) displayContentDuringGraphRebuild;
@property (TB,N,V_alwaysShowOnboarding) alwaysShowOnboarding;
@property (Tq,N,V_memoryGroupingMethod) memoryGroupingMethod;
@property (Td,N,V_memoryGroupingInterval) memoryGroupingInterval;
@property (Td,N,V_additionalContentThreshold) additionalContentThreshold;
@property (TQ,N,V_groupsPerBatch) groupsPerBatch;

/* class methods */
+[PXMemoriesFeedSettings sharedInstance];
+[PXMemoriesFeedSettings settingsControllerModule];

/* instance methods */
-[PXMemoriesFeedSettings setDefaultValues];
-[PXMemoriesFeedSettings disableRoundedOverlays];
-[PXMemoriesFeedSettings setUseSlowAnimations:];
-[PXMemoriesFeedSettings setAlwaysShowOnboarding:];
-[PXMemoriesFeedSettings setForceReloadAfterRefresh:];
-[PXMemoriesFeedSettings setDisableRoundedOverlays:];
-[PXMemoriesFeedSettings _defaultDataSourceType];
-[PXMemoriesFeedSettings setDataSourceType:];
-[PXMemoriesFeedSettings setDisplayContentDuringGraphRebuild:];
-[PXMemoriesFeedSettings setGroupsPerBatch:];
-[PXMemoriesFeedSettings setAdditionalContentThreshold:];
-[PXMemoriesFeedSettings setMemoryGroupingMethod:];
-[PXMemoriesFeedSettings setMemoryGroupingInterval:];
-[PXMemoriesFeedSettings dataSourceType];
-[PXMemoriesFeedSettings useSlowAnimations];
-[PXMemoriesFeedSettings forceReloadAfterRefresh];
-[PXMemoriesFeedSettings displayContentDuringGraphRebuild];
-[PXMemoriesFeedSettings alwaysShowOnboarding];
-[PXMemoriesFeedSettings memoryGroupingMethod];
-[PXMemoriesFeedSettings memoryGroupingInterval];
-[PXMemoriesFeedSettings additionalContentThreshold];
-[PXMemoriesFeedSettings groupsPerBatch];

@end

@interface PXMemoriesFeedTVViewController : UIViewController <PXChangeObserver> {
    /* instance variables */
    @"PXMemoriesSpecManager" _specManager;
    @"PXMemoriesFeedUIViewController" _memoriesFeedController;
}

@property (T@"PXMemoriesSpecManager",R,N,V_specManager) specManager;
@property (T@"UIScrollView",R,N) ppt_scrollView;
@property (T@"PXMemoriesFeedUIViewController",&,N,V_memoriesFeedController) memoriesFeedController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXMemoriesFeedTVViewController initWithNibName:bundle:];
-[PXMemoriesFeedTVViewController viewDidLoad];
-[PXMemoriesFeedTVViewController observable:didChange:context:];
-[PXMemoriesFeedTVViewController ppt_scrollView];
-[PXMemoriesFeedTVViewController _specDidChange:];
-[PXMemoriesFeedTVViewController memoriesFeedController];
-[PXMemoriesFeedTVViewController setMemoriesFeedController:];
-[PXMemoriesFeedTVViewController specManager];

@end

@interface PXMemoriesFeedTileIdentifierConverter : PXSectionedTileIdentifierConverter

/* instance methods */
-[PXMemoriesFeedTileIdentifierConverter transformTileIdentifier:group:];
-[PXMemoriesFeedTileIdentifierConverter reverseTransformTileIdentifier:];
-[PXMemoriesFeedTileIdentifierConverter _shouldConvertIdentifierFromMemoryInfo:toMemoryInfo:];
-[PXMemoriesFeedTileIdentifierConverter _shouldConvertIdentifierFromMemory:toMemory:];

@end

@interface PXMemoriesFeedTilingLayout : PXTilingLayout {
    /* instance variables */
    {?="contentsRectForItemAtIndexPathForAspectRatio"B"titleFontNameForItemAtIndexPath"B} _delegateRespondsTo;
    @"PXMemoriesSpec" _spec;
    @"PXIndexPathSet" _selectedMemoryIndexPaths;
    @"<PXMemoriesFeedTilingLayoutDelegate>" _delegate;
    @"PXSectionedLayoutSnapshot" _layoutSnapshot;
    @"PXCollectionTileLayoutTemplate" __tileLayoutTemplate;
    {PXSimpleIndexPath="dataSourceIdentifier"Q"section"q"item"q"subitem"q} _highlightedMemoryIndexPath;
}

@property (T@"PXCollectionTileLayoutTemplate",R,N,V__tileLayoutTemplate) _tileLayoutTemplate;
@property (T@"PXMemoriesSpec",&,N,V_spec) spec;
@property (T{PXSimpleIndexPath=Qqqq},N,V_highlightedMemoryIndexPath) highlightedMemoryIndexPath;
@property (T@"PXIndexPathSet",&,N,V_selectedMemoryIndexPaths) selectedMemoryIndexPaths;
@property (T@"<PXMemoriesFeedTilingLayoutDelegate>",W,N,V_delegate) delegate;
@property (T@"PXSectionedLayoutSnapshot",R,N,V_layoutSnapshot) layoutSnapshot;
@property (T@"PXMemoriesFeedDataSource",R,N) dataSource;

/* instance methods */
-[PXMemoriesFeedTilingLayout init];
-[PXMemoriesFeedTilingLayout setDelegate:];
-[PXMemoriesFeedTilingLayout dataSource];
-[PXMemoriesFeedTilingLayout delegate];
-[PXMemoriesFeedTilingLayout prepareLayout];
-[PXMemoriesFeedTilingLayout setSpec:];
-[PXMemoriesFeedTilingLayout spec];
-[PXMemoriesFeedTilingLayout contentBounds];
-[PXMemoriesFeedTilingLayout getGeometry:group:userData:forTileWithIdentifier:];
-[PXMemoriesFeedTilingLayout tileKindForTileIdentifier:];
-[PXMemoriesFeedTilingLayout setReferenceSize:];
-[PXMemoriesFeedTilingLayout layoutSnapshot];
-[PXMemoriesFeedTilingLayout _contentsRectForItemAtIndexPath:forAspectRatio:];
-[PXMemoriesFeedTilingLayout enumerateTilesInRect:withOptions:usingBlock:];
-[PXMemoriesFeedTilingLayout setLayoutSnapshot:];
-[PXMemoriesFeedTilingLayout initWithSpec:layoutSnapshot:];
-[PXMemoriesFeedTilingLayout _addTileWithKind:entryIndex:memoryIndex:usingBlock:];
-[PXMemoriesFeedTilingLayout indexPathForTileIdentifier:];
-[PXMemoriesFeedTilingLayout _itemKindForTileKind:];
-[PXMemoriesFeedTilingLayout _tileLayoutTemplate];
-[PXMemoriesFeedTilingLayout _zPositionForTileWithIdentifier:];
-[PXMemoriesFeedTilingLayout _viewSpecForTileWithIdentifier:boundingSize:];
-[PXMemoriesFeedTilingLayout _invalidateSelectionTilesWithTag:];
-[PXMemoriesFeedTilingLayout _titleFontNameForMemoryAtIndexPath:];
-[PXMemoriesFeedTilingLayout indexPathForMemoryAtPoint:];
-[PXMemoriesFeedTilingLayout indexPathsForMemoriesInRect:];
-[PXMemoriesFeedTilingLayout dataSourceIdentifierForTileIdentifier:];
-[PXMemoriesFeedTilingLayout tileIdentifierAtIndexPath:withTileKind:];
-[PXMemoriesFeedTilingLayout setHighlightedMemoryIndexPath:];
-[PXMemoriesFeedTilingLayout setSelectedMemoryIndexPaths:];
-[PXMemoriesFeedTilingLayout _enumerateTilesInLayoutItem:withOptions:usingBlock:];
-[PXMemoriesFeedTilingLayout highlightedMemoryIndexPath];
-[PXMemoriesFeedTilingLayout selectedMemoryIndexPaths];

@end

@interface PXMemoriesFeedTransitionAnimationCoordinator : NSObject <PXTileTransitionAnimationCoordinator> {
    /* instance variables */
    @"PXBasicTileAnimationOptions" _basicOptions;
    B _referenceSizeChanged;
}

@property (TB,N,V_referenceSizeChanged) referenceSizeChanged;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXMemoriesFeedTransitionAnimationCoordinator init];
-[PXMemoriesFeedTransitionAnimationCoordinator optionsForAnimatingTileWithIdentifier:animationType:fromGeometry:fromUserData:toGeometry:toUserData:];
-[PXMemoriesFeedTransitionAnimationCoordinator getInitialGeometry:initialUserData:forAppearingTileWithIdentifier:toGeometry:toUserData:];
-[PXMemoriesFeedTransitionAnimationCoordinator getFinalGeometry:finalUserData:forDisappearingTileWithIdentifier:fromGeometry:fromUserData:];
-[PXMemoriesFeedTransitionAnimationCoordinator useDoubleSidedAnimationForUpdatedTileWithIdentifier:fromGeometry:fromUserData:toGeometry:toUserData:];
-[PXMemoriesFeedTransitionAnimationCoordinator setReferenceSizeChanged:];
-[PXMemoriesFeedTransitionAnimationCoordinator referenceSizeChanged];

@end

@interface PXMemoriesFeedUIViewController : UIViewController <PXReusableObjectPoolDelegate, PXChangeObserver, UIGestureRecognizerDelegate, PXActionPerformerDelegate, PXScrollViewControllerObserver, PXUIViewControllerZoomTransitionEndPoint, PXTilingControllerZoomAnimationCoordinatorDelegate, PXSectionedDataSourceManagerObserver, UIViewControllerPreviewingDelegate, UIPopoverPresentationControllerDelegate, PXMemoriesFeedViewControllerHelperDelegate, PXMemoriesOnboardingViewControllerDelegate, PXMemoriesUITileSourceDelegate, PXUserInterfaceFeatureViewController> {
    /* instance variables */
    B _isInitialized;
    {?="navigationItem"B"contentUnavailablePlaceholder"B} _needsUpdateFlags;
    B _hasAppeared;
    @"PXUIScrollViewController" __scrollViewController;
    @"PXBasicUIViewTileAnimator" __tileAnimator;
    @"PXMemoriesFeedViewControllerHelper" __helper;
    @"PXPhotoAnalysisStatusController" __graphStatusController;
    @"PXMemoriesOnboardingUIViewController" __onboardingViewController;
    @"_UIContentUnavailableView" __contentUnavailableView;
    @"PXMemoriesUITileSource" __tileSource;
    @"UIBarButtonItem" __searchBarButtonItem;
    @"UIBarButtonItem" __feedbackBarButtonItem;
    @"PXUITapGestureRecognizer" __tapRecognizer;
    @"UILongPressGestureRecognizer" __longPressRecognizer;
    @"PXTouchingUIGestureRecognizer" __touchRecognizer;
    @"<UIViewControllerPreviewing>" __previewingContext;
}

@property (T@"PXMemoriesFeedViewControllerHelper",R,N,V__helper) _helper;
@property (T@"PXBasicUIViewTileAnimator",R,N,V__tileAnimator) _tileAnimator;
@property (T@"PXUIScrollViewController",R,N,V__scrollViewController) _scrollViewController;
@property (T@"PXPhotoAnalysisStatusController",R,N,V__graphStatusController) _graphStatusController;
@property (T@"PXMemoriesOnboardingUIViewController",&,N,S_setOnboardingViewController:,V__onboardingViewController) _onboardingViewController;
@property (T@"_UIContentUnavailableView",&,N,S_setContentUnavailableView:,V__contentUnavailableView) _contentUnavailableView;
@property (T@"PXMemoriesUITileSource",R,N,V__tileSource) _tileSource;
@property (T@"UIBarButtonItem",R,N,V__searchBarButtonItem) _searchBarButtonItem;
@property (T@"UIBarButtonItem",R,N,V__feedbackBarButtonItem) _feedbackBarButtonItem;
@property (T@"PXUITapGestureRecognizer",R,N,V__tapRecognizer) _tapRecognizer;
@property (T@"UILongPressGestureRecognizer",&,N,S_setLongPressRecognizer:,V__longPressRecognizer) _longPressRecognizer;
@property (T@"PXTouchingUIGestureRecognizer",R,N,V__touchRecognizer) _touchRecognizer;
@property (T@"<UIViewControllerPreviewing>",&,N,S_setPreviewingContext:,V__previewingContext) _previewingContext;
@property (T@"UIScrollView",R,N) ppt_scrollView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N) keepsSourceRegionOfInterestContent;
@property (Tq,R,N) userInterfaceFeature;

/* class methods */
+[PXMemoriesFeedUIViewController _setCurrentFeedViewController:];

/* instance methods */
-[PXMemoriesFeedUIViewController gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[PXMemoriesFeedUIViewController initWithNibName:bundle:];
-[PXMemoriesFeedUIViewController didUpdateFocusInContext:withAnimationCoordinator:];
-[PXMemoriesFeedUIViewController preferredFocusEnvironments];
-[PXMemoriesFeedUIViewController viewWillAppear:];
-[PXMemoriesFeedUIViewController viewDidAppear:];
-[PXMemoriesFeedUIViewController viewDidDisappear:];
-[PXMemoriesFeedUIViewController viewWillLayoutSubviews];
-[PXMemoriesFeedUIViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[PXMemoriesFeedUIViewController viewDidLoad];
-[PXMemoriesFeedUIViewController popoverPresentationControllerDidDismissPopover:];
-[PXMemoriesFeedUIViewController previewingContext:viewControllerForLocation:];
-[PXMemoriesFeedUIViewController previewingContext:commitViewController:];
-[PXMemoriesFeedUIViewController prepareForPopoverPresentation:];
-[PXMemoriesFeedUIViewController _updateIfNeeded];
-[PXMemoriesFeedUIViewController _needsUpdate];
-[PXMemoriesFeedUIViewController _setNeedsUpdate];
-[PXMemoriesFeedUIViewController pu_handleSecondTabTap];
-[PXMemoriesFeedUIViewController observable:didChange:context:];
-[PXMemoriesFeedUIViewController ppt_scrollView];
-[PXMemoriesFeedUIViewController px_canPerformZoomTransitionWithDetailViewController:];
-[PXMemoriesFeedUIViewController px_endPointForTransition:];
-[PXMemoriesFeedUIViewController px_diagnosticsItemProvidersForPoint:inCoordinateSpace:];
-[PXMemoriesFeedUIViewController _helper];
-[PXMemoriesFeedUIViewController showDetailsForMemoryWithLocalIdentifier:];
-[PXMemoriesFeedUIViewController regionOfInterestForTransition:];
-[PXMemoriesFeedUIViewController zoomAnimationCoordinatorForZoomTransition:];
-[PXMemoriesFeedUIViewController _tileAnimator];
-[PXMemoriesFeedUIViewController scrollViewControllerWillBeginScrolling:];
-[PXMemoriesFeedUIViewController _scrollViewController];
-[PXMemoriesFeedUIViewController tilingControllerZoomAnimationCoordinator:enumerateTilesToAnimateInLayerWithType:layout:zoomAnimationContext:usingBlock:];
-[PXMemoriesFeedUIViewController _searchBarButtonItemAction:];
-[PXMemoriesFeedUIViewController _updateScrollViewControllerContentInset];
-[PXMemoriesFeedUIViewController _tileSource];
-[PXMemoriesFeedUIViewController _handleScrollViewTap:];
-[PXMemoriesFeedUIViewController _updatePreviewing];
-[PXMemoriesFeedUIViewController _updateLongPressGestureRecognizer];
-[PXMemoriesFeedUIViewController _handleTouch:];
-[PXMemoriesFeedUIViewController _longPressRecognizer];
-[PXMemoriesFeedUIViewController _handleScrollViewLongPress:];
-[PXMemoriesFeedUIViewController _tapRecognizer];
-[PXMemoriesFeedUIViewController _setLongPressRecognizer:];
-[PXMemoriesFeedUIViewController _presentActionsForMemoryReference:];
-[PXMemoriesFeedUIViewController _photosDetailsContextForMemory:];
-[PXMemoriesFeedUIViewController _memoryObjectReferenceForPhotosDetailsContext:];
-[PXMemoriesFeedUIViewController _touchRecognizer];
-[PXMemoriesFeedUIViewController _sourceViewForMemoryActionsController];
-[PXMemoriesFeedUIViewController _memoryIndexPathForViewController:];
-[PXMemoriesFeedUIViewController actionPerformer:presentViewController:];
-[PXMemoriesFeedUIViewController actionPerformer:dismissViewController:completionHandler:];
-[PXMemoriesFeedUIViewController memoriesTileSource:memoryToPreheatForIndexPath:];
-[PXMemoriesFeedUIViewController _searchBarButtonItem];
-[PXMemoriesFeedUIViewController _previewingContext];
-[PXMemoriesFeedUIViewController _setPreviewingContext:];
-[PXMemoriesFeedUIViewController _handleSpecChange];
-[PXMemoriesFeedUIViewController userInterfaceFeature];
-[PXMemoriesFeedUIViewController memoriesFeedViewControllerHelperFeedIsVisible:];
-[PXMemoriesFeedUIViewController memoriesFeedViewControllerHelperReloadedTileKindsOnObjectChanged:];
-[PXMemoriesFeedUIViewController memoriesOnboardingViewControllerDidTapContinueButton:];
-[PXMemoriesFeedUIViewController _updateBarAppearance];
-[PXMemoriesFeedUIViewController _preloadFontSpecs];
-[PXMemoriesFeedUIViewController _graphStatusController];
-[PXMemoriesFeedUIViewController _invalidateContentUnavailablePlaceholder];
-[PXMemoriesFeedUIViewController _photosDetailsContextForMemoryObjectReference:];
-[PXMemoriesFeedUIViewController _showMemoryDetailsForContext:animated:];
-[PXMemoriesFeedUIViewController _navigateToMemoryAtSectionObjectReference:];
-[PXMemoriesFeedUIViewController _invalidateNavigationItem];
-[PXMemoriesFeedUIViewController _updateNavigationItemIfNeeded];
-[PXMemoriesFeedUIViewController _updateContentUnavailablePlaceholderIfNeeded];
-[PXMemoriesFeedUIViewController _onboardingViewController];
-[PXMemoriesFeedUIViewController _contentUnavailableView];
-[PXMemoriesFeedUIViewController _setOnboardingViewController:];
-[PXMemoriesFeedUIViewController _setContentUnavailableView:];
-[PXMemoriesFeedUIViewController _startRefresh];
-[PXMemoriesFeedUIViewController ppt_navigateToLatestMemoryAnimated:];
-[PXMemoriesFeedUIViewController _feedbackBarButtonItem];

@end

@interface PXMemoriesFeedViewControllerHelper : PXObservable <PXSectionedDataSourceManagerObserver, PXSectionedLayoutEngineDelegate, PXMemoriesFeedScrollFilterDelegate, PXTilingControllerScrollDelegate, PXTilingControllerTransitionDelegate, PXMemoriesFeedTilingLayoutDelegate> {
    /* instance variables */
    {?="layoutEngine"B} _needsToUpdate;
    {?="feedIsVisible"B"reloadedTileKindsOnObjectChanged"B"configureMetrics"B} _delegateRespondsTo;
    @ _refreshResetNotification;
    B _hasAppeared;
    B __requestingNewMemories;
    @"PXTilingController" _tilingController;
    @"PXMemoriesFeedDataSourceManager" _dataSourceManager;
    @"PXMemoriesSpecManager" _specManager;
    @"PXSectionedSelectionManager" _selectionManager;
    @"PHPhotoLibrary" _photoLibrary;
    @"PXScrollViewController" _scrollViewController;
    @"PXExtendedTraitCollection" _traitCollection;
    @"<PXMemoriesFeedViewControllerHelperDelegate>" _delegate;
    @"PXSectionedObjectReference" _highlightedMemoryReference;
    @"PXSectionedObjectReference" _activatedMemoryReference;
    @"PXSectionedObjectReference" _actionPresentationMemoryReference;
    @"NSDate" __lastUserMemoryGenerationRequestDate;
    @"PXSectionedObjectReference" __memoryReferenceToScrollToVisible;
    @"PXSectionedObjectReference" _anchorMemoryReference;
    @"PXSectionedLayoutEngine" __layoutEngine;
    @"PXMemoriesFeedScrollFilter" __scrollFilter;
    @"PXMemoriesSpec" __spec;
    @"PXMemoriesFeedTransitionAnimationCoordinator" __transitionAnimationCoordinator;
    q __refreshRetryCount;
    @? __newMemoriesRequestCompletion;
    {CGPoint="x"d"y"d} _anchorMemoryOrigin;
}

@property (T@"NSDate",&,N,S_setLastUserMemoryGenerationRequestDate:,V__lastUserMemoryGenerationRequestDate) _lastUserMemoryGenerationRequestDate;
@property (T@"PXSectionedObjectReference",&,N,S_setMemoryReferenceToScrollToVisible:,V__memoryReferenceToScrollToVisible) _memoryReferenceToScrollToVisible;
@property (T@"PXSectionedObjectReference",&,N,S_setAnchorMemoryReference:,V_anchorMemoryReference) anchorMemoryReference;
@property (T{CGPoint=dd},N,S_setAnchorMemoryOrigin:,V_anchorMemoryOrigin) anchorMemoryOrigin;
@property (T@"PXSectionedLayoutEngine",R,N,V__layoutEngine) _layoutEngine;
@property (T@"PXMemoriesFeedScrollFilter",R,N,V__scrollFilter) _scrollFilter;
@property (T@"PXMemoriesSpec",&,N,S_setSpec:,V__spec) _spec;
@property (T@"PXMemoriesFeedTransitionAnimationCoordinator",R,N,V__transitionAnimationCoordinator) _transitionAnimationCoordinator;
@property (Tq,N,S_setRefreshRetryCount:,V__refreshRetryCount) _refreshRetryCount;
@property (TB,N,G_isRequestingNewMemories,S_setRequestingNewMemories:,V__requestingNewMemories) _requestingNewMemories;
@property (T@?,C,N,S_setNewMemoriesRequestCompletion:,V__newMemoriesRequestCompletion) _newMemoriesRequestCompletion;
@property (T@"PXTilingController",R,N,V_tilingController) tilingController;
@property (T@"PXMemoriesFeedDataSourceManager",R,N,V_dataSourceManager) dataSourceManager;
@property (T@"PXMemoriesSpecManager",R,N,V_specManager) specManager;
@property (T@"PXSectionedSelectionManager",R,N,V_selectionManager) selectionManager;
@property (T@"PHPhotoLibrary",R,N,V_photoLibrary) photoLibrary;
@property (T@"PXScrollViewController",R,N,V_scrollViewController) scrollViewController;
@property (T@"PXExtendedTraitCollection",R,N,V_traitCollection) traitCollection;
@property (T@"<PXMemoriesFeedViewControllerHelperDelegate>",W,N,V_delegate) delegate;
@property (T@"PXMemoriesFeedTilingLayout",R,N) currentLayout;
@property (T@"PXMemoriesFeedTilingLayout",R,N) targetLayout;
@property (T@"PXSectionedObjectReference",&,N,V_highlightedMemoryReference) highlightedMemoryReference;
@property (T@"PXSectionedObjectReference",&,N,V_activatedMemoryReference) activatedMemoryReference;
@property (T@"PXSectionedObjectReference",&,N,V_actionPresentationMemoryReference) actionPresentationMemoryReference;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXMemoriesFeedViewControllerHelper traitCollection];
-[PXMemoriesFeedViewControllerHelper setDelegate:];
-[PXMemoriesFeedViewControllerHelper delegate];
-[PXMemoriesFeedViewControllerHelper _layoutEngine];
-[PXMemoriesFeedViewControllerHelper prepare];
-[PXMemoriesFeedViewControllerHelper currentLayout];
-[PXMemoriesFeedViewControllerHelper _updateIfNeeded];
-[PXMemoriesFeedViewControllerHelper _needsUpdate];
-[PXMemoriesFeedViewControllerHelper _spec];
-[PXMemoriesFeedViewControllerHelper observable:didChange:context:];
-[PXMemoriesFeedViewControllerHelper selectionManager];
-[PXMemoriesFeedViewControllerHelper dataSourceManager];
-[PXMemoriesFeedViewControllerHelper _setSpec:];
-[PXMemoriesFeedViewControllerHelper mutableChangeObject];
-[PXMemoriesFeedViewControllerHelper scrollViewController];
-[PXMemoriesFeedViewControllerHelper photoLibrary];
-[PXMemoriesFeedViewControllerHelper sectionedDataSourceManagerInterestingObjectReferences:];
-[PXMemoriesFeedViewControllerHelper scrollFilterShouldRequestAdditionalContent:];
-[PXMemoriesFeedViewControllerHelper specManager];
-[PXMemoriesFeedViewControllerHelper tilingController:prepareForChange:];
-[PXMemoriesFeedViewControllerHelper tilingController:tileIdentifierConverterForChange:];
-[PXMemoriesFeedViewControllerHelper tilingController:transitionAnimationCoordinatorForChange:];
-[PXMemoriesFeedViewControllerHelper tilingController:initialVisibleOriginForLayout:];
-[PXMemoriesFeedViewControllerHelper tilingController:targetVisibleOriginForLayout:proposedVisibleOrigin:];
-[PXMemoriesFeedViewControllerHelper memoriesFeedTilingLayout:contentsRectForItemAtIndexPath:forAspectRatio:];
-[PXMemoriesFeedViewControllerHelper memoriesFeedTilingLayout:titleFontNameForItemAtIndexPath:];
-[PXMemoriesFeedViewControllerHelper targetLayout];
-[PXMemoriesFeedViewControllerHelper anchorMemoryReference];
-[PXMemoriesFeedViewControllerHelper anchorMemoryOrigin];
-[PXMemoriesFeedViewControllerHelper _invalidateLayoutEngine];
-[PXMemoriesFeedViewControllerHelper _updateLayoutEngineIfNeeded];
-[PXMemoriesFeedViewControllerHelper _configureLayout:];
-[PXMemoriesFeedViewControllerHelper _setAnchorMemoryReference:];
-[PXMemoriesFeedViewControllerHelper _setAnchorMemoryOrigin:];
-[PXMemoriesFeedViewControllerHelper tilingController];
-[PXMemoriesFeedViewControllerHelper initWithScrollViewController:photoLibrary:traitCollection:tilingControllerConfigurationBlock:];
-[PXMemoriesFeedViewControllerHelper feedViewControllerWillLayoutSubviews];
-[PXMemoriesFeedViewControllerHelper feedViewControllerDidAppear];
-[PXMemoriesFeedViewControllerHelper _handleDataSourceChange];
-[PXMemoriesFeedViewControllerHelper invalidateMetrics];
-[PXMemoriesFeedViewControllerHelper canRequestNewMemoriesForReason:];
-[PXMemoriesFeedViewControllerHelper requestNewMemoriesForReason:withCompletion:];
-[PXMemoriesFeedViewControllerHelper memoryObjectReferenceInScrollViewAtPoint:];
-[PXMemoriesFeedViewControllerHelper _lastUserMemoryGenerationRequestDate];
-[PXMemoriesFeedViewControllerHelper _setLastUserMemoryGenerationRequestDate:];
-[PXMemoriesFeedViewControllerHelper _memoryReferenceInsertedOnChangeToDataSource:withChangeDetails:];
-[PXMemoriesFeedViewControllerHelper _setMemoryReferenceToScrollToVisible:];
-[PXMemoriesFeedViewControllerHelper _isRequestingNewMemories];
-[PXMemoriesFeedViewControllerHelper _setNewMemoriesRequestCompletion:];
-[PXMemoriesFeedViewControllerHelper _setRequestingNewMemories:];
-[PXMemoriesFeedViewControllerHelper _setRefreshRetryCount:];
-[PXMemoriesFeedViewControllerHelper _startRefreshForReason:];
-[PXMemoriesFeedViewControllerHelper _memoryReferenceToScrollToVisible];
-[PXMemoriesFeedViewControllerHelper _scrollMemoryReferenceToVisible:animated:];
-[PXMemoriesFeedViewControllerHelper indexPathForMemoryInScrollViewAtPoint:];
-[PXMemoriesFeedViewControllerHelper memoryInfoForMemoryObjectReference:];
-[PXMemoriesFeedViewControllerHelper _updateHighlightedIndexPathInLayout];
-[PXMemoriesFeedViewControllerHelper _handleRefreshCompletionWithResultInformation:reason:error:];
-[PXMemoriesFeedViewControllerHelper _generateMemoriesForReason:contextualMemoriesSettings:];
-[PXMemoriesFeedViewControllerHelper _generateMemoriesForReason:];
-[PXMemoriesFeedViewControllerHelper _refreshRetryCount];
-[PXMemoriesFeedViewControllerHelper _handleFinishedRequestingNewMemoriesWithSuccess:reason:error:];
-[PXMemoriesFeedViewControllerHelper _newMemoriesRequestCompletion];
-[PXMemoriesFeedViewControllerHelper _enumerateInsertedItemsInChangeDetails:withDataSource:usingBlock:];
-[PXMemoriesFeedViewControllerHelper _configureMetrics:];
-[PXMemoriesFeedViewControllerHelper _handleNewLayoutSnapshot:];
-[PXMemoriesFeedViewControllerHelper _handleChangeFromDataSource:toDataSource:withChangeDetails:];
-[PXMemoriesFeedViewControllerHelper saveAnchorMemory];
-[PXMemoriesFeedViewControllerHelper _updateSelectedIndexPathsInLayout:];
-[PXMemoriesFeedViewControllerHelper _updateHighlightedIndexPathInLayout:];
-[PXMemoriesFeedViewControllerHelper highlightedMemoryReference];
-[PXMemoriesFeedViewControllerHelper actionPresentationMemoryReference];
-[PXMemoriesFeedViewControllerHelper didChangeTilingControllerLayout];
-[PXMemoriesFeedViewControllerHelper _handleTraitCollectionChange:];
-[PXMemoriesFeedViewControllerHelper _updateSelectedIndexPathsInLayout];
-[PXMemoriesFeedViewControllerHelper _transitionAnimationCoordinator];
-[PXMemoriesFeedViewControllerHelper layoutEngine:willGenerateLayoutWithGenerator:forSection:];
-[PXMemoriesFeedViewControllerHelper layoutEngineDidUpdateLayoutSnapshot:];
-[PXMemoriesFeedViewControllerHelper canRequestNewMemories];
-[PXMemoriesFeedViewControllerHelper requestNewMemoriesWithCompletion:];
-[PXMemoriesFeedViewControllerHelper memoryInfoInScrollViewAtPoint:];
-[PXMemoriesFeedViewControllerHelper memoryInfoAtIndexPath:];
-[PXMemoriesFeedViewControllerHelper indexPathForMemoryObjectReference:];
-[PXMemoriesFeedViewControllerHelper setActivatedMemoryReference:];
-[PXMemoriesFeedViewControllerHelper setActionPresentationMemoryReference:];
-[PXMemoriesFeedViewControllerHelper setHighlightedMemoryReference:];
-[PXMemoriesFeedViewControllerHelper activatedMemoryReference];
-[PXMemoriesFeedViewControllerHelper _scrollFilter];

@end

@interface PXMemoriesFeedWidgetDataSourceManager : PXMemoriesFeedDataSourceManagerBase {
    /* instance variables */
    Q _maxCount;
}

@property (TQ,N,V_maxCount) maxCount;

/* instance methods */
-[PXMemoriesFeedWidgetDataSourceManager maxCount];
-[PXMemoriesFeedWidgetDataSourceManager startGeneratingMemories];
-[PXMemoriesFeedWidgetDataSourceManager generateAdditionalEntriesIfPossible];
-[PXMemoriesFeedWidgetDataSourceManager handleIncrementalFetchResultChange:updatedFetchResultsForMemoriesWithChangedKeyAssets:];
-[PXMemoriesFeedWidgetDataSourceManager handleNonIncrementalFetchResultChange:];
-[PXMemoriesFeedWidgetDataSourceManager handleChangedKeyAssetsForMemories:];
-[PXMemoriesFeedWidgetDataSourceManager fetchOptions];
-[PXMemoriesFeedWidgetDataSourceManager setMaxCount:];
-[PXMemoriesFeedWidgetDataSourceManager _extendedMaxCount];
-[PXMemoriesFeedWidgetDataSourceManager _regenerateMemories];
-[PXMemoriesFeedWidgetDataSourceManager _generateEntryFromMemories:];

@end

@interface PXMemoriesFeedWidgetLayoutGenerator : PXMemoriesFeedLayoutGenerator {
    /* instance variables */
    {_LayoutContext="contentInsets"{UIEdgeInsets="top"d"left"d"bottom"d"right"d}"itemSize"{CGSize="width"d"height"d}"interitemSpacing"{CGSize="width"d"height"d}"size"{CGSize="width"d"height"d}"numberOfColumns"Q"numberOfRows"Q} _context;
}

@property (T@"PXMemoriesFeedWidgetLayoutMetrics",R,C,D,N) metrics;

/* instance methods */
-[PXMemoriesFeedWidgetLayoutGenerator size];
-[PXMemoriesFeedWidgetLayoutGenerator initWithMetrics:];
-[PXMemoriesFeedWidgetLayoutGenerator estimatedSize];
-[PXMemoriesFeedWidgetLayoutGenerator getGeometries:inRange:withKind:];
-[PXMemoriesFeedWidgetLayoutGenerator geometryKinds];

@end

@interface PXMemoriesFeedWidgetLayoutMetrics : PXMemoriesFeedLayoutMetrics {
    /* instance variables */
    Q _numberOfColumns;
    Q _numberOfRows;
    {CGSize="width"d"height"d} _interitemSpacing;
}

@property (TQ,N,V_numberOfColumns) numberOfColumns;
@property (TQ,N,V_numberOfRows) numberOfRows;
@property (T{CGSize=dd},N,V_interitemSpacing) interitemSpacing;

/* instance methods */
-[PXMemoriesFeedWidgetLayoutMetrics init];
-[PXMemoriesFeedWidgetLayoutMetrics numberOfColumns];
-[PXMemoriesFeedWidgetLayoutMetrics copyWithZone:];
-[PXMemoriesFeedWidgetLayoutMetrics numberOfRows];
-[PXMemoriesFeedWidgetLayoutMetrics setNumberOfRows:];
-[PXMemoriesFeedWidgetLayoutMetrics setNumberOfColumns:];
-[PXMemoriesFeedWidgetLayoutMetrics setInteritemSpacing:];
-[PXMemoriesFeedWidgetLayoutMetrics interitemSpacing];

@end

@interface PXMemoriesFeedWidgetTransitionAnimationCoordinator : PXMemoriesFeedTransitionAnimationCoordinator

/* instance methods */
-[PXMemoriesFeedWidgetTransitionAnimationCoordinator useDoubleSidedAnimationForUpdatedTileWithIdentifier:fromGeometry:fromUserData:toGeometry:toUserData:];

@end

@interface PXMemoriesFeedWidgetViewController : UIViewController <PXChangeObserver, PXSectionedDataSourceManagerObserver, PXUserInterfaceFeatureViewController, PXMemoriesFeedViewControllerHelperDelegate> {
    /* instance variables */
    @"NSMutableSet" _checkedOutTiles;
    @? _refreshMemoriesCompletionHandler;
    q _waitForDataSourceChangeRequestDismissalID;
    B _hasAppeared;
    B _hasAnyMemories;
    @"<PXMemoriesFeedWidgetViewControllerDelegate>" _delegate;
    Q _availableNumberOfRows;
    @"PXMemoriesFeedViewControllerHelper" __helper;
    @"PXMemoriesUITileSource" __tileSource;
    @"PXBasicUIViewTileAnimator" __tileAnimator;
    @"PXUIScrollViewController" __scrollViewController;
    @"PHCachingImageManager" __imageManager;
    @"PXUITapGestureRecognizer" __tapRecognizer;
    @"PHImageRequestOptions" __assetImageRequestOptions;
    q __requestDismissalID;
    @"PXMemoriesFeedWidgetLayoutMetrics" __metrics;
}

@property (T@"PXMemoriesFeedViewControllerHelper",R,N,V__helper) _helper;
@property (T@"PXMemoriesUITileSource",R,N,V__tileSource) _tileSource;
@property (T@"PXBasicUIViewTileAnimator",R,N,V__tileAnimator) _tileAnimator;
@property (T@"PXUIScrollViewController",R,N,V__scrollViewController) _scrollViewController;
@property (T@"PHCachingImageManager",R,N,V__imageManager) _imageManager;
@property (T@"PXUITapGestureRecognizer",R,N,V__tapRecognizer) _tapRecognizer;
@property (T@"PHImageRequestOptions",R,N,V__assetImageRequestOptions) _assetImageRequestOptions;
@property (Tq,N,S_setRequestDismissalID:,V__requestDismissalID) _requestDismissalID;
@property (TB,N,V_hasAnyMemories) hasAnyMemories;
@property (TQ,N,S_setAvailableNumberOfRows:,V_availableNumberOfRows) availableNumberOfRows;
@property (T@"PXMemoriesFeedWidgetLayoutMetrics",C,N,S_setMetrics:,V__metrics) _metrics;
@property (T@"<PXMemoriesFeedWidgetViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Tq,R,N) userInterfaceFeature;

/* instance methods */
-[PXMemoriesFeedWidgetViewController setDelegate:];
-[PXMemoriesFeedWidgetViewController delegate];
-[PXMemoriesFeedWidgetViewController loadView];
-[PXMemoriesFeedWidgetViewController initWithNibName:bundle:];
-[PXMemoriesFeedWidgetViewController viewDidAppear:];
-[PXMemoriesFeedWidgetViewController viewDidDisappear:];
-[PXMemoriesFeedWidgetViewController viewWillLayoutSubviews];
-[PXMemoriesFeedWidgetViewController viewDidLoad];
-[PXMemoriesFeedWidgetViewController _updatePreferredContentSize];
-[PXMemoriesFeedWidgetViewController observable:didChange:context:];
-[PXMemoriesFeedWidgetViewController _helper];
-[PXMemoriesFeedWidgetViewController _dataSourceManager];
-[PXMemoriesFeedWidgetViewController _tileAnimator];
-[PXMemoriesFeedWidgetViewController _scrollViewController];
-[PXMemoriesFeedWidgetViewController hasAnyMemories];
-[PXMemoriesFeedWidgetViewController _tileSource];
-[PXMemoriesFeedWidgetViewController _handleScrollViewTap:];
-[PXMemoriesFeedWidgetViewController _tapRecognizer];
-[PXMemoriesFeedWidgetViewController _memoryObjectReferenceForPhotosDetailsContext:];
-[PXMemoriesFeedWidgetViewController _updateAvailableNumberOfRows];
-[PXMemoriesFeedWidgetViewController _setMetrics:];
-[PXMemoriesFeedWidgetViewController _handleSpecChange];
-[PXMemoriesFeedWidgetViewController _handleDataSourceChange];
-[PXMemoriesFeedWidgetViewController _metrics];
-[PXMemoriesFeedWidgetViewController _incrementRequestDismissalID];
-[PXMemoriesFeedWidgetViewController _handleNewMemoriesRequestFinishedWithSuccess:error:];
-[PXMemoriesFeedWidgetViewController _requestDismissalID];
-[PXMemoriesFeedWidgetViewController _setRequestDismissalID:];
-[PXMemoriesFeedWidgetViewController _callRefreshMemoriesCompletionHandlerWithResult:];
-[PXMemoriesFeedWidgetViewController _handleNewMemoriesRequestTimeoutWithRequestDismissalID:];
-[PXMemoriesFeedWidgetViewController _setAvailableNumberOfRows:];
-[PXMemoriesFeedWidgetViewController userInterfaceFeature];
-[PXMemoriesFeedWidgetViewController memoriesFeedViewControllerHelperFeedIsVisible:];
-[PXMemoriesFeedWidgetViewController memoriesFeedViewControllerHelperReloadedTileKindsOnObjectChanged:];
-[PXMemoriesFeedWidgetViewController memoriesFeedViewControllerHelper:configureMetrics:];
-[PXMemoriesFeedWidgetViewController invalidateReferenceSize];
-[PXMemoriesFeedWidgetViewController invalidateNumberOfRowsVisible];
-[PXMemoriesFeedWidgetViewController refreshMemoriesWithCompletionHandler:];
-[PXMemoriesFeedWidgetViewController availableNumberOfRows];
-[PXMemoriesFeedWidgetViewController _imageManager];
-[PXMemoriesFeedWidgetViewController _assetImageRequestOptions];
-[PXMemoriesFeedWidgetViewController setHasAnyMemories:];

@end

@interface PXMemoriesFontsSpec : NSObject {
    /* instance variables */
    @"NSDictionary" _titleTextAttributes;
    @"NSDictionary" _fallbackTitleTextAttributes;
    @"NSDictionary" _subtitleTextAttributes;
    d _baselineDistance;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _padding;
}

@property (T@"NSDictionary",R,N,V_titleTextAttributes) titleTextAttributes;
@property (T@"NSDictionary",R,N,V_fallbackTitleTextAttributes) fallbackTitleTextAttributes;
@property (T@"NSDictionary",R,N,V_subtitleTextAttributes) subtitleTextAttributes;
@property (Td,R,N,V_baselineDistance) baselineDistance;
@property (T{UIEdgeInsets=dddd},R,N,V_padding) padding;

/* class methods */
+[PXMemoriesFontsSpec preloadFontsSpecsForExtendedTraitCollection:];
+[PXMemoriesFontsSpec _fontSpecCache];
+[PXMemoriesFontsSpec _titleFontNameByFontSet];
+[PXMemoriesFontsSpec _fontSetForTitleFontName:];
+[PXMemoriesFontsSpec _getSpecSet:variant:forDescriptor:extendedTraitCollection:];
+[PXMemoriesFontsSpec _fontSetByTitleFontName];
+[PXMemoriesFontsSpec _textAttributesForFontSet:specSet:labelKind:withTitleFontName:variant:width:];
+[PXMemoriesFontsSpec _baselineDistanceForFontSet:specSet:variant:width:];
+[PXMemoriesFontsSpec _paddingForFontSet:specSet:variant:width:];
+[PXMemoriesFontsSpec _fontScaleForSpecSet:variant:width:];
+[PXMemoriesFontsSpec _textAttributesForFontName:fontSize:lineHeight:tracking:stroke:shadow:capitalizationStyle:];
+[PXMemoriesFontsSpec _scaleForSpecSet:variant:width:];
+[PXMemoriesFontsSpec _referenceWidthForSpecSet:variant:];
+[PXMemoriesFontsSpec memoriesFontsSpecForDescriptor:extendedTraitCollection:];
+[PXMemoriesFontsSpec supportedTitleFontNames];
+[PXMemoriesFontsSpec _memoryLabelKindForDescriptor:];

/* instance methods */
-[PXMemoriesFontsSpec titleTextAttributes];
-[PXMemoriesFontsSpec padding];
-[PXMemoriesFontsSpec _initWithIdentifier:titleFontName:];
-[PXMemoriesFontsSpec fallbackTitleTextAttributes];
-[PXMemoriesFontsSpec subtitleTextAttributes];
-[PXMemoriesFontsSpec baselineDistance];

@end

@interface PXMemoriesGridLayoutGenerator : PXGridLayoutGenerator {
    /* instance variables */
    @"PXGridLayoutGenerator" __gridGenerator;
}

@property (T@"PXGridLayoutGenerator",R,N,V__gridGenerator) _gridGenerator;

/* instance methods */
-[PXMemoriesGridLayoutGenerator getGeometries:inRange:withKind:];
-[PXMemoriesGridLayoutGenerator geometryKinds];
-[PXMemoriesGridLayoutGenerator _gridGenerator];

@end

@interface PXMemoriesOnboardingUIViewController : UIViewController <PXChangeObserver> {
    /* instance variables */
    {?="views"B"stage"B"progress"B} _needsUpdateFlags;
    @"<PXMemoriesOnboardingViewControllerDelegate>" _delegate;
    @"PXPhotoAnalysisStatusController" __statusController;
    Q __stage;
    @"PXOnboardingWelcomeUIView" __welcomeView;
    @"PXOnboardingStatusUIView" __statusView;
}

@property (T@"PXPhotoAnalysisStatusController",R,N,V__statusController) _statusController;
@property (TQ,N,S_setStage:,V__stage) _stage;
@property (T@"PXOnboardingWelcomeUIView",N,S_setWelcomeView:,V__welcomeView) _welcomeView;
@property (T@"PXOnboardingStatusUIView",N,S_setStatusView:,V__statusView) _statusView;
@property (T@"<PXMemoriesOnboardingViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXMemoriesOnboardingUIViewController setDelegate:];
-[PXMemoriesOnboardingUIViewController delegate];
-[PXMemoriesOnboardingUIViewController viewWillLayoutSubviews];
-[PXMemoriesOnboardingUIViewController viewDidLoad];
-[PXMemoriesOnboardingUIViewController _updateIfNeeded];
-[PXMemoriesOnboardingUIViewController _needsUpdate];
-[PXMemoriesOnboardingUIViewController _setNeedsUpdate];
-[PXMemoriesOnboardingUIViewController observable:didChange:context:];
-[PXMemoriesOnboardingUIViewController contentSizeCategoryDidChange:];
-[PXMemoriesOnboardingUIViewController _statusView];
-[PXMemoriesOnboardingUIViewController _statusController];
-[PXMemoriesOnboardingUIViewController _tearDownViews];
-[PXMemoriesOnboardingUIViewController _updateViews];
-[PXMemoriesOnboardingUIViewController _welcomeView];
-[PXMemoriesOnboardingUIViewController _setWelcomeView:];
-[PXMemoriesOnboardingUIViewController _setStatusView:];
-[PXMemoriesOnboardingUIViewController startButtonTapped:];
-[PXMemoriesOnboardingUIViewController _constraintsForMaximizingView:];
-[PXMemoriesOnboardingUIViewController _invalidateStage];
-[PXMemoriesOnboardingUIViewController _invalidateProgress];
-[PXMemoriesOnboardingUIViewController _setStage:];
-[PXMemoriesOnboardingUIViewController _updateStageIfNeeded];
-[PXMemoriesOnboardingUIViewController _updateProgressIfNeeded];
-[PXMemoriesOnboardingUIViewController _stage];

@end

@interface PXMemoriesRelatedDiagnosticsService : PXDiagnosticsService

/* instance methods */
-[PXMemoriesRelatedDiagnosticsService title];
-[PXMemoriesRelatedDiagnosticsService contextualViewController];
-[PXMemoriesRelatedDiagnosticsService canProvideConsoleDescription];
-[PXMemoriesRelatedDiagnosticsService canProvideContextualViewController];
-[PXMemoriesRelatedDiagnosticsService canProvideSettingsViewController];
-[PXMemoriesRelatedDiagnosticsService settingsViewController];
-[PXMemoriesRelatedDiagnosticsService _curationDebugStringForDictionary:];

@end

@interface PXMemoriesRelatedSettings : PXSettings {
    /* instance variables */
    B _enableUI;
    B _enableFeedbackUI;
    B _enableFeedbackComboUI;
    B _enableMemoryBlurryHeader;
    d _refreshPhotoKitTimeout;
    d _widgetRefreshTimeInterval;
    q _minimumNumberOfCuratedAssetsForInterestingMoments;
    q _minimumNumberOfCuratedAssetsForMemories;
    q _minimumNumberOfCuratedAssetsForMovieHeader;
    Q _deleteBehavior;
}

@property (TB,N,V_enableUI) enableUI;
@property (TB,N,V_enableFeedbackUI) enableFeedbackUI;
@property (TB,N,V_enableFeedbackComboUI) enableFeedbackComboUI;
@property (Td,N,V_refreshPhotoKitTimeout) refreshPhotoKitTimeout;
@property (Td,N,V_widgetRefreshTimeInterval) widgetRefreshTimeInterval;
@property (Tq,N,V_minimumNumberOfCuratedAssetsForInterestingMoments) minimumNumberOfCuratedAssetsForInterestingMoments;
@property (Tq,N,V_minimumNumberOfCuratedAssetsForMemories) minimumNumberOfCuratedAssetsForMemories;
@property (Tq,N,V_minimumNumberOfCuratedAssetsForMovieHeader) minimumNumberOfCuratedAssetsForMovieHeader;
@property (TB,N,V_enableMemoryBlurryHeader) enableMemoryBlurryHeader;
@property (TQ,N,V_deleteBehavior) deleteBehavior;

/* class methods */
+[PXMemoriesRelatedSettings sharedInstance];
+[PXMemoriesRelatedSettings settingsControllerModule];
+[PXMemoriesRelatedSettings _presentAlertWithTitle:andMessage:inModuleController:];

/* instance methods */
-[PXMemoriesRelatedSettings setDefaultValues];
-[PXMemoriesRelatedSettings enableUI];
-[PXMemoriesRelatedSettings performPostSaveActions];
-[PXMemoriesRelatedSettings enableFeedbackComboUI];
-[PXMemoriesRelatedSettings deleteBehavior];
-[PXMemoriesRelatedSettings enableFeedbackUI];
-[PXMemoriesRelatedSettings setEnableUI:];
-[PXMemoriesRelatedSettings setEnableFeedbackUI:];
-[PXMemoriesRelatedSettings setEnableMemoryBlurryHeader:];
-[PXMemoriesRelatedSettings setEnableFeedbackComboUI:];
-[PXMemoriesRelatedSettings setRefreshPhotoKitTimeout:];
-[PXMemoriesRelatedSettings setWidgetRefreshTimeInterval:];
-[PXMemoriesRelatedSettings setMinimumNumberOfCuratedAssetsForMemories:];
-[PXMemoriesRelatedSettings setMinimumNumberOfCuratedAssetsForInterestingMoments:];
-[PXMemoriesRelatedSettings setMinimumNumberOfCuratedAssetsForMovieHeader:];
-[PXMemoriesRelatedSettings setDeleteBehavior:];
-[PXMemoriesRelatedSettings minimumNumberOfCuratedAssetsForMemories];
-[PXMemoriesRelatedSettings minimumNumberOfCuratedAssetsForInterestingMoments];
-[PXMemoriesRelatedSettings refreshPhotoKitTimeout];
-[PXMemoriesRelatedSettings widgetRefreshTimeInterval];
-[PXMemoriesRelatedSettings minimumNumberOfCuratedAssetsForMovieHeader];
-[PXMemoriesRelatedSettings enableMemoryBlurryHeader];

@end

@interface PXMemoriesRelatedTapToRadarService : PXDiagnosticsService

/* class methods */
+[PXMemoriesRelatedTapToRadarService getSummaryFromProviderItem:];
+[PXMemoriesRelatedTapToRadarService _sanitizeGraphDataDictionaryForArchiving:memoryLocalIdentifier:];
+[PXMemoriesRelatedTapToRadarService extractDatesAndAssetCounts:];
+[PXMemoriesRelatedTapToRadarService isServiceAvailableForProviders:];

/* instance methods */
-[PXMemoriesRelatedTapToRadarService title];
-[PXMemoriesRelatedTapToRadarService collectProviderItemsSummaryAndLibraryStat];
-[PXMemoriesRelatedTapToRadarService snapshotMemoriesRelatedResults:error:];
-[PXMemoriesRelatedTapToRadarService tapToRadarURLWithTitle:descriptionString:];
-[PXMemoriesRelatedTapToRadarService contextualViewController];
-[PXMemoriesRelatedTapToRadarService canProvideConsoleDescription];
-[PXMemoriesRelatedTapToRadarService consoleDescription];
-[PXMemoriesRelatedTapToRadarService canProvideContextualViewController];
-[PXMemoriesRelatedTapToRadarService canProvideSettingsViewController];
-[PXMemoriesRelatedTapToRadarService settingsViewController];
-[PXMemoriesRelatedTapToRadarService _providerItemsSummary];
-[PXMemoriesRelatedTapToRadarService _libraryStatDictionary];
-[PXMemoriesRelatedTapToRadarService parseProviderItemsSummary:error:];
-[PXMemoriesRelatedTapToRadarService writeGraphData:errorLists:];
-[PXMemoriesRelatedTapToRadarService writeGraphStatistics:errorLists:];
-[PXMemoriesRelatedTapToRadarService writeMemoriesSummary:analysisClient:errorLists:];
-[PXMemoriesRelatedTapToRadarService writeLibraryStatistics:analysisClient:errorLists:];
-[PXMemoriesRelatedTapToRadarService writeErrorsToErrorLog:];

@end

@interface PXMemoriesSpec : PXFeatureSpec {
    /* instance variables */
    B _shouldRemoveHighlightOnScroll;
    ^{UIColor=#} _feedBackgroundColor;
    ^{UIColor=#} _selectionHighlightColor;
    q _feedHeroPosition;
    q _feedScrollDirection;
    Q _feedMemoriesPerRow;
    d _feedEntryHeaderHeight;
    d _distanceBetweenHeaderBaselineAndImageTop;
    d _feedInteritemSpacing;
    q _idiom;
    d _feedHeroImageAspectRatio;
    d _feedAdditionalContentThreshold;
    ^{UIFont=#} _tabTitleFont;
    ^{UIColor=#} _tabTitleTextColor;
    d _tabTitleBaselineOffset;
    d _tabTopContentPadding;
    ^{UIColor=#} _borderColor;
    d _borderWidth;
    Q __style;
    d __displayScale;
    {CGPoint="x"d"y"d} _highlightedSectionHeaderOffset;
    {CGPoint="x"d"y"d} _borderOffset;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _feedEntryEdgeInsets;
}

@property (TQ,R,N,V__style) _style;
@property (Td,R,N,V__displayScale) _displayScale;
@property (T@"UIColor",R,N,V_feedBackgroundColor) feedBackgroundColor;
@property (T@"UIColor",R,N,V_selectionHighlightColor) selectionHighlightColor;
@property (Tq,R,N,V_feedHeroPosition) feedHeroPosition;
@property (Tq,R,N,V_feedScrollDirection) feedScrollDirection;
@property (TQ,R,N,V_feedMemoriesPerRow) feedMemoriesPerRow;
@property (Tq,R,N) feedSectionLayoutAxis;
@property (T{UIEdgeInsets=dddd},R,N,V_feedEntryEdgeInsets) feedEntryEdgeInsets;
@property (T{UIEdgeInsets=dddd},R,N) layoutInsets;
@property (Td,R,N,V_feedEntryHeaderHeight) feedEntryHeaderHeight;
@property (Td,R,N,V_distanceBetweenHeaderBaselineAndImageTop) distanceBetweenHeaderBaselineAndImageTop;
@property (Td,R,N) feedHeroImagePaddingTop;
@property (Td,R,N) feedHeroImagePaddingBottom;
@property (Td,R,N) feedSecondaryImagePaddingBottom;
@property (Td,R,N,V_feedInteritemSpacing) feedInteritemSpacing;
@property (Tq,R,N,V_idiom) idiom;
@property (T#,R,N) feedDataSourceManagerClass;
@property (T#,R,N) feedLayoutMetricsClass;
@property (T#,R,N) feedTransitionAnimationCoordinatorClass;
@property (Td,R,N,V_feedHeroImageAspectRatio) feedHeroImageAspectRatio;
@property (T{CGPoint=dd},R,N,V_highlightedSectionHeaderOffset) highlightedSectionHeaderOffset;
@property (TB,R,N,V_shouldRemoveHighlightOnScroll) shouldRemoveHighlightOnScroll;
@property (Td,R,N) bottomShadowPadding;
@property (Td,R,N,V_feedAdditionalContentThreshold) feedAdditionalContentThreshold;
@property (T@"UIFont",R,N,V_tabTitleFont) tabTitleFont;
@property (T@"UIColor",R,N,V_tabTitleTextColor) tabTitleTextColor;
@property (Td,R,N,V_tabTitleBaselineOffset) tabTitleBaselineOffset;
@property (Td,R,N,V_tabTopContentPadding) tabTopContentPadding;
@property (T@"UIColor",R,N,V_borderColor) borderColor;
@property (T{CGPoint=dd},R,N,V_borderOffset) borderOffset;
@property (Td,R,N,V_borderWidth) borderWidth;

/* instance methods */
-[PXMemoriesSpec _style];
-[PXMemoriesSpec borderColor];
-[PXMemoriesSpec idiom];
-[PXMemoriesSpec selectionHighlightColor];
-[PXMemoriesSpec borderWidth];
-[PXMemoriesSpec borderOffset];
-[PXMemoriesSpec _displayScale];
-[PXMemoriesSpec initWithExtendedTraitCollection:options:];
-[PXMemoriesSpec feedAdditionalContentThreshold];
-[PXMemoriesSpec tabTitleFont];
-[PXMemoriesSpec tabTitleTextColor];
-[PXMemoriesSpec tabTitleBaselineOffset];
-[PXMemoriesSpec tabTopContentPadding];
-[PXMemoriesSpec highlightedSectionHeaderOffset];
-[PXMemoriesSpec initWithExtendedTraitCollection:options:style:];
-[PXMemoriesSpec feedBackgroundColor];
-[PXMemoriesSpec newLayoutGeneratorWithMetrics:];
-[PXMemoriesSpec feedScrollDirection];
-[PXMemoriesSpec layoutInsets];
-[PXMemoriesSpec shouldRemoveHighlightOnScroll];
-[PXMemoriesSpec createViewSpecWithDescriptor:];
-[PXMemoriesSpec feedDataSourceManagerClass];
-[PXMemoriesSpec feedTransitionAnimationCoordinatorClass];
-[PXMemoriesSpec feedLayoutMetricsClass];
-[PXMemoriesSpec feedInteritemSpacing];
-[PXMemoriesSpec feedEntryEdgeInsets];
-[PXMemoriesSpec feedMemoriesPerRow];
-[PXMemoriesSpec feedHeroImagePaddingTop];
-[PXMemoriesSpec feedEntryHeaderHeight];
-[PXMemoriesSpec distanceBetweenHeaderBaselineAndImageTop];
-[PXMemoriesSpec feedHeroImageAspectRatio];
-[PXMemoriesSpec _feedInteritemSpacingForReferenceSize:];
-[PXMemoriesSpec _calculateSectionInsetWithExtendedTraitCollection:];
-[PXMemoriesSpec feedSectionLayoutAxis];
-[PXMemoriesSpec feedHeroImagePaddingBottom];
-[PXMemoriesSpec bottomShadowPadding];
-[PXMemoriesSpec feedSecondaryImagePaddingBottom];
-[PXMemoriesSpec feedCategoryLabelTextColor];
-[PXMemoriesSpec feedHeroPosition];

@end

@interface PXMemoriesSpecManager : PXFeatureSpecManager {
    /* instance variables */
    Q _style;
}

@property (TQ,R,N,V_style) style;
@property (T@"PXMemoriesSpec",R,D,N) spec;

/* instance methods */
-[PXMemoriesSpecManager style];
-[PXMemoriesSpecManager initWithExtendedTraitCollection:options:];
-[PXMemoriesSpecManager createSpec];
-[PXMemoriesSpecManager specClass];
-[PXMemoriesSpecManager initWithExtendedTraitCollection:options:style:];

@end

@interface PXMemoriesTVViewController : UIViewController {
    /* instance variables */
    @"PXMemoriesUIViewController" _memoriesController;
    @"PXMemoriesDataSourceManager" _dataSourceManager;
}

/* instance methods */
-[PXMemoriesTVViewController viewDidLoad];
-[PXMemoriesTVViewController initWithDataSourceManager:];

@end

@interface PXMemoriesTitleHelper : NSObject {
    /* instance variables */
    @"NSString" _softLineBreak;
    @"NSString" _truncationToken;
    q _preferredLineLength;
    d _minimumScaleFactor;
}

@property (T@"NSString",C,N,V_softLineBreak) softLineBreak;
@property (T@"NSString",C,N,V_truncationToken) truncationToken;
@property (Tq,N,V_preferredLineLength) preferredLineLength;
@property (Td,N,V_minimumScaleFactor) minimumScaleFactor;

/* class methods */
+[PXMemoriesTitleHelper defaultHelper];

/* instance methods */
-[PXMemoriesTitleHelper init];
-[PXMemoriesTitleHelper setMinimumScaleFactor:];
-[PXMemoriesTitleHelper minimumScaleFactor];
-[PXMemoriesTitleHelper titleForDisplayableText:titleCategory:options:];
-[PXMemoriesTitleHelper displayableTextForTitle:intent:];
-[PXMemoriesTitleHelper softLineBreak];
-[PXMemoriesTitleHelper _isTextLongerThanPreferredLine:range:minimumScaleFactor:];
-[PXMemoriesTitleHelper truncationToken];
-[PXMemoriesTitleHelper preferredLineLength];
-[PXMemoriesTitleHelper setSoftLineBreak:];
-[PXMemoriesTitleHelper setTruncationToken:];
-[PXMemoriesTitleHelper setPreferredLineLength:];

@end

@interface PXMemoriesUITileSource : NSObject <PXReusableObjectPoolDelegate, PXTileSource, PXTilingControllerPreheatHandler> {
    /* instance variables */
    @"NSMutableSet" _checkedOutTiles;
    {?="memoryToPreheatForIndexPath"B} _delegateRespondsTo;
    B _canRenderTextAsynchronously;
    @"PXReusableObjectPool" _viewTilePool;
    @"PXUIScrollViewController" _scrollViewController;
    @"NSIndexSet" _providingTilesForKinds;
    @"<PXMemoriesUITileSourceDelegate>" _delegate;
    @"PXPhotoKitUIMediaProvider" __mediaProvider;
    @"PXFeedDateFormatter" __dateFormatter;
}

@property (T@"PXPhotoKitUIMediaProvider",R,N,V__mediaProvider) _mediaProvider;
@property (T@"PXFeedDateFormatter",R,N,V__dateFormatter) _dateFormatter;
@property (T@"PXReusableObjectPool",R,N,V_viewTilePool) viewTilePool;
@property (T@"PXUIScrollViewController",R,N,V_scrollViewController) scrollViewController;
@property (TB,N,V_canRenderTextAsynchronously) canRenderTextAsynchronously;
@property (T@"NSIndexSet",R,N,V_providingTilesForKinds) providingTilesForKinds;
@property (T@"<PXMemoriesUITileSourceDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXMemoriesUITileSource setDelegate:];
-[PXMemoriesUITileSource dealloc];
-[PXMemoriesUITileSource delegate];
-[PXMemoriesUITileSource _dateFormatter];
-[PXMemoriesUITileSource _mediaProvider];
-[PXMemoriesUITileSource _dateFormatterChanged:];
-[PXMemoriesUITileSource scrollViewController];
-[PXMemoriesUITileSource initWithScrollViewController:];
-[PXMemoriesUITileSource _assetsBySizeWithTileIdentifiers:withGeometries:count:];
-[PXMemoriesUITileSource reusableObjectPool:didCreateReusableObject:];
-[PXMemoriesUITileSource reusableObjectPool:didEvictReusableObject:];
-[PXMemoriesUITileSource startPreheatingTilesForIdentifiers:withGeometries:count:context:];
-[PXMemoriesUITileSource stopPreheatingTilesForIdentifiers:withGeometries:count:context:];
-[PXMemoriesUITileSource checkOutTileForIdentifier:layout:];
-[PXMemoriesUITileSource checkInTile:withIdentifier:];
-[PXMemoriesUITileSource _tileForIdentifier:layout:];
-[PXMemoriesUITileSource providingTilesForKinds];
-[PXMemoriesUITileSource viewTilePool];
-[PXMemoriesUITileSource _getImageRequester:title:subtitle:forIndexPath:dataSource:];
-[PXMemoriesUITileSource _updateDateLabelTile:];
-[PXMemoriesUITileSource providesTileForIdentifier:];
-[PXMemoriesUITileSource canRenderTextAsynchronously];
-[PXMemoriesUITileSource setCanRenderTextAsynchronously:];

@end

@interface PXMemoriesUIViewController : UIViewController <PXChangeObserver, PXActionPerformerDelegate, PXSectionedDataSourceManagerObserver, UIGestureRecognizerDelegate, UIPopoverPresentationControllerDelegate, PXUIViewControllerZoomTransitionEndPoint, PXTilingControllerZoomAnimationCoordinatorDelegate, PXTilingControllerScrollDelegate, PXTilingControllerTransitionDelegate, PXScrollViewControllerObserver, UIViewControllerPreviewingDelegate, PXMemoriesUITileSourceDelegate> {
    /* instance variables */
    {?="layoutEngine"B"layout"B} _updateFlags;
    B _pendingInitialScrollToBottom;
    B __performNextTransitionWithoutAnimation;
    @"PXMemoriesDataSourceManager" _dataSourceManager;
    @"PXTilingController" __tilingController;
    @"PXMemoriesFeedViewControllerHelper" __helper;
    @"PXMemoriesSpecManager" __specManager;
    @"PXMemoriesUITileSource" __tileSource;
    @"PXSectionedLayoutEngine" __layoutEngine;
    @"PXSectionedObjectReference" _anchorMemoryReference;
    @"PXSectionedObjectReference" __highlightedMemoryReference;
    @"PXSectionedObjectReference" __actionPresentationMemoryReference;
    @"PXSectionedObjectReference" __activatedMemoryReference;
    @"PXBasicUIViewTileAnimator" __tileAnimator;
    @"PXMemoriesSpec" __spec;
    @"PXUITapGestureRecognizer" __tapRecognizer;
    @"UILongPressGestureRecognizer" __longPressRecognizer;
    @"PXTouchingUIGestureRecognizer" __touchRecognizer;
    @"<UIViewControllerPreviewing>" __previewingItem;
    @"UIBarButtonItem" __searchBarButtonItem;
    @"PXUIScrollViewController" _scrollViewController;
    {CGPoint="x"d"y"d} _anchorMemoryOrigin;
}

@property (T@"PXTilingController",R,N,V__tilingController) _tilingController;
@property (T@"PXMemoriesFeedViewControllerHelper",R,N,V__helper) _helper;
@property (T@"PXMemoriesSpecManager",R,N,V__specManager) _specManager;
@property (T@"PXMemoriesUITileSource",R,N,V__tileSource) _tileSource;
@property (T@"PXSectionedLayoutEngine",R,N,V__layoutEngine) _layoutEngine;
@property (T@"PXSectionedObjectReference",&,N,S_setAnchorMemoryReference:,V_anchorMemoryReference) anchorMemoryReference;
@property (T{CGPoint=dd},N,S_setAnchorMemoryOrigin:,V_anchorMemoryOrigin) anchorMemoryOrigin;
@property (T@"PXSectionedObjectReference",&,N,S_setHighlightedMemoryReference:,V__highlightedMemoryReference) _highlightedMemoryReference;
@property (T@"PXSectionedObjectReference",&,N,S_setActionPresentationMemoryReference:,V__actionPresentationMemoryReference) _actionPresentationMemoryReference;
@property (T@"PXSectionedObjectReference",&,N,S_setActivatedMemoryReference:,V__activatedMemoryReference) _activatedMemoryReference;
@property (T@"PXBasicUIViewTileAnimator",R,N,V__tileAnimator) _tileAnimator;
@property (T@"PXMemoriesSpec",&,N,S_setSpec:,V__spec) _spec;
@property (T@"PXUITapGestureRecognizer",R,N,V__tapRecognizer) _tapRecognizer;
@property (T@"UILongPressGestureRecognizer",&,N,S_setLongPressRecognizer:,V__longPressRecognizer) _longPressRecognizer;
@property (T@"PXTouchingUIGestureRecognizer",R,N,V__touchRecognizer) _touchRecognizer;
@property (T@"<UIViewControllerPreviewing>",&,N,S_setPreviewingItem:,V__previewingItem) _previewingItem;
@property (T@"UIBarButtonItem",R,N,V__searchBarButtonItem) _searchBarButtonItem;
@property (TB,N,S_setPerformNextTransitionWithoutAnimation:,V__performNextTransitionWithoutAnimation) _performNextTransitionWithoutAnimation;
@property (T@"PXUIScrollViewController",R,N,V_scrollViewController) scrollViewController;
@property (T@"PXMemoriesDataSourceManager",R,N,V_dataSourceManager) dataSourceManager;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N) keepsSourceRegionOfInterestContent;

/* instance methods */
-[PXMemoriesUIViewController gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[PXMemoriesUIViewController _layoutEngine];
-[PXMemoriesUIViewController didUpdateFocusInContext:withAnimationCoordinator:];
-[PXMemoriesUIViewController preferredFocusEnvironments];
-[PXMemoriesUIViewController viewWillLayoutSubviews];
-[PXMemoriesUIViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[PXMemoriesUIViewController viewDidLoad];
-[PXMemoriesUIViewController _invalidateLayout];
-[PXMemoriesUIViewController popoverPresentationControllerDidDismissPopover:];
-[PXMemoriesUIViewController previewingContext:viewControllerForLocation:];
-[PXMemoriesUIViewController previewingContext:commitViewController:];
-[PXMemoriesUIViewController prepareForPopoverPresentation:];
-[PXMemoriesUIViewController _updateIfNeeded];
-[PXMemoriesUIViewController _needsUpdate];
-[PXMemoriesUIViewController _setNeedsUpdate];
-[PXMemoriesUIViewController _spec];
-[PXMemoriesUIViewController _setPreviewingItem:];
-[PXMemoriesUIViewController _previewingItem];
-[PXMemoriesUIViewController observable:didChange:context:];
-[PXMemoriesUIViewController _updateLayoutIfNeeded];
-[PXMemoriesUIViewController dataSourceManager];
-[PXMemoriesUIViewController _setSpec:];
-[PXMemoriesUIViewController px_canPerformZoomTransitionWithDetailViewController:];
-[PXMemoriesUIViewController px_endPointForTransition:];
-[PXMemoriesUIViewController scrollViewController];
-[PXMemoriesUIViewController _helper];
-[PXMemoriesUIViewController regionOfInterestForTransition:];
-[PXMemoriesUIViewController zoomAnimationCoordinatorForZoomTransition:];
-[PXMemoriesUIViewController initWithDataSourceManager:];
-[PXMemoriesUIViewController _tileAnimator];
-[PXMemoriesUIViewController scrollViewControllerWillBeginScrolling:];
-[PXMemoriesUIViewController tilingControllerZoomAnimationCoordinator:enumerateTilesToAnimateInLayerWithType:layout:zoomAnimationContext:usingBlock:];
-[PXMemoriesUIViewController _specManager];
-[PXMemoriesUIViewController _tilingController];
-[PXMemoriesUIViewController tilingController:prepareForChange:];
-[PXMemoriesUIViewController tilingController:tileIdentifierConverterForChange:];
-[PXMemoriesUIViewController tilingController:transitionAnimationCoordinatorForChange:];
-[PXMemoriesUIViewController tilingController:initialVisibleOriginForLayout:];
-[PXMemoriesUIViewController tilingController:targetVisibleOriginForLayout:proposedVisibleOrigin:];
-[PXMemoriesUIViewController _searchBarButtonItemAction:];
-[PXMemoriesUIViewController _updateScrollViewControllerContentInset];
-[PXMemoriesUIViewController _createNewLayout];
-[PXMemoriesUIViewController _tileSource];
-[PXMemoriesUIViewController _handleScrollViewTap:];
-[PXMemoriesUIViewController _updatePreviewing];
-[PXMemoriesUIViewController _updateLongPressGestureRecognizer];
-[PXMemoriesUIViewController _handleTouch:];
-[PXMemoriesUIViewController _saveAnchor];
-[PXMemoriesUIViewController _performNextTransitionWithoutAnimation];
-[PXMemoriesUIViewController _setPerformNextTransitionWithoutAnimation:];
-[PXMemoriesUIViewController anchorMemoryReference];
-[PXMemoriesUIViewController anchorMemoryOrigin];
-[PXMemoriesUIViewController _invalidateLayoutEngine];
-[PXMemoriesUIViewController _updateLayoutEngineIfNeeded];
-[PXMemoriesUIViewController _longPressRecognizer];
-[PXMemoriesUIViewController _handleScrollViewLongPress:];
-[PXMemoriesUIViewController _tapRecognizer];
-[PXMemoriesUIViewController _setLongPressRecognizer:];
-[PXMemoriesUIViewController _indexPathForMemoryInScrollViewAtPoint:];
-[PXMemoriesUIViewController _photosDetailsContextForIndexPath:];
-[PXMemoriesUIViewController _setActivatedMemoryReference:];
-[PXMemoriesUIViewController _indexPathForMemoryAtPoint:];
-[PXMemoriesUIViewController _presentActionsForMemoryReference:];
-[PXMemoriesUIViewController _setHighlightedMemoryReference:];
-[PXMemoriesUIViewController _configureLayout:];
-[PXMemoriesUIViewController _highlightedMemoryReference];
-[PXMemoriesUIViewController _actionPresentationMemoryReference];
-[PXMemoriesUIViewController _setActionPresentationMemoryReference:];
-[PXMemoriesUIViewController _reconfigureTargetLayout];
-[PXMemoriesUIViewController _photosDetailsContextForMemory:];
-[PXMemoriesUIViewController _memoryObjectReferenceForPhotosDetailsContext:];
-[PXMemoriesUIViewController _setAnchorMemoryReference:];
-[PXMemoriesUIViewController _setAnchorMemoryOrigin:];
-[PXMemoriesUIViewController _touchRecognizer];
-[PXMemoriesUIViewController _sourceViewForMemoryActionsController];
-[PXMemoriesUIViewController _memoryIndexPathForViewController:];
-[PXMemoriesUIViewController actionPerformer:presentViewController:];
-[PXMemoriesUIViewController actionPerformer:dismissViewController:completionHandler:];
-[PXMemoriesUIViewController memoriesTileSource:memoryToPreheatForIndexPath:];
-[PXMemoriesUIViewController _activatedMemoryReference];
-[PXMemoriesUIViewController _searchBarButtonItem];

@end

@interface PXMemoryEntryInfo : NSObject <NSCopying> {
    /* instance variables */
    @"NSDate" _representativeDate;
    @"NSArray" _memories;
    @"NSDate" _startDate;
    @"NSDate" _endDate;
}

@property (T@"NSDate",R,N,V_representativeDate) representativeDate;
@property (T@"NSArray",R,C,N,V_memories) memories;
@property (T@"NSDate",R,N,V_startDate) startDate;
@property (T@"NSDate",R,N,V_endDate) endDate;

/* class methods */
+[PXMemoryEntryInfo _categoryRankForMemoryInfo:];
+[PXMemoryEntryInfo compareMemoryInfo:toMemoryInfo:];
+[PXMemoryEntryInfo _rankForCategory:];

/* instance methods */
-[PXMemoryEntryInfo description];
-[PXMemoryEntryInfo compare:];
-[PXMemoryEntryInfo copyWithZone:];
-[PXMemoryEntryInfo representativeDate];
-[PXMemoryEntryInfo startDate];
-[PXMemoryEntryInfo endDate];
-[PXMemoryEntryInfo memories];
-[PXMemoryEntryInfo indexOfMemory:];
-[PXMemoryEntryInfo entryByRemovingMemory:];
-[PXMemoryEntryInfo entryByAddingMemory:];
-[PXMemoryEntryInfo initWithSortedMemories:];
-[PXMemoryEntryInfo entryByReplacingMemoryInfoAtIndex:withMemoryInfo:];
-[PXMemoryEntryInfo initWithMemories:];

@end

@interface PXMemoryInfo : NSObject <NSCopying> {
    /* instance variables */
    @"NSString" _localizedDateText;
    @"NSString" _localizedTitle;
    @"PHAssetCollection" _assetCollection;
    @"PHFetchResult" _keyAssetFetchResult;
    @"PHFetchResult" _curatedAssetsFetchResult;
}

@property (T@"NSString",R,N,V_localizedDateText) localizedDateText;
@property (T@"NSString",R,N,V_localizedTitle) localizedTitle;
@property (T@"PHAssetCollection",R,N,V_assetCollection) assetCollection;
@property (T@"PHAsset",R,N) primaryAsset;
@property (Tq,R,N) category;
@property (Td,R,N) score;
@property (T@"PHFetchResult",R,N,V_keyAssetFetchResult) keyAssetFetchResult;
@property (T@"PHFetchResult",R,N,V_curatedAssetsFetchResult) curatedAssetsFetchResult;

/* class methods */
+[PXMemoryInfo memoryInfoWithMemory:];
+[PXMemoryInfo fastMemoryInfoWithMemory:];
+[PXMemoryInfo memoryInfoWithAssetCollection:keyAssetFetchResult:];

/* instance methods */
-[PXMemoryInfo description];
-[PXMemoryInfo category];
-[PXMemoryInfo copyWithZone:];
-[PXMemoryInfo localizedTitle];
-[PXMemoryInfo assetCollection];
-[PXMemoryInfo score];
-[PXMemoryInfo memoryInfoWithUpdatedKeyAssetFetchResult:];
-[PXMemoryInfo keyAssetFetchResult];
-[PXMemoryInfo primaryAsset];
-[PXMemoryInfo localizedDateText];
-[PXMemoryInfo curatedAssetsFetchResult];

@end

@interface PXMiroMovieProvider : PXMovieProvider {
    /* instance variables */
    @"MiroMovie" __miroMovie;
}

@property (T@"MiroMovie",&,N,S_setMiroMovie:,V__miroMovie) _miroMovie;
@property (T@"NSSet",R,N) defaultAssets;

/* class methods */
+[PXMiroMovieProvider initialize];
+[PXMiroMovieProvider _loadMiroFrameworkIfNeeded];
+[PXMiroMovieProvider preloadMiroFrameworkInBackground];

/* instance methods */
-[PXMiroMovieProvider miroMovie:createAndNavigateToMemoryFromCollection:];
-[PXMiroMovieProvider defaultAssets];
-[PXMiroMovieProvider movieViewController];
-[PXMiroMovieProvider canPlayMovie];
-[PXMiroMovieProvider diagnosticsItemProvider];
-[PXMiroMovieProvider ppt_runTest:options:];
-[PXMiroMovieProvider _miroMovieClass];
-[PXMiroMovieProvider _miroMovie];
-[PXMiroMovieProvider _navigateToMemory:];
-[PXMiroMovieProvider _setMiroMovie:];

@end

@interface PXModelSettings : PXSettings {
    /* instance variables */
    d _photoAnalysisGraphInitialGraceDelay;
    d _photoAnalysisGraphProgressUpdateInterval;
}

@property (Td,N,V_photoAnalysisGraphInitialGraceDelay) photoAnalysisGraphInitialGraceDelay;
@property (Td,N,V_photoAnalysisGraphProgressUpdateInterval) photoAnalysisGraphProgressUpdateInterval;

/* class methods */
+[PXModelSettings sharedInstance];
+[PXModelSettings settingsControllerModule];

/* instance methods */
-[PXModelSettings setDefaultValues];
-[PXModelSettings setPhotoAnalysisGraphInitialGraceDelay:];
-[PXModelSettings setPhotoAnalysisGraphProgressUpdateInterval:];
-[PXModelSettings photoAnalysisGraphInitialGraceDelay];
-[PXModelSettings photoAnalysisGraphProgressUpdateInterval];

@end

@interface PXMovieProvider : NSObject {
    /* instance variables */
    @"<PXMovieProviderDelegate>" _delegate;
    @"PHAssetCollection" _assetCollection;
    @"PHAsset" _keyAsset;
}

@property (T@"<PXMovieProviderDelegate>",W,N,V_delegate) delegate;
@property (TB,R,N) canPlayMovie;
@property (T@"PHAssetCollection",R,N,V_assetCollection) assetCollection;
@property (T@"PHAsset",R,N,V_keyAsset) keyAsset;
@property (T@"UIViewController",R,N) movieViewController;
@property (T@"PXDiagnosticsItemProvider",R,N) diagnosticsItemProvider;

/* instance methods */
-[PXMovieProvider init];
-[PXMovieProvider setDelegate:];
-[PXMovieProvider delegate];
-[PXMovieProvider initWithAssetCollection:];
-[PXMovieProvider assetCollection];
-[PXMovieProvider keyAsset];
-[PXMovieProvider initWithAssetCollection:keyAsset:];
-[PXMovieProvider movieViewController];
-[PXMovieProvider canPlayMovie];
-[PXMovieProvider diagnosticsItemProvider];
-[PXMovieProvider ppt_runTest:options:];

@end

@interface PXMutableIndexPathSet : PXIndexPathSet

/* instance methods */
-[PXMutableIndexPathSet copyWithZone:];
-[PXMutableIndexPathSet modifyItemIndexSetForDataSourceIdentifier:section:usingBlock:];
-[PXMutableIndexPathSet removeAllIndexPaths];
-[PXMutableIndexPathSet addIndexPath:];
-[PXMutableIndexPathSet removeIndexPath:];
-[PXMutableIndexPathSet unionIndexPathSet:];
-[PXMutableIndexPathSet modifySectionIndexSetForDataSourceIdentifier:usingBlock:];
-[PXMutableIndexPathSet modifySubitemIndexSetForDataSourceIdentifier:section:item:usingBlock:];
-[PXMutableIndexPathSet minusIndexPathSet:];

@end

@interface PXMutableResultRecord : PXResultRecord {
    /* instance variables */
    @"PHFetchResult" _filteredFetchResult;
    @"NSPredicate" _inclusionPredicate;
    B _filteredFetchResultIsValid;
    B _inclusionPredicateIsValid;
    B _reverseSortOrder;
    B _curate;
    @"NSSet" _excludedOids;
    @"NSSet" _includedOids;
    @"NSSet" _curatedOids;
    @"PHFetchResult" _fetchResult;
    @"PHFetchResult" _curatedFetchResult;
    @"PHFetchResult" _keyAssetsFetchResult;
}

@property (T@"NSSet",R,N,V_excludedOids) excludedOids;
@property (T@"NSSet",R,N,V_includedOids) includedOids;
@property (T@"NSSet",R,N,V_curatedOids) curatedOids;
@property (T@"NSPredicate",R,N) inclusionPredicate;
@property (T@"PHFetchResult",R,N,V_fetchResult) fetchResult;
@property (TB,R,N,V_reverseSortOrder) reverseSortOrder;
@property (T@"PHFetchResult",&,N,V_curatedFetchResult) curatedFetchResult;
@property (T@"PHFetchResult",&,N,V_keyAssetsFetchResult) keyAssetsFetchResult;
@property (TB,N,V_curate) curate;
@property (T@"PHFetchResult",R,N) filteredFetchResult;
@property (T@"PHFetchResult",R,N) exposedFetchResult;

/* instance methods */
-[PXMutableResultRecord copyWithZone:];
-[PXMutableResultRecord fetchResult];
-[PXMutableResultRecord setFetchResult:];
-[PXMutableResultRecord setReverseSortOrder:];
-[PXMutableResultRecord keyAssetsFetchResult];
-[PXMutableResultRecord setCurate:];
-[PXMutableResultRecord curate];
-[PXMutableResultRecord setKeyAssetsFetchResult:];
-[PXMutableResultRecord reverseSortOrder];
-[PXMutableResultRecord setFetchResult:reverseSortOrder:];
-[PXMutableResultRecord exposedFetchResult];
-[PXMutableResultRecord inclusionPredicate];
-[PXMutableResultRecord curatedFetchResult];
-[PXMutableResultRecord setCuratedFetchResult:];
-[PXMutableResultRecord curatedOids];
-[PXMutableResultRecord includeOids:];
-[PXMutableResultRecord includedOids];
-[PXMutableResultRecord stopIncludingAllOids];
-[PXMutableResultRecord excludeOids:];
-[PXMutableResultRecord excludedOids];
-[PXMutableResultRecord stopExcludingOids:];
-[PXMutableResultRecord filteredFetchResult];
-[PXMutableResultRecord _setIncludeOids:];
-[PXMutableResultRecord _invalidateInclusionPredicate];
-[PXMutableResultRecord _invalidateFilteredFetchResult];
-[PXMutableResultRecord _updateFilteredFetchResultIfNeeded];
-[PXMutableResultRecord invalidateFetchResultAssetCache];

@end

@interface PXNavigationTitleView : UIView <PXPhotosDetailsBarsContentView> {
    /* instance variables */
    B _isPerformingChanges;
    B _isPerformingUpdates;
    {?="texts"B"fonts"B"constraints"B"size"B} _needsUpdateFlags;
    B __subtitleVisible;
    q _verticalSizeClass;
    @"NSString" _title;
    @"NSString" _subtitle;
    @"UIColor" _titleTextColor;
    @"UIFont" _titleFont;
    @"UIFont" _subtitleFont;
    d _subviewsAlpha;
    @"UILabel" __titleLabel;
    @"UILabel" __subtitleLabel;
    d __subtitleVerticalOffset;
    @"NSArray" __constraints;
    @"NSLayoutConstraint" __subtitleBottomLayoutConstraint;
    {PXAssetBadgeInfo="badges"Q"duration"d"count"q} _badgeInfo;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} __margins;
}

@property (T@"UILabel",R,N,V__titleLabel) _titleLabel;
@property (T@"UILabel",R,N,V__subtitleLabel) _subtitleLabel;
@property (TB,N,G_isSubtitleVisible,S_setSubtitleVisible:,V__subtitleVisible) _subtitleVisible;
@property (Td,N,S_setSubtitleVerticalOffset:,V__subtitleVerticalOffset) _subtitleVerticalOffset;
@property (T{UIEdgeInsets=dddd},N,S_setMargins:,V__margins) _margins;
@property (T@"NSArray",&,N,S_setConstraints:,V__constraints) _constraints;
@property (T@"NSLayoutConstraint",&,N,S_setSubtitleBottomLayoutConstraint:,V__subtitleBottomLayoutConstraint) _subtitleBottomLayoutConstraint;
@property (Tq,N,V_verticalSizeClass) verticalSizeClass;
@property (T@"NSString",&,N,V_title) title;
@property (T@"NSString",&,N,V_subtitle) subtitle;
@property (T{PXAssetBadgeInfo=Qdq},N,V_badgeInfo) badgeInfo;
@property (T@"UIColor",&,N,V_titleTextColor) titleTextColor;
@property (T@"UIFont",&,N,V_titleFont) titleFont;
@property (T@"UIFont",&,N,V_subtitleFont) subtitleFont;
@property (Td,N,V_subviewsAlpha) subviewsAlpha;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXNavigationTitleView _livePhotoBadgeImage];

/* instance methods */
-[PXNavigationTitleView initWithFrame:];
-[PXNavigationTitleView setTitle:];
-[PXNavigationTitleView verticalSizeClass];
-[PXNavigationTitleView title];
-[PXNavigationTitleView updateConstraints];
-[PXNavigationTitleView _constraints];
-[PXNavigationTitleView setSubtitle:];
-[PXNavigationTitleView subtitle];
-[PXNavigationTitleView _titleLabel];
-[PXNavigationTitleView titleFont];
-[PXNavigationTitleView _setConstraints:];
-[PXNavigationTitleView subtitleFont];
-[PXNavigationTitleView performChanges:];
-[PXNavigationTitleView _updateIfNeeded];
-[PXNavigationTitleView _needsUpdate];
-[PXNavigationTitleView _setNeedsUpdate];
-[PXNavigationTitleView setBadgeInfo:];
-[PXNavigationTitleView _subtitleLabel];
-[PXNavigationTitleView setTitleFont:];
-[PXNavigationTitleView setSubtitleFont:];
-[PXNavigationTitleView badgeInfo];
-[PXNavigationTitleView setVerticalSizeClass:];
-[PXNavigationTitleView titleTextColor];
-[PXNavigationTitleView setTitleTextColor:];
-[PXNavigationTitleView _invalidateConstraints];
-[PXNavigationTitleView _margins];
-[PXNavigationTitleView _isSubtitleVisible];
-[PXNavigationTitleView _setSubtitleBottomLayoutConstraint:];
-[PXNavigationTitleView _updateSubtitleBottomLayoutConstraint];
-[PXNavigationTitleView _subtitleBottomLayoutConstraint];
-[PXNavigationTitleView _subtitleVerticalOffset];
-[PXNavigationTitleView _invalidateSize];
-[PXNavigationTitleView _invalidateTexts];
-[PXNavigationTitleView _invalidateFonts];
-[PXNavigationTitleView _attributedStringWithBadgeInfo:font:verticalOffset:];
-[PXNavigationTitleView _updateFontsIfNeeded];
-[PXNavigationTitleView _updateTextsIfNeeded];
-[PXNavigationTitleView _updateConstraintsIfNeeded];
-[PXNavigationTitleView _updateSizeIfNeeded];
-[PXNavigationTitleView _setSubtitleVisible:];
-[PXNavigationTitleView _setSubtitleVerticalOffset:];
-[PXNavigationTitleView subviewsAlpha];
-[PXNavigationTitleView setSubviewsAlpha:];
-[PXNavigationTitleView _setMargins:];
-[PXNavigationTitleView attributedStringWithBadgeInfo:font:];

@end

@interface PXNodeRunner : NSObject {
    /* instance variables */
    @"NSOperationQueue" _operationQueue;
}

@property (Tq) maxConcurrentRunNodeCount;

/* instance methods */
-[PXNodeRunner init];
-[PXNodeRunner processGraphForRunNode:];
-[PXNodeRunner _processRunGraph:];
-[PXNodeRunner maxConcurrentRunNodeCount];
-[PXNodeRunner setMaxConcurrentRunNodeCount:];

@end

@interface PXNonuniformTransform : NSObject <NSCopying> {
    /* instance variables */
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _sourceRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _targetRect;
    @"NSObject<UICoordinateSpace>" _coordinateSpace;
    d _minimumScale;
    d _maximumScale;
}

/* class methods */
+[PXNonuniformTransform identityTransform];
+[PXNonuniformTransform horizontallyDominantTransformWithSourceRect:targetRect:coordinateSpace:minimumScale:maximumScale:];

/* instance methods */
-[PXNonuniformTransform init];
-[PXNonuniformTransform copyWithZone:];
-[PXNonuniformTransform _adjustedZoomScale:];
-[PXNonuniformTransform affineTransformForRect:inCoordinateSpace:];
-[PXNonuniformTransform inverseTransform];

@end

@interface PXNumberAnimator : PXObservable <PXMutableNumberAnimator> {
    /* instance variables */
    B _isPerformingChanges;
    {?="presentationValue"B} _needsUpdateFlags;
    {_PXValueAnimationSpec="type"q"epsilon"d"stiffness"d"dampingRatio"d"initialVelocity"d} _currentAnimationSpec;
    @"NSMutableArray" _animations;
    @"CADisplayLink" _displayLink;
    d _value;
    d _presentationValue;
    d _epsilon;
}

@property (Td,N,S_setPresentationValue:,V_presentationValue) presentationValue;
@property (Td,R,N,V_value) value;
@property (Td,R,N,V_epsilon) epsilon;

/* instance methods */
-[PXNumberAnimator init];
-[PXNumberAnimator dealloc];
-[PXNumberAnimator value];
-[PXNumberAnimator setValue:];
-[PXNumberAnimator _setAnimating:];
-[PXNumberAnimator initWithValue:];
-[PXNumberAnimator performChanges:];
-[PXNumberAnimator _updateIfNeeded];
-[PXNumberAnimator _needsUpdate];
-[PXNumberAnimator _setNeedsUpdate];
-[PXNumberAnimator mutableChangeObject];
-[PXNumberAnimator didPerformChanges];
-[PXNumberAnimator _handleDisplayLink:];
-[PXNumberAnimator performChangesWithoutAnimation:];
-[PXNumberAnimator performChangesUsingDefaultSpringAnimationWithInitialVelocity:changes:];
-[PXNumberAnimator presentationValue];
-[PXNumberAnimator performChangesUsingSpringAnimationWithStiffness:dampingRatio:initialVelocity:changes:];
-[PXNumberAnimator epsilon];
-[PXNumberAnimator _invalidatePresentationValue];
-[PXNumberAnimator _updatePresentationValueIfNeeded];
-[PXNumberAnimator _setPresentationValue:];

@end

@interface PXNumberFilter : PXObservable <PXMutableNumberFilter> {
    /* instance variables */
    {?="output"B} _needsUpdateFlags;
    d _input;
    d _time;
    d _output;
    d _lastTime;
}

@property (Td,N,S_setOutput:,V_output) output;
@property (Td,R,N) currentTime;
@property (Td,R,N,V_lastTime) lastTime;
@property (Td,R,N,V_input) input;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Td,N,V_time) time;

/* instance methods */
-[PXNumberFilter init];
-[PXNumberFilter input];
-[PXNumberFilter lastTime];
-[PXNumberFilter currentTime];
-[PXNumberFilter time];
-[PXNumberFilter setTime:];
-[PXNumberFilter output];
-[PXNumberFilter performChanges:];
-[PXNumberFilter _updateIfNeeded];
-[PXNumberFilter _needsUpdate];
-[PXNumberFilter _setNeedsUpdate];
-[PXNumberFilter _setLastTime:];
-[PXNumberFilter mutableChangeObject];
-[PXNumberFilter didPerformChanges];
-[PXNumberFilter setInput:];
-[PXNumberFilter initWithInput:];
-[PXNumberFilter updatedOutput];
-[PXNumberFilter initialOutputForInput:];
-[PXNumberFilter _invalidateOutput];
-[PXNumberFilter _updateOutputIfNeeded];
-[PXNumberFilter _setOutput:];

@end

@interface PXObservable : NSObject {
    /* instance variables */
    q _nestedChanges;
    @"NSMutableArray" _pendingChangeBlocks;
    q _numAppliedPendingChanges;
    Q _currentChange;
    B _isEnumeratingObservers;
    @"NSObject<OS_dispatch_queue>" _observersQueue;
    B _observersQueue_shouldCopyChangeObserversOnWrite;
    @"NSMapTable" _observersQueue_changeObserversWithContexts;
}

/* instance methods */
-[PXObservable init];
-[PXObservable performChanges:];
-[PXObservable registerChangeObserver:context:];
-[PXObservable unregisterChangeObserver:context:];
-[PXObservable signalChange:];
-[PXObservable mutableChangeObject];
-[PXObservable _willChange];
-[PXObservable _didChange];
-[PXObservable didPerformChanges];
-[PXObservable _publishChanges];
-[PXObservable _applyPendingChanges];
-[PXObservable enumerateObserversUsingBlock:];
-[PXObservable _observersQueue_copyChangeObserversForWriteIfNeeded];
-[PXObservable willPerformChanges];
-[PXObservable didPublishChanges];

@end

@interface PXOnboardingStatusUIView : UIView {
    /* instance variables */
    B _paused;
    d _progress;
    @"NSString" _title;
    @"NSString" _descriptionText;
    @"UILabel" _titleLabel;
    @"UILabel" _descriptionLabel;
    @"UIProgressView" _progressView;
    @"NSArray" _constraints;
}

@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UILabel",&,N,V_descriptionLabel) descriptionLabel;
@property (T@"UIProgressView",&,N,V_progressView) progressView;
@property (T@"NSArray",&,N,V_constraints) constraints;
@property (Td,N,V_progress) progress;
@property (TB,N,GisPaused,V_paused) paused;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_descriptionText) descriptionText;

/* instance methods */
-[PXOnboardingStatusUIView initWithFrame:];
-[PXOnboardingStatusUIView initWithCoder:];
-[PXOnboardingStatusUIView setTitle:];
-[PXOnboardingStatusUIView title];
-[PXOnboardingStatusUIView constraints];
-[PXOnboardingStatusUIView setProgress:];
-[PXOnboardingStatusUIView updateConstraints];
-[PXOnboardingStatusUIView titleLabel];
-[PXOnboardingStatusUIView setConstraints:];
-[PXOnboardingStatusUIView setPaused:];
-[PXOnboardingStatusUIView progress];
-[PXOnboardingStatusUIView commonInit];
-[PXOnboardingStatusUIView setTitleLabel:];
-[PXOnboardingStatusUIView isPaused];
-[PXOnboardingStatusUIView descriptionText];
-[PXOnboardingStatusUIView setDescriptionText:];
-[PXOnboardingStatusUIView progressView];
-[PXOnboardingStatusUIView setProgressView:];
-[PXOnboardingStatusUIView descriptionLabel];
-[PXOnboardingStatusUIView setDescriptionLabel:];
-[PXOnboardingStatusUIView _createViews];

@end

@interface PXOnboardingWelcomeUIView : UIView {
    /* instance variables */
    {?="button"B} _needsUpdateFlags;
    @"UIButton" _startButton;
    @"UIView" _iconView;
    @"NSString" _title;
    @"NSString" _descriptionText;
    @"NSString" _buttonTitle;
    @"UILabel" _titleLabel;
    @"UILabel" _descriptionLabel;
    @"NSArray" _constraints;
    @"NSLayoutConstraint" _iconTopCnst;
    @"NSLayoutConstraint" _startBottomCnst;
    q _layoutStyle;
    @"UILayoutGuide" _leadingWhitespace;
    @"UILayoutGuide" _middleWhitespace;
    @"UILayoutGuide" _trailingWhitespace;
    @"UIFont" _buttonFont;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
}

@property (T@"UILabel",R,N,V_titleLabel) titleLabel;
@property (T@"UILabel",R,N,V_descriptionLabel) descriptionLabel;
@property (T@"NSArray",&,N,V_constraints) constraints;
@property (T@"NSLayoutConstraint",&,N,V_iconTopCnst) iconTopCnst;
@property (T@"NSLayoutConstraint",&,N,V_startBottomCnst) startBottomCnst;
@property (Tq,N,V_layoutStyle) layoutStyle;
@property (T@"UILayoutGuide",R,N,V_leadingWhitespace) leadingWhitespace;
@property (T@"UILayoutGuide",R,N,V_middleWhitespace) middleWhitespace;
@property (T@"UILayoutGuide",R,N,V_trailingWhitespace) trailingWhitespace;
@property (T@"UIFont",&,N,V_buttonFont) buttonFont;
@property (T{UIEdgeInsets=dddd},N,V_contentInsets) contentInsets;
@property (T@"UIButton",R,N,V_startButton) startButton;
@property (T@"UIView",&,N,V_iconView) iconView;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_descriptionText) descriptionText;
@property (T@"NSString",C,N,V_buttonTitle) buttonTitle;

/* instance methods */
-[PXOnboardingWelcomeUIView initWithFrame:];
-[PXOnboardingWelcomeUIView initWithCoder:];
-[PXOnboardingWelcomeUIView setTitle:];
-[PXOnboardingWelcomeUIView traitCollectionDidChange:];
-[PXOnboardingWelcomeUIView title];
-[PXOnboardingWelcomeUIView contentInsets];
-[PXOnboardingWelcomeUIView setContentInsets:];
-[PXOnboardingWelcomeUIView constraints];
-[PXOnboardingWelcomeUIView tintColorDidChange];
-[PXOnboardingWelcomeUIView updateConstraints];
-[PXOnboardingWelcomeUIView titleLabel];
-[PXOnboardingWelcomeUIView setConstraints:];
-[PXOnboardingWelcomeUIView commonInit];
-[PXOnboardingWelcomeUIView setButtonTitle:];
-[PXOnboardingWelcomeUIView buttonTitle];
-[PXOnboardingWelcomeUIView layoutStyle];
-[PXOnboardingWelcomeUIView setLayoutStyle:];
-[PXOnboardingWelcomeUIView descriptionText];
-[PXOnboardingWelcomeUIView setDescriptionText:];
-[PXOnboardingWelcomeUIView _invalidateButton];
-[PXOnboardingWelcomeUIView _updateButtonIfNeeded];
-[PXOnboardingWelcomeUIView iconView];
-[PXOnboardingWelcomeUIView startButton];
-[PXOnboardingWelcomeUIView descriptionLabel];
-[PXOnboardingWelcomeUIView _invalidateConstraints];
-[PXOnboardingWelcomeUIView setButtonFont:];
-[PXOnboardingWelcomeUIView _createPortraitConstraintsPhone];
-[PXOnboardingWelcomeUIView _createLandscapeConstraintsPhone];
-[PXOnboardingWelcomeUIView _createPadConstraints];
-[PXOnboardingWelcomeUIView buttonFont];
-[PXOnboardingWelcomeUIView leadingWhitespace];
-[PXOnboardingWelcomeUIView middleWhitespace];
-[PXOnboardingWelcomeUIView trailingWhitespace];
-[PXOnboardingWelcomeUIView setIconView:];
-[PXOnboardingWelcomeUIView iconTopCnst];
-[PXOnboardingWelcomeUIView setIconTopCnst:];
-[PXOnboardingWelcomeUIView startBottomCnst];
-[PXOnboardingWelcomeUIView setStartBottomCnst:];

@end

@interface PXOneUpPresentation : NSObject {
    /* instance variables */
    {?="respondsToPhotosDetailsContext"B"respondsToInitialAssetReference"B"respondsToCurrentImageForAssetReference"B"respondsToRegionOfInterestForAssetReferenceInCoordinateSpace"B"respondsToScrollAssetReferenceToVisible"B"respondsToSetHiddenAssetReferences"B"respondsToShouldAutoPlay"B"respondsToActionManager"B} _delegateFlags;
    {?="respondsToPresentingViewControllerViewWillAppear"B"respondsToPresentingViewControllerViewDidAppear"B"respondsToPresentingViewControllerViewWillDisappear"B"respondsToPresentingViewControllerViewDidDisappear"B"respondsToCanStart"B"respondsToCanStop"B"respondsToInvalidatePresentingGeometry"B"respondsToHandlePresentingPinchGestureRecognizer"B} _implementationDelegateFlags;
    B _enabled;
    @"<PXOneUpPresentationImplementationDelegate>" __implementationDelegate;
    @"<PXOneUpPresentationDelegate>" _delegate;
    @"UIViewController" _presentingViewController;
    @"<PXOneUpPresentationImplementationDelegate>" _implementationDelegate;
}

@property (T@"<PXOneUpPresentationImplementationDelegate>",W,N,S_setImplementationDelegate:,V__implementationDelegate) _implementationDelegate;
@property (T@"UIViewController",R,W,N,V_presentingViewController) presentingViewController;
@property (TB,N,GisEnabled,V_enabled) enabled;
@property (T@"<PXOneUpPresentationImplementationDelegate>",W,N,V_implementationDelegate) implementationDelegate;
@property (TB,R,N) shouldAutoPlay;
@property (T@"<PXOneUpPresentationDelegate>",W,N,V_delegate) delegate;
@property (TB,R,N) canStart;
@property (TB,R,N) canStop;

/* instance methods */
-[PXOneUpPresentation init];
-[PXOneUpPresentation setDelegate:];
-[PXOneUpPresentation delegate];
-[PXOneUpPresentation presentingViewController];
-[PXOneUpPresentation setEnabled:];
-[PXOneUpPresentation isEnabled];
-[PXOneUpPresentation commitPreviewViewController:];
-[PXOneUpPresentation didDismissPreviewViewController:committing:];
-[PXOneUpPresentation mediaProvider];
-[PXOneUpPresentation presentingViewControllerViewWillAppear:];
-[PXOneUpPresentation presentingViewControllerViewDidAppear:];
-[PXOneUpPresentation presentingViewControllerViewWillDisappear:];
-[PXOneUpPresentation presentingViewControllerViewDidDisappear:];
-[PXOneUpPresentation handlePresentingPinchGestureRecognizer:];
-[PXOneUpPresentation dataSourceManager];
-[PXOneUpPresentation actionManager];
-[PXOneUpPresentation photosDetailsContext];
-[PXOneUpPresentation canStart];
-[PXOneUpPresentation initialAssetReference];
-[PXOneUpPresentation canStop];
-[PXOneUpPresentation shouldAutoPlay];
-[PXOneUpPresentation regionOfInterestForAssetReference:inCoordinateSpace:];
-[PXOneUpPresentation currentImageForAssetReference:];
-[PXOneUpPresentation scrollAssetReferenceToVisible:];
-[PXOneUpPresentation setHiddenAssetReferences:];
-[PXOneUpPresentation startAnimated:interactiveMode:];
-[PXOneUpPresentation previewViewControllerAllowingActions:];
-[PXOneUpPresentation stopAnimated:];
-[PXOneUpPresentation invalidatePresentingGeometry];
-[PXOneUpPresentation implementationDelegate];
-[PXOneUpPresentation setImplementationDelegate:];
-[PXOneUpPresentation _setImplementationDelegate:];
-[PXOneUpPresentation _updateImplementationDelegate];
-[PXOneUpPresentation _implementationDelegate];
-[PXOneUpPresentation initWithPresentingViewController:];

@end

@interface PXOperationStatus : NSObject <NSCopying> {
    /* instance variables */
    q _state;
    d _progress;
    @"NSError" _error;
}

@property (Tq,R,N,V_state) state;
@property (Td,R,N,V_progress) progress;
@property (T@"NSError",R,N,V_error) error;

/* instance methods */
-[PXOperationStatus init];
-[PXOperationStatus isEqual:];
-[PXOperationStatus hash];
-[PXOperationStatus description];
-[PXOperationStatus state];
-[PXOperationStatus copyWithZone:];
-[PXOperationStatus progress];
-[PXOperationStatus error];
-[PXOperationStatus initWithState:progress:error:];
-[PXOperationStatus operationStatusByMixingOperationStatus:withMixFactor:];

@end

@interface PXOverlayBadgeTileUserData : NSObject {
    /* instance variables */
    Q _badgeOptions;
}

@property (TQ,N,V_badgeOptions) badgeOptions;

/* instance methods */
-[PXOverlayBadgeTileUserData badgeOptions];
-[PXOverlayBadgeTileUserData setBadgeOptions:];

@end

@interface PXOverlayBadgeUIViewTile : UIView <PXChangeObserver, PXReusableObject, PXAssetTile, PXOverlayBadgeTile, PXUIViewBasicTile> {
    /* instance variables */
    {?="badgeView"B} _needsUpdateFlags;
    @"PXImageRequester" _imageRequester;
    @"PXAssetBadgeManager" _badgeManager;
    Q __badgeOptions;
    @"PXUIAssetBadgeView" __badgeView;
}

@property (TQ,N,S_setBadgeOptions:,V__badgeOptions) _badgeOptions;
@property (T@"PXUIAssetBadgeView",R,N,V__badgeView) _badgeView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"PXImageRequester",&,N,V_imageRequester) imageRequester;
@property (T@"PXAssetBadgeManager",&,N,V_badgeManager) badgeManager;
@property (T@"UIView",R,N) view;

/* class methods */
+[PXOverlayBadgeUIViewTile preloadResources];

/* instance methods */
-[PXOverlayBadgeUIViewTile initWithFrame:];
-[PXOverlayBadgeUIViewTile layoutSubviews];
-[PXOverlayBadgeUIViewTile view];
-[PXOverlayBadgeUIViewTile prepareForReuse];
-[PXOverlayBadgeUIViewTile observable:didChange:context:];
-[PXOverlayBadgeUIViewTile becomeReusable];
-[PXOverlayBadgeUIViewTile _invalidateBadgeView];
-[PXOverlayBadgeUIViewTile _updateBadgeViewIfNeeded];
-[PXOverlayBadgeUIViewTile _badgeView];
-[PXOverlayBadgeUIViewTile imageRequester];
-[PXOverlayBadgeUIViewTile setImageRequester:];
-[PXOverlayBadgeUIViewTile didApplyGeometry:withUserData:];
-[PXOverlayBadgeUIViewTile badgeManager];
-[PXOverlayBadgeUIViewTile setBadgeManager:];
-[PXOverlayBadgeUIViewTile _setBadgeOptions:];
-[PXOverlayBadgeUIViewTile _badgeOptions];

@end

@interface PXPPTLoadingLatencyMeter : NSObject {
    /* instance variables */
    {?="minValue"d"maxValue"d"totalValue"d"count"Q} _lowQualityResults;
    {?="minValue"d"maxValue"d"totalValue"d"count"Q} _highQualityResults;
}

/* class methods */
+[PXPPTLoadingLatencyMeter sharedInstance];
+[PXPPTLoadingLatencyMeter startMeasurements];
+[PXPPTLoadingLatencyMeter stopMeasurements];

/* instance methods */
-[PXPPTLoadingLatencyMeter init];
-[PXPPTLoadingLatencyMeter reportLatency:forImageQuality:];
-[PXPPTLoadingLatencyMeter measurementsForImageQuality:];

@end

@interface PXPath : NSObject {
    /* instance variables */
    ^{CGPath=} _CGPath;
    @"NSMutableArray" _points;
}

@property (T@"NSMutableArray",&,N,V_points) points;
@property (T^{CGPath=},&,V_CGPath) CGPath;

/* class methods */
+[PXPath pathWithRect:];
+[PXPath pathWithEllipseInRect:];
+[PXPath pathWithRoundedRect:cornerRadius:];

/* instance methods */
-[PXPath CGPath];
-[PXPath setCGPath:];
-[PXPath boundingRect];
-[PXPath points];
-[PXPath setPoints:];
-[PXPath initWithPoints:count:];
-[PXPath closeSubpath];
-[PXPath addLineToPointX:y:];
-[PXPath initWithRect:withRoundedCorners:cornerRadii:smoothPillShapes:];
-[PXPath addContinuousCornerToPath:trueCorner:cornerRadius:corners:portion:clockwise:fullRadius:];

@end

@interface PXPeopleAddViewController : UICollectionViewController <UICollectionViewDelegateFlowLayout, PXPeopleDataSourceDelegate> {
    /* instance variables */
    @"UIBarButtonItem" _cancelItem;
    @"UIBarButtonItem" _addItem;
    @"UIBarButtonItem" _mergeItem;
    q _previousHorizontalSizeClass;
    @"PXPeoplePersonDataSource" _dataSource;
    {CGSize="width"d"height"d} _priorityItemSize;
    {CGSize="width"d"height"d} _nonPriorityItemSize;
}

@property (T@"UIBarButtonItem",&,N,V_cancelItem) cancelItem;
@property (T@"UIBarButtonItem",&,N,V_addItem) addItem;
@property (T@"UIBarButtonItem",&,N,V_mergeItem) mergeItem;
@property (Tq,V_previousHorizontalSizeClass) previousHorizontalSizeClass;
@property (T@"PXPeoplePersonDataSource",&,V_dataSource) dataSource;
@property (T{CGSize=dd},V_priorityItemSize) priorityItemSize;
@property (T{CGSize=dd},V_nonPriorityItemSize) nonPriorityItemSize;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleAddViewController init];
-[PXPeopleAddViewController setDataSource:];
-[PXPeopleAddViewController dealloc];
-[PXPeopleAddViewController traitCollectionDidChange:];
-[PXPeopleAddViewController dataSource];
-[PXPeopleAddViewController collectionView:numberOfItemsInSection:];
-[PXPeopleAddViewController collectionView:cellForItemAtIndexPath:];
-[PXPeopleAddViewController collectionView:didSelectItemAtIndexPath:];
-[PXPeopleAddViewController collectionView:didDeselectItemAtIndexPath:];
-[PXPeopleAddViewController collectionView:didEndDisplayingCell:forItemAtIndexPath:];
-[PXPeopleAddViewController collectionView:layout:insetForSectionAtIndex:];
-[PXPeopleAddViewController collectionView:layout:minimumLineSpacingForSectionAtIndex:];
-[PXPeopleAddViewController viewDidAppear:];
-[PXPeopleAddViewController viewDidDisappear:];
-[PXPeopleAddViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[PXPeopleAddViewController collectionView:layout:sizeForItemAtIndexPath:];
-[PXPeopleAddViewController viewDidLoad];
-[PXPeopleAddViewController commonInit];
-[PXPeopleAddViewController addItem];
-[PXPeopleAddViewController _flowLayout];
-[PXPeopleAddViewController _cancelAction:];
-[PXPeopleAddViewController mergeItem];
-[PXPeopleAddViewController setMergeItem:];
-[PXPeopleAddViewController contentSizeCategoryDidChangeNotification:];
-[PXPeopleAddViewController _leftBarItems];
-[PXPeopleAddViewController _updateNavBarForIndexes:];
-[PXPeopleAddViewController _updateBarButtonItemsIfNeeded];
-[PXPeopleAddViewController _calculateItemSize];
-[PXPeopleAddViewController _wantsCenteringLayout];
-[PXPeopleAddViewController setPriorityItemSize:];
-[PXPeopleAddViewController setNonPriorityItemSize:];
-[PXPeopleAddViewController previousHorizontalSizeClass];
-[PXPeopleAddViewController _actionBarItems];
-[PXPeopleAddViewController setPreviousHorizontalSizeClass:];
-[PXPeopleAddViewController _personTypeForIndexPath:];
-[PXPeopleAddViewController _verifyPersonItems:];
-[PXPeopleAddViewController _bestTargetIndexGivenMergeIndexes:];
-[PXPeopleAddViewController nonPriorityItemSize];
-[PXPeopleAddViewController cancelItem];
-[PXPeopleAddViewController _addAction:];
-[PXPeopleAddViewController _mergeAction:];
-[PXPeopleAddViewController addSelectionToHomeScreen];
-[PXPeopleAddViewController mergeAndAddSelectionToHomeScreenWithCompletion:];
-[PXPeopleAddViewController priorityItemSize];
-[PXPeopleAddViewController peopleDataSourceMembersChanged:];
-[PXPeopleAddViewController peopleDataSource:didApplyIncrementalChanges:];
-[PXPeopleAddViewController setCancelItem:];
-[PXPeopleAddViewController setAddItem:];

@end

@interface PXPeopleAlbumProvider : NSObject <PXPeopleDataSourceDelegate, PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    B _didInitiateReCacheRequest;
    B _didInitiatePeopleCountFetchRequest;
    B _didPrepareDataSource;
    @"NSObject<OS_dispatch_queue>" _isolationQueue;
    @"NSObject<OS_dispatch_queue>" _cacheIsolationQueue;
    @"NSObject<OS_dispatch_queue>" _backgroundQueue;
    @"PHPhotoLibrary" _photoLibrary;
    Ai _currentRequestId;
    @"PXPeoplePersonDataSource" _favoriteDS;
    @"PXPeoplePersonDataSource" _otherDS;
    @"PXPeopleProgressManager" _progressMgr;
    @? _requestCompletion;
    q _cachedPeopleCount;
    @"NSMutableDictionary" _imageCache;
    {CGSize="width"d"height"d} _imageSize;
}

@property (T@"PXPeoplePersonDataSource",&,N,V_favoriteDS) favoriteDS;
@property (T@"PXPeoplePersonDataSource",&,N,V_otherDS) otherDS;
@property (T{CGSize=dd},N,V_imageSize) imageSize;
@property (T@"PXPeopleProgressManager",&,N,V_progressMgr) progressMgr;
@property (T@?,C,N,V_requestCompletion) requestCompletion;
@property (Tq,N,V_cachedPeopleCount) cachedPeopleCount;
@property (TAi,V_currentRequestId) currentRequestId;
@property (T@"NSMutableDictionary",&,V_imageCache) imageCache;
@property (TB,R,N,GisCountAvailable) countAvailable;
@property (Tq,R,N) peopleCount;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleAlbumProvider init];
-[PXPeopleAlbumProvider dealloc];
-[PXPeopleAlbumProvider imageSize];
-[PXPeopleAlbumProvider _invalidateCache];
-[PXPeopleAlbumProvider imageCache];
-[PXPeopleAlbumProvider setImageSize:];
-[PXPeopleAlbumProvider requestAlbumImagesWithSize:completion:];
-[PXPeopleAlbumProvider peopleCount];
-[PXPeopleAlbumProvider isCountAvailable];
-[PXPeopleAlbumProvider peopleViewController];
-[PXPeopleAlbumProvider _members];
-[PXPeopleAlbumProvider peopleDataSourceMembersChanged:];
-[PXPeopleAlbumProvider peopleDataSource:didApplyIncrementalChanges:];
-[PXPeopleAlbumProvider imageCacheDidChanged:];
-[PXPeopleAlbumProvider _appWillEnterForeground];
-[PXPeopleAlbumProvider progressMgr];
-[PXPeopleAlbumProvider setRequestCompletion:];
-[PXPeopleAlbumProvider _prepareIfNeeded];
-[PXPeopleAlbumProvider requestCompletion];
-[PXPeopleAlbumProvider _reCacheImagesCompletion:];
-[PXPeopleAlbumProvider _shouldShowInterstitialProgress];
-[PXPeopleAlbumProvider setCachedPeopleCount:];
-[PXPeopleAlbumProvider _updateCachedCountIfNeeded];
-[PXPeopleAlbumProvider favoriteDS];
-[PXPeopleAlbumProvider otherDS];
-[PXPeopleAlbumProvider _asyncAddImagesToCacheWithItems:completion:];
-[PXPeopleAlbumProvider setCurrentRequestId:];
-[PXPeopleAlbumProvider setImageCache:];
-[PXPeopleAlbumProvider _handleRequestResult:forRequestID:person:atIndex:error:completion:];
-[PXPeopleAlbumProvider currentRequestId];
-[PXPeopleAlbumProvider setFavoriteDS:];
-[PXPeopleAlbumProvider setOtherDS:];
-[PXPeopleAlbumProvider setProgressMgr:];
-[PXPeopleAlbumProvider cachedPeopleCount];

@end

@interface PXPeopleCollectionViewLayout : UICollectionViewFlowLayout {
    /* instance variables */
    Q _firstVisibleCellIndex;
}

@property (TQ,N,V_firstVisibleCellIndex) firstVisibleCellIndex;

/* instance methods */
-[PXPeopleCollectionViewLayout targetContentOffsetForProposedContentOffset:];
-[PXPeopleCollectionViewLayout targetContentOffsetForProposedContentOffset:withScrollingVelocity:];
-[PXPeopleCollectionViewLayout setFirstVisibleCellIndex:];
-[PXPeopleCollectionViewLayout firstVisibleCellIndex];

@end

@interface PXPeopleCommon : NSObject

/* class methods */
+[PXPeopleCommon stringFromContact:preferGivenName:];

@end

@interface PXPeopleConfirmationSummaryViewController : UIViewController {
    /* instance variables */
    @"<PXPeopleSummaryDelegate>" _delegate;
    @"NSLayoutConstraint" _labelSpacingConstraint;
    @"UILabel" _summaryLabel;
}

@property (T@"NSLayoutConstraint",&,V_labelSpacingConstraint) labelSpacingConstraint;
@property (T@"UILabel",&,V_summaryLabel) summaryLabel;
@property (T@"<PXPeopleSummaryDelegate>",W,V_delegate) delegate;

/* instance methods */
-[PXPeopleConfirmationSummaryViewController setDelegate:];
-[PXPeopleConfirmationSummaryViewController dealloc];
-[PXPeopleConfirmationSummaryViewController traitCollectionDidChange:];
-[PXPeopleConfirmationSummaryViewController delegate];
-[PXPeopleConfirmationSummaryViewController viewWillAppear:];
-[PXPeopleConfirmationSummaryViewController viewDidLoad];
-[PXPeopleConfirmationSummaryViewController initWithDelegate:];
-[PXPeopleConfirmationSummaryViewController contentSizeCategoryDidChangeNotification:];
-[PXPeopleConfirmationSummaryViewController setSummaryLabel:];
-[PXPeopleConfirmationSummaryViewController setLabelSpacingConstraint:];
-[PXPeopleConfirmationSummaryViewController _updateDynamicTypeSpacing];
-[PXPeopleConfirmationSummaryViewController summaryLabel];
-[PXPeopleConfirmationSummaryViewController labelSpacingConstraint];

@end

@interface PXPeopleConfirmationViewController : UIViewController <PXPeopleSuggestionManagerDelegate, PXPeopleSummaryDelegate> {
    /* instance variables */
    B _suggestionsPresented;
    @"PXPeopleSuggestionManager" _suggestionManager;
    @"PXPeopleSuggestionView" _suggestionView;
    @"PXAnimatedHeaderView" _headerView;
    @"UILabel" _descriptionLabel;
    @"UILabel" _interimLoadingLabel;
    @"UIActivityIndicatorView" _interimLoadingIndicator;
    Q _viewState;
    @"UIView" _loadingView;
    @"UIView" _loadingStatusView;
    @"UILabel" _noneFoundStatusLabel;
    @"UIActivityIndicatorView" _initialLoadingIndicator;
    @"PXPeopleConfirmationSummaryViewController" _summaryViewController;
    @"NSTimer" _loadingDelayTimer;
}

@property (T@"PXPeopleSuggestionView",&,N,V_suggestionView) suggestionView;
@property (T@"PXAnimatedHeaderView",&,N,V_headerView) headerView;
@property (T@"UILabel",&,N,V_descriptionLabel) descriptionLabel;
@property (T@"UIView",&,V_loadingView) loadingView;
@property (T@"UIView",&,V_loadingStatusView) loadingStatusView;
@property (T@"UILabel",&,V_noneFoundStatusLabel) noneFoundStatusLabel;
@property (T@"UILabel",&,V_interimLoadingLabel) interimLoadingLabel;
@property (T@"UIActivityIndicatorView",&,V_initialLoadingIndicator) initialLoadingIndicator;
@property (T@"UIActivityIndicatorView",&,V_interimLoadingIndicator) interimLoadingIndicator;
@property (T@"PXPeopleConfirmationSummaryViewController",&,V_summaryViewController) summaryViewController;
@property (T@"NSTimer",&,V_loadingDelayTimer) loadingDelayTimer;
@property (TB,V_suggestionsPresented) suggestionsPresented;
@property (T@"PXPeopleSuggestionManager",R,V_suggestionManager) suggestionManager;
@property (TB,R) isSummaryViewShowing;
@property (TQ,N,V_viewState) viewState;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleConfirmationViewController viewDidAppear:];
-[PXPeopleConfirmationViewController viewDidLoad];
-[PXPeopleConfirmationViewController headerView];
-[PXPeopleConfirmationViewController setHeaderView:];
-[PXPeopleConfirmationViewController viewState];
-[PXPeopleConfirmationViewController setLoadingView:];
-[PXPeopleConfirmationViewController loadingView];
-[PXPeopleConfirmationViewController descriptionLabel];
-[PXPeopleConfirmationViewController setDescriptionLabel:];
-[PXPeopleConfirmationViewController initWithPerson:];
-[PXPeopleConfirmationViewController setViewState:];
-[PXPeopleConfirmationViewController suggestionManager];
-[PXPeopleConfirmationViewController setSuggestionView:];
-[PXPeopleConfirmationViewController setLoadingStatusView:];
-[PXPeopleConfirmationViewController setInitialLoadingIndicator:];
-[PXPeopleConfirmationViewController setNoneFoundStatusLabel:];
-[PXPeopleConfirmationViewController setInterimLoadingLabel:];
-[PXPeopleConfirmationViewController setInterimLoadingIndicator:];
-[PXPeopleConfirmationViewController updateViewWithViewState:];
-[PXPeopleConfirmationViewController suggestionView];
-[PXPeopleConfirmationViewController suggestionDidDisplay];
-[PXPeopleConfirmationViewController displaySummary];
-[PXPeopleConfirmationViewController suggestionsPresented];
-[PXPeopleConfirmationViewController summaryViewController];
-[PXPeopleConfirmationViewController setSummaryViewController:];
-[PXPeopleConfirmationViewController interimLoadingIndicator];
-[PXPeopleConfirmationViewController loadingStatusView];
-[PXPeopleConfirmationViewController noneFoundStatusLabel];
-[PXPeopleConfirmationViewController initialLoadingIndicator];
-[PXPeopleConfirmationViewController setSuggestionsPresented:];
-[PXPeopleConfirmationViewController loadingDelayTimer];
-[PXPeopleConfirmationViewController setLoadingDelayTimer:];
-[PXPeopleConfirmationViewController undoConfirm:];
-[PXPeopleConfirmationViewController undoDeny:];
-[PXPeopleConfirmationViewController confirmTapped:];
-[PXPeopleConfirmationViewController performUndo:];
-[PXPeopleConfirmationViewController denyTapped:];
-[PXPeopleConfirmationViewController isSummaryViewShowing];
-[PXPeopleConfirmationViewController dismissSummary];
-[PXPeopleConfirmationViewController presentSuggestion:animated:];
-[PXPeopleConfirmationViewController confirmationCountUpdatedForSuggestionManager:];
-[PXPeopleConfirmationViewController suggestionManager:hasNewSuggestionAvailable:];
-[PXPeopleConfirmationViewController noMoreSuggestionsAvailableForSuggestionManager:];
-[PXPeopleConfirmationViewController loadingMoreSuggestionsForSuggestionManager:];
-[PXPeopleConfirmationViewController personForSummaryViewController:];
-[PXPeopleConfirmationViewController userConfirmedCountForSummaryViewController:];
-[PXPeopleConfirmationViewController autoConfirmedCountForSummaryViewController:];
-[PXPeopleConfirmationViewController doneTapped:];
-[PXPeopleConfirmationViewController interimLoadingLabel];

@end

@interface PXPeopleDataSource : NSObject {
    /* instance variables */
    B _disclosed;
    B _useAsynchronousLoad;
    @"NSString" _name;
    Q _maximumNumberOfMembers;
    @"<PXPeopleDataSourceDelegate>" _delegate;
    @"NSString" _localizedDisclosedTitle;
    @"NSString" _localizedUndisclosedTitle;
    @"NSPredicate" _filterPredicate;
    @? _sortComparator;
    @"NSArray" _members;
    @"NSObject<OS_dispatch_queue>" _reloadQueue;
    @"PHFetchResult" _objects;
    @"PHFetchResult" _originalObjects;
    @? _reloadBlock;
    @"NSArray" _originalMembers;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_reloadQueue) reloadQueue;
@property (TB,R,N,V_useAsynchronousLoad) useAsynchronousLoad;
@property (T@"PHFetchResult",&,N,V_objects) objects;
@property (T@"PHFetchResult",&,N,V_originalObjects) originalObjects;
@property (T@?,C,N,V_reloadBlock) reloadBlock;
@property (T@"NSArray",&,N,V_members) members;
@property (T@"NSArray",&,N,V_originalMembers) originalMembers;
@property (T@"NSString",C,N,V_name) name;
@property (TQ,R,N) numberOfMembers;
@property (TQ,N,V_maximumNumberOfMembers) maximumNumberOfMembers;
@property (T@"<PXPeopleDataSourceDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,V_localizedDisclosedTitle) localizedDisclosedTitle;
@property (T@"NSString",C,V_localizedUndisclosedTitle) localizedUndisclosedTitle;
@property (TB,GisDisclosed,V_disclosed) disclosed;
@property (T@"NSPredicate",C,N,V_filterPredicate) filterPredicate;
@property (T@?,C,N,V_sortComparator) sortComparator;

/* instance methods */
-[PXPeopleDataSource setDelegate:];
-[PXPeopleDataSource dealloc];
-[PXPeopleDataSource delegate];
-[PXPeopleDataSource setName:];
-[PXPeopleDataSource name];
-[PXPeopleDataSource localizedTitle];
-[PXPeopleDataSource setSortComparator:];
-[PXPeopleDataSource sortComparator];
-[PXPeopleDataSource members];
-[PXPeopleDataSource objects];
-[PXPeopleDataSource filterPredicate];
-[PXPeopleDataSource setFilterPredicate:];
-[PXPeopleDataSource setObjects:];
-[PXPeopleDataSource initWithName:objectsReloadBlock:asynchronousLoad:callbackDelegate:];
-[PXPeopleDataSource defaultComparator];
-[PXPeopleDataSource stopListeningForChanges];
-[PXPeopleDataSource setReloadQueue:];
-[PXPeopleDataSource maximumNumberOfMembers];
-[PXPeopleDataSource memberAtIndex:];
-[PXPeopleDataSource _asyncLoadImageForItem:targetSize:withCompletionBlock:fastDisplayBlock:];
-[PXPeopleDataSource imageAtIndex:targetSize:withCompletionBlock:fastDisplayBlock:];
-[PXPeopleDataSource isDisclosed];
-[PXPeopleDataSource localizedDisclosedTitle];
-[PXPeopleDataSource localizedUndisclosedTitle];
-[PXPeopleDataSource _updateMembers];
-[PXPeopleDataSource reloadQueue];
-[PXPeopleDataSource useAsynchronousLoad];
-[PXPeopleDataSource reloadBlock];
-[PXPeopleDataSource _itemsArrayFromObjects:];
-[PXPeopleDataSource setMembers:];
-[PXPeopleDataSource initWithName:objectsReloadBlock:];
-[PXPeopleDataSource initWithName:objects:];
-[PXPeopleDataSource numberOfMembers];
-[PXPeopleDataSource indexOfMember:];
-[PXPeopleDataSource titleAtIndex:];
-[PXPeopleDataSource imageAtIndex:targetSize:withCompletionBlock:];
-[PXPeopleDataSource photoQuantityAtIndex:];
-[PXPeopleDataSource setReloadBlock:];
-[PXPeopleDataSource _setObjectsWithoutUpdate:];
-[PXPeopleDataSource loadObjectsAndUpdateMembersWithCompletion:];
-[PXPeopleDataSource startListeningForChanges];
-[PXPeopleDataSource _asyncLoadImageForItem:targetSize:withCompletionBlock:];
-[PXPeopleDataSource setMaximumNumberOfMembers:];
-[PXPeopleDataSource setLocalizedDisclosedTitle:];
-[PXPeopleDataSource setLocalizedUndisclosedTitle:];
-[PXPeopleDataSource setDisclosed:];
-[PXPeopleDataSource originalObjects];
-[PXPeopleDataSource setOriginalObjects:];
-[PXPeopleDataSource originalMembers];
-[PXPeopleDataSource setOriginalMembers:];

@end

@interface PXPeopleDetailBarsController : PXPhotosDetailsBarsController {
    /* instance variables */
    Q _mode;
    @"PXPeopleNamePickerTitleView" _peopleTitleView;
    @"PHPerson" _person;
}

@property (TQ,N,V_mode) mode;
@property (T@"PXPeopleNamePickerTitleView",&,N,V_peopleTitleView) peopleTitleView;
@property (T@"PHPerson",&,N,V_person) person;

/* instance methods */
-[PXPeopleDetailBarsController setMode:];
-[PXPeopleDetailBarsController mode];
-[PXPeopleDetailBarsController setPerson:];
-[PXPeopleDetailBarsController person];
-[PXPeopleDetailBarsController _cancelAction:];
-[PXPeopleDetailBarsController updateBars];
-[PXPeopleDetailBarsController createAssetActionManager];
-[PXPeopleDetailBarsController createTitleView];
-[PXPeopleDetailBarsController peopleTitleView];
-[PXPeopleDetailBarsController setPeopleTitleView:];

@end

@interface PXPeopleDetailSettings : PXSettings

/* class methods */
+[PXPeopleDetailSettings sharedInstance];
+[PXPeopleDetailSettings settingsControllerModule];

/* instance methods */
-[PXPeopleDetailSettings setDefaultValues];

@end

@interface PXPeopleDetailSettingsAssetsViewController : UIViewController <UICollectionViewDelegate, UICollectionViewDataSource, UICollectionViewDelegateFlowLayout> {
    /* instance variables */
    @"UICollectionView" _collectionView;
    @"NSArray" _assets;
}

@property (T@"UICollectionView",&,N,V_collectionView) collectionView;
@property (T@"NSArray",&,N,V_assets) assets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleDetailSettingsAssetsViewController collectionView:numberOfItemsInSection:];
-[PXPeopleDetailSettingsAssetsViewController collectionView:cellForItemAtIndexPath:];
-[PXPeopleDetailSettingsAssetsViewController collectionView:didSelectItemAtIndexPath:];
-[PXPeopleDetailSettingsAssetsViewController collectionView:layout:insetForSectionAtIndex:];
-[PXPeopleDetailSettingsAssetsViewController collectionView];
-[PXPeopleDetailSettingsAssetsViewController collectionView:layout:sizeForItemAtIndexPath:];
-[PXPeopleDetailSettingsAssetsViewController viewDidLoad];
-[PXPeopleDetailSettingsAssetsViewController setCollectionView:];
-[PXPeopleDetailSettingsAssetsViewController setAssets:];
-[PXPeopleDetailSettingsAssetsViewController assets];
-[PXPeopleDetailSettingsAssetsViewController initWithAssets:];

@end

@interface PXPeopleDetailSettingsCollectionViewCell : UICollectionViewCell {
    /* instance variables */
    @"NSNumberFormatter" _quantityNumberFormatter;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _unitRect;
    B _isFavorite;
    B _isReordering;
    @"UIImageView" _avatarView;
    @"NSString" _name;
    Q _photoQuantity;
    d _textAlpha;
    @"UILabel" _quantityLabel;
    @"UILabel" _nameLabel;
    @"UIView" _actionIndicatorView;
    @"UIView" _selectionView;
    @"PXRoundedCornerOverlayView" _roundCornerOverlay;
}

@property (T@"UILabel",&,N,V_nameLabel) nameLabel;
@property (T@"UIView",&,N,V_actionIndicatorView) actionIndicatorView;
@property (T@"UIView",&,N,V_selectionView) selectionView;
@property (T@"PXRoundedCornerOverlayView",&,N,V_roundCornerOverlay) roundCornerOverlay;
@property (T@"UIImageView",R,N,V_avatarView) avatarView;
@property (T@"UIImage",&,N) image;
@property (T@"NSString",C,N,V_name) name;
@property (TQ,N,V_photoQuantity) photoQuantity;
@property (TB,N,GisActionIndicatorHidden) actionIndicatorHidden;
@property (Td,N,V_textAlpha) textAlpha;
@property (TB,N,V_isFavorite) isFavorite;
@property (T@"UILabel",&,N,V_quantityLabel) quantityLabel;
@property (TB,N,SsetReordering:,V_isReordering) isReordering;

/* class methods */
+[PXPeopleDetailSettingsCollectionViewCell preferredHeightForWidth:forAvatarPercentage:withSizeClass:isFavorite:];

/* instance methods */
-[PXPeopleDetailSettingsCollectionViewCell initWithFrame:];
-[PXPeopleDetailSettingsCollectionViewCell layoutSubviews];
-[PXPeopleDetailSettingsCollectionViewCell setImage:];
-[PXPeopleDetailSettingsCollectionViewCell dealloc];
-[PXPeopleDetailSettingsCollectionViewCell traitCollectionDidChange:];
-[PXPeopleDetailSettingsCollectionViewCell setName:];
-[PXPeopleDetailSettingsCollectionViewCell name];
-[PXPeopleDetailSettingsCollectionViewCell image];
-[PXPeopleDetailSettingsCollectionViewCell prepareForReuse];
-[PXPeopleDetailSettingsCollectionViewCell setSelected:];
-[PXPeopleDetailSettingsCollectionViewCell selectionView];
-[PXPeopleDetailSettingsCollectionViewCell setSelectionView:];
-[PXPeopleDetailSettingsCollectionViewCell setNameLabel:];
-[PXPeopleDetailSettingsCollectionViewCell nameLabel];
-[PXPeopleDetailSettingsCollectionViewCell isFavorite];
-[PXPeopleDetailSettingsCollectionViewCell avatarView];
-[PXPeopleDetailSettingsCollectionViewCell _placeHolderColor];
-[PXPeopleDetailSettingsCollectionViewCell _updateType];
-[PXPeopleDetailSettingsCollectionViewCell contentSizeCategoryDidChangeNotification:];
-[PXPeopleDetailSettingsCollectionViewCell roundCornerOverlay];
-[PXPeopleDetailSettingsCollectionViewCell quantityLabel];
-[PXPeopleDetailSettingsCollectionViewCell actionIndicatorView];
-[PXPeopleDetailSettingsCollectionViewCell _preferredSizeClass];
-[PXPeopleDetailSettingsCollectionViewCell setReordering:];
-[PXPeopleDetailSettingsCollectionViewCell setIsFavorite:];
-[PXPeopleDetailSettingsCollectionViewCell setImage:normalizedFaceRect:];
-[PXPeopleDetailSettingsCollectionViewCell setPhotoQuantity:];
-[PXPeopleDetailSettingsCollectionViewCell setActionIndicatorHidden:];
-[PXPeopleDetailSettingsCollectionViewCell isActionIndicatorHidden];
-[PXPeopleDetailSettingsCollectionViewCell setTextAlpha:];
-[PXPeopleDetailSettingsCollectionViewCell avatarCenterYOffset];
-[PXPeopleDetailSettingsCollectionViewCell photoQuantity];
-[PXPeopleDetailSettingsCollectionViewCell textAlpha];
-[PXPeopleDetailSettingsCollectionViewCell setQuantityLabel:];
-[PXPeopleDetailSettingsCollectionViewCell isReordering];
-[PXPeopleDetailSettingsCollectionViewCell setActionIndicatorView:];
-[PXPeopleDetailSettingsCollectionViewCell setRoundCornerOverlay:];

@end

@interface PXPeopleDetailSettingsDataSource : NSObject {
    /* instance variables */
    @"NSString" _name;
    @"NSArray" _members;
}

@property (T@"NSString",C,N,V_name) name;
@property (TQ,R,N) numberOfMembers;
@property (T@"NSArray",C,N,V_members) members;

/* instance methods */
-[PXPeopleDetailSettingsDataSource setName:];
-[PXPeopleDetailSettingsDataSource name];
-[PXPeopleDetailSettingsDataSource members];
-[PXPeopleDetailSettingsDataSource memberAtIndex:];
-[PXPeopleDetailSettingsDataSource setMembers:];
-[PXPeopleDetailSettingsDataSource numberOfMembers];
-[PXPeopleDetailSettingsDataSource titleAtIndex:];
-[PXPeopleDetailSettingsDataSource imageAtIndex:targetSize:withCompletionBlock:];
-[PXPeopleDetailSettingsDataSource photoQuantityAtIndex:];
-[PXPeopleDetailSettingsDataSource initWithName:members:];

@end

@interface PXPeopleDetailSettingsFaceCropController : UIViewController <UICollectionViewDataSource, UICollectionViewDelegateFlowLayout> {
    /* instance variables */
    @"PXPeopleDetailSettingsFaceCropDataSource" _dataSource;
    @"UICollectionView" _collectionView;
}

@property (T@"PXPeopleDetailSettingsFaceCropDataSource",&,N,V_dataSource) dataSource;
@property (T@"UICollectionView",&,N,V_collectionView) collectionView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleDetailSettingsFaceCropController init];
-[PXPeopleDetailSettingsFaceCropController setDataSource:];
-[PXPeopleDetailSettingsFaceCropController dataSource];
-[PXPeopleDetailSettingsFaceCropController collectionView:numberOfItemsInSection:];
-[PXPeopleDetailSettingsFaceCropController collectionView:cellForItemAtIndexPath:];
-[PXPeopleDetailSettingsFaceCropController collectionView:layout:insetForSectionAtIndex:];
-[PXPeopleDetailSettingsFaceCropController collectionView];
-[PXPeopleDetailSettingsFaceCropController collectionView:layout:sizeForItemAtIndexPath:];
-[PXPeopleDetailSettingsFaceCropController viewDidLoad];
-[PXPeopleDetailSettingsFaceCropController collectionView:layout:referenceSizeForHeaderInSection:];
-[PXPeopleDetailSettingsFaceCropController collectionView:layout:referenceSizeForFooterInSection:];
-[PXPeopleDetailSettingsFaceCropController setCollectionView:];

@end

@interface PXPeopleDetailSettingsFaceCropDataSource : NSObject {
    /* instance variables */
    @"PHFetchResult" _fetchResult;
    @"NSMutableDictionary" _images;
    @"NSObject<OS_dispatch_queue>" _imagesIsolationQueue;
}

@property (T@"PHFetchResult",&,N,V_fetchResult) fetchResult;
@property (T@"NSMutableDictionary",&,N,V_images) images;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_imagesIsolationQueue) imagesIsolationQueue;

/* instance methods */
-[PXPeopleDetailSettingsFaceCropDataSource init];
-[PXPeopleDetailSettingsFaceCropDataSource images];
-[PXPeopleDetailSettingsFaceCropDataSource setImages:];
-[PXPeopleDetailSettingsFaceCropDataSource numberOfAssets];
-[PXPeopleDetailSettingsFaceCropDataSource fetchResult];
-[PXPeopleDetailSettingsFaceCropDataSource setFetchResult:];
-[PXPeopleDetailSettingsFaceCropDataSource nameAtIndexPath:];
-[PXPeopleDetailSettingsFaceCropDataSource imageAtIndexPath:];
-[PXPeopleDetailSettingsFaceCropDataSource imagesIsolationQueue];
-[PXPeopleDetailSettingsFaceCropDataSource setImagesIsolationQueue:];

@end

@interface PXPeopleDetailSettingsOneUpViewController : UIViewController {
    /* instance variables */
    @"UIImage" _asset;
}

@property (T@"UIImage",&,N,V_asset) asset;

/* instance methods */
-[PXPeopleDetailSettingsOneUpViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[PXPeopleDetailSettingsOneUpViewController viewDidLoad];
-[PXPeopleDetailSettingsOneUpViewController initWithAsset:];
-[PXPeopleDetailSettingsOneUpViewController asset];
-[PXPeopleDetailSettingsOneUpViewController setAsset:];

@end

@interface PXPeopleDetailSettingsSuggestionViewController : UIViewController <UICollectionViewDelegate, UICollectionViewDataSource, UICollectionViewDelegateFlowLayout> {
    /* instance variables */
    @"UICollectionView" _collectionView;
    @"PXPeopleDetailSettingsDataSource" _detailSettingsDataSource;
    @"NSArray" _members;
    @"UIImage" _image;
    @"PXPeoplePersonDataSource" _peopleDataSource;
}

@property (T@"UICollectionView",&,N,V_collectionView) collectionView;
@property (T@"PXPeopleDetailSettingsDataSource",&,V_detailSettingsDataSource) detailSettingsDataSource;
@property (T@"NSArray",R,N,V_members) members;
@property (T@"UIImage",&,N,V_image) image;
@property (T@"PXPeoplePersonDataSource",&,V_peopleDataSource) peopleDataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleDetailSettingsSuggestionViewController init];
-[PXPeopleDetailSettingsSuggestionViewController setImage:];
-[PXPeopleDetailSettingsSuggestionViewController collectionView:numberOfItemsInSection:];
-[PXPeopleDetailSettingsSuggestionViewController collectionView:cellForItemAtIndexPath:];
-[PXPeopleDetailSettingsSuggestionViewController collectionView:didSelectItemAtIndexPath:];
-[PXPeopleDetailSettingsSuggestionViewController collectionView:layout:insetForSectionAtIndex:];
-[PXPeopleDetailSettingsSuggestionViewController image];
-[PXPeopleDetailSettingsSuggestionViewController collectionView];
-[PXPeopleDetailSettingsSuggestionViewController collectionView:layout:sizeForItemAtIndexPath:];
-[PXPeopleDetailSettingsSuggestionViewController viewDidLoad];
-[PXPeopleDetailSettingsSuggestionViewController setSuggestions:];
-[PXPeopleDetailSettingsSuggestionViewController setCollectionView:];
-[PXPeopleDetailSettingsSuggestionViewController members];
-[PXPeopleDetailSettingsSuggestionViewController initWithSuggestions:andKeyFace:];
-[PXPeopleDetailSettingsSuggestionViewController detailSettingsDataSource];
-[PXPeopleDetailSettingsSuggestionViewController loadFacesForSuggestion:];
-[PXPeopleDetailSettingsSuggestionViewController initWithSuggestions:];
-[PXPeopleDetailSettingsSuggestionViewController setDetailSettingsDataSource:];
-[PXPeopleDetailSettingsSuggestionViewController peopleDataSource];
-[PXPeopleDetailSettingsSuggestionViewController setPeopleDataSource:];

@end

@interface PXPeopleDetailSetttingsViewController : UIViewController <PXPeopleDataSourceDelegate, UICollectionViewDelegate, UICollectionViewDataSource, UICollectionViewDelegateFlowLayout> {
    /* instance variables */
    @"PXPeoplePersonDataSource" _dataSource;
    @"UICollectionView" _collectionView;
    @"PXUIPeopleSuggestionDataSource" _suggestionDataSource;
}

@property (T@"PXPeoplePersonDataSource",&,V_dataSource) dataSource;
@property (T@"UICollectionView",&,N,V_collectionView) collectionView;
@property (T@"PXUIPeopleSuggestionDataSource",&,N,V_suggestionDataSource) suggestionDataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleDetailSetttingsViewController init];
-[PXPeopleDetailSetttingsViewController initWithCoder:];
-[PXPeopleDetailSetttingsViewController setDataSource:];
-[PXPeopleDetailSetttingsViewController dataSource];
-[PXPeopleDetailSetttingsViewController collectionView:numberOfItemsInSection:];
-[PXPeopleDetailSetttingsViewController collectionView:cellForItemAtIndexPath:];
-[PXPeopleDetailSetttingsViewController collectionView:didSelectItemAtIndexPath:];
-[PXPeopleDetailSetttingsViewController collectionView:layout:insetForSectionAtIndex:];
-[PXPeopleDetailSetttingsViewController initWithNibName:bundle:];
-[PXPeopleDetailSetttingsViewController collectionView];
-[PXPeopleDetailSetttingsViewController collectionView:layout:sizeForItemAtIndexPath:];
-[PXPeopleDetailSetttingsViewController viewDidLoad];
-[PXPeopleDetailSetttingsViewController collectionView:layout:referenceSizeForHeaderInSection:];
-[PXPeopleDetailSetttingsViewController collectionView:layout:referenceSizeForFooterInSection:];
-[PXPeopleDetailSetttingsViewController commonInit];
-[PXPeopleDetailSetttingsViewController setCollectionView:];
-[PXPeopleDetailSetttingsViewController peopleDataSourceMembersChanged:];
-[PXPeopleDetailSetttingsViewController peopleDataSource:didApplyIncrementalChanges:];
-[PXPeopleDetailSetttingsViewController setSuggestionDataSource:];
-[PXPeopleDetailSetttingsViewController loadSuggestionsForPerson:];
-[PXPeopleDetailSetttingsViewController suggestionDataSource];

@end

@interface PXPeopleDetailViewController : PXPhotosDetailsUIViewController <PXPeopleNamePickerViewControllerDelegate> {
    /* instance variables */
    @"PXPeopleNamePickerViewController" _namePicker;
    @"NSArray" _people;
}

@property (T@"PXPeopleNamePickerViewController",&,N,V_namePicker) namePicker;
@property (T@"NSArray",&,N,V_people) people;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleDetailViewController viewDidLoad];
-[PXPeopleDetailViewController setPeople:];
-[PXPeopleDetailViewController people];
-[PXPeopleDetailViewController shouldUpdateStatusBarTitle];
-[PXPeopleDetailViewController initWithPeople:];
-[PXPeopleDetailViewController _assetCollectionListFetchResultForPeople:];
-[PXPeopleDetailViewController namePicker];
-[PXPeopleDetailViewController _setupHeader];
-[PXPeopleDetailViewController namePickerController:didPickPerson:];
-[PXPeopleDetailViewController namePickerControllerDidStartEditing:];
-[PXPeopleDetailViewController namePickerControllerDidEndEditing:];
-[PXPeopleDetailViewController namePickerController:didPickContact:];
-[PXPeopleDetailViewController namePickerController:didPickString:];
-[PXPeopleDetailViewController _updateDataSourceWithCollectionForPerson:];
-[PXPeopleDetailViewController setNamePicker:];

@end

@interface PXPeopleDetailsContext : PXPhotosDetailsContext <PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _fetchingQueue;
    @"PHManualFetchResult" _peopleFetchResult;
    @"PHFetchResult" _keyFaceAssetFetchResult;
}

@property (T@"PHManualFetchResult",R,N,V_peopleFetchResult) peopleFetchResult;
@property (T@"PHFetchResult",R,N,V_keyFaceAssetFetchResult) keyFaceAssetFetchResult;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleDetailsContext performChanges:];
-[PXPeopleDetailsContext initWithPhotosDataSource:displayTitleInfo:parentContext:keyAssetsFetchResult:];
-[PXPeopleDetailsContext prepareForPhotoLibraryChange:];
-[PXPeopleDetailsContext photoLibraryDidChangeOnMainQueue:withPreparedInfo:];
-[PXPeopleDetailsContext didPerformChanges];
-[PXPeopleDetailsContext peopleFetchResult];
-[PXPeopleDetailsContext keyFaceAssetFetchResult];
-[PXPeopleDetailsContext shouldUseKeyFace];
-[PXPeopleDetailsContext initWithPhotosDataSource:parentContext:people:];
-[PXPeopleDetailsContext _displayTitleForPeople:];
-[PXPeopleDetailsContext _updateKeyFaceAssetFetchResult];
-[PXPeopleDetailsContext _fetchKeyFaceAssetFetchResultFromPerson:];
-[PXPeopleDetailsContext setKeyFaceAssetFetchResult:];

@end

@interface PXPeopleDragAndDropCollectionView : UICollectionView {
    /* instance variables */
    B _interactiveMode;
    B _validDrop;
    B _animatingFavorite;
    @"<PXPeopleDragAndDropCollectionViewDelegate>" _dragDropDelegate;
    @"PXPeopleHomeCollectionViewCell" _dragSourceCell;
    @"NSIndexPath" _dragSourceIndexPath;
    @"UIVisualEffect" _blurEffect;
    @"NSIndexPath" _dragDestIndexPath;
    @"PXPeopleFavoritingShelfView" _favoriteShelfView;
}

@property (TB,N,V_validDrop) validDrop;
@property (T@"UIVisualEffect",&,N,V_blurEffect) blurEffect;
@property (TB,N,V_animatingFavorite) animatingFavorite;
@property (T@"NSIndexPath",&,N,V_dragDestIndexPath) dragDestIndexPath;
@property (T@"PXPeopleFavoritingShelfView",&,N,V_favoriteShelfView) favoriteShelfView;
@property (T@"<PXPeopleDragAndDropCollectionViewDelegate>",W,N,V_dragDropDelegate) dragDropDelegate;
@property (TB,N,V_interactiveMode) interactiveMode;
@property (T@"PXPeopleHomeCollectionViewCell",&,N,V_dragSourceCell) dragSourceCell;
@property (T@"NSIndexPath",&,N,V_dragSourceIndexPath) dragSourceIndexPath;

/* instance methods */
-[PXPeopleDragAndDropCollectionView layoutSubviews];
-[PXPeopleDragAndDropCollectionView reloadData];
-[PXPeopleDragAndDropCollectionView _autoscrollForReordering:];
-[PXPeopleDragAndDropCollectionView updateInteractiveMovementTargetPosition:];
-[PXPeopleDragAndDropCollectionView cancelInteractiveMovement];
-[PXPeopleDragAndDropCollectionView endInteractiveMovement];
-[PXPeopleDragAndDropCollectionView setBlurEffect:];
-[PXPeopleDragAndDropCollectionView blurEffect];
-[PXPeopleDragAndDropCollectionView favoriteShelfView];
-[PXPeopleDragAndDropCollectionView shelfSize];
-[PXPeopleDragAndDropCollectionView animatingFavorite];
-[PXPeopleDragAndDropCollectionView favoriteShelfAppearance];
-[PXPeopleDragAndDropCollectionView dragDropDelegate];
-[PXPeopleDragAndDropCollectionView setFavoriteShelfView:];
-[PXPeopleDragAndDropCollectionView _footerAttributes];
-[PXPeopleDragAndDropCollectionView dragSourceCell];
-[PXPeopleDragAndDropCollectionView _highestVisibleCellZOrder];
-[PXPeopleDragAndDropCollectionView setAnimatingFavorite:];
-[PXPeopleDragAndDropCollectionView validDrop];
-[PXPeopleDragAndDropCollectionView setValidDrop:];
-[PXPeopleDragAndDropCollectionView removeFavoriteShelf];
-[PXPeopleDragAndDropCollectionView embedFavoriteShelfAndInvalidateLayout:];
-[PXPeopleDragAndDropCollectionView _animateShelfSlideIn];
-[PXPeopleDragAndDropCollectionView _animateShelfSlideOutWithDroppedView:completion:];
-[PXPeopleDragAndDropCollectionView sectionAtPoint:];
-[PXPeopleDragAndDropCollectionView interactiveMode];
-[PXPeopleDragAndDropCollectionView setInteractiveMode:];
-[PXPeopleDragAndDropCollectionView setDragSourceIndexPath:];
-[PXPeopleDragAndDropCollectionView setDragSourceCell:];
-[PXPeopleDragAndDropCollectionView showFavoriteShelfIfNeeded];
-[PXPeopleDragAndDropCollectionView resetTransformForSourceIndex:];
-[PXPeopleDragAndDropCollectionView dragSourceIndexPath];
-[PXPeopleDragAndDropCollectionView dropTargetIsFavoriteShelf];
-[PXPeopleDragAndDropCollectionView animateDropToFavoriteShelf:];
-[PXPeopleDragAndDropCollectionView dropTargetIsFavoriteSection];
-[PXPeopleDragAndDropCollectionView sortedIndexPathsForSelectedItems];
-[PXPeopleDragAndDropCollectionView beginInteractiveMovementAtLocation:forItemAtIndexPath:];
-[PXPeopleDragAndDropCollectionView setDragDropDelegate:];
-[PXPeopleDragAndDropCollectionView dragDestIndexPath];
-[PXPeopleDragAndDropCollectionView setDragDestIndexPath:];

@end

@interface PXPeopleDragAndDropCollectionViewLayout : UICollectionViewFlowLayout {
    /* instance variables */
    B _shouldShowProgressFooter;
}

@property (TB,N,V_shouldShowProgressFooter) shouldShowProgressFooter;
@property (T@"NSIndexPath",R,N) globalProgressFooterIndex;

/* instance methods */
-[PXPeopleDragAndDropCollectionViewLayout init];
-[PXPeopleDragAndDropCollectionViewLayout layoutAttributesForElementsInRect:];
-[PXPeopleDragAndDropCollectionViewLayout collectionViewContentSize];
-[PXPeopleDragAndDropCollectionViewLayout layoutAttributesForSupplementaryViewOfKind:atIndexPath:];
-[PXPeopleDragAndDropCollectionViewLayout targetIndexPathForInteractivelyMovingItem:withPosition:];
-[PXPeopleDragAndDropCollectionViewLayout layoutAttributesForInteractivelyMovingItemAtIndexPath:withTargetPosition:];
-[PXPeopleDragAndDropCollectionViewLayout setShouldShowProgressFooter:];
-[PXPeopleDragAndDropCollectionViewLayout shouldShowProgressFooter];
-[PXPeopleDragAndDropCollectionViewLayout globalProgressFooterIndex];

@end

@interface PXPeopleFaceTileImageManager : NSObject <NSCacheDelegate, PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _fetchQueue;
    @"NSObject<OS_dispatch_queue>" _requestLookupIsolationQueue;
    @"NSObject<OS_dispatch_queue>" _cropCacheQueue;
    @"NSMapTable" _faceTileRequestByRequestID;
    @"NSMapTable" _highPriorityCachedIdentifiers;
    @"NSObject<OS_dispatch_queue>" _highPriorityCachedIdentifiersQueue;
    B _concurrencyEnabled;
    @"PXLRUMemoryCache" _memoryCache;
    @"<NSObject>" _memoryWarningObserver;
    @"<NSObject>" _backgroundEntraceObserver;
}

@property (T@"PXLRUMemoryCache",R,N,V_memoryCache) memoryCache;
@property (T@"<NSObject>",&,N,V_memoryWarningObserver) memoryWarningObserver;
@property (T@"<NSObject>",&,N,V_backgroundEntraceObserver) backgroundEntraceObserver;
@property (TB,N,GisConcurrencyEnabled,V_concurrencyEnabled) concurrencyEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXPeopleFaceTileImageManager sharedManager];
+[PXPeopleFaceTileImageManager imageTransformQueue];

/* instance methods */
-[PXPeopleFaceTileImageManager init];
-[PXPeopleFaceTileImageManager dealloc];
-[PXPeopleFaceTileImageManager cancelRequest:];
-[PXPeopleFaceTileImageManager invalidateCacheForPerson:];
-[PXPeopleFaceTileImageManager prepareForPhotoLibraryChange:];
-[PXPeopleFaceTileImageManager requestFaceTileImageFromFaceCollection:withTargetSize:cropFactor:round:cacheResult:boundFaceRect:completionBlock:];
-[PXPeopleFaceTileImageManager clearMemoryCache];
-[PXPeopleFaceTileImageManager _handleMemoryClearRequest];
-[PXPeopleFaceTileImageManager _startListeningForChanges];
-[PXPeopleFaceTileImageManager _stopListeningForChanges];
-[PXPeopleFaceTileImageManager memoryCache];
-[PXPeopleFaceTileImageManager _requestFaceTileImageFromRequest:withTargetSize:cropFactor:round:cacheResult:completionBlock:fastDisplayBlock:];
-[PXPeopleFaceTileImageManager requestFaceTileImageFromPerson:withTargetSize:cropFactor:round:cacheResult:completionBlock:];
-[PXPeopleFaceTileImageManager _cachedResultForIdentifier:params:isLowResResult:];
-[PXPeopleFaceTileImageManager _fetchKeyFaceFromPerson:error:];
-[PXPeopleFaceTileImageManager _addRequestResult:forIdentifier:];
-[PXPeopleFaceTileImageManager _requestFaceTileImageFromFace:fromPHObject:imageRequest:faceImageRequest:cacheResult:completionBlock:fastDisplayBlock:];
-[PXPeopleFaceTileImageManager _fetchKeyFaceFromFaceCollection:error:];
-[PXPeopleFaceTileImageManager requestFaceTileImageFromFace:withTargetSize:cropFactor:round:cacheResult:completionBlock:];
-[PXPeopleFaceTileImageManager requestFaceTileImageFromFace:withTargetSize:cropFactor:round:cacheResult:completionBlock:fastDisplayBlock:];
-[PXPeopleFaceTileImageManager _fetchAssetFromFace:];
-[PXPeopleFaceTileImageManager _deliverCachedResultIfPossibleForRequest:allowDegradedDelivery:allowVeryLowQuality:completionBlock:];
-[PXPeopleFaceTileImageManager _cropImage:cacheResult:isDegraded:forRequest:didCallFastBlock:completionBlock:];
-[PXPeopleFaceTileImageManager _deliverCachedResultIfPossibleForRequest:allowDegradedDelivery:completionBlock:];
-[PXPeopleFaceTileImageManager _boundedCropRectForRect:inRect:withTargetAspectRatio:];
-[PXPeopleFaceTileImageManager _cachedResultForIdentifier:params:allowVeryLowQuality:isLowResResult:];
-[PXPeopleFaceTileImageManager _doesChange:containVisibleChangesToPHAssetWithOID:];
-[PXPeopleFaceTileImageManager requestFastFaceTileImageFromRequest:withTargetSize:cropFactor:round:completionBlock:fastDisplayBlock:];
-[PXPeopleFaceTileImageManager requestFaceTileImageFromPerson:withTargetSize:cropFactor:round:completionBlock:];
-[PXPeopleFaceTileImageManager requestFaceTileImageFromFace:withTargetSize:cropFactor:round:completionBlock:];
-[PXPeopleFaceTileImageManager isActiveRequestWithRequestID:];
-[PXPeopleFaceTileImageManager _imageFaceRectForFace:];
-[PXPeopleFaceTileImageManager addHighPriorityCachedItemIdentifier:forOwner:];
-[PXPeopleFaceTileImageManager removeHighPriorityCachedItemIdentifier:forOwner:];
-[PXPeopleFaceTileImageManager isConcurrencyEnabled];
-[PXPeopleFaceTileImageManager setConcurrencyEnabled:];
-[PXPeopleFaceTileImageManager memoryWarningObserver];
-[PXPeopleFaceTileImageManager setMemoryWarningObserver:];
-[PXPeopleFaceTileImageManager backgroundEntraceObserver];
-[PXPeopleFaceTileImageManager setBackgroundEntraceObserver:];

@end

@interface PXPeopleFaceTileImageManagerRequest : NSObject {
    /* instance variables */
    @"PHPerson" _person;
    @"PHFace" _face;
    @"PHAsset" _asset;
}

@property (T@"PHPerson",R,N,V_person) person;
@property (T@"PHFace",R,N,V_face) face;
@property (T@"PHAsset",R,N,V_asset) asset;

/* instance methods */
-[PXPeopleFaceTileImageManagerRequest asset];
-[PXPeopleFaceTileImageManagerRequest person];
-[PXPeopleFaceTileImageManagerRequest face];
-[PXPeopleFaceTileImageManagerRequest initWithPerson:];
-[PXPeopleFaceTileImageManagerRequest initWithPerson:face:asset:];

@end

@interface PXPeopleFaceTileImageRequestResult : NSObject {
    /* instance variables */
    B _isDegraded;
    B _isVeryLowQuality;
    @"UIImage" _image;
    @ _originalObjectID;
    @ _assetObjectID;
    {CGSize="width"d"height"d} _originalImageSize;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _faceRect;
    {PXFaceTileImageParams="targetSize"{CGSize="width"d"height"d}"cropFactor"Q"round"B"cropBounded"B"acceptsVeryLowQuality"B"wantsNonVisibleFaceCompletion"B} _params;
}

@property (T@"UIImage",R,N,V_image) image;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_faceRect) faceRect;
@property (TB,R,N,V_isDegraded) isDegraded;
@property (T@,&,N,V_originalObjectID) originalObjectID;
@property (T@,&,N,V_assetObjectID) assetObjectID;
@property (T{PXFaceTileImageParams={CGSize=dd}QBBBB},N,V_params) params;
@property (TB,N,V_isVeryLowQuality) isVeryLowQuality;
@property (T{CGSize=dd},N,V_originalImageSize) originalImageSize;

/* instance methods */
-[PXPeopleFaceTileImageRequestResult description];
-[PXPeopleFaceTileImageRequestResult image];
-[PXPeopleFaceTileImageRequestResult faceRect];
-[PXPeopleFaceTileImageRequestResult isDegraded];
-[PXPeopleFaceTileImageRequestResult initWithImage:faceRect:isDegraded:];
-[PXPeopleFaceTileImageRequestResult setOriginalObjectID:];
-[PXPeopleFaceTileImageRequestResult params];
-[PXPeopleFaceTileImageRequestResult originalImageSize];
-[PXPeopleFaceTileImageRequestResult setIsVeryLowQuality:];
-[PXPeopleFaceTileImageRequestResult setOriginalImageSize:];
-[PXPeopleFaceTileImageRequestResult setParams:];
-[PXPeopleFaceTileImageRequestResult setAssetObjectID:];
-[PXPeopleFaceTileImageRequestResult isVeryLowQuality];
-[PXPeopleFaceTileImageRequestResult assetObjectID];
-[PXPeopleFaceTileImageRequestResult originalObjectID];

@end

@interface PXPeopleFavoritingShelfView : UIVisualEffectView {
    /* instance variables */
    B _highlightedForDrop;
    @"UIView" _textContainerView;
    @"UIImageView" _dropzone;
    @"UILabel" _titleLabel;
    @"UILabel" _bodyLabel;
    @"UIView" _bottomSeparator;
    @"UIImage" _dropzoneImageNormal;
    @"UIImage" _dropzoneImageHighlight;
    @"NSMutableArray" _standardConstraints;
    @"NSLayoutConstraint" _bodyToTitleConstraint;
}

@property (T@"UIView",&,N,V_textContainerView) textContainerView;
@property (T@"UIImageView",&,N,V_dropzone) dropzone;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UILabel",&,N,V_bodyLabel) bodyLabel;
@property (T@"UIView",&,N,V_bottomSeparator) bottomSeparator;
@property (T@"UIImage",&,N,V_dropzoneImageNormal) dropzoneImageNormal;
@property (T@"UIImage",&,N,V_dropzoneImageHighlight) dropzoneImageHighlight;
@property (T@"NSMutableArray",&,N,V_standardConstraints) standardConstraints;
@property (T@"NSLayoutConstraint",&,N,V_bodyToTitleConstraint) bodyToTitleConstraint;
@property (TB,N,V_highlightedForDrop) highlightedForDrop;

/* instance methods */
-[PXPeopleFavoritingShelfView initWithFrame:];
-[PXPeopleFavoritingShelfView initWithCoder:];
-[PXPeopleFavoritingShelfView dealloc];
-[PXPeopleFavoritingShelfView titleLabel];
-[PXPeopleFavoritingShelfView initWithEffect:];
-[PXPeopleFavoritingShelfView commonInit];
-[PXPeopleFavoritingShelfView setTitleLabel:];
-[PXPeopleFavoritingShelfView bodyLabel];
-[PXPeopleFavoritingShelfView setBottomSeparator:];
-[PXPeopleFavoritingShelfView bottomSeparator];
-[PXPeopleFavoritingShelfView textContainerView];
-[PXPeopleFavoritingShelfView setTextContainerView:];
-[PXPeopleFavoritingShelfView contentSizeCategoryChanged:];
-[PXPeopleFavoritingShelfView setDropzoneImageNormal:];
-[PXPeopleFavoritingShelfView setDropzoneImageHighlight:];
-[PXPeopleFavoritingShelfView setDropzone:];
-[PXPeopleFavoritingShelfView setBodyLabel:];
-[PXPeopleFavoritingShelfView standardConstraints];
-[PXPeopleFavoritingShelfView _dynamicBodyToTitleBaselineValue];
-[PXPeopleFavoritingShelfView dropzone];
-[PXPeopleFavoritingShelfView setBodyToTitleConstraint:];
-[PXPeopleFavoritingShelfView bodyToTitleConstraint];
-[PXPeopleFavoritingShelfView dropzoneImageNormal];
-[PXPeopleFavoritingShelfView dropzoneImageHighlight];
-[PXPeopleFavoritingShelfView _dynamicBaselineForTextStyle:originalValue:];
-[PXPeopleFavoritingShelfView preferredContentSizeForWidth:];
-[PXPeopleFavoritingShelfView setHighlightedForDrop:];
-[PXPeopleFavoritingShelfView animateViewToDropZone:completion:];
-[PXPeopleFavoritingShelfView highlightedForDrop];
-[PXPeopleFavoritingShelfView setStandardConstraints:];

@end

@interface PXPeopleHomeCollectionViewCell : UICollectionViewCell {
    /* instance variables */
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _unitRect;
    B _shouldShowNameLabel;
    B _isFavorite;
    B _isReordering;
    @"UIImageView" _avatarView;
    @"NSString" _name;
    d _textAlpha;
    @"UILabel" _nameLabel;
    @"UIView" _selectionView;
    @"PXRoundedCornerOverlayView" _roundCornerOverlay;
}

@property (T@"UILabel",&,N,V_nameLabel) nameLabel;
@property (T@"UIView",&,N,V_selectionView) selectionView;
@property (T@"PXRoundedCornerOverlayView",&,N,V_roundCornerOverlay) roundCornerOverlay;
@property (T@"UIImageView",R,N,V_avatarView) avatarView;
@property (T@"UIImage",&,N) image;
@property (T@"NSString",C,N,V_name) name;
@property (Td,N,V_textAlpha) textAlpha;
@property (TB,N,V_shouldShowNameLabel) shouldShowNameLabel;
@property (TB,N,V_isFavorite) isFavorite;
@property (TB,N,SsetReordering:,V_isReordering) isReordering;

/* class methods */
+[PXPeopleHomeCollectionViewCell preferredHeightForWidth:forAvatarPercentage:withSizeClass:isFavorite:];

/* instance methods */
-[PXPeopleHomeCollectionViewCell initWithFrame:];
-[PXPeopleHomeCollectionViewCell layoutSubviews];
-[PXPeopleHomeCollectionViewCell setImage:];
-[PXPeopleHomeCollectionViewCell dealloc];
-[PXPeopleHomeCollectionViewCell traitCollectionDidChange:];
-[PXPeopleHomeCollectionViewCell setName:];
-[PXPeopleHomeCollectionViewCell name];
-[PXPeopleHomeCollectionViewCell image];
-[PXPeopleHomeCollectionViewCell prepareForReuse];
-[PXPeopleHomeCollectionViewCell setSelected:];
-[PXPeopleHomeCollectionViewCell selectionView];
-[PXPeopleHomeCollectionViewCell setSelectionView:];
-[PXPeopleHomeCollectionViewCell setNameLabel:];
-[PXPeopleHomeCollectionViewCell nameLabel];
-[PXPeopleHomeCollectionViewCell isFavorite];
-[PXPeopleHomeCollectionViewCell avatarView];
-[PXPeopleHomeCollectionViewCell _placeHolderColor];
-[PXPeopleHomeCollectionViewCell _updateType];
-[PXPeopleHomeCollectionViewCell contentSizeCategoryDidChangeNotification:];
-[PXPeopleHomeCollectionViewCell roundCornerOverlay];
-[PXPeopleHomeCollectionViewCell _preferredSizeClass];
-[PXPeopleHomeCollectionViewCell setReordering:];
-[PXPeopleHomeCollectionViewCell setIsFavorite:];
-[PXPeopleHomeCollectionViewCell setImage:normalizedFaceRect:];
-[PXPeopleHomeCollectionViewCell setTextAlpha:];
-[PXPeopleHomeCollectionViewCell avatarCenterYOffset];
-[PXPeopleHomeCollectionViewCell textAlpha];
-[PXPeopleHomeCollectionViewCell isReordering];
-[PXPeopleHomeCollectionViewCell setRoundCornerOverlay:];
-[PXPeopleHomeCollectionViewCell shouldShowNameLabel];
-[PXPeopleHomeCollectionViewCell setShouldShowNameLabel:];

@end

@interface PXPeopleHomeCollectionViewPlusCell : PXPeopleHomeCollectionViewCell {
    /* instance variables */
    @"CAShapeLayer" _plusShapeLayer;
}

@property (T@"CAShapeLayer",&,N,V_plusShapeLayer) plusShapeLayer;

/* instance methods */
-[PXPeopleHomeCollectionViewPlusCell initWithFrame:];
-[PXPeopleHomeCollectionViewPlusCell layoutSubviews];
-[PXPeopleHomeCollectionViewPlusCell setPlusShapeLayer:];
-[PXPeopleHomeCollectionViewPlusCell _updatePlusShapeLayer];
-[PXPeopleHomeCollectionViewPlusCell plusShapeLayer];
-[PXPeopleHomeCollectionViewPlusCell _createShapePathForBoundsRect:];

@end

@interface PXPeopleHomeDataSource : NSObject <PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    @"<PXPeopleHomeDataSourceDelegate>" _delegate;
    @"PXPeoplePersonDataSource" _favoriteDataSource;
    @"PXPeoplePersonDataSource" _othersDataSource;
    @"PXPeoplePersonDataSource" _hiddenDataSource;
    @"NSObject<OS_dispatch_queue>" _reloadQueue;
    @ _pauseToken;
}

@property (T@"PXPeoplePersonDataSource",&,N,V_favoriteDataSource) favoriteDataSource;
@property (T@"PXPeoplePersonDataSource",&,N,V_othersDataSource) othersDataSource;
@property (T@"PXPeoplePersonDataSource",&,N,V_hiddenDataSource) hiddenDataSource;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_reloadQueue) reloadQueue;
@property (T@,&,N,V_pauseToken) pauseToken;
@property (T@"<PXPeopleHomeDataSourceDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleHomeDataSource setDelegate:];
-[PXPeopleHomeDataSource dealloc];
-[PXPeopleHomeDataSource delegate];
-[PXPeopleHomeDataSource numberOfSections];
-[PXPeopleHomeDataSource initWithDelegate:];
-[PXPeopleHomeDataSource prepareForPhotoLibraryChange:];
-[PXPeopleHomeDataSource photoLibraryDidChangeOnMainQueue:withPreparedInfo:];
-[PXPeopleHomeDataSource setReloadQueue:];
-[PXPeopleHomeDataSource reloadQueue];
-[PXPeopleHomeDataSource addVisiblePerson:];
-[PXPeopleHomeDataSource removeVisiblePerson:];
-[PXPeopleHomeDataSource cancelImageLoadingForItem:];
-[PXPeopleHomeDataSource loadAndStartListeningToLibraryNotifications];
-[PXPeopleHomeDataSource setSection:disclosed:];
-[PXPeopleHomeDataSource stopListeningToLibraryNotifications];
-[PXPeopleHomeDataSource numberOfMembersInSection:];
-[PXPeopleHomeDataSource memberAtIndexPath:];
-[PXPeopleHomeDataSource personTypeForSection:];
-[PXPeopleHomeDataSource localizedTitleForSection:];
-[PXPeopleHomeDataSource isSectionDisclosed:];
-[PXPeopleHomeDataSource indexPathOfMember:];
-[PXPeopleHomeDataSource changeMembersAtIndexPaths:toPersonType:];
-[PXPeopleHomeDataSource imageAtIndexPath:targetSize:withCompletionBlock:fastDisplayBlock:];
-[PXPeopleHomeDataSource titleAtIndexPath:];
-[PXPeopleHomeDataSource localizedDisclosedTitleForSection:];
-[PXPeopleHomeDataSource pauseListeningForChangesWithTimeout:];
-[PXPeopleHomeDataSource resumeListeningForChanges];
-[PXPeopleHomeDataSource photoQuantityAtIndexPath:];
-[PXPeopleHomeDataSource reloadFromDatabase];
-[PXPeopleHomeDataSource moveMemberAtIndexPath:toIndexPath:];
-[PXPeopleHomeDataSource indexPathForInsertingMember:intoSection:];
-[PXPeopleHomeDataSource favoriteDataSource];
-[PXPeopleHomeDataSource othersDataSource];
-[PXPeopleHomeDataSource hiddenDataSource];
-[PXPeopleHomeDataSource _dataSourceForSection:];
-[PXPeopleHomeDataSource _dataSourceForIndexPath:];
-[PXPeopleHomeDataSource membersInSection:];
-[PXPeopleHomeDataSource _sectionForType:];
-[PXPeopleHomeDataSource _loadObjectsAndUpdateMembersWithCompletion:];
-[PXPeopleHomeDataSource setPauseToken:];
-[PXPeopleHomeDataSource pauseToken];
-[PXPeopleHomeDataSource imageAtIndexPath:targetSize:withCompletionBlock:];
-[PXPeopleHomeDataSource changeDetailsForLibraryChange:inSection:];
-[PXPeopleHomeDataSource setFavoriteDataSource:];
-[PXPeopleHomeDataSource setOthersDataSource:];
-[PXPeopleHomeDataSource setHiddenDataSource:];

@end

@interface PXPeopleHomeFooterView : UICollectionReusableView {
    /* instance variables */
    B _dividerHidden;
    @"UIButton" _disclosureButton;
    Q _style;
    @"UIView" _dividerLine;
}

@property (T@"UIView",&,V_dividerLine) dividerLine;
@property (T@"UIButton",R,V_disclosureButton) disclosureButton;
@property (TB,N,GisDividerHidden,V_dividerHidden) dividerHidden;
@property (TQ,V_style) style;

/* class methods */
+[PXPeopleHomeFooterView _topSpacingForStyle:];
+[PXPeopleHomeFooterView _middleSpacingForStyle:];
+[PXPeopleHomeFooterView _bottomSpacingForStyle:];
+[PXPeopleHomeFooterView preferredHeightForStyle:];

/* instance methods */
-[PXPeopleHomeFooterView initWithFrame:];
-[PXPeopleHomeFooterView layoutSubviews];
-[PXPeopleHomeFooterView dealloc];
-[PXPeopleHomeFooterView style];
-[PXPeopleHomeFooterView setStyle:];
-[PXPeopleHomeFooterView prepareForReuse];
-[PXPeopleHomeFooterView contentSizeCategoryDidChangeNotification:];
-[PXPeopleHomeFooterView disclosureButton];
-[PXPeopleHomeFooterView dividerLine];
-[PXPeopleHomeFooterView setDividerHidden:];
-[PXPeopleHomeFooterView isDividerHidden];
-[PXPeopleHomeFooterView setDividerLine:];

@end

@interface PXPeopleHomeViewController : UICollectionViewController <PXPeopleDragAndDropCollectionViewDelegate, UIGestureRecognizerDelegate, UICollectionViewDelegateFlowLayout, UIViewControllerPreviewingDelegate, PXPeopleHomeDataSourceDelegate, PXPeoplePreviewActionViewControllerDelegate> {
    /* instance variables */
    {?="dragTimerFired"b1"allowReorder"b1"sectionsDiffer"b1} _dragFlags;
    B _ignoreChangeUpdates;
    B _needToCheckProgress;
    B _databaseUpdateQueued;
    B _pendingChanges;
    @"UILongPressGestureRecognizer" _dragRecognizer;
    Q _mode;
    @"UIBarButtonItem" _hideToolbarItem;
    @"UIBarButtonItem" _favoriteToolbarItem;
    @"UIBarButtonItem" _mergeToolbarItem;
    @"UIBarButtonItem" _selectItem;
    @"UIBarButtonItem" _debugMenuItem;
    @"PXPeopleProgressManager" _progressManager;
    d _lastUpdateTime;
    @"PXPeopleHomeDataSource" _dataSource;
    @"NSIndexPath" _sourceDragIndexPath;
    {CGSize="width"d"height"d} _priorityItemSize;
    {CGSize="width"d"height"d} _nonPriorityItemSize;
    {CGPoint="x"d"y"d} _lastDragPoint;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,V_ignoreChangeUpdates) ignoreChangeUpdates;
@property (T@"UILongPressGestureRecognizer",&,N,V_dragRecognizer) dragRecognizer;
@property (TQ,N,V_mode) mode;
@property (T@"UIBarButtonItem",&,N,V_hideToolbarItem) hideToolbarItem;
@property (T@"UIBarButtonItem",&,N,V_favoriteToolbarItem) favoriteToolbarItem;
@property (T@"UIBarButtonItem",&,N,V_mergeToolbarItem) mergeToolbarItem;
@property (T@"UIBarButtonItem",&,N,V_selectItem) selectItem;
@property (T@"UIBarButtonItem",&,N,V_debugMenuItem) debugMenuItem;
@property (T@"PXPeopleProgressManager",&,N,V_progressManager) progressManager;
@property (TB,V_needToCheckProgress) needToCheckProgress;
@property (TB,N,GisDatabaseUpdateQueued,V_databaseUpdateQueued) databaseUpdateQueued;
@property (Td,N,V_lastUpdateTime) lastUpdateTime;
@property (T@"PXPeopleHomeDataSource",&,N,V_dataSource) dataSource;
@property (T{CGSize=dd},V_priorityItemSize) priorityItemSize;
@property (T{CGSize=dd},V_nonPriorityItemSize) nonPriorityItemSize;
@property (T@"NSIndexPath",&,N,V_sourceDragIndexPath) sourceDragIndexPath;
@property (T{CGPoint=dd},N,V_lastDragPoint) lastDragPoint;
@property (TB,N,V_pendingChanges) pendingChanges;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleHomeViewController init];
-[PXPeopleHomeViewController setDataSource:];
-[PXPeopleHomeViewController dealloc];
-[PXPeopleHomeViewController traitCollectionDidChange:];
-[PXPeopleHomeViewController dataSource];
-[PXPeopleHomeViewController gestureRecognizerShouldBegin:];
-[PXPeopleHomeViewController collectionView:numberOfItemsInSection:];
-[PXPeopleHomeViewController collectionView:cellForItemAtIndexPath:];
-[PXPeopleHomeViewController numberOfSectionsInCollectionView:];
-[PXPeopleHomeViewController collectionView:viewForSupplementaryElementOfKind:atIndexPath:];
-[PXPeopleHomeViewController collectionView:canMoveItemAtIndexPath:];
-[PXPeopleHomeViewController collectionView:moveItemAtIndexPath:toIndexPath:];
-[PXPeopleHomeViewController collectionView:shouldSelectItemAtIndexPath:];
-[PXPeopleHomeViewController collectionView:didSelectItemAtIndexPath:];
-[PXPeopleHomeViewController collectionView:didDeselectItemAtIndexPath:];
-[PXPeopleHomeViewController collectionView:didEndDisplayingCell:forItemAtIndexPath:];
-[PXPeopleHomeViewController collectionView:targetIndexPathForMoveFromItemAtIndexPath:toProposedIndexPath:];
-[PXPeopleHomeViewController collectionView:layout:insetForSectionAtIndex:];
-[PXPeopleHomeViewController collectionView:layout:minimumLineSpacingForSectionAtIndex:];
-[PXPeopleHomeViewController viewWillAppear:];
-[PXPeopleHomeViewController viewDidAppear:];
-[PXPeopleHomeViewController viewWillDisappear:];
-[PXPeopleHomeViewController viewDidDisappear:];
-[PXPeopleHomeViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[PXPeopleHomeViewController collectionView:layout:sizeForItemAtIndexPath:];
-[PXPeopleHomeViewController viewDidLoad];
-[PXPeopleHomeViewController collectionView:layout:referenceSizeForFooterInSection:];
-[PXPeopleHomeViewController setMode:];
-[PXPeopleHomeViewController mode];
-[PXPeopleHomeViewController previewingContext:viewControllerForLocation:];
-[PXPeopleHomeViewController previewingContext:commitViewController:];
-[PXPeopleHomeViewController commonInit];
-[PXPeopleHomeViewController _progressChanged:];
-[PXPeopleHomeViewController lastUpdateTime];
-[PXPeopleHomeViewController _flowLayout];
-[PXPeopleHomeViewController contentSizeCategoryDidChangeNotification:];
-[PXPeopleHomeViewController collectionViewDidLayout:];
-[PXPeopleHomeViewController collectionViewDidEndDrag:];
-[PXPeopleHomeViewController collectionViewDidEndInteractiveMode:];
-[PXPeopleHomeViewController initWithProgressManager:];
-[PXPeopleHomeViewController progressManager];
-[PXPeopleHomeViewController setProgressManager:];
-[PXPeopleHomeViewController _calculateItemSize];
-[PXPeopleHomeViewController _wantsCenteringLayout];
-[PXPeopleHomeViewController setPriorityItemSize:];
-[PXPeopleHomeViewController setNonPriorityItemSize:];
-[PXPeopleHomeViewController _personTypeForIndexPath:];
-[PXPeopleHomeViewController _bestTargetIndexGivenMergeIndexes:];
-[PXPeopleHomeViewController nonPriorityItemSize];
-[PXPeopleHomeViewController priorityItemSize];
-[PXPeopleHomeViewController peoplePreviewActionViewController:wantsToChangePerson:toType:];
-[PXPeopleHomeViewController setNeedToCheckProgress:];
-[PXPeopleHomeViewController setDatabaseUpdateQueued:];
-[PXPeopleHomeViewController _updateDelayTime];
-[PXPeopleHomeViewController _stopProgressMonitoring];
-[PXPeopleHomeViewController _rightBarItemsForMode:];
-[PXPeopleHomeViewController handleReorderingGesture:];
-[PXPeopleHomeViewController setDragRecognizer:];
-[PXPeopleHomeViewController _favoritesEmpty];
-[PXPeopleHomeViewController setLastUpdateTime:];
-[PXPeopleHomeViewController _plusButtonIndexPath];
-[PXPeopleHomeViewController _requiredFooterStyle];
-[PXPeopleHomeViewController _shouldHideFooterDivider];
-[PXPeopleHomeViewController disclosureButtonTapped:];
-[PXPeopleHomeViewController createShapePathForBoundsRect:];
-[PXPeopleHomeViewController _detailViewControllerAtIndexPath:];
-[PXPeopleHomeViewController _personItemAtIndexPath:];
-[PXPeopleHomeViewController _indexPathIsTypeHidden:];
-[PXPeopleHomeViewController _changeMemberAtIndex:toPersonType:];
-[PXPeopleHomeViewController _updateFavoriteShelfAndFooters];
-[PXPeopleHomeViewController _plusButtonCount];
-[PXPeopleHomeViewController _configureSupplementaryView:ofKind:forIndexPath:];
-[PXPeopleHomeViewController _shouldShowFooterForSection:];
-[PXPeopleHomeViewController _toolBarItemsForMode:];
-[PXPeopleHomeViewController _setFooterDisclosureButtonsHidden:];
-[PXPeopleHomeViewController dragRecognizer];
-[PXPeopleHomeViewController _discloseAllSections];
-[PXPeopleHomeViewController _updateNavTitleForIndexes:];
-[PXPeopleHomeViewController _updateToolbarItemsForIndexes:];
-[PXPeopleHomeViewController hideToolbarItem];
-[PXPeopleHomeViewController _handleToolbarHideAction:];
-[PXPeopleHomeViewController setHideToolbarItem:];
-[PXPeopleHomeViewController favoriteToolbarItem];
-[PXPeopleHomeViewController _handleToolbarFavoriteAction:];
-[PXPeopleHomeViewController setFavoriteToolbarItem:];
-[PXPeopleHomeViewController mergeToolbarItem];
-[PXPeopleHomeViewController _handleToolbarMergeAction:];
-[PXPeopleHomeViewController setMergeToolbarItem:];
-[PXPeopleHomeViewController selectItem];
-[PXPeopleHomeViewController _selectAction:];
-[PXPeopleHomeViewController debugMenuItem];
-[PXPeopleHomeViewController _postTemporaryActions:];
-[PXPeopleHomeViewController _indexPathsContainMixedSections:];
-[PXPeopleHomeViewController _changeSelectedIndexes:toPersonType:alternatePersonType:forSection:];
-[PXPeopleHomeViewController _presentAddViewControllerWithCompletion:];
-[PXPeopleHomeViewController showDetailsForMemberAtIndexPath:];
-[PXPeopleHomeViewController needToCheckProgress];
-[PXPeopleHomeViewController _startProgressMonitoring];
-[PXPeopleHomeViewController isDatabaseUpdateQueued];
-[PXPeopleHomeViewController reloadDataSource];
-[PXPeopleHomeViewController _addPersonObject];
-[PXPeopleHomeViewController _addFaceGroupObject];
-[PXPeopleHomeViewController _clearPeopleObjects];
-[PXPeopleHomeViewController peopleHomeDataSourceMembersChanged:];
-[PXPeopleHomeViewController peopleHomeDataSourceDidReceivePersonChanges:];
-[PXPeopleHomeViewController _configurePlusButtonForCell:];
-[PXPeopleHomeViewController toggleHiddenStateForMemberAtIndexPath:];
-[PXPeopleHomeViewController ppt_navigateToPhotosDetails];
-[PXPeopleHomeViewController ppt_navigateToAddPeopleWithCompletion:];
-[PXPeopleHomeViewController ignoreChangeUpdates];
-[PXPeopleHomeViewController setIgnoreChangeUpdates:];
-[PXPeopleHomeViewController setSelectItem:];
-[PXPeopleHomeViewController setDebugMenuItem:];
-[PXPeopleHomeViewController sourceDragIndexPath];
-[PXPeopleHomeViewController setSourceDragIndexPath:];
-[PXPeopleHomeViewController lastDragPoint];
-[PXPeopleHomeViewController setLastDragPoint:];
-[PXPeopleHomeViewController pendingChanges];
-[PXPeopleHomeViewController setPendingChanges:];
-[PXPeopleHomeViewController handleMoveFromIndexPath:toIndexPath:];
-[PXPeopleHomeViewController _resetDragFlags];

@end

@interface PXPeopleNamePickerCell : UITableViewCell {
    /* instance variables */
    @"UILabel" _titleLabel;
    @"NSArray" _baseConstraints;
}

@property (T@"NSArray",&,N,V_baseConstraints) baseConstraints;
@property (T@"UILabel",R,W,N,V_titleLabel) titleLabel;

/* instance methods */
-[PXPeopleNamePickerCell initWithStyle:reuseIdentifier:];
-[PXPeopleNamePickerCell titleLabel];
-[PXPeopleNamePickerCell prepareForReuse];
-[PXPeopleNamePickerCell baseConstraints];
-[PXPeopleNamePickerCell setBaseConstraints:];

@end

@interface PXPeopleNamePickerContactCell : PXPeopleNamePickerCell {
    /* instance variables */
    @"CNAvatarView" _contactAvatarView;
    @"UILabel" _subtitleLabel;
    @"UIView" _labelsContainer;
    @"NSArray" _constraintsForVisibleSubtitle;
    @"NSArray" _constraintsForHiddenSubtitle;
}

@property (T@"UIView",W,N,V_labelsContainer) labelsContainer;
@property (T@"NSArray",&,N,V_constraintsForVisibleSubtitle) constraintsForVisibleSubtitle;
@property (T@"NSArray",&,N,V_constraintsForHiddenSubtitle) constraintsForHiddenSubtitle;
@property (T@"CNAvatarView",R,W,N,V_contactAvatarView) contactAvatarView;
@property (T@"UILabel",R,W,N,V_subtitleLabel) subtitleLabel;

/* instance methods */
-[PXPeopleNamePickerContactCell initWithStyle:reuseIdentifier:];
-[PXPeopleNamePickerContactCell updateConstraints];
-[PXPeopleNamePickerContactCell subtitleLabel];
-[PXPeopleNamePickerContactCell contactAvatarView];
-[PXPeopleNamePickerContactCell setConstraintsForHiddenSubtitle:];
-[PXPeopleNamePickerContactCell setConstraintsForVisibleSubtitle:];
-[PXPeopleNamePickerContactCell constraintsForHiddenSubtitle];
-[PXPeopleNamePickerContactCell constraintsForVisibleSubtitle];
-[PXPeopleNamePickerContactCell labelsContainer];
-[PXPeopleNamePickerContactCell setLabelsContainer:];

@end

@interface PXPeopleNamePickerItem : NSObject {
    /* instance variables */
    @"PHPerson" _person;
    @"CNContact" _contact;
    @"NSAttributedString" _title;
    @"NSAttributedString" _subtitle;
}

@property (T@"PHPerson",R,V_person) person;
@property (T@"CNContact",R,V_contact) contact;
@property (T@"NSAttributedString",R,V_title) title;
@property (T@"NSAttributedString",R,V_subtitle) subtitle;

/* instance methods */
-[PXPeopleNamePickerItem title];
-[PXPeopleNamePickerItem subtitle];
-[PXPeopleNamePickerItem person];
-[PXPeopleNamePickerItem contact];
-[PXPeopleNamePickerItem initWithPerson:searchPrefix:];
-[PXPeopleNamePickerItem initWithContact:searchPrefix:];

@end

@interface PXPeopleNamePickerPersonCell : PXPeopleNamePickerCell {
    /* instance variables */
    @"UIImageView" _personAvatarView;
}

@property (T@"UIImageView",R,W,N,V_personAvatarView) personAvatarView;

/* instance methods */
-[PXPeopleNamePickerPersonCell initWithStyle:reuseIdentifier:];
-[PXPeopleNamePickerPersonCell personAvatarView];

@end

@interface PXPeopleNamePickerResultsTableViewController : UITableViewController {
    /* instance variables */
    @"NSMutableArray" _items;
}

@property (T@"NSMutableArray",&,V_items) items;
@property (TB,R,N) hasResuls;

/* instance methods */
-[PXPeopleNamePickerResultsTableViewController tableView:numberOfRowsInSection:];
-[PXPeopleNamePickerResultsTableViewController tableView:cellForRowAtIndexPath:];
-[PXPeopleNamePickerResultsTableViewController numberOfSectionsInTableView:];
-[PXPeopleNamePickerResultsTableViewController items];
-[PXPeopleNamePickerResultsTableViewController setItems:];
-[PXPeopleNamePickerResultsTableViewController viewDidLoad];
-[PXPeopleNamePickerResultsTableViewController initWithStyle:];
-[PXPeopleNamePickerResultsTableViewController updateItemsForSearchString:];
-[PXPeopleNamePickerResultsTableViewController hasResuls];
-[PXPeopleNamePickerResultsTableViewController contactAtIndexPath:];
-[PXPeopleNamePickerResultsTableViewController personAtIndexPath:];

@end

@interface PXPeopleNamePickerTitleField : UITextField {
    /* instance variables */
    d _maxWidth;
}

@property (Td,N,V_maxWidth) maxWidth;

/* instance methods */
-[PXPeopleNamePickerTitleField intrinsicContentSize];
-[PXPeopleNamePickerTitleField maxWidth];
-[PXPeopleNamePickerTitleField setMaxWidth:];

@end

@interface PXPeopleNamePickerTitleView : UIView <UITextFieldDelegate, PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    @"UITextField" _nameField;
    @"NSArray" _people;
    @"NSString" _name;
    @"UIFont" _nameFont;
    @"NSString" _placeholder;
    @"UIFont" _placeholderFont;
    @"UIView" _containerView;
    @"NSArray" _containerStretchingConstraints;
    @"NSMutableArray" _fetchResults;
    @"NSMutableArray" _avatarViews;
}

@property (T@"UIView",&,N,V_containerView) containerView;
@property (T@"NSArray",&,N,V_containerStretchingConstraints) containerStretchingConstraints;
@property (T@"NSMutableArray",&,N,V_fetchResults) fetchResults;
@property (T@"NSMutableArray",&,N,V_avatarViews) avatarViews;
@property (T@"UITextField",R,N,V_nameField) nameField;
@property (T@"NSArray",&,N,V_people) people;
@property (T@"NSString",C,N,V_name) name;
@property (T@"UIFont",&,N,V_nameFont) nameFont;
@property (T@"NSString",C,N,V_placeholder) placeholder;
@property (T@"UIFont",&,N,V_placeholderFont) placeholderFont;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleNamePickerTitleView initWithFrame:];
-[PXPeopleNamePickerTitleView initWithCoder:];
-[PXPeopleNamePickerTitleView dealloc];
-[PXPeopleNamePickerTitleView containerView];
-[PXPeopleNamePickerTitleView setName:];
-[PXPeopleNamePickerTitleView name];
-[PXPeopleNamePickerTitleView setContainerView:];
-[PXPeopleNamePickerTitleView _contentWidth];
-[PXPeopleNamePickerTitleView setPlaceholder:];
-[PXPeopleNamePickerTitleView placeholder];
-[PXPeopleNamePickerTitleView setPeople:];
-[PXPeopleNamePickerTitleView people];
-[PXPeopleNamePickerTitleView fetchResults];
-[PXPeopleNamePickerTitleView prepareForPhotoLibraryChange:];
-[PXPeopleNamePickerTitleView setFetchResults:];
-[PXPeopleNamePickerTitleView finishEditing];
-[PXPeopleNamePickerTitleView nameField];
-[PXPeopleNamePickerTitleView containerStretchingConstraints];
-[PXPeopleNamePickerTitleView _updateFieldText];
-[PXPeopleNamePickerTitleView _updateFieldPlaceholder];
-[PXPeopleNamePickerTitleView nameFont];
-[PXPeopleNamePickerTitleView placeholderFont];
-[PXPeopleNamePickerTitleView resetImages];
-[PXPeopleNamePickerTitleView initWithFrame:people:];
-[PXPeopleNamePickerTitleView adjustLayoutForEditing:maxWidth:animated:];
-[PXPeopleNamePickerTitleView popoverSourceRectForSourceView:];
-[PXPeopleNamePickerTitleView setNameFont:];
-[PXPeopleNamePickerTitleView setPlaceholderFont:];
-[PXPeopleNamePickerTitleView setContainerStretchingConstraints:];
-[PXPeopleNamePickerTitleView avatarViews];
-[PXPeopleNamePickerTitleView setAvatarViews:];

@end

@interface PXPeopleNamePickerViewController : UIViewController <UITextFieldDelegate, UITableViewDelegate, UIPopoverPresentationControllerDelegate, UIAdaptivePresentationControllerDelegate> {
    /* instance variables */
    @"PXPeopleNamePickerTitleView" _titleView;
    @"<PXPeopleNamePickerViewControllerDelegate>" _delegate;
    @"PXPeopleNamePickerResultsTableViewController" _resultsController;
    @"NSArray" _savedRightBarItems;
}

@property (T@"PXPeopleNamePickerResultsTableViewController",&,N,V_resultsController) resultsController;
@property (T@"NSArray",&,N,V_savedRightBarItems) savedRightBarItems;
@property (T@"PXPeopleNamePickerTitleView",R,N,V_titleView) titleView;
@property (T@"<PXPeopleNamePickerViewControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleNamePickerViewController init];
-[PXPeopleNamePickerViewController initWithCoder:];
-[PXPeopleNamePickerViewController setDelegate:];
-[PXPeopleNamePickerViewController tableView:didSelectRowAtIndexPath:];
-[PXPeopleNamePickerViewController delegate];
-[PXPeopleNamePickerViewController _applicationDidEnterBackground];
-[PXPeopleNamePickerViewController initWithNibName:bundle:];
-[PXPeopleNamePickerViewController viewDidLayoutSubviews];
-[PXPeopleNamePickerViewController textFieldShouldBeginEditing:];
-[PXPeopleNamePickerViewController titleView];
-[PXPeopleNamePickerViewController adaptivePresentationStyleForPresentationController:traitCollection:];
-[PXPeopleNamePickerViewController viewDidLoad];
-[PXPeopleNamePickerViewController textFieldShouldEndEditing:];
-[PXPeopleNamePickerViewController textField:shouldChangeCharactersInRange:replacementString:];
-[PXPeopleNamePickerViewController textFieldShouldReturn:];
-[PXPeopleNamePickerViewController popoverPresentationControllerDidDismissPopover:];
-[PXPeopleNamePickerViewController _keyboardWillChangeFrame:];
-[PXPeopleNamePickerViewController initWithPeople:];
-[PXPeopleNamePickerViewController _titleViewMaxWidthForEditing:];
-[PXPeopleNamePickerViewController _setupNavigationBarForEditing:animated:];
-[PXPeopleNamePickerViewController _hideResultsView];
-[PXPeopleNamePickerViewController _refreshResultsViewSizeWithNewKeyboardHeight:];
-[PXPeopleNamePickerViewController _shouldPresentResultsInPopover];
-[PXPeopleNamePickerViewController resultsController];
-[PXPeopleNamePickerViewController _showResultsView];
-[PXPeopleNamePickerViewController setResultsController:];
-[PXPeopleNamePickerViewController savedRightBarItems];
-[PXPeopleNamePickerViewController setSavedRightBarItems:];

@end

@interface PXPeopleOnboardingViewController : UIViewController <PXPeopleStatusViewDelegate> {
    /* instance variables */
    B _originalNavBarTranslucent;
    Q _onboardStatus;
    @"PXPeopleProgressManager" _progressManager;
    @"PXPeopleStatusViewController" _statusViewController;
}

@property (TB,V_originalNavBarTranslucent) originalNavBarTranslucent;
@property (TQ,N,V_onboardStatus) onboardStatus;
@property (T@"PXPeopleProgressManager",&,N,V_progressManager) progressManager;
@property (T@"PXPeopleStatusViewController",&,N,V_statusViewController) statusViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleOnboardingViewController init];
-[PXPeopleOnboardingViewController dealloc];
-[PXPeopleOnboardingViewController didReceiveMemoryWarning];
-[PXPeopleOnboardingViewController viewDidAppear:];
-[PXPeopleOnboardingViewController viewWillDisappear:];
-[PXPeopleOnboardingViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[PXPeopleOnboardingViewController viewDidLoad];
-[PXPeopleOnboardingViewController _progressChanged:];
-[PXPeopleOnboardingViewController initWithProgressManager:];
-[PXPeopleOnboardingViewController setOriginalNavBarTranslucent:];
-[PXPeopleOnboardingViewController _updateStatusViewForStatus:progress:];
-[PXPeopleOnboardingViewController progressManager];
-[PXPeopleOnboardingViewController originalNavBarTranslucent];
-[PXPeopleOnboardingViewController setOnboardStatus:];
-[PXPeopleOnboardingViewController pushToPeopleHome:];
-[PXPeopleOnboardingViewController _updateWithStatus:progress:];
-[PXPeopleOnboardingViewController statusViewControllerEnterButtonTapped:];
-[PXPeopleOnboardingViewController _transitionFromViewController:toViewController:];
-[PXPeopleOnboardingViewController onboardStatus];
-[PXPeopleOnboardingViewController setProgressManager:];
-[PXPeopleOnboardingViewController statusViewController];
-[PXPeopleOnboardingViewController setStatusViewController:];

@end

@interface PXPeoplePersonDataSource : PXPeopleDataSource <PHPhotoLibraryChangeObserver> {
    /* instance variables */
    @"PXPeopleFaceTileImageManager" _imageManager;
    @"NSDictionary" _keyFacesByPersons;
    @"NSDictionary" _assetsByFaces;
    @"NSObject<OS_dispatch_queue>" _imageManagerDataSourceLoadingQueue;
    q _personType;
}

@property (Tq,N,V_personType) personType;
@property (T@"PXPeopleFaceTileImageManager",R,N) imageManager;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXPeoplePersonDataSource manualOrderComparator];
+[PXPeoplePersonDataSource importantPeopleDataSourceWithFetchLimit:];
+[PXPeoplePersonDataSource otherPeopleDataSourceWithFetchLimit:];
+[PXPeoplePersonDataSource hiddenPeopleDataSourceWithFetchLimit:];

/* instance methods */
-[PXPeoplePersonDataSource personType];
-[PXPeoplePersonDataSource setPersonType:];
-[PXPeoplePersonDataSource photoLibraryDidChange:];
-[PXPeoplePersonDataSource imageManager];
-[PXPeoplePersonDataSource defaultComparator];
-[PXPeoplePersonDataSource stopListeningForChanges];
-[PXPeoplePersonDataSource _asyncLoadImageForItem:targetSize:withCompletionBlock:fastDisplayBlock:];
-[PXPeoplePersonDataSource _itemsArrayFromObjects:];
-[PXPeoplePersonDataSource initWithName:objects:];
-[PXPeoplePersonDataSource titleAtIndex:];
-[PXPeoplePersonDataSource loadObjectsAndUpdateMembersWithCompletion:];
-[PXPeoplePersonDataSource startListeningForChanges];
-[PXPeoplePersonDataSource initWithImageManagerSupportAndName:objectsReloadBlock:asynchronousLoad:callbackDelegate:];
-[PXPeoplePersonDataSource addVisiblePerson:];
-[PXPeoplePersonDataSource removeVisiblePerson:];
-[PXPeoplePersonDataSource cancelImageLoadingForItem:];
-[PXPeoplePersonDataSource initWithName:personType:fetchLimit:];
-[PXPeoplePersonDataSource _handleMembersLoadedWithCompletion:];
-[PXPeoplePersonDataSource _updateMember:WithModelObject:];
-[PXPeoplePersonDataSource _membersForModelObjects:];
-[PXPeoplePersonDataSource _faceForPerson:];
-[PXPeoplePersonDataSource _assetForFace:];
-[PXPeoplePersonDataSource _applyChanges:];
-[PXPeoplePersonDataSource initWithName:fetchResultBlock:];
-[PXPeoplePersonDataSource initWithName:personType:objects:];

@end

@interface PXPeoplePreviewActionViewController : UIViewController {
    /* instance variables */
    @"PXPersonItem" _personItem;
    q _localPersonType;
    @"UIImageView" _imageView;
    @"UIImage" _image;
    @"UIView" _placeholderView;
    @"<PXPeoplePreviewActionViewControllerDelegate>" _delegate;
}

@property (T@"PXPersonItem",&,N,V_personItem) personItem;
@property (Tq,N,V_localPersonType) localPersonType;
@property (T@"UIImageView",&,N,V_imageView) imageView;
@property (T@"UIImage",&,N,V_image) image;
@property (T@"UIView",&,N,V_placeholderView) placeholderView;
@property (T@"<PXPeoplePreviewActionViewControllerDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[PXPeoplePreviewActionViewController setImage:];
-[PXPeoplePreviewActionViewController setDelegate:];
-[PXPeoplePreviewActionViewController delegate];
-[PXPeoplePreviewActionViewController image];
-[PXPeoplePreviewActionViewController viewWillLayoutSubviews];
-[PXPeoplePreviewActionViewController viewDidLoad];
-[PXPeoplePreviewActionViewController previewActionItems];
-[PXPeoplePreviewActionViewController imageView];
-[PXPeoplePreviewActionViewController initWithDelegate:];
-[PXPeoplePreviewActionViewController _updateImageView];
-[PXPeoplePreviewActionViewController setImageView:];
-[PXPeoplePreviewActionViewController setPlaceholderView:];
-[PXPeoplePreviewActionViewController placeholderView];
-[PXPeoplePreviewActionViewController personItem];
-[PXPeoplePreviewActionViewController _localizedFavoriteActionTitle];
-[PXPeoplePreviewActionViewController _localizedHideActionTitle];
-[PXPeoplePreviewActionViewController _toggleFaceCollectionFavorited];
-[PXPeoplePreviewActionViewController _toggleFaceCollectionHidden];
-[PXPeoplePreviewActionViewController localPersonType];
-[PXPeoplePreviewActionViewController _toggleForDesiredType:];
-[PXPeoplePreviewActionViewController setPersonItem:withLocalType:];
-[PXPeoplePreviewActionViewController setPersonItem:];
-[PXPeoplePreviewActionViewController setLocalPersonType:];

@end

@interface PXPeopleProgressDatasource : NSObject <PXPhotoLibraryUIChangeObserver, PXPeopleProgressDatasource> {
    /* instance variables */
    B _countCacheValid;
    Q _cachedUnlockValue;
    Q _pendingCount;
    Q _processedCount;
    Q _totalCount;
    @"PHFetchResult" _favResult;
    @"PHFetchResult" _homeResult;
    @"PHFetchResult" _plusResult;
    @"PHFetchResult" _verifyResult;
    @"NSObject<OS_dispatch_queue>" _scanningProgressQueue;
}

@property (TQ,N,V_pendingCount) pendingCount;
@property (TQ,N,V_processedCount) processedCount;
@property (TQ,N,V_totalCount) totalCount;
@property (T@"PHFetchResult",&,N,V_favResult) favResult;
@property (T@"PHFetchResult",&,N,V_homeResult) homeResult;
@property (T@"PHFetchResult",&,N,V_plusResult) plusResult;
@property (T@"PHFetchResult",&,N,V_verifyResult) verifyResult;
@property (T@"NSObject<OS_dispatch_queue>",R,V_scanningProgressQueue) scanningProgressQueue;
@property (TB,GisCountCacheValid,V_countCacheValid) countCacheValid;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB) featureUnlockUserDefault;
@property (TQ,V_cachedUnlockValue) cachedUnlockValue;

/* instance methods */
-[PXPeopleProgressDatasource init];
-[PXPeopleProgressDatasource dealloc];
-[PXPeopleProgressDatasource photoLibraryDidChangeOnMainQueue:withPreparedInfo:];
-[PXPeopleProgressDatasource totalAssetCount];
-[PXPeopleProgressDatasource processedAssetCount];
-[PXPeopleProgressDatasource setCachedUnlockValue:];
-[PXPeopleProgressDatasource setFeatureUnlockUserDefault:];
-[PXPeopleProgressDatasource loadQueryData];
-[PXPeopleProgressDatasource featureUnlockUserDefault];
-[PXPeopleProgressDatasource cachedUnlockValue];
-[PXPeopleProgressDatasource syncPeopleScanningProgress];
-[PXPeopleProgressDatasource plusMembersCount];
-[PXPeopleProgressDatasource homeMembersCount];
-[PXPeopleProgressDatasource verifiedCount];
-[PXPeopleProgressDatasource pendingAssetCount];
-[PXPeopleProgressDatasource asyncPeopleScanningProgress:];
-[PXPeopleProgressDatasource _appWillEnterForeground];
-[PXPeopleProgressDatasource setPlusResult:];
-[PXPeopleProgressDatasource setFavResult:];
-[PXPeopleProgressDatasource setHomeResult:];
-[PXPeopleProgressDatasource setVerifyResult:];
-[PXPeopleProgressDatasource isCountCacheValid];
-[PXPeopleProgressDatasource scanningProgressQueue];
-[PXPeopleProgressDatasource _progressFromWorkerDictionary:];
-[PXPeopleProgressDatasource processedCount];
-[PXPeopleProgressDatasource updateProgressIfNeeded];
-[PXPeopleProgressDatasource pendingCount];
-[PXPeopleProgressDatasource homeResult];
-[PXPeopleProgressDatasource favResult];
-[PXPeopleProgressDatasource plusResult];
-[PXPeopleProgressDatasource totalCount];
-[PXPeopleProgressDatasource verifyResult];
-[PXPeopleProgressDatasource setTotalCount:];
-[PXPeopleProgressDatasource setProcessedCount:];
-[PXPeopleProgressDatasource setPendingCount:];
-[PXPeopleProgressDatasource setCountCacheValid:];

@end

@interface PXPeopleProgressFooterView : UICollectionReusableView {
    /* instance variables */
    @"UILabel" _titleLabel;
    @"UILabel" _subtitleLabel;
}

@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UILabel",&,N,V_subtitleLabel) subtitleLabel;

/* class methods */
+[PXPeopleProgressFooterView kind];

/* instance methods */
-[PXPeopleProgressFooterView initWithFrame:];
-[PXPeopleProgressFooterView titleLabel];
-[PXPeopleProgressFooterView setTitleLabel:];
-[PXPeopleProgressFooterView setSubtitleLabel:];
-[PXPeopleProgressFooterView subtitleLabel];
-[PXPeopleProgressFooterView _setupViews];
-[PXPeopleProgressFooterView _setupConstraints];

@end

@interface PXPeopleProgressManager : NSObject {
    /* instance variables */
    B _monitoringProgress;
    @"<PXPeopleProgressDatasource>" _datasource;
    d _updateInterval;
    d _progress;
    Q _processingStatus;
    @"NSTimer" _statusTimer;
}

@property (Td,V_progress) progress;
@property (TQ,V_processingStatus) processingStatus;
@property (T@"NSTimer",&,N,V_statusTimer) statusTimer;
@property (T@"<PXPeopleProgressDatasource>",&,N,V_datasource) datasource;
@property (TB,N,GisMonitoringProgress,V_monitoringProgress) monitoringProgress;
@property (Td,N,V_updateInterval) updateInterval;
@property (TB,R) processingComplete;

/* instance methods */
-[PXPeopleProgressManager init];
-[PXPeopleProgressManager setProgress:];
-[PXPeopleProgressManager updateInterval];
-[PXPeopleProgressManager setUpdateInterval:];
-[PXPeopleProgressManager progress];
-[PXPeopleProgressManager setDatasource:];
-[PXPeopleProgressManager datasource];
-[PXPeopleProgressManager initWithDatasource:];
-[PXPeopleProgressManager setMonitoringProgress:];
-[PXPeopleProgressManager featureUnlocked];
-[PXPeopleProgressManager processingStatus];
-[PXPeopleProgressManager _updateWithStatus:progress:];
-[PXPeopleProgressManager setProcessingStatus:];
-[PXPeopleProgressManager _updateProgress];
-[PXPeopleProgressManager _progressComplete:];
-[PXPeopleProgressManager _homeMeetsThresholdForProgress:];
-[PXPeopleProgressManager isMonitoringProgress];
-[PXPeopleProgressManager _updateStatusForProgress:processCount:];
-[PXPeopleProgressManager _handleMonitorUpdateWithProgress:];
-[PXPeopleProgressManager _homeAndPlusCount:];
-[PXPeopleProgressManager hasSubstantialProcessingTodo];
-[PXPeopleProgressManager processingComplete];
-[PXPeopleProgressManager statusTimer];
-[PXPeopleProgressManager setStatusTimer:];

@end

@interface PXPeopleRelatedWidget : NSObject <PXPeopleStripCollectionViewControllerDelegate, PXPeopleDataSourceDelegate, UIGestureRecognizerDelegate, PXWidget> {
    /* instance variables */
    B _userInteractionEnabled;
    B _isSummaryMode;
    B _showFooter;
    B _startedLoadingDataSource;
    @"<PXWidgetDelegate>" _widgetDelegate;
    @"PXPhotosDetailsContext" _context;
    @"PXWidgetSpec" _spec;
    q _contentViewAnchoringType;
    @"UIView" _containerView;
    @"PXPeopleStripCollectionViewController" _collectionViewController;
    d _cellMinInteritemSpacing;
    d _cellMinLineSpacing;
    @"PXPeopleWidgetDataSource" _dataSource;
    @"UIFont" _currentLabelFont;
    Q _viewType;
    @"PXUITapGestureRecognizer" __tapRecognizer;
    d _targetPrefetchWidth;
    {CGSize="width"d"height"d} _contentSize;
    {CGSize="width"d"height"d} _cellSize;
}

@property (T@"UIView",&,N,V_containerView) containerView;
@property (T@"PXPeopleStripCollectionViewController",&,N,V_collectionViewController) collectionViewController;
@property (TB,N,V_isSummaryMode) isSummaryMode;
@property (T{CGSize=dd},N,V_contentSize) contentSize;
@property (T{CGSize=dd},N,V_cellSize) cellSize;
@property (Td,N,V_cellMinInteritemSpacing) cellMinInteritemSpacing;
@property (Td,N,V_cellMinLineSpacing) cellMinLineSpacing;
@property (TB,N,V_showFooter) showFooter;
@property (T@"PXPeopleWidgetDataSource",&,N,V_dataSource) dataSource;
@property (TB,N,GhasStartedLoadingDataSource,V_startedLoadingDataSource) startedLoadingDataSource;
@property (T@"UIFont",&,N,V_currentLabelFont) currentLabelFont;
@property (TQ,N,V_viewType) viewType;
@property (T@"PXUITapGestureRecognizer",&,N,V__tapRecognizer) _tapRecognizer;
@property (Td,N,V_targetPrefetchWidth) targetPrefetchWidth;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<PXWidgetDelegate>",W,N,V_widgetDelegate) widgetDelegate;
@property (T@"PXPhotosDetailsContext",&,N,V_context) context;
@property (T@"PXWidgetSpec",&,N,V_spec) spec;
@property (TB,R,N) hasContentForCurrentInput;
@property (TB,R,N) hasLoadedContentData;
@property (T@"NSObject<PXAnonymousView>",R,N) contentView;
@property (Tq,R,N,V_contentViewAnchoringType) contentViewAnchoringType;
@property (T@"PXTilingController",R,N) contentTilingController;
@property (Tq,R,N) contentLayoutStyle;
@property (T@"NSString",R,N) localizedTitle;
@property (T@"NSString",R,N) localizedSubtitle;
@property (T@"NSString",R,N) localizedCaption;
@property (T@"NSString",R,N) localizedDisclosureTitle;
@property (TB,R,N) allowUserInteractionWithSubtitle;
@property (TB,N,GisUserInteractionEnabled,V_userInteractionEnabled) userInteractionEnabled;
@property (TB,R,N) supportsSelection;
@property (TB,N,GisSelecting) selecting;
@property (TB,R,N) supportsFaceMode;
@property (TB,N,GisFaceModeEnabled) faceModeEnabled;
@property (T@"PXSectionedSelectionManager",R,N) selectionManager;

/* instance methods */
-[PXPeopleRelatedWidget setUserInteractionEnabled:];
-[PXPeopleRelatedWidget contentSize];
-[PXPeopleRelatedWidget contentView];
-[PXPeopleRelatedWidget setContentSize:];
-[PXPeopleRelatedWidget traitCollection];
-[PXPeopleRelatedWidget setDataSource:];
-[PXPeopleRelatedWidget dataSource];
-[PXPeopleRelatedWidget containerView];
-[PXPeopleRelatedWidget gestureRecognizerShouldBegin:];
-[PXPeopleRelatedWidget minimumLineSpacing];
-[PXPeopleRelatedWidget minimumInteritemSpacing];
-[PXPeopleRelatedWidget isUserInteractionEnabled];
-[PXPeopleRelatedWidget setContainerView:];
-[PXPeopleRelatedWidget context];
-[PXPeopleRelatedWidget viewType];
-[PXPeopleRelatedWidget _handleTap:];
-[PXPeopleRelatedWidget setContext:];
-[PXPeopleRelatedWidget localizedTitle];
-[PXPeopleRelatedWidget collectionViewController];
-[PXPeopleRelatedWidget setCollectionViewController:];
-[PXPeopleRelatedWidget setSpec:];
-[PXPeopleRelatedWidget spec];
-[PXPeopleRelatedWidget sectionInset];
-[PXPeopleRelatedWidget cellSize];
-[PXPeopleRelatedWidget contentSizeCategoryChanged:];
-[PXPeopleRelatedWidget widgetDelegate];
-[PXPeopleRelatedWidget loadContentData];
-[PXPeopleRelatedWidget preferredContentHeightForWidth:];
-[PXPeopleRelatedWidget unloadContentData];
-[PXPeopleRelatedWidget contentViewWillTransitionToSize:withTransitionCoordinator:];
-[PXPeopleRelatedWidget setWidgetDelegate:];
-[PXPeopleRelatedWidget contentViewAnchoringType];
-[PXPeopleRelatedWidget _tapRecognizer];
-[PXPeopleRelatedWidget initWithViewType:];
-[PXPeopleRelatedWidget peopleDataSourceMembersChanged:];
-[PXPeopleRelatedWidget peopleDataSource:didApplyIncrementalChanges:];
-[PXPeopleRelatedWidget sizeForItem];
-[PXPeopleRelatedWidget verticalSpacingForFaceAndText];
-[PXPeopleRelatedWidget currentNameLabelFont];
-[PXPeopleRelatedWidget currentLabelFont];
-[PXPeopleRelatedWidget nameStringForPeople:font:width:outHeight:];
-[PXPeopleRelatedWidget _loadContainerView];
-[PXPeopleRelatedWidget memberTappedAtIndexPath:forPeopleStripController:];
-[PXPeopleRelatedWidget _prepareDataSource];
-[PXPeopleRelatedWidget _resetControllerLayoutInfosForWidth:];
-[PXPeopleRelatedWidget setTargetPrefetchWidth:];
-[PXPeopleRelatedWidget _realContentInset];
-[PXPeopleRelatedWidget _calculateLayoutInfosForWidth:cellSize:interitemSpacing:];
-[PXPeopleRelatedWidget setCurrentLabelFont:];
-[PXPeopleRelatedWidget cellMinLineSpacing];
-[PXPeopleRelatedWidget cellMinInteritemSpacing];
-[PXPeopleRelatedWidget hasStartedLoadingDataSource];
-[PXPeopleRelatedWidget setStartedLoadingDataSource:];
-[PXPeopleRelatedWidget targetPrefetchWidth];
-[PXPeopleRelatedWidget _numberOfVisibleFacesForWidth:];
-[PXPeopleRelatedWidget _sizeForItemWithWidth:withInterItemSpacing:];
-[PXPeopleRelatedWidget setCellSize:];
-[PXPeopleRelatedWidget setCellMinLineSpacing:];
-[PXPeopleRelatedWidget setCellMinInteritemSpacing:];
-[PXPeopleRelatedWidget _nameStringForPeople:font:width:];
-[PXPeopleRelatedWidget _canFitToHeight:width:textLabel:];
-[PXPeopleRelatedWidget setShowFooter:];
-[PXPeopleRelatedWidget setIsSummaryMode:];
-[PXPeopleRelatedWidget peopleDataSource:didAddMembersAtIndexPaths:];
-[PXPeopleRelatedWidget peopleDataSource:didRemoveMembersAtIndexPaths:];
-[PXPeopleRelatedWidget peopleDataSource:didUpdateMembersAtIndexPaths:];
-[PXPeopleRelatedWidget _collectionViewFrameFromContentFrame:];
-[PXPeopleRelatedWidget _maxLabelHeightForWidth:];
-[PXPeopleRelatedWidget isSummaryMode];
-[PXPeopleRelatedWidget showFooter];
-[PXPeopleRelatedWidget setViewType:];
-[PXPeopleRelatedWidget set_tapRecognizer:];

@end

@interface PXPeopleScalableAvatarView : PXSmartScaleView {
    /* instance variables */
    @"UIImageView" _imageView;
    @"<PXPerson>" _person;
}

@property (T@"UIImageView",&,V_imageView) imageView;
@property (T@"<PXPerson>",&,N,V_person) person;

/* instance methods */
-[PXPeopleScalableAvatarView initWithFrame:];
-[PXPeopleScalableAvatarView layoutSubviews];
-[PXPeopleScalableAvatarView imageView];
-[PXPeopleScalableAvatarView setImageView:];
-[PXPeopleScalableAvatarView updateImage];
-[PXPeopleScalableAvatarView setPerson:];
-[PXPeopleScalableAvatarView person];
-[PXPeopleScalableAvatarView viewScaleDidChange];

@end

@interface PXPeopleSplitConfirmationViewController : PXPeopleConfirmationViewController {
    /* instance variables */
    @"UIView" _interimLoadingView;
    @"UIButton" _confirmButton;
    @"UIButton" _denyButton;
    @"UIBarButtonItem" _undoButton;
    @"UILayoutGuide" _controlLayoutGuide;
    @"NSLayoutConstraint" _buttonSizeConstraint;
    @"NSLayoutConstraint" _firstButtonSpacingConstraint;
    @"NSLayoutConstraint" _secondButtonSpacingConstraint;
    @"NSLayoutConstraint" _controlGuideHeightConstraint;
    @"NSArray" _portraitConstraints;
    @"NSArray" _landscapeConstraints;
    @"NSArray" _commonConstraints;
}

@property (T@"UIView",&,N,V_interimLoadingView) interimLoadingView;
@property (T@"UIButton",&,N,V_confirmButton) confirmButton;
@property (T@"UIButton",&,N,V_denyButton) denyButton;
@property (T@"UIBarButtonItem",&,N,V_undoButton) undoButton;
@property (T@"UILayoutGuide",&,N,V_controlLayoutGuide) controlLayoutGuide;
@property (T@"NSLayoutConstraint",&,N,V_buttonSizeConstraint) buttonSizeConstraint;
@property (T@"NSLayoutConstraint",&,N,V_firstButtonSpacingConstraint) firstButtonSpacingConstraint;
@property (T@"NSLayoutConstraint",&,N,V_secondButtonSpacingConstraint) secondButtonSpacingConstraint;
@property (T@"NSLayoutConstraint",&,N,V_controlGuideHeightConstraint) controlGuideHeightConstraint;
@property (T@"NSArray",&,N,V_portraitConstraints) portraitConstraints;
@property (T@"NSArray",&,N,V_landscapeConstraints) landscapeConstraints;
@property (T@"NSArray",&,N,V_commonConstraints) commonConstraints;

/* instance methods */
-[PXPeopleSplitConfirmationViewController dealloc];
-[PXPeopleSplitConfirmationViewController traitCollectionDidChange:];
-[PXPeopleSplitConfirmationViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[PXPeopleSplitConfirmationViewController viewDidLoad];
-[PXPeopleSplitConfirmationViewController updateViewConstraints];
-[PXPeopleSplitConfirmationViewController contentSizeCategoryDidChangeNotification:];
-[PXPeopleSplitConfirmationViewController initWithPerson:];
-[PXPeopleSplitConfirmationViewController updateViewWithViewState:];
-[PXPeopleSplitConfirmationViewController suggestionDidDisplay];
-[PXPeopleSplitConfirmationViewController confirmTapped:];
-[PXPeopleSplitConfirmationViewController denyTapped:];
-[PXPeopleSplitConfirmationViewController suggestionManager:hasNewSuggestionAvailable:];
-[PXPeopleSplitConfirmationViewController noMoreSuggestionsAvailableForSuggestionManager:];
-[PXPeopleSplitConfirmationViewController undoButtonTapped:];
-[PXPeopleSplitConfirmationViewController setUndoButton:];
-[PXPeopleSplitConfirmationViewController setControlLayoutGuide:];
-[PXPeopleSplitConfirmationViewController setInterimLoadingView:];
-[PXPeopleSplitConfirmationViewController _buttonWithTitle:action:andColor:];
-[PXPeopleSplitConfirmationViewController setConfirmButton:];
-[PXPeopleSplitConfirmationViewController setDenyButton:];
-[PXPeopleSplitConfirmationViewController setControlGuideHeightConstraint:];
-[PXPeopleSplitConfirmationViewController commonConstraints];
-[PXPeopleSplitConfirmationViewController landscapeConstraints];
-[PXPeopleSplitConfirmationViewController portraitConstraints];
-[PXPeopleSplitConfirmationViewController confirmButton];
-[PXPeopleSplitConfirmationViewController denyButton];
-[PXPeopleSplitConfirmationViewController firstButtonSpacingConstraint];
-[PXPeopleSplitConfirmationViewController secondButtonSpacingConstraint];
-[PXPeopleSplitConfirmationViewController controlGuideHeightConstraint];
-[PXPeopleSplitConfirmationViewController controlLayoutGuide];
-[PXPeopleSplitConfirmationViewController interimLoadingView];
-[PXPeopleSplitConfirmationViewController setFirstButtonSpacingConstraint:];
-[PXPeopleSplitConfirmationViewController setSecondButtonSpacingConstraint:];
-[PXPeopleSplitConfirmationViewController _enableActionButtons];
-[PXPeopleSplitConfirmationViewController _disableActionButtonsWithSelectedButton:];
-[PXPeopleSplitConfirmationViewController _buttonBackgroundImageFromColor:];
-[PXPeopleSplitConfirmationViewController undoButton];
-[PXPeopleSplitConfirmationViewController _updateUndoButton];
-[PXPeopleSplitConfirmationViewController buttonSizeConstraint];
-[PXPeopleSplitConfirmationViewController setButtonSizeConstraint:];
-[PXPeopleSplitConfirmationViewController setPortraitConstraints:];
-[PXPeopleSplitConfirmationViewController setLandscapeConstraints:];
-[PXPeopleSplitConfirmationViewController setCommonConstraints:];

@end

@interface PXPeopleStatusView : UIView {
    /* instance variables */
    @"UILabel" _titleLabel;
    @"UILabel" _countLabel;
    @"UILabel" _descriptionLabel;
    @"UIButton" _continueButton;
    Q _viewState;
    @"UIStackView" _stackView;
    @"NSArray" _constraints;
    @"NSLayoutConstraint" _stackViewY;
    @"NSLayoutConstraint" _continueButtonBottom;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
}

@property (T@"UIStackView",&,N,V_stackView) stackView;
@property (T@"NSArray",&,N,V_constraints) constraints;
@property (T@"NSLayoutConstraint",&,N,V_stackViewY) stackViewY;
@property (T@"NSLayoutConstraint",&,N,V_continueButtonBottom) continueButtonBottom;
@property (T@"UILabel",R,N,V_titleLabel) titleLabel;
@property (T@"UILabel",R,N,V_countLabel) countLabel;
@property (T@"UILabel",R,N,V_descriptionLabel) descriptionLabel;
@property (T@"UIButton",&,N,V_continueButton) continueButton;
@property (TQ,N,V_viewState) viewState;
@property (T{UIEdgeInsets=dddd},N,V_contentInsets) contentInsets;

/* instance methods */
-[PXPeopleStatusView initWithFrame:];
-[PXPeopleStatusView initWithCoder:];
-[PXPeopleStatusView contentInsets];
-[PXPeopleStatusView setContentInsets:];
-[PXPeopleStatusView constraints];
-[PXPeopleStatusView updateConstraints];
-[PXPeopleStatusView titleLabel];
-[PXPeopleStatusView setConstraints:];
-[PXPeopleStatusView stackView];
-[PXPeopleStatusView commonInit];
-[PXPeopleStatusView viewState];
-[PXPeopleStatusView setStackView:];
-[PXPeopleStatusView countLabel];
-[PXPeopleStatusView descriptionLabel];
-[PXPeopleStatusView continueButton];
-[PXPeopleStatusView setViewState:];
-[PXPeopleStatusView _createViews];
-[PXPeopleStatusView setStackViewY:];
-[PXPeopleStatusView setContinueButtonBottom:];
-[PXPeopleStatusView stackViewY];
-[PXPeopleStatusView continueButtonBottom];
-[PXPeopleStatusView setContinueButton:];

@end

@interface PXPeopleStatusViewController : UIViewController {
    /* instance variables */
    @"<PXPeopleStatusViewDelegate>" _delegate;
    @"PXPeopleStatusView" _statusView;
}

@property (T@"PXPeopleStatusView",&,N,V_statusView) statusView;
@property (T@"<PXPeopleStatusViewDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[PXPeopleStatusViewController setDelegate:];
-[PXPeopleStatusViewController delegate];
-[PXPeopleStatusViewController willTransitionToTraitCollection:withTransitionCoordinator:];
-[PXPeopleStatusViewController viewDidLoad];
-[PXPeopleStatusViewController willMoveToParentViewController:];
-[PXPeopleStatusViewController statusView];
-[PXPeopleStatusViewController setStatusView:];
-[PXPeopleStatusViewController _continuePressed:];

@end

@interface PXPeopleStripCollectionViewCell : UICollectionViewCell {
    /* instance variables */
    @"NSString" _nameString;
    @"NSArray" _people;
    @"<PXPeopleStripCollectionViewCellDataSource>" _dataSource;
    @"NSArray" _groupAvatarViews;
    @"UILabel" _avatarLabel;
    @"PXRoundedCornerOverlayView" _roundCornerOverlay;
}

@property (T@"NSArray",&,N,V_groupAvatarViews) groupAvatarViews;
@property (T@"UILabel",&,N,V_avatarLabel) avatarLabel;
@property (T@"PXRoundedCornerOverlayView",&,N,V_roundCornerOverlay) roundCornerOverlay;
@property (T@"NSString",C,N,V_nameString) nameString;
@property (T@"NSArray",&,N,V_people) people;
@property (T@"<PXPeopleStripCollectionViewCellDataSource>",W,N,V_dataSource) dataSource;

/* instance methods */
-[PXPeopleStripCollectionViewCell initWithFrame:];
-[PXPeopleStripCollectionViewCell layoutSubviews];
-[PXPeopleStripCollectionViewCell setDataSource:];
-[PXPeopleStripCollectionViewCell dataSource];
-[PXPeopleStripCollectionViewCell prepareForReuse];
-[PXPeopleStripCollectionViewCell setPeople:];
-[PXPeopleStripCollectionViewCell people];
-[PXPeopleStripCollectionViewCell setNameString:];
-[PXPeopleStripCollectionViewCell nameString];
-[PXPeopleStripCollectionViewCell roundCornerOverlay];
-[PXPeopleStripCollectionViewCell setRoundCornerOverlay:];
-[PXPeopleStripCollectionViewCell setAvatarLabel:];
-[PXPeopleStripCollectionViewCell _layoutAvatarViewsInFrame:];
-[PXPeopleStripCollectionViewCell setGroupAvatarViews:];
-[PXPeopleStripCollectionViewCell avatarLabel];
-[PXPeopleStripCollectionViewCell groupAvatarViews];
-[PXPeopleStripCollectionViewCell _borderedImageFromImage:];

@end

@interface PXPeopleStripCollectionViewController : UICollectionViewController <UICollectionViewDelegateFlowLayout, UICollectionViewDataSourcePrefetching, PXPeopleStripCollectionViewCellDataSource> {
    /* instance variables */
    @"<PXPeopleStripCollectionViewControllerDelegate>" _delegate;
    @"PXPeopleDataSource" _dataSource;
    @"PXPeopleStripCollectionViewCell" _preloadedCell;
}

@property (T@"<PXPeopleStripCollectionViewControllerDelegate>",W,N,V_delegate) delegate;
@property (T@"PXPeopleDataSource",W,N,V_dataSource) dataSource;
@property (T@"PXPeopleStripCollectionViewCell",&,N,V_preloadedCell) preloadedCell;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleStripCollectionViewController setDataSource:];
-[PXPeopleStripCollectionViewController setDelegate:];
-[PXPeopleStripCollectionViewController dataSource];
-[PXPeopleStripCollectionViewController delegate];
-[PXPeopleStripCollectionViewController collectionView:numberOfItemsInSection:];
-[PXPeopleStripCollectionViewController collectionView:cellForItemAtIndexPath:];
-[PXPeopleStripCollectionViewController numberOfSectionsInCollectionView:];
-[PXPeopleStripCollectionViewController collectionView:targetContentOffsetForProposedContentOffset:];
-[PXPeopleStripCollectionViewController viewDidLoad];
-[PXPeopleStripCollectionViewController collectionView:prefetchItemsAtIndexPaths:];
-[PXPeopleStripCollectionViewController contentWidthChanged];
-[PXPeopleStripCollectionViewController setPreloadedCell:];
-[PXPeopleStripCollectionViewController verticalSpacingForFaceAndText];
-[PXPeopleStripCollectionViewController currentLabelFont];
-[PXPeopleStripCollectionViewController nameStringForPeople:withWidth:];
-[PXPeopleStripCollectionViewController initWithDataSource:delegate:];
-[PXPeopleStripCollectionViewController preloadedCell];

@end

@interface PXPeopleSuggestionManager : NSObject {
    /* instance variables */
    B _mute;
    I _confirmYesSoundID;
    I _confirmNoSoundID;
    @"<PXPeopleSuggestionManagerDelegate>" _delegate;
    @"<PXPeopleSuggestionManagerDataSource>" _dataSource;
    @"<PXPerson>" _person;
    Q _userConfirmationsCount;
    Q _autoConfirmationsCount;
    @"NSMutableArray" _skippedSuggestions;
    @"NSMutableArray" _confirmedSuggestions;
    @"NSMutableArray" _rejectedSuggestions;
    @"NSMutableArray" _allSuggestions;
    @"NSIndexPath" _suggestionIndexPath;
    q _suggestionToken;
}

@property (T@"<PXPerson>",&,N,V_person) person;
@property (T@"NSMutableArray",&,N,V_skippedSuggestions) skippedSuggestions;
@property (T@"NSMutableArray",&,N,V_confirmedSuggestions) confirmedSuggestions;
@property (T@"NSMutableArray",&,N,V_rejectedSuggestions) rejectedSuggestions;
@property (T@"NSMutableArray",&,N,V_allSuggestions) allSuggestions;
@property (T@"NSIndexPath",&,V_suggestionIndexPath) suggestionIndexPath;
@property (Tq,N,V_suggestionToken) suggestionToken;
@property (TQ,N,V_userConfirmationsCount) userConfirmationsCount;
@property (TQ,N,V_autoConfirmationsCount) autoConfirmationsCount;
@property (TI,N,V_confirmYesSoundID) confirmYesSoundID;
@property (TI,N,V_confirmNoSoundID) confirmNoSoundID;
@property (T@"<PXPeopleSuggestionManagerDelegate>",W,V_delegate) delegate;
@property (T@"<PXPeopleSuggestionManagerDataSource>",&,N,V_dataSource) dataSource;
@property (TB,V_mute) mute;
@property (T@"<PXPerson>",R) currentSuggestion;
@property (TB,R) canUndo;

/* instance methods */
-[PXPeopleSuggestionManager init];
-[PXPeopleSuggestionManager setDataSource:];
-[PXPeopleSuggestionManager setDelegate:];
-[PXPeopleSuggestionManager dealloc];
-[PXPeopleSuggestionManager dataSource];
-[PXPeopleSuggestionManager delegate];
-[PXPeopleSuggestionManager canUndo];
-[PXPeopleSuggestionManager undo];
-[PXPeopleSuggestionManager setPerson:];
-[PXPeopleSuggestionManager person];
-[PXPeopleSuggestionManager mute];
-[PXPeopleSuggestionManager setMute:];
-[PXPeopleSuggestionManager initWithPerson:];
-[PXPeopleSuggestionManager preloadSounds];
-[PXPeopleSuggestionManager currentSuggestion];
-[PXPeopleSuggestionManager markCurrentSuggestionAsSkipped];
-[PXPeopleSuggestionManager markCurrentSuggestionAsConfirmed:];
-[PXPeopleSuggestionManager commitUserResponses];
-[PXPeopleSuggestionManager autoConfirmationsCount];
-[PXPeopleSuggestionManager userConfirmationsCount];
-[PXPeopleSuggestionManager suggestionIndexPath];
-[PXPeopleSuggestionManager allSuggestions];
-[PXPeopleSuggestionManager _notifyDelegateWeHaveMoreSuggestions:];
-[PXPeopleSuggestionManager _loadMoreSuggestionsWithCompletion:];
-[PXPeopleSuggestionManager _soundIdWithFilename:];
-[PXPeopleSuggestionManager setConfirmYesSoundID:];
-[PXPeopleSuggestionManager setConfirmNoSoundID:];
-[PXPeopleSuggestionManager _fetchingSuggestions];
-[PXPeopleSuggestionManager _playConfirmYesSound];
-[PXPeopleSuggestionManager confirmedSuggestions];
-[PXPeopleSuggestionManager setUserConfirmationsCount:];
-[PXPeopleSuggestionManager setAutoConfirmationsCount:];
-[PXPeopleSuggestionManager _playConfirmNoSound];
-[PXPeopleSuggestionManager rejectedSuggestions];
-[PXPeopleSuggestionManager setSuggestionIndexPath:];
-[PXPeopleSuggestionManager skippedSuggestions];
-[PXPeopleSuggestionManager _cancelCurrentSuggestion];
-[PXPeopleSuggestionManager confirmYesSoundID];
-[PXPeopleSuggestionManager confirmNoSoundID];
-[PXPeopleSuggestionManager setSuggestionToken:];
-[PXPeopleSuggestionManager _nonSkippedSuggestionsForSuggestions:];
-[PXPeopleSuggestionManager suggestionToken];
-[PXPeopleSuggestionManager setSkippedSuggestions:];
-[PXPeopleSuggestionManager setConfirmedSuggestions:];
-[PXPeopleSuggestionManager setRejectedSuggestions:];
-[PXPeopleSuggestionManager setAllSuggestions:];

@end

@interface PXPeopleSuggestionView : PXSmartScaleView {
    /* instance variables */
    B _needsSpotlightUpdate;
    B _validSpotlight;
    @"<PXPerson>" _suggestion;
    @"UIImageView" _imageView;
    @"UIView" _suggestionView;
    @"UIView" _dimView;
    @"CAShapeLayer" _spotlightLayer;
    @"NSTimer" _imageLoadInvalidationTimer;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _faceRect;
}

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_faceRect) faceRect;
@property (T@"UIImageView",&,N,V_imageView) imageView;
@property (T@"UIView",&,N,V_suggestionView) suggestionView;
@property (T@"UIView",&,N,V_dimView) dimView;
@property (T@"CAShapeLayer",&,N,V_spotlightLayer) spotlightLayer;
@property (TB,V_needsSpotlightUpdate) needsSpotlightUpdate;
@property (TB,V_validSpotlight) validSpotlight;
@property (T@"NSTimer",&,V_imageLoadInvalidationTimer) imageLoadInvalidationTimer;
@property (T@"<PXPerson>",R,N,V_suggestion) suggestion;

/* instance methods */
-[PXPeopleSuggestionView init];
-[PXPeopleSuggestionView initWithFrame:];
-[PXPeopleSuggestionView layoutSubviews];
-[PXPeopleSuggestionView dealloc];
-[PXPeopleSuggestionView imageView];
-[PXPeopleSuggestionView setDimView:];
-[PXPeopleSuggestionView commonInit];
-[PXPeopleSuggestionView setImageView:];
-[PXPeopleSuggestionView faceRect];
-[PXPeopleSuggestionView setFaceRect:];
-[PXPeopleSuggestionView viewScaleDidChange];
-[PXPeopleSuggestionView setSuggestionView:];
-[PXPeopleSuggestionView suggestionView];
-[PXPeopleSuggestionView setSuggestion:animated:withCompletion:];
-[PXPeopleSuggestionView setSpotlightLayer:];
-[PXPeopleSuggestionView dimView];
-[PXPeopleSuggestionView spotlightLayer];
-[PXPeopleSuggestionView validSpotlight];
-[PXPeopleSuggestionView _updateSpotlightAnimated:];
-[PXPeopleSuggestionView _updateSuggestionImageWithAnimatedSpotlight:withCompletion:];
-[PXPeopleSuggestionView imageLoadInvalidationTimer];
-[PXPeopleSuggestionView setImageLoadInvalidationTimer:];
-[PXPeopleSuggestionView needsSpotlightUpdate];
-[PXPeopleSuggestionView _fetchImageForSuggestion:targetSize:withCompletion:];
-[PXPeopleSuggestionView setNeedsSpotlightUpdate:];
-[PXPeopleSuggestionView suggestion];
-[PXPeopleSuggestionView _scaledFaceRect];
-[PXPeopleSuggestionView setValidSpotlight:];
-[PXPeopleSuggestionView _faceScale];

@end

@interface PXPeopleUtilities : NSObject

/* class methods */
+[PXPeopleUtilities facesSyncFeatureEnabled];
+[PXPeopleUtilities changePeople:toPersonType:error:];
+[PXPeopleUtilities personTypeForDataSource:];
+[PXPeopleUtilities mergePersons:withPerson:];
+[PXPeopleUtilities reSequenceFavorites:afterMovingModels:toType:];
+[PXPeopleUtilities reSequenceManualOrderForPersonChangeRequests:];
+[PXPeopleUtilities sharedContactStore];
+[PXPeopleUtilities personWithPersonUri:];
+[PXPeopleUtilities changePerson:toPersonType:];
+[PXPeopleUtilities identifiersForPeople:];
+[PXPeopleUtilities dataSourceArrayForHomeViewController];
+[PXPeopleUtilities showDetailsForPerson:];
+[PXPeopleUtilities assetCollectionListFetchResultForPerson:];

@end

@interface PXPeopleWelcomeIconView : UIView {
    /* instance variables */
    @"NSArray" _faceImages;
    @"UIImageView" _centerView;
    @"UIImageView" _leftView;
    @"UIImageView" _rightView;
}

@property (T@"NSArray",&,N,V_faceImages) faceImages;
@property (T@"UIImageView",&,N,V_centerView) centerView;
@property (T@"UIImageView",&,N,V_leftView) leftView;
@property (T@"UIImageView",&,N,V_rightView) rightView;

/* instance methods */
-[PXPeopleWelcomeIconView layoutSubviews];
-[PXPeopleWelcomeIconView setLeftView:];
-[PXPeopleWelcomeIconView setRightView:];
-[PXPeopleWelcomeIconView leftView];
-[PXPeopleWelcomeIconView rightView];
-[PXPeopleWelcomeIconView _createSubviews];
-[PXPeopleWelcomeIconView centerView];
-[PXPeopleWelcomeIconView initWithFaceImages:];
-[PXPeopleWelcomeIconView faceImages];
-[PXPeopleWelcomeIconView setFaceImages:];
-[PXPeopleWelcomeIconView setCenterView:];

@end

@interface PXPeopleWidgetDataSource : PXPeopleDataSource <PHPhotoLibraryChangeObserver> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _fetchQueue;
    B _containsSocialGroups;
    B _isForOneUp;
    B _prefetchingStarted;
    @"PXPeopleDetailsContext" _context;
}

@property (TB,N,V_prefetchingStarted) prefetchingStarted;
@property (TB,N,V_containsSocialGroups) containsSocialGroups;
@property (T@"NSArray",R,D,N) members;
@property (T@"PXPeopleDetailsContext",&,N,V_context) context;
@property (TB,N,V_isForOneUp) isForOneUp;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPeopleWidgetDataSource dealloc];
-[PXPeopleWidgetDataSource context];
-[PXPeopleWidgetDataSource setContext:];
-[PXPeopleWidgetDataSource photoLibraryDidChange:];
-[PXPeopleWidgetDataSource stopListeningForChanges];
-[PXPeopleWidgetDataSource _updateMembers];
-[PXPeopleWidgetDataSource initWithName:objectsReloadBlock:];
-[PXPeopleWidgetDataSource titleAtIndex:];
-[PXPeopleWidgetDataSource startListeningForChanges];
-[PXPeopleWidgetDataSource imageCacheDidChanged:];
-[PXPeopleWidgetDataSource loadMembersWithCompletionBlock:];
-[PXPeopleWidgetDataSource prefetchingStarted];
-[PXPeopleWidgetDataSource setPrefetchingStarted:];
-[PXPeopleWidgetDataSource isForOneUp];
-[PXPeopleWidgetDataSource _socialGroupsForIdentifiers:];
-[PXPeopleWidgetDataSource setContainsSocialGroups:];
-[PXPeopleWidgetDataSource prefetchThumbnailsForTargetSize:maxFetchCount:];
-[PXPeopleWidgetDataSource containsSocialGroups];
-[PXPeopleWidgetDataSource setIsForOneUp:];

@end

@interface PXPeopleWidgetUtilities : NSObject

/* class methods */
+[PXPeopleWidgetUtilities widgetOrderedMembersFromSortedArray:inSocialGroupPredicate:maximumNumberOfMembersNotInSocialGroupForFront:];

@end

@interface PXPersonItem : NSObject {
    /* instance variables */
    i _faceImageRequestID;
    @"NSString" _name;
    @"NSString" _displayName;
    Q _photosCount;
    @ _modelObject;
    @? _faceImageLoadingCompletionBlock;
    @? _fastDisplayBlock;
    @"UIImage" _faceImage;
}

@property (Ti,V_faceImageRequestID) faceImageRequestID;
@property (T@?,C,V_faceImageLoadingCompletionBlock) faceImageLoadingCompletionBlock;
@property (T@?,C,V_fastDisplayBlock) fastDisplayBlock;
@property (T@"UIImage",W,V_faceImage) faceImage;
@property (T@"NSString",C,N,V_name) name;
@property (T@"NSString",C,N,V_displayName) displayName;
@property (TQ,N,V_photosCount) photosCount;
@property (T@,&,N,V_modelObject) modelObject;

/* class methods */
+[PXPersonItem px_modelObjectsFromPersonItemArray:];

/* instance methods */
-[PXPersonItem setName:];
-[PXPersonItem name];
-[PXPersonItem displayName];
-[PXPersonItem setDisplayName:];
-[PXPersonItem setPhotosCount:];
-[PXPersonItem modelObject];
-[PXPersonItem setModelObject:];
-[PXPersonItem photosCount];
-[PXPersonItem faceImage];
-[PXPersonItem faceImageRequestID];
-[PXPersonItem setFaceImageRequestID:];
-[PXPersonItem faceImageLoadingCompletionBlock];
-[PXPersonItem setFaceImageLoadingCompletionBlock:];
-[PXPersonItem fastDisplayBlock];
-[PXPersonItem setFastDisplayBlock:];
-[PXPersonItem setFaceImage:];

@end

@interface PXPhotoAnalysisStatusController : PXObservable {
    /* instance variables */
    {?="graphStatus"B} _needsUpdateFlags;
    B _hasBeenReadyForSomeTime;
    B __didReceiveGraphFractionCompleted;
    B __graphReady;
    B __requestingGraphFractionCompleted;
    q _graphStatus;
    d _graphFractionCompleted;
    @"NSDate" __initialUpdateDate;
    @"NSDate" __lastGraphBecameReadyDate;
    @"NSError" __graphError;
    @"NSMutableArray" __retryBlocks;
}

@property (Tq,N,S_setGraphStatus:,V_graphStatus) graphStatus;
@property (TB,N,S_setHasBeenReadyForSomeTime:,V_hasBeenReadyForSomeTime) hasBeenReadyForSomeTime;
@property (Td,N,S_setGraphFractionCompleted:,V_graphFractionCompleted) graphFractionCompleted;
@property (TB,N,S_setDidReceiveGraphFractionCompleted:,V__didReceiveGraphFractionCompleted) _didReceiveGraphFractionCompleted;
@property (T@"NSDate",&,N,S_setInitialUpdateDate:,V__initialUpdateDate) _initialUpdateDate;
@property (T@"NSDate",&,N,S_setLastGraphBecameReadyDate:,V__lastGraphBecameReadyDate) _lastGraphBecameReadyDate;
@property (TB,N,G_isGraphReady,S_setGraphReady:,V__graphReady) _graphReady;
@property (T@"NSError",&,N,S_setGraphError:,V__graphError) _graphError;
@property (TB,N,G_isRequestingGraphFractionCompleted,S_setRequestingGraphFractionCompleted:,V__requestingGraphFractionCompleted) _requestingGraphFractionCompleted;
@property (T@"NSMutableArray",R,N,V__retryBlocks) _retryBlocks;
@property (T@"NSString",R,N) stateDescription;

/* class methods */
+[PXPhotoAnalysisStatusController sharedStatusController];

/* instance methods */
-[PXPhotoAnalysisStatusController init];
-[PXPhotoAnalysisStatusController update];
-[PXPhotoAnalysisStatusController _updateIfNeeded];
-[PXPhotoAnalysisStatusController _needsUpdate];
-[PXPhotoAnalysisStatusController _setNeedsUpdate];
-[PXPhotoAnalysisStatusController mutableChangeObject];
-[PXPhotoAnalysisStatusController didPerformChanges];
-[PXPhotoAnalysisStatusController stateDescription];
-[PXPhotoAnalysisStatusController graphStatus];
-[PXPhotoAnalysisStatusController registerRetryBlock:];
-[PXPhotoAnalysisStatusController graphFractionCompleted];
-[PXPhotoAnalysisStatusController hasBeenReadyForSomeTime];
-[PXPhotoAnalysisStatusController _initialUpdateDate];
-[PXPhotoAnalysisStatusController _setInitialUpdateDate:];
-[PXPhotoAnalysisStatusController _handleInitialGraceDelay];
-[PXPhotoAnalysisStatusController _requestGraphReady];
-[PXPhotoAnalysisStatusController _requestGraphFractionCompleted];
-[PXPhotoAnalysisStatusController _invalidateGraphStatus];
-[PXPhotoAnalysisStatusController _retryBlocks];
-[PXPhotoAnalysisStatusController _graphError];
-[PXPhotoAnalysisStatusController _isWithinGracePeriod];
-[PXPhotoAnalysisStatusController _handleGraphReadyReplyWithSuccess:error:];
-[PXPhotoAnalysisStatusController _setGraphReady:];
-[PXPhotoAnalysisStatusController _setGraphError:];
-[PXPhotoAnalysisStatusController _isRequestingGraphFractionCompleted];
-[PXPhotoAnalysisStatusController _setRequestingGraphFractionCompleted:];
-[PXPhotoAnalysisStatusController _handleGraphFractionCompletedReply:error:];
-[PXPhotoAnalysisStatusController _setDidReceiveGraphFractionCompleted:];
-[PXPhotoAnalysisStatusController _setGraphFractionCompleted:];
-[PXPhotoAnalysisStatusController _isGraphReady];
-[PXPhotoAnalysisStatusController _handleGraphReadyForSomeTimeForDate:];
-[PXPhotoAnalysisStatusController _setHasBeenReadyForSomeTime:];
-[PXPhotoAnalysisStatusController _updateGraphStatusIfNeeded];
-[PXPhotoAnalysisStatusController _dequeueAndPerformBlocks:];
-[PXPhotoAnalysisStatusController _didReceiveGraphFractionCompleted];
-[PXPhotoAnalysisStatusController _setGraphStatus:];
-[PXPhotoAnalysisStatusController _lastGraphBecameReadyDate];
-[PXPhotoAnalysisStatusController _setLastGraphBecameReadyDate:];

@end

@interface PXPhotoKitAssetActionManager : PXAssetActionManager {
    /* instance variables */
    @"PXPhotoKitAssetsDataSourceManager" _dataSourceManager;
    @"PHPerson" _person;
    @"NSMutableDictionary" __performerClassByType;
    @"NSMapTable" __actionTypeByBarButtonItem;
    @"PXPhotosDataSource" __dataSourceSnapshot;
    @"PXAssetActionPerformer" __activePerformer;
}

@property (T@"NSMutableDictionary",R,N,V__performerClassByType) _performerClassByType;
@property (T@"NSMapTable",R,N,V__actionTypeByBarButtonItem) _actionTypeByBarButtonItem;
@property (T@"PXPhotosDataSource",R,N,V__dataSourceSnapshot) _dataSourceSnapshot;
@property (T@"PXAssetActionPerformer",&,N,S_setActivePerformer:,V__activePerformer) _activePerformer;
@property (T@"PXPhotoKitAssetsDataSourceManager",&,N,V_dataSourceManager) dataSourceManager;
@property (T@"PHPerson",&,N,V_person) person;

/* instance methods */
-[PXPhotoKitAssetActionManager setPerson:];
-[PXPhotoKitAssetActionManager person];
-[PXPhotoKitAssetActionManager registerPerformerClass:forType:];
-[PXPhotoKitAssetActionManager setDataSourceManager:];
-[PXPhotoKitAssetActionManager dataSourceManager];
-[PXPhotoKitAssetActionManager canPerformActionType:];
-[PXPhotoKitAssetActionManager previewActionForActionType:];
-[PXPhotoKitAssetActionManager _handleBarButtonItem:];
-[PXPhotoKitAssetActionManager _actionTypeByBarButtonItem];
-[PXPhotoKitAssetActionManager _activePerformer];
-[PXPhotoKitAssetActionManager actionPerformerForActionType:];
-[PXPhotoKitAssetActionManager _setActivePerformer:];
-[PXPhotoKitAssetActionManager _handleActionPerformerComplete:success:error:];
-[PXPhotoKitAssetActionManager barButtonItemForActionType:];
-[PXPhotoKitAssetActionManager localizedTitleForActionType:useCase:];
-[PXPhotoKitAssetActionManager initWithSelectionSnapshot:];
-[PXPhotoKitAssetActionManager _dataSourceSnapshot];
-[PXPhotoKitAssetActionManager _performerClassByType];
-[PXPhotoKitAssetActionManager _handlePreviewAction:previewViewController:actionType:];
-[PXPhotoKitAssetActionManager _handleActionType:];

@end

@interface PXPhotoKitAssetActionPerformer : PXAssetActionPerformer {
    /* instance variables */
    B _shouldSkipUserConfirmation;
    @"NSArray" _assets;
    @"NSDictionary" _assetsByAssetCollection;
    @"PXPhotoKitAssetsDataSourceManager" _photoKitDataSourceManager;
    @"PHPerson" _person;
}

@property (T@"PXPhotosDataSource",R,N) photosDataSourceSnapshot;
@property (T@"PXPhotoKitAssetsDataSourceManager",&,N,V_photoKitDataSourceManager) photoKitDataSourceManager;
@property (T@"PHPerson",&,N,V_person) person;
@property (T@"NSArray",R,N,V_assets) assets;
@property (T@"NSDictionary",R,N,V_assetsByAssetCollection) assetsByAssetCollection;
@property (TB,N,V_shouldSkipUserConfirmation) shouldSkipUserConfirmation;

/* class methods */
+[PXPhotoKitAssetActionPerformer canPerformOnAsset:inAssetCollection:person:];
+[PXPhotoKitAssetActionPerformer createBarButtonItemWithTarget:action:];
+[PXPhotoKitAssetActionPerformer createPreviewActionWithTitle:handler:];
+[PXPhotoKitAssetActionPerformer localizedTitleForUseCase:selectionSnapshot:person:];
+[PXPhotoKitAssetActionPerformer canPerformWithActionManager:];

/* instance methods */
-[PXPhotoKitAssetActionPerformer setPerson:];
-[PXPhotoKitAssetActionPerformer person];
-[PXPhotoKitAssetActionPerformer assets];
-[PXPhotoKitAssetActionPerformer photosDataSourceSnapshot];
-[PXPhotoKitAssetActionPerformer createPerformerWithClass:actionType:];
-[PXPhotoKitAssetActionPerformer shouldSkipUserConfirmation];
-[PXPhotoKitAssetActionPerformer instantlyExcludeAssetsFromDataSource];
-[PXPhotoKitAssetActionPerformer stopExcludingAssetsFromDataSource];
-[PXPhotoKitAssetActionPerformer assetsByAssetCollection];
-[PXPhotoKitAssetActionPerformer setShouldSkipUserConfirmation:];
-[PXPhotoKitAssetActionPerformer setPhotoKitDataSourceManager:];
-[PXPhotoKitAssetActionPerformer photoKitDataSourceManager];
-[PXPhotoKitAssetActionPerformer _indexPathsInPhotosDataSource:];
-[PXPhotoKitAssetActionPerformer forceIncludeAssetsInDataSource];

@end

@interface PXPhotoKitAssetCollectionActionManager : PXAssetCollectionActionManager {
    /* instance variables */
    @"NSDictionary" __performerClassesByType;
    @"NSMapTable" __actionTypeByBarButtonItem;
    @"NSMapTable" __actionTypeByPreviewAction;
    @"PXAssetCollectionActionPerformer" __activePerformer;
}

@property (T@"NSDictionary",R,N,V__performerClassesByType) _performerClassesByType;
@property (T@"NSMapTable",R,N,V__actionTypeByBarButtonItem) _actionTypeByBarButtonItem;
@property (T@"NSMapTable",R,N,V__actionTypeByPreviewAction) _actionTypeByPreviewAction;
@property (T@"PXAssetCollectionActionPerformer",&,N,S_setActivePerformer:,V__activePerformer) _activePerformer;

/* instance methods */
-[PXPhotoKitAssetCollectionActionManager canPerformActionType:];
-[PXPhotoKitAssetCollectionActionManager previewActionForActionType:];
-[PXPhotoKitAssetCollectionActionManager initWithAssetCollection:displayTitleInfo:];
-[PXPhotoKitAssetCollectionActionManager _firstPossiblePerformerForActionType:];
-[PXPhotoKitAssetCollectionActionManager _handleBarButtonItem:];
-[PXPhotoKitAssetCollectionActionManager _actionTypeByBarButtonItem];
-[PXPhotoKitAssetCollectionActionManager _handlePreviewAction:];
-[PXPhotoKitAssetCollectionActionManager _actionTypeByPreviewAction];
-[PXPhotoKitAssetCollectionActionManager _performerClassesByType];
-[PXPhotoKitAssetCollectionActionManager _executeActionTypeIfPossible:];
-[PXPhotoKitAssetCollectionActionManager _activePerformer];
-[PXPhotoKitAssetCollectionActionManager actionPerformerForActionType:];
-[PXPhotoKitAssetCollectionActionManager _setActivePerformer:];
-[PXPhotoKitAssetCollectionActionManager _handleActionPerformerComplete:success:error:];
-[PXPhotoKitAssetCollectionActionManager barButtonItemForActionType:];
-[PXPhotoKitAssetCollectionActionManager localizedTitleForActionType:useCase:];

@end

@interface PXPhotoKitAssetCollectionActionPerformer : PXAssetCollectionActionPerformer

/* class methods */
+[PXPhotoKitAssetCollectionActionPerformer canPerformOnAssetCollection:people:];
+[PXPhotoKitAssetCollectionActionPerformer createBarButtonItemForAssetCollection:withTarget:action:];
+[PXPhotoKitAssetCollectionActionPerformer createPreviewActionForAssetCollection:withHandler:];
+[PXPhotoKitAssetCollectionActionPerformer localizedTitleForUseCase:assetCollection:person:];

@end

@interface PXPhotoKitAssetCollectionCreateMemoryActionPerformer : PXPhotoKitAssetCollectionActionPerformer

/* class methods */
+[PXPhotoKitAssetCollectionCreateMemoryActionPerformer canPerformOnAssetCollection:people:];
+[PXPhotoKitAssetCollectionCreateMemoryActionPerformer createBarButtonItemForAssetCollection:withTarget:action:];
+[PXPhotoKitAssetCollectionCreateMemoryActionPerformer createPreviewActionForAssetCollection:withHandler:];
+[PXPhotoKitAssetCollectionCreateMemoryActionPerformer localizedTitleForUseCase:assetCollection:person:];

/* instance methods */
-[PXPhotoKitAssetCollectionCreateMemoryActionPerformer performUserInteractionTask];
-[PXPhotoKitAssetCollectionCreateMemoryActionPerformer performBackgroundTask];

@end

@interface PXPhotoKitAssetCollectionDeleteMemoryActionPerformer : PXPhotoKitAssetCollectionActionPerformer

/* class methods */
+[PXPhotoKitAssetCollectionDeleteMemoryActionPerformer canPerformOnAssetCollection:people:];
+[PXPhotoKitAssetCollectionDeleteMemoryActionPerformer createPreviewActionForAssetCollection:withHandler:];
+[PXPhotoKitAssetCollectionDeleteMemoryActionPerformer localizedTitleForUseCase:assetCollection:person:];

/* instance methods */
-[PXPhotoKitAssetCollectionDeleteMemoryActionPerformer performUserInteractionTask];
-[PXPhotoKitAssetCollectionDeleteMemoryActionPerformer performBackgroundTask];

@end

@interface PXPhotoKitAssetCollectionFavoriteMemoryActionPerformer : PXPhotoKitAssetCollectionActionPerformer

/* class methods */
+[PXPhotoKitAssetCollectionFavoriteMemoryActionPerformer canPerformOnAssetCollection:people:];
+[PXPhotoKitAssetCollectionFavoriteMemoryActionPerformer createPreviewActionForAssetCollection:withHandler:];
+[PXPhotoKitAssetCollectionFavoriteMemoryActionPerformer localizedTitleForUseCase:assetCollection:person:];

/* instance methods */
-[PXPhotoKitAssetCollectionFavoriteMemoryActionPerformer performBackgroundTask];

@end

@interface PXPhotoKitAssetCollectionFavoritePersonActionPerformer : PXPhotoKitAssetCollectionActionPerformer

/* class methods */
+[PXPhotoKitAssetCollectionFavoritePersonActionPerformer canPerformOnAssetCollection:people:];
+[PXPhotoKitAssetCollectionFavoritePersonActionPerformer createPreviewActionForAssetCollection:withHandler:];
+[PXPhotoKitAssetCollectionFavoritePersonActionPerformer localizedTitleForUseCase:assetCollection:person:];

/* instance methods */
-[PXPhotoKitAssetCollectionFavoritePersonActionPerformer performUserInteractionTask];

@end

@interface PXPhotoKitAssetCollectionFileRadarActionPerformer : PXPhotoKitAssetCollectionActionPerformer

/* class methods */
+[PXPhotoKitAssetCollectionFileRadarActionPerformer canPerformOnAssetCollection:people:];
+[PXPhotoKitAssetCollectionFileRadarActionPerformer localizedTitleForUseCase:assetCollection:person:];

/* instance methods */
-[PXPhotoKitAssetCollectionFileRadarActionPerformer performUserInteractionTask];

@end

@interface PXPhotoKitAssetCollectionRevealInMomentActionPerformer : PXPhotoKitAssetCollectionActionPerformer

/* class methods */
+[PXPhotoKitAssetCollectionRevealInMomentActionPerformer canPerformOnAssetCollection:people:];
+[PXPhotoKitAssetCollectionRevealInMomentActionPerformer createBarButtonItemForAssetCollection:withTarget:action:];
+[PXPhotoKitAssetCollectionRevealInMomentActionPerformer createPreviewActionForAssetCollection:withHandler:];
+[PXPhotoKitAssetCollectionRevealInMomentActionPerformer localizedTitleForUseCase:assetCollection:person:];
+[PXPhotoKitAssetCollectionRevealInMomentActionPerformer _assetToRevealInAssetCollection:];

/* instance methods */
-[PXPhotoKitAssetCollectionRevealInMomentActionPerformer performUserInteractionTask];

@end

@interface PXPhotoKitAssetCollectionSuggestPeopleActionPerformer : PXPhotoKitAssetCollectionActionPerformer

/* class methods */
+[PXPhotoKitAssetCollectionSuggestPeopleActionPerformer canPerformOnAssetCollection:people:];
+[PXPhotoKitAssetCollectionSuggestPeopleActionPerformer createPreviewActionForAssetCollection:withHandler:];
+[PXPhotoKitAssetCollectionSuggestPeopleActionPerformer localizedTitleForUseCase:assetCollection:person:];

/* instance methods */
-[PXPhotoKitAssetCollectionSuggestPeopleActionPerformer performUserInteractionTask];

@end

@interface PXPhotoKitAssetsDataSource : PXAssetsDataSource {
    /* instance variables */
    @"NSMutableDictionary" _layoutItemByAssetCache;
    @"PXPhotosDataSource" _photosDataSource;
    @"PXPhotosDataSourceChange" _change;
}

@property (T@"PXPhotosDataSourceChange",R,N,V_change) change;
@property (T@"PXPhotosDataSource",R,N,V_photosDataSource) photosDataSource;

/* instance methods */
-[PXPhotoKitAssetsDataSource description];
-[PXPhotoKitAssetsDataSource numberOfItemsInSection:];
-[PXPhotoKitAssetsDataSource numberOfSections];
-[PXPhotoKitAssetsDataSource identifier];
-[PXPhotoKitAssetsDataSource photosDataSource];
-[PXPhotoKitAssetsDataSource startingAssetReference];
-[PXPhotoKitAssetsDataSource change];
-[PXPhotoKitAssetsDataSource initWithImmutablePhotosDataSource:withChange:];
-[PXPhotoKitAssetsDataSource containsAnyItems];
-[PXPhotoKitAssetsDataSource objectAtIndexPath:];
-[PXPhotoKitAssetsDataSource inputForItem:];
-[PXPhotoKitAssetsDataSource numberOfSubitemsInItem:section:];
-[PXPhotoKitAssetsDataSource indexPathForObjectReference:];
-[PXPhotoKitAssetsDataSource containsMultipleItems];
-[PXPhotoKitAssetsDataSource couldObjectReferenceAppear:];
-[PXPhotoKitAssetsDataSource prefetchIndexPaths:];

@end

@interface PXPhotoKitAssetsDataSourceManager : PXAssetsDataSourceManager <PXPhotosDataSourceChangeObserver> {
    /* instance variables */
    @"PXPhotosDataSource" _photosDataSource;
}

@property (T@"PXPhotosDataSource",&,N,V_photosDataSource) photosDataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPhotoKitAssetsDataSourceManager init];
-[PXPhotoKitAssetsDataSourceManager dealloc];
-[PXPhotoKitAssetsDataSourceManager photosDataSource];
-[PXPhotoKitAssetsDataSourceManager setPhotosDataSource:];
-[PXPhotoKitAssetsDataSourceManager initWithPhotosDataSource:];
-[PXPhotoKitAssetsDataSourceManager photosDataSourceInterestingAssetReferences:];
-[PXPhotoKitAssetsDataSourceManager photosDataSource:didChange:];
-[PXPhotoKitAssetsDataSourceManager updateWithPhotosDataSource:andDataSourceChange:];

@end

@interface PXPhotoKitCollectionsDataSource : PXCollectionsDataSource {
    /* instance variables */
    @"NSArray" __collectionListBySection;
    @"NSArray" __collectionsFetchResultBySection;
    @"NSDictionary" __keyAssetsFetchResultsByCollection;
    @"NSDictionary" __collectionsIndexPathsByCollection;
    @"NSArray" __virtualCollections;
}

@property (T@"NSArray",R,N,V__collectionListBySection) _collectionListBySection;
@property (T@"NSArray",R,N,V__collectionsFetchResultBySection) _collectionsFetchResultBySection;
@property (T@"NSDictionary",R,N,V__keyAssetsFetchResultsByCollection) _keyAssetsFetchResultsByCollection;
@property (T@"NSDictionary",R,N,V__collectionsIndexPathsByCollection) _collectionsIndexPathsByCollection;
@property (T@"NSArray",R,N,V__virtualCollections) _virtualCollections;

/* instance methods */
-[PXPhotoKitCollectionsDataSource init];
-[PXPhotoKitCollectionsDataSource numberOfItemsInSection:];
-[PXPhotoKitCollectionsDataSource numberOfSections];
-[PXPhotoKitCollectionsDataSource collectionIsFolder:];
-[PXPhotoKitCollectionsDataSource collectionAtIndexPath:];
-[PXPhotoKitCollectionsDataSource enumerateCollectionsUsingBlock:];
-[PXPhotoKitCollectionsDataSource indexPathForCollection:];
-[PXPhotoKitCollectionsDataSource collectionIsFaces:];
-[PXPhotoKitCollectionsDataSource collectionIsFavoriteMemories:];
-[PXPhotoKitCollectionsDataSource collectionIsCloudShared:];
-[PXPhotoKitCollectionsDataSource collectionIsHiddenAlbum:];
-[PXPhotoKitCollectionsDataSource collectionIsRecentlyDeletedAlbum:];
-[PXPhotoKitCollectionsDataSource objectAtIndexPath:];
-[PXPhotoKitCollectionsDataSource collectionIsPlaces:];
-[PXPhotoKitCollectionsDataSource collectionIsEvents:];
-[PXPhotoKitCollectionsDataSource collectionIsSynced:];
-[PXPhotoKitCollectionsDataSource collectionIsSmartFolder:];
-[PXPhotoKitCollectionsDataSource collectionIsPlaceholderCollection:];
-[PXPhotoKitCollectionsDataSource collectionIsPeople:];
-[PXPhotoKitCollectionsDataSource collectionIsScenes:];
-[PXPhotoKitCollectionsDataSource collectionIsStandIn:];
-[PXPhotoKitCollectionsDataSource collectionIsCloudSharedAndOwned:];
-[PXPhotoKitCollectionsDataSource collectionIsImports:];
-[PXPhotoKitCollectionsDataSource collectionListForSection:];
-[PXPhotoKitCollectionsDataSource numberOfSubitemsInItem:section:];
-[PXPhotoKitCollectionsDataSource indexPathForObjectReference:];
-[PXPhotoKitCollectionsDataSource initWithCollectionListBySection:collectionsFetchResultBySection:keyAssetsFetchResultsByCollection:collectionsIndexPathsByCollection:virtualCollections:];
-[PXPhotoKitCollectionsDataSource _collectionsFetchResultBySection];
-[PXPhotoKitCollectionsDataSource _keyAssetsFetchResultsByCollection];
-[PXPhotoKitCollectionsDataSource _collectionListAtSimpleIndexPath:];
-[PXPhotoKitCollectionsDataSource _collectionAtSimpleIndexPath:];
-[PXPhotoKitCollectionsDataSource _assetAtSimpleIndexPath:];
-[PXPhotoKitCollectionsDataSource _collectionListBySection];
-[PXPhotoKitCollectionsDataSource _collectionsIndexPathsByCollection];
-[PXPhotoKitCollectionsDataSource _virtualCollections];

@end

@interface PXPhotoKitCollectionsDataSourceManager : PXCollectionsDataSourceManager <PXPhotoLibraryUIChangeObserver, PXCollectionFetchOperationDelegate> {
    /* instance variables */
    @"PHCollectionList" _collectionList;
    @"PHFetchResult" _collectionsFetchResult;
    @"PHPhotoLibrary" _photoLibrary;
    @"NSMutableDictionary" _subCollectionFetchResultsCache;
    @"NSMutableDictionary" _subCollectionKeyAssetFetchResultsCache;
    @"NSMutableDictionary" _collectionIndexPathByCollection;
    @"NSOperationQueue" _subCollectionFetchOperationQueue;
    @"NSOperationQueue" _subCollectionKeyAssetsFetchOperationQueue;
    B _performedBackgroundFetching;
    B _needsBackgroundFetching;
    B _initiatedBackgroundFetching;
    B _resumedBackgroundFetching;
    @"NSMutableSet" _changedSubCollections;
    B _isPhotoLibraryEmpty;
    @"NSMutableDictionary" __subCollectionActiveCountFetchOperations;
    @"NSMutableDictionary" __subCollectionActiveKeyAssetsFetchOperations;
    @"NSArray" __collectionListBySection;
    @"NSArray" __collectionsFetchResultBySection;
    @"NSArray" __virtualCollections;
    @"PXPhotoKitCollectionsDataSourceManagerConfiguration" _configuration;
}

@property (T@"NSMutableDictionary",R,N,V__subCollectionActiveCountFetchOperations) _subCollectionActiveCountFetchOperations;
@property (T@"NSMutableDictionary",R,N,V__subCollectionActiveKeyAssetsFetchOperations) _subCollectionActiveKeyAssetsFetchOperations;
@property (T@"NSArray",&,N,S_setCollectionListBySection:,V__collectionListBySection) _collectionListBySection;
@property (T@"NSArray",&,N,S_setCollectionsFetchResultBySection:,V__collectionsFetchResultBySection) _collectionsFetchResultBySection;
@property (T@"NSArray",&,N,V__virtualCollections) _virtualCollections;
@property (T@"PXPhotoKitCollectionsDataSourceManagerConfiguration",R,V_configuration) configuration;
@property (T@"PHCollectionList",R,N,V_collectionList) collectionList;
@property (T@"PHFetchResult",R,N,V_collectionsFetchResult) collectionsFetchResult;
@property (T@"PXPhotoKitCollectionsDataSource",R,D,N) dataSource;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPhotoKitCollectionsDataSourceManager init];
-[PXPhotoKitCollectionsDataSourceManager dealloc];
-[PXPhotoKitCollectionsDataSourceManager configuration];
-[PXPhotoKitCollectionsDataSourceManager initWithConfiguration:];
-[PXPhotoKitCollectionsDataSourceManager _isEmpty];
-[PXPhotoKitCollectionsDataSourceManager prepareForPhotoLibraryChange:];
-[PXPhotoKitCollectionsDataSourceManager photoLibraryDidChangeOnMainQueue:];
-[PXPhotoKitCollectionsDataSourceManager collectionList];
-[PXPhotoKitCollectionsDataSourceManager assetsFetchResultForCollection:];
-[PXPhotoKitCollectionsDataSourceManager containsAnyAssets:];
-[PXPhotoKitCollectionsDataSourceManager collectionsFetchResult];
-[PXPhotoKitCollectionsDataSourceManager canEditAlbums];
-[PXPhotoKitCollectionsDataSourceManager canDeleteCollection:];
-[PXPhotoKitCollectionsDataSourceManager canRenameCollection:];
-[PXPhotoKitCollectionsDataSourceManager canReorderCollection:];
-[PXPhotoKitCollectionsDataSourceManager indexPathForCollection:];
-[PXPhotoKitCollectionsDataSourceManager isCountAvailableForCollection:];
-[PXPhotoKitCollectionsDataSourceManager countForCollection:];
-[PXPhotoKitCollectionsDataSourceManager _recursivelyCollectCollectionsIn:fetchResult:];
-[PXPhotoKitCollectionsDataSourceManager keyAssetsFetchResultForCollection:];
-[PXPhotoKitCollectionsDataSourceManager uncachedKeyAssetFetchResultForSubCollection:];
-[PXPhotoKitCollectionsDataSourceManager uncachedFetchResultForSubCollection:];
-[PXPhotoKitCollectionsDataSourceManager initiateBackgroundFetchingIfNeeded];
-[PXPhotoKitCollectionsDataSourceManager resumeBackgroundFetchingIfNeeded];
-[PXPhotoKitCollectionsDataSourceManager isCachedFetchResultOutdatedForCollection:];
-[PXPhotoKitCollectionsDataSourceManager _subitemChangeDetailsByItemBySection];
-[PXPhotoKitCollectionsDataSourceManager createInitialDataSource];
-[PXPhotoKitCollectionsDataSourceManager collectionFetchOperationDidComplete:];
-[PXPhotoKitCollectionsDataSourceManager _collectionsFetchResultBySection];
-[PXPhotoKitCollectionsDataSourceManager _collectionListBySection];
-[PXPhotoKitCollectionsDataSourceManager _virtualCollections];
-[PXPhotoKitCollectionsDataSourceManager _newDataSource];
-[PXPhotoKitCollectionsDataSourceManager _containsAnyAssets:];
-[PXPhotoKitCollectionsDataSourceManager estimatedCountForAssetCollection:];
-[PXPhotoKitCollectionsDataSourceManager fetchResultForSubCollection:];
-[PXPhotoKitCollectionsDataSourceManager _containsAnyAlbumsWithAssets:];
-[PXPhotoKitCollectionsDataSourceManager _fixedOrderPriorityForVirtualCollection:];
-[PXPhotoKitCollectionsDataSourceManager _getCollectionListBySectionsFromUnfilteredFetchResult:collectionList:collectionListBySections:collectionsFetchResultBySection:];
-[PXPhotoKitCollectionsDataSourceManager _setCollectionListBySection:];
-[PXPhotoKitCollectionsDataSourceManager _setCollectionsFetchResultBySection:];
-[PXPhotoKitCollectionsDataSourceManager _updateCollectionIndexMappingForFilteredFetchResults];
-[PXPhotoKitCollectionsDataSourceManager _updateFilteredCollectionsFetchResults];
-[PXPhotoKitCollectionsDataSourceManager _cachedKeyAssetFetchResultForSubCollection:];
-[PXPhotoKitCollectionsDataSourceManager _recursivelyEnumerateAssetCollectionsInFetchResult:block:];
-[PXPhotoKitCollectionsDataSourceManager _needsFetchResultForCollection:];
-[PXPhotoKitCollectionsDataSourceManager _fetchAndUpdateCountsForCollection:];
-[PXPhotoKitCollectionsDataSourceManager _fetchKeyAssetsForCollection:];
-[PXPhotoKitCollectionsDataSourceManager _enumerateAllPhotoKitCollectionsUsingBlock:];
-[PXPhotoKitCollectionsDataSourceManager _resumeFetchOperations];
-[PXPhotoKitCollectionsDataSourceManager _resumeKeyAssetsFetchOperations];
-[PXPhotoKitCollectionsDataSourceManager _subCollectionActiveCountFetchOperations];
-[PXPhotoKitCollectionsDataSourceManager _updateDataSourceForChangeOnCollectionAtIndexPath:];
-[PXPhotoKitCollectionsDataSourceManager _subCollectionActiveKeyAssetsFetchOperations];
-[PXPhotoKitCollectionsDataSourceManager _updateKeyAssetsCacheForCollection:withFetchResult:otherFetchResultsByAssetCollection:];
-[PXPhotoKitCollectionsDataSourceManager _updateVisibleCountsForCollection:withWithFetchResult:];
-[PXPhotoKitCollectionsDataSourceManager _changedSubCollectionIndexesBySections];
-[PXPhotoKitCollectionsDataSourceManager _updateCachedSubCollectionFetchResultsForChange:removedObjects:changedObjects:];
-[PXPhotoKitCollectionsDataSourceManager set_virtualCollections:];

@end

@interface PXPhotoKitCollectionsDataSourceManagerConfiguration : NSObject {
    /* instance variables */
    B _isRootSharedAlbum;
    B _isRootFolder;
    B _shouldHideEmptyCollections;
    B _canShowVirtualCollections;
    B _isPickingSession;
    B _canShowPeopleAlbum;
    B _canShowScenesAlbum;
    @"PHCollectionList" _collectionList;
    @"PHFetchResult" _collectionsFetchResult;
    @"NSPredicate" _assetFilteringPredicate;
    q _filteringAssetTypes;
}

@property (T@"PHCollectionList",&,V_collectionList) collectionList;
@property (T@"PHFetchResult",&,V_collectionsFetchResult) collectionsFetchResult;
@property (TB,V_isRootSharedAlbum) isRootSharedAlbum;
@property (TB,V_isRootFolder) isRootFolder;
@property (TB,V_shouldHideEmptyCollections) shouldHideEmptyCollections;
@property (TB,V_canShowVirtualCollections) canShowVirtualCollections;
@property (TB,R,V_isPickingSession) isPickingSession;
@property (TB,V_canShowPeopleAlbum) canShowPeopleAlbum;
@property (TB,V_canShowScenesAlbum) canShowScenesAlbum;
@property (T@"NSPredicate",&,V_assetFilteringPredicate) assetFilteringPredicate;
@property (Tq,N,V_filteringAssetTypes) filteringAssetTypes;
@property (T@"PHFetchOptions",R) customFetchOptions;

/* instance methods */
-[PXPhotoKitCollectionsDataSourceManagerConfiguration init];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration setCollectionList:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration canShowVirtualCollections];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration collectionList];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration initWithCollectionList:collectionsFetchResult:isPickingSession:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration setIsRootFolder:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration setIsRootSharedAlbum:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration isRootFolder];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration shouldHideEmptyCollections];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration filteringAssetTypes];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration setAssetFilteringPredicate:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration setFilteringAssetTypes:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration setCanShowVirtualCollections:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration setCanShowPeopleAlbum:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration setCanShowScenesAlbum:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration collectionsFetchResult];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration dataSourceManagerConfigurationWithCollectionList:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration isPickingSession];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration setShouldHideEmptyCollections:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration initWithCollectionList:collectionsFetchResult:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration customFetchOptions];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration dataSourceManagerConfigurationWithCollectionsFetchResult:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration setCollectionsFetchResult:];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration isRootSharedAlbum];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration canShowPeopleAlbum];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration canShowScenesAlbum];
-[PXPhotoKitCollectionsDataSourceManagerConfiguration assetFilteringPredicate];

@end

@interface PXPhotoKitRemovePersonActionPerformer : PXPhotoKitAssetActionPerformer

/* class methods */
+[PXPhotoKitRemovePersonActionPerformer canPerformOnAsset:inAssetCollection:person:];
+[PXPhotoKitRemovePersonActionPerformer createPreviewActionWithTitle:handler:];
+[PXPhotoKitRemovePersonActionPerformer localizedTitleForUseCase:selectionSnapshot:person:];

/* instance methods */
-[PXPhotoKitRemovePersonActionPerformer performBackgroundTask];

@end

@interface PXPhotoKitUIMediaProvider : PXUIMediaProvider {
    /* instance variables */
    @"PHImageManager" _imageManager;
    @"PHCachingImageManager" _cachingImageManager;
}

@property (T@"PHImageManager",R,N,V_imageManager) imageManager;
@property (T@"PHCachingImageManager",R,N,V_cachingImageManager) cachingImageManager;

/* instance methods */
-[PXPhotoKitUIMediaProvider init];
-[PXPhotoKitUIMediaProvider requestImageDataForAsset:options:resultHandler:];
-[PXPhotoKitUIMediaProvider stopCachingImagesForAllAssets];
-[PXPhotoKitUIMediaProvider startCachingImagesForAssets:targetSize:contentMode:options:];
-[PXPhotoKitUIMediaProvider stopCachingImagesForAssets:targetSize:contentMode:options:];
-[PXPhotoKitUIMediaProvider requestImageForAsset:targetSize:contentMode:options:resultHandler:];
-[PXPhotoKitUIMediaProvider cancelImageRequest:];
-[PXPhotoKitUIMediaProvider cachingImageManager];
-[PXPhotoKitUIMediaProvider requestPlayerItemForVideo:options:resultHandler:];
-[PXPhotoKitUIMediaProvider requestLivePhotoForAsset:targetSize:contentMode:options:resultHandler:];
-[PXPhotoKitUIMediaProvider imageManager];
-[PXPhotoKitUIMediaProvider initWithImageManager:];

@end

@interface PXPhotoLibraryChangeDistributor : NSObject <PHPhotoLibraryChangeObserver> {
    /* instance variables */
    @"PHPhotoLibrary" _photoLibrary;
    @"NSHashTable" _observers;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_semaphore>" _changeDeliverySemaphore;
    @"NSObject<OS_dispatch_group>" _changePausingGroup;
    @"NSMutableSet" _changePausingTokens;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPhotoLibraryChangeDistributor dealloc];
-[PXPhotoLibraryChangeDistributor registerChangeObserver:];
-[PXPhotoLibraryChangeDistributor unregisterChangeObserver:];
-[PXPhotoLibraryChangeDistributor initWithPhotoLibrary:];
-[PXPhotoLibraryChangeDistributor photoLibraryDidChange:];
-[PXPhotoLibraryChangeDistributor distributeChangeOnMainQueue:];
-[PXPhotoLibraryChangeDistributor endPausingChanges:];
-[PXPhotoLibraryChangeDistributor beginPausingChangesWithTimeout:];

@end

@interface PXPhotosDataSource : NSObject <PXPhotoLibraryUIChangeObserver> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _observersQueue;
    B _observersQueue_shouldCopyChangeObserversOnWrite;
    @"NSHashTable" _observersQueue_observers;
    @"PXPhotosDataSourceSectionCache" __sectionCache;
    @"PXPhotosDataSourceSectionCache" __preparedSectionCache;
    @"NSDictionary" _hintIndexPathByAssetReferenceCache;
    @"NSDictionary" _preparedIndexPathByAssetReferenceCache;
    @"NSDictionary" _preparedResultRecordChangeDetailsByAssetCollection;
    @"NSMutableDictionary" _resultRecordByAssetCollection;
    @"NSMutableSet" __inaccurateAssetCollections;
    B _inaccurateAssetCollectionsNeedsUpdate;
    @"NSMutableDictionary" _infoForAssetCollection;
    B _backgroundFetchOriginSectionChanged;
    B _needToStartBackgroundFetch;
    B _isBackgroundFetching;
    B _interruptBackgroundFetch;
    @"NSMutableDictionary" _pendingResultsByAssetCollection;
    @"NSObject<OS_dispatch_queue>" _pendingResultsIsolationQueue;
    B _processAndPublishScheduledOnRunloop;
    @"NSObject<OS_dispatch_queue>" _backgroundQueue;
    @"PXLIFOQueue" _backgroundLIFOQueue;
    @"NSMutableOrderedSet" _queuedAssetCollectionsToFetch;
    @"NSMutableDictionary" _facesByAssetCache;
    @"NSMutableDictionary" _weightByAssetCache;
    @"NSArray" _filterPersons;
    B _hideHiddenAssets;
    B _reverseSortOrder;
    B _curate;
    Q _options;
    Q _versionIdentifier;
    @"PHFetchResult" _collectionListFetchResult;
    @"PHAsset" _referenceAsset;
    q _backgroundFetchOriginSection;
    @"NSPredicate" _filterPredicate;
    @"NSSet" _allowedUUIDs;
    Q _fetchLimit;
    Q __previousCollectionsCount;
    @"PHPhotoLibrary" _photoLibrary;
}

@property (TQ,N,S_setPreviousCollectionsCount:,V__previousCollectionsCount) _previousCollectionsCount;
@property (T@"PHPhotoLibrary",R,N,V_photoLibrary) photoLibrary;
@property (TQ,R,N,V_options) options;
@property (TQ,R,N,V_versionIdentifier) versionIdentifier;
@property (T@"PHFetchResult",&,N,V_collectionListFetchResult) collectionListFetchResult;
@property (T@"PHAsset",R,N,V_referenceAsset) referenceAsset;
@property (TB,R,N) isImmutable;
@property (TB,R,N) isEmpty;
@property (TB,R,N) containsMultipleAssets;
@property (Tq,R,N) estimatedPhotosCount;
@property (Tq,R,N) estimatedVideosCount;
@property (Tq,R,N) estimatedOtherCount;
@property (Tq,R,N) estimatedAllCount;
@property (Tq,N,V_backgroundFetchOriginSection) backgroundFetchOriginSection;
@property (T@"NSPredicate",&,N,V_filterPredicate) filterPredicate;
@property (T@"NSSet",C,N,V_allowedUUIDs) allowedUUIDs;
@property (TQ,N,V_fetchLimit) fetchLimit;
@property (TB,N,V_reverseSortOrder) reverseSortOrder;
@property (TB,N,V_curate) curate;
@property (TB,R,N) curatedFutilely;
@property (TB,R,N) curatedIsEmpty;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXPhotosDataSource _curationSharedBackgroundQueue];
+[PXPhotosDataSource _emptyAssetsFetchResult];

/* instance methods */
-[PXPhotosDataSource dealloc];
-[PXPhotosDataSource description];
-[PXPhotosDataSource numberOfItemsInSection:];
-[PXPhotosDataSource numberOfSections];
-[PXPhotosDataSource isEmpty];
-[PXPhotosDataSource _commonInit];
-[PXPhotosDataSource options];
-[PXPhotosDataSource versionIdentifier];
-[PXPhotosDataSource registerChangeObserver:];
-[PXPhotosDataSource unregisterChangeObserver:];
-[PXPhotosDataSource forceAccurateAllSectionsIfNeeded];
-[PXPhotosDataSource estimatedPhotosCount];
-[PXPhotosDataSource estimatedVideosCount];
-[PXPhotosDataSource estimatedOtherCount];
-[PXPhotosDataSource assetAtIndexPath:];
-[PXPhotosDataSource setBackgroundFetchOriginSection:];
-[PXPhotosDataSource forceAccurateSection:andSectionsBeforeAndAfter:];
-[PXPhotosDataSource startBackgroundFetchIfNeeded];
-[PXPhotosDataSource collectionListFetchResult];
-[PXPhotosDataSource assetCollectionForSection:];
-[PXPhotosDataSource sectionForAssetCollection:];
-[PXPhotosDataSource assetsInSection:];
-[PXPhotosDataSource forceAccurateSectionsIfNeeded:];
-[PXPhotosDataSource indexPathForAsset:hintIndexPath:hintCollection:];
-[PXPhotosDataSource _setPreviousCollectionsCount:];
-[PXPhotosDataSource indexPathForAsset:inCollection:];
-[PXPhotosDataSource approximateAssetsAtIndexPaths:];
-[PXPhotosDataSource prefetchApproximateAssetsAtIndexPaths:reverseOrder:];
-[PXPhotosDataSource indexForAsset:inCollection:hintIndex:];
-[PXPhotosDataSource fetchResultsByAssetCollection];
-[PXPhotosDataSource assetReferenceAtIndexPath:];
-[PXPhotosDataSource indexPathForAssetReference:];
-[PXPhotosDataSource forceExcludeAssetsAtIndexPaths:];
-[PXPhotosDataSource stopExcludingAssets:];
-[PXPhotosDataSource pauseChangeDeliveryFor:];
-[PXPhotosDataSource stopForceIncludingAllAssets];
-[PXPhotosDataSource clearResultsForAssetCollection:];
-[PXPhotosDataSource initWithPhotosDataSourceConfiguration:];
-[PXPhotosDataSource refetchResultsForAssetCollection:];
-[PXPhotosDataSource _previousCollectionsCount];
-[PXPhotosDataSource fetchResultWithAssetsAtIndexPaths:];
-[PXPhotosDataSource firstAssetCollection];
-[PXPhotosDataSource setAllowedUUIDs:];
-[PXPhotosDataSource prepareForPhotoLibraryChange:];
-[PXPhotosDataSource photoLibraryDidChangeOnMainQueue:];
-[PXPhotosDataSource indexPathForLastAsset];
-[PXPhotosDataSource indexPathForAssetWithUUID:orBurstIdentifier:hintIndexPath:hintCollection:];
-[PXPhotosDataSource indexPathForFirstAsset];
-[PXPhotosDataSource containsMultipleAssets];
-[PXPhotosDataSource fetchResultWithAssetsInSections:];
-[PXPhotosDataSource filterPredicate];
-[PXPhotosDataSource setFilterPredicate:];
-[PXPhotosDataSource setCollectionListFetchResult:];
-[PXPhotosDataSource _publishChange:];
-[PXPhotosDataSource photoLibrary];
-[PXPhotosDataSource forceIncludeAssetsAtIndexPaths:];
-[PXPhotosDataSource assetsStartingAtIndexPath:];
-[PXPhotosDataSource setFetchLimit:];
-[PXPhotosDataSource setReverseSortOrder:];
-[PXPhotosDataSource initWithPhotosDataSource:options:];
-[PXPhotosDataSource infoForAssetCollection:];
-[PXPhotosDataSource setDisableFilters:forAssetCollection:];
-[PXPhotosDataSource setCurate:];
-[PXPhotosDataSource assetAtSimpleIndexPath:];
-[PXPhotosDataSource prefetchAssetsAtIndexPaths:];
-[PXPhotosDataSource curate];
-[PXPhotosDataSource weightForAsset:];
-[PXPhotosDataSource keyAssetsInSection:];
-[PXPhotosDataSource uncuratedAssetsInSection:];
-[PXPhotosDataSource curatedAssetsInSection:];
-[PXPhotosDataSource assetsAtIndexPaths:];
-[PXPhotosDataSource _observersQueue_copyChangeObserversForWriteIfNeeded];
-[PXPhotosDataSource curatedFutilely];
-[PXPhotosDataSource curatedIsEmpty];
-[PXPhotosDataSource isAssetAtIndexPathPartOfCuratedSet:];
-[PXPhotosDataSource facesAtSimpleIndexPath:];
-[PXPhotosDataSource referenceAsset];
-[PXPhotosDataSource allowedUUIDs];
-[PXPhotosDataSource _incrementVersionIdentifier];
-[PXPhotosDataSource _mutableResultRecordForAssetCollection:];
-[PXPhotosDataSource _reverseSortOrderForAssetCollection:];
-[PXPhotosDataSource reverseSortOrder];
-[PXPhotosDataSource _inaccurateAssetCollections];
-[PXPhotosDataSource _isCurationEnabled];
-[PXPhotosDataSource _isAssetCollectionAccurate:];
-[PXPhotosDataSource _resultRecordForAssetCollection:];
-[PXPhotosDataSource fetchLimit];
-[PXPhotosDataSource _areFiltersDisabledForAssetCollection:];
-[PXPhotosDataSource _filterPredicateForAssetCollection:];
-[PXPhotosDataSource _createResultRecordForAssetCollection:];
-[PXPhotosDataSource _publishWillChange];
-[PXPhotosDataSource _sectionCache];
-[PXPhotosDataSource _cancelBackgroundFetchIfNeeded];
-[PXPhotosDataSource _publishReloadChange];
-[PXPhotosDataSource _inclusionPredicateForAssetCollection:];
-[PXPhotosDataSource _allowedUUIDsForAssetCollection:];
-[PXPhotosDataSource _fetcher];
-[PXPhotosDataSource _finalFilterPredicateForAssetCollection:];
-[PXPhotosDataSource _enumerateChangeObserversWithBlock:];
-[PXPhotosDataSource _performManualReloadWithChangeBlock:];
-[PXPhotosDataSource _performManualChangesForAssetCollections:changeBlock:];
-[PXPhotosDataSource _interruptBackgroundFetch];
-[PXPhotosDataSource _cachedSectionForAssetCollection:];
-[PXPhotosDataSource _createFilteredFetchResult:curatedFetchResult:keyAssetsFetchResult:forAssetCollection:calledOnMainQueue:];
-[PXPhotosDataSource _closestIndexPathToIndexPath:];
-[PXPhotosDataSource enumerateStartingAtIndexPath:reverseDirection:usingBlock:];
-[PXPhotosDataSource isImmutable];
-[PXPhotosDataSource _assetOidsByAssetCollectionForAssetsAtIndexPaths:];
-[PXPhotosDataSource backgroundFetchOriginSection];
-[PXPhotosDataSource _fetchAssetsStartingAtIndexPath:];
-[PXPhotosDataSource _allSectionsConsideredAccurate];
-[PXPhotosDataSource _updateInaccurateAssetCollectionsIfNeeded];
-[PXPhotosDataSource _fetchRemainingCollectionsBackgroundLoop];
-[PXPhotosDataSource _didFinishBackgroundFetching];
-[PXPhotosDataSource _processAndPublishPendingCollectionFetchResultsWhenAppropriate];
-[PXPhotosDataSource _processAndPublishPendingCollectionFetchResults];
-[PXPhotosDataSource _observerInterestingAssetReferences];
-[PXPhotosDataSource _publishDidReceivePhotoLibraryChange:];
-[PXPhotosDataSource estimatedAllCount];
-[PXPhotosDataSource lastAssetCollection];
-[PXPhotosDataSource forceAccurateIndexPath:andAssetsBeforeAndAfter:];
-[PXPhotosDataSource prefetchApproximateAssetsAtIndexPaths:];

@end

@interface PXPhotosDataSourceChange : NSObject {
    /* instance variables */
    q _previousCollectionsCount;
    @"NSDictionary" _assetCollectionToSectionCache;
    @"PHFetchResultChangeDetails" _collectionListChangeDetails;
    @"NSDictionary" _assetCollectionChangeDetails;
    B _prepared;
    @"NSIndexSet" _deletedSections;
    @"NSIndexSet" _insertedSections;
    @"NSIndexSet" _changedSections;
    @"NSArray" _deletedIndexPaths;
    @"NSArray" _insertedIndexPaths;
    @"NSArray" _changedIndexPaths;
    @"NSArray" _contentChangedIndexPaths;
    @"NSArray" _favoriteChangedIndexPaths;
    @"PXSectionedDataSourceChangeDetails" _sectionedDataSourceChangeDetails;
    @"NSIndexSet" _sectionsWithKeyAssetChanges;
    @"PHChange" _originatingPhotoLibraryChange;
}

@property (TB,R) hasIncrementalChanges;
@property (T@"NSIndexSet",R,C) deletedSections;
@property (T@"NSIndexSet",R,C) insertedSections;
@property (T@"NSIndexSet",R,C) changedSections;
@property (T@"NSArray",R,C) deletedIndexPaths;
@property (T@"NSArray",R,C) insertedIndexPaths;
@property (T@"NSArray",R,C) changedIndexPaths;
@property (T@"NSArray",R,C) contentChangedIndexPaths;
@property (T@"NSArray",R,C) favoriteChangedIndexPaths;
@property (T@"PHChange",R,W,V_originatingPhotoLibraryChange) originatingPhotoLibraryChange;
@property (T@"PXSectionedDataSourceChangeDetails",R,V_sectionedDataSourceChangeDetails) sectionedDataSourceChangeDetails;
@property (T@"NSIndexSet",R,N,V_sectionsWithKeyAssetChanges) sectionsWithKeyAssetChanges;

/* instance methods */
-[PXPhotosDataSourceChange description];
-[PXPhotosDataSourceChange originatingPhotoLibraryChange];
-[PXPhotosDataSourceChange hasIncrementalChanges];
-[PXPhotosDataSourceChange affectsSectionsInRange:];
-[PXPhotosDataSourceChange deletedSections];
-[PXPhotosDataSourceChange insertedSections];
-[PXPhotosDataSourceChange changedSections];
-[PXPhotosDataSourceChange deletedIndexPaths];
-[PXPhotosDataSourceChange insertedIndexPaths];
-[PXPhotosDataSourceChange changedIndexPaths];
-[PXPhotosDataSourceChange contentChangedIndexPaths];
-[PXPhotosDataSourceChange favoriteChangedIndexPaths];
-[PXPhotosDataSourceChange indexPathAfterApplyingIncrementalChangesToIndexPath:];
-[PXPhotosDataSourceChange indexPathAfterRevertingIncrementalChangeDetailsFromIndexPath:];
-[PXPhotosDataSourceChange prepareIfNeeded];
-[PXPhotosDataSourceChange sectionedDataSourceChangeDetails];
-[PXPhotosDataSourceChange _prepareIncrementalDetails];
-[PXPhotosDataSourceChange sectionsWithKeyAssetChanges];
-[PXPhotosDataSourceChange initWithIncrementalChanges:assetCollectionChangeDetails:sectionsWithKeyAssetChanges:previousCollectionsCount:assetCollectionToSectionCache:originatingPhotoLibraryChange:fromIdentifier:toIdentifier:];
-[PXPhotosDataSourceChange _shouldPerformFullReloadForCollectionListChangeNotifications:collectionChangeNotifications:];
-[PXPhotosDataSourceChange initWithFromIdentifier:toIdentifier:];

@end

@interface PXPhotosDataSourceConfiguration : NSObject {
    /* instance variables */
    B _hideHiddenAssets;
    @"PHFetchResult" _collectionListFetchResult;
    Q _options;
    @"NSDictionary" _existingAssetCollectionFetchResults;
    @"NSDictionary" _existingKeyAssetsFetchResults;
    @"PHAsset" _referenceAsset;
    @"NSPredicate" _filterPredicate;
    @"NSSet" _allowedUUIDs;
    @"NSArray" _filterPersons;
}

@property (T@"PHFetchResult",R,N,V_collectionListFetchResult) collectionListFetchResult;
@property (TQ,R,N,V_options) options;
@property (T@"NSDictionary",&,N,V_existingAssetCollectionFetchResults) existingAssetCollectionFetchResults;
@property (T@"NSDictionary",&,N,V_existingKeyAssetsFetchResults) existingKeyAssetsFetchResults;
@property (T@"PHAsset",&,N,V_referenceAsset) referenceAsset;
@property (T@"NSPredicate",&,N,V_filterPredicate) filterPredicate;
@property (T@"NSSet",&,N,V_allowedUUIDs) allowedUUIDs;
@property (T@"NSArray",&,N,V_filterPersons) filterPersons;
@property (TB,N,V_hideHiddenAssets) hideHiddenAssets;

/* instance methods */
-[PXPhotosDataSourceConfiguration init];
-[PXPhotosDataSourceConfiguration options];
-[PXPhotosDataSourceConfiguration collectionListFetchResult];
-[PXPhotosDataSourceConfiguration initWithCollectionListFetchResult:options:];
-[PXPhotosDataSourceConfiguration setExistingAssetCollectionFetchResults:];
-[PXPhotosDataSourceConfiguration setHideHiddenAssets:];
-[PXPhotosDataSourceConfiguration setAllowedUUIDs:];
-[PXPhotosDataSourceConfiguration filterPredicate];
-[PXPhotosDataSourceConfiguration setFilterPredicate:];
-[PXPhotosDataSourceConfiguration setReferenceAsset:];
-[PXPhotosDataSourceConfiguration setFilterPersons:];
-[PXPhotosDataSourceConfiguration existingAssetCollectionFetchResults];
-[PXPhotosDataSourceConfiguration existingKeyAssetsFetchResults];
-[PXPhotosDataSourceConfiguration setExistingKeyAssetsFetchResults:];
-[PXPhotosDataSourceConfiguration referenceAsset];
-[PXPhotosDataSourceConfiguration allowedUUIDs];
-[PXPhotosDataSourceConfiguration filterPersons];
-[PXPhotosDataSourceConfiguration hideHiddenAssets];

@end

@interface PXPhotosDataSourceSectionCache : NSObject {
    /* instance variables */
    @"PHFetchResult" _collectionListFetchResult;
    @"NSDictionary" _assetCollectionToSection;
    q _estimatedPhotosCount;
    q _estimatedVideosCount;
    q _estimatedOtherCount;
}

@property (T@"PHFetchResult",R,N,V_collectionListFetchResult) collectionListFetchResult;
@property (T@"NSDictionary",R,N,V_assetCollectionToSection) assetCollectionToSection;
@property (Tq,R,N,V_estimatedPhotosCount) estimatedPhotosCount;
@property (Tq,R,N,V_estimatedVideosCount) estimatedVideosCount;
@property (Tq,R,N,V_estimatedOtherCount) estimatedOtherCount;

/* instance methods */
-[PXPhotosDataSourceSectionCache estimatedPhotosCount];
-[PXPhotosDataSourceSectionCache estimatedVideosCount];
-[PXPhotosDataSourceSectionCache estimatedOtherCount];
-[PXPhotosDataSourceSectionCache collectionListFetchResult];
-[PXPhotosDataSourceSectionCache assetCollectionToSection];
-[PXPhotosDataSourceSectionCache initWithCollectionListFetchResult:];

@end

@interface PXPhotosDataSourceSettings : PXSettings {
    /* instance variables */
    B _slowBackgroundFetch;
    d _delayChanges;
}

@property (TB,N,V_slowBackgroundFetch) slowBackgroundFetch;
@property (Td,N,V_delayChanges) delayChanges;

/* class methods */
+[PXPhotosDataSourceSettings sharedInstance];
+[PXPhotosDataSourceSettings settingsControllerModule];

/* instance methods */
-[PXPhotosDataSourceSettings setDefaultValues];
-[PXPhotosDataSourceSettings delayChanges];
-[PXPhotosDataSourceSettings setSlowBackgroundFetch:];
-[PXPhotosDataSourceSettings setDelayChanges:];
-[PXPhotosDataSourceSettings slowBackgroundFetch];

@end

@interface PXPhotosDataSourceStressTest : PXObservable {
    /* instance variables */
    B _isPrepared;
    @"NSArray" _categories;
    @"NSDictionary" _assetsByCategory;
    Q _sampleLength;
    Q _sampleIndex;
    B _running;
    Q _maximumAssetCount;
    d _updateInterval;
    @"PXPhotosDataSource" _dataSource;
    Q _dataSourceIndex;
}

@property (T@"PXPhotosDataSource",&,N,S_setDataSource:,V_dataSource) dataSource;
@property (TQ,N,S_setDataSourceIndex:,V_dataSourceIndex) dataSourceIndex;
@property (TQ,N,V_maximumAssetCount) maximumAssetCount;
@property (Td,N,V_updateInterval) updateInterval;
@property (TB,N,GisRunning,V_running) running;

/* instance methods */
-[PXPhotosDataSourceStressTest init];
-[PXPhotosDataSourceStressTest dataSource];
-[PXPhotosDataSourceStressTest isRunning];
-[PXPhotosDataSourceStressTest updateInterval];
-[PXPhotosDataSourceStressTest setUpdateInterval:];
-[PXPhotosDataSourceStressTest _prepare];
-[PXPhotosDataSourceStressTest _updateDataSource];
-[PXPhotosDataSourceStressTest _setDataSource:];
-[PXPhotosDataSourceStressTest mutableChangeObject];
-[PXPhotosDataSourceStressTest setRunning:];
-[PXPhotosDataSourceStressTest maximumAssetCount];
-[PXPhotosDataSourceStressTest _categoryForAsset:];
-[PXPhotosDataSourceStressTest dataSourceIndex];
-[PXPhotosDataSourceStressTest _setDataSourceIndex:];
-[PXPhotosDataSourceStressTest setMaximumAssetCount:];

@end

@interface PXPhotosDetailsActionsSpec : PXFeatureSpec {
    /* instance variables */
    B _shouldShowSeparators;
    B _shouldInsetAllSeparators;
}

@property (TB,R,N,V_shouldShowSeparators) shouldShowSeparators;
@property (TB,R,N,V_shouldInsetAllSeparators) shouldInsetAllSeparators;

/* instance methods */
-[PXPhotosDetailsActionsSpec initWithExtendedTraitCollection:options:];
-[PXPhotosDetailsActionsSpec shouldShowSeparators];
-[PXPhotosDetailsActionsSpec shouldInsetAllSeparators];

@end

@interface PXPhotosDetailsActionsSpecManager : PXFeatureSpecManager

@property (T@"PXPhotosDetailsActionsSpec",R,D,N) spec;

/* instance methods */
-[PXPhotosDetailsActionsSpecManager specClass];

@end

@interface PXPhotosDetailsActionsTilingLayout : PXTilingLayout {
    /* instance variables */
    Q _dataSourceIdentifier;
    B _shouldShowSeparators;
    B _shouldInsetAllSeparators;
    q _numberOfItems;
    d _rowHeight;
    d __separatorHeight;
    q __numberOfSeparators;
}

@property (Td,R,N,V__separatorHeight) _separatorHeight;
@property (Tq,R,N,V__numberOfSeparators) _numberOfSeparators;
@property (Tq,R,N,V_numberOfItems) numberOfItems;
@property (Td,N,V_rowHeight) rowHeight;
@property (TB,N,V_shouldShowSeparators) shouldShowSeparators;
@property (TB,N,V_shouldInsetAllSeparators) shouldInsetAllSeparators;

/* instance methods */
-[PXPhotosDetailsActionsTilingLayout setRowHeight:];
-[PXPhotosDetailsActionsTilingLayout rowHeight];
-[PXPhotosDetailsActionsTilingLayout numberOfItems];
-[PXPhotosDetailsActionsTilingLayout _contentWidth];
-[PXPhotosDetailsActionsTilingLayout prepareLayout];
-[PXPhotosDetailsActionsTilingLayout _separatorHeight];
-[PXPhotosDetailsActionsTilingLayout contentBounds];
-[PXPhotosDetailsActionsTilingLayout getGeometry:group:userData:forTileWithIdentifier:];
-[PXPhotosDetailsActionsTilingLayout enumerateTilesInRect:withOptions:usingBlock:];
-[PXPhotosDetailsActionsTilingLayout _numberOfSeparators];
-[PXPhotosDetailsActionsTilingLayout shouldShowSeparators];
-[PXPhotosDetailsActionsTilingLayout _frameForItemAtIndex:];
-[PXPhotosDetailsActionsTilingLayout _frameForSeparatorAtIndex:];
-[PXPhotosDetailsActionsTilingLayout shouldInsetAllSeparators];
-[PXPhotosDetailsActionsTilingLayout initWithNumberOfItems:];
-[PXPhotosDetailsActionsTilingLayout setShouldShowSeparators:];
-[PXPhotosDetailsActionsTilingLayout setShouldInsetAllSeparators:];

@end

@interface PXPhotosDetailsActionsUIWidget : NSObject <PXPhotosDataSourceChangeObserver, PXTileSource, PXTilingControllerTransitionDelegate, PXReusableObjectPoolDelegate, PXActionRowTileDelegate, PXActionPerformerDelegate, PXChangeObserver, PXPhotoLibraryUIChangeObserver, PXWidget> {
    /* instance variables */
    B _isPerformingChanges;
    B _isPerformingUpdates;
    {?="peopleFetchResult"B"actionManager"B"allowedActionTypes"B"performableActionTypes"B"rowHeight"B"layout"B} _needsUpdateFlags;
    B _allowRevealInMomentAction;
    B _allowCreateMemoryAction;
    @"<PXWidgetDelegate>" _widgetDelegate;
    @"PXWidgetSpec" _spec;
    @"PXPhotosDetailsContext" _context;
    @"<PXActionPerformerDelegate>" _actionPerformerDelegate;
    @"PXTilingController" __tilingController;
    @"<PXTileAnimator>" __tileAnimator;
    @"PXUIScrollViewController" __scrollViewController;
    @"NSMutableSet" __tilesInUse;
    @"PXReusableObjectPool" __tileReusePool;
    @"PXPhotosDataSource" __photosDataSource;
    @"PHFetchResult" __peopleFetchResult;
    @"PXPhotoKitAssetCollectionActionManager" __assetCollectionActionManager;
    @"NSArray" __allowedActionTypes;
    @"NSArray" __performableActionTypes;
    @"NSMutableSet" __disabledActionTypes;
    @"PXPhotosDetailsActionsSpecManager" __specManager;
    @"PXActionRowTile" __measuringActionRowTile;
    d __rowHeight;
    @"PXActionPerformer" __activePerformer;
}

@property (T@"PXTilingController",R,N,V__tilingController) _tilingController;
@property (T@"<PXTileAnimator>",R,N,V__tileAnimator) _tileAnimator;
@property (T@"PXUIScrollViewController",R,N,V__scrollViewController) _scrollViewController;
@property (T@"NSMutableSet",R,N,V__tilesInUse) _tilesInUse;
@property (T@"PXReusableObjectPool",R,N,V__tileReusePool) _tileReusePool;
@property (T@"PXPhotosDataSource",&,N,S_setPhotosDataSource:,V__photosDataSource) _photosDataSource;
@property (T@"PHFetchResult",&,N,S_setPeopleFetchResult:,V__peopleFetchResult) _peopleFetchResult;
@property (T@"PXPhotoKitAssetCollectionActionManager",&,N,S_setAssetCollectionActionManager:,V__assetCollectionActionManager) _assetCollectionActionManager;
@property (T@"NSArray",&,N,S_setAllowedActionTypes:,V__allowedActionTypes) _allowedActionTypes;
@property (T@"NSArray",&,N,S_setPerformableActionTypes:,V__performableActionTypes) _performableActionTypes;
@property (T@"NSMutableSet",R,N,V__disabledActionTypes) _disabledActionTypes;
@property (T@"PXPhotosDetailsActionsSpecManager",R,N,V__specManager) _specManager;
@property (T@"PXActionRowTile",R,N,V__measuringActionRowTile) _measuringActionRowTile;
@property (Td,N,S_setRowHeight:,V__rowHeight) _rowHeight;
@property (T@"PXActionPerformer",&,N,S_setActivePerformer:,V__activePerformer) _activePerformer;
@property (TB,N,V_allowRevealInMomentAction) allowRevealInMomentAction;
@property (TB,N,V_allowCreateMemoryAction) allowCreateMemoryAction;
@property (T@"<PXActionPerformerDelegate>",W,N,V_actionPerformerDelegate) actionPerformerDelegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<PXWidgetDelegate>",W,N,V_widgetDelegate) widgetDelegate;
@property (T@"PXPhotosDetailsContext",&,N,V_context) context;
@property (T@"PXWidgetSpec",&,N,V_spec) spec;
@property (TB,R,N) hasContentForCurrentInput;
@property (TB,R,N) hasLoadedContentData;
@property (T@"NSObject<PXAnonymousView>",R,N) contentView;
@property (Tq,R,N) contentViewAnchoringType;
@property (T@"PXTilingController",R,N) contentTilingController;
@property (Tq,R,N) contentLayoutStyle;
@property (T@"NSString",R,N) localizedTitle;
@property (T@"NSString",R,N) localizedSubtitle;
@property (T@"NSString",R,N) localizedCaption;
@property (T@"NSString",R,N) localizedDisclosureTitle;
@property (TB,R,N) allowUserInteractionWithSubtitle;
@property (TB,N,GisUserInteractionEnabled) userInteractionEnabled;
@property (TB,R,N) supportsSelection;
@property (TB,N,GisSelecting) selecting;
@property (TB,R,N) supportsFaceMode;
@property (TB,N,GisFaceModeEnabled) faceModeEnabled;
@property (T@"PXSectionedSelectionManager",R,N) selectionManager;

/* instance methods */
-[PXPhotosDetailsActionsUIWidget init];
-[PXPhotosDetailsActionsUIWidget context];
-[PXPhotosDetailsActionsUIWidget _invalidateLayout];
-[PXPhotosDetailsActionsUIWidget setContext:];
-[PXPhotosDetailsActionsUIWidget setSpec:];
-[PXPhotosDetailsActionsUIWidget spec];
-[PXPhotosDetailsActionsUIWidget _updateIfNeeded];
-[PXPhotosDetailsActionsUIWidget _needsUpdate];
-[PXPhotosDetailsActionsUIWidget _setNeedsUpdate];
-[PXPhotosDetailsActionsUIWidget photosDataSource:didChange:];
-[PXPhotosDetailsActionsUIWidget observable:didChange:context:];
-[PXPhotosDetailsActionsUIWidget _updateLayoutIfNeeded];
-[PXPhotosDetailsActionsUIWidget _performChanges:];
-[PXPhotosDetailsActionsUIWidget _handleContentSizeCategoryDidChange:];
-[PXPhotosDetailsActionsUIWidget _tileAnimator];
-[PXPhotosDetailsActionsUIWidget _scrollViewController];
-[PXPhotosDetailsActionsUIWidget contentTilingController];
-[PXPhotosDetailsActionsUIWidget widgetDelegate];
-[PXPhotosDetailsActionsUIWidget _tileReusePool];
-[PXPhotosDetailsActionsUIWidget _tilesInUse];
-[PXPhotosDetailsActionsUIWidget reusableObjectPool:didCreateReusableObject:];
-[PXPhotosDetailsActionsUIWidget reusableObjectPool:didEvictReusableObject:];
-[PXPhotosDetailsActionsUIWidget setWidgetDelegate:];
-[PXPhotosDetailsActionsUIWidget hasContentForCurrentInput];
-[PXPhotosDetailsActionsUIWidget checkOutTileForIdentifier:layout:];
-[PXPhotosDetailsActionsUIWidget checkInTile:withIdentifier:];
-[PXPhotosDetailsActionsUIWidget _specManager];
-[PXPhotosDetailsActionsUIWidget _loadTilingController];
-[PXPhotosDetailsActionsUIWidget _tilingController];
-[PXPhotosDetailsActionsUIWidget tilingController:tileIdentifierConverterForChange:];
-[PXPhotosDetailsActionsUIWidget _activePerformer];
-[PXPhotosDetailsActionsUIWidget _setActivePerformer:];
-[PXPhotosDetailsActionsUIWidget _photosDataSource];
-[PXPhotosDetailsActionsUIWidget _rowHeight];
-[PXPhotosDetailsActionsUIWidget _assetCollectionActionManager];
-[PXPhotosDetailsActionsUIWidget actionPerformerDelegate];
-[PXPhotosDetailsActionsUIWidget setActionPerformerDelegate:];
-[PXPhotosDetailsActionsUIWidget _setAssetCollectionActionManager:];
-[PXPhotosDetailsActionsUIWidget _extendedTraitCollection];
-[PXPhotosDetailsActionsUIWidget _setPhotosDataSource:];
-[PXPhotosDetailsActionsUIWidget _createNewLayout];
-[PXPhotosDetailsActionsUIWidget actionPerformer:didChangeState:];
-[PXPhotosDetailsActionsUIWidget actionPerformer:presentViewController:];
-[PXPhotosDetailsActionsUIWidget setAllowRevealInMomentAction:];
-[PXPhotosDetailsActionsUIWidget setAllowCreateMemoryAction:];
-[PXPhotosDetailsActionsUIWidget actionRowTileSelected:];
-[PXPhotosDetailsActionsUIWidget _invalidateAllowedActionTypes];
-[PXPhotosDetailsActionsUIWidget _invalidateRowHeight];
-[PXPhotosDetailsActionsUIWidget _performableActionTypes];
-[PXPhotosDetailsActionsUIWidget _invalidatePerformableActionTypes];
-[PXPhotosDetailsActionsUIWidget _invalidatePeopleFetchResult];
-[PXPhotosDetailsActionsUIWidget _invalidateActionManager];
-[PXPhotosDetailsActionsUIWidget _disabledActionTypes];
-[PXPhotosDetailsActionsUIWidget configureActionButtonTile:withIdentifier:];
-[PXPhotosDetailsActionsUIWidget _updatePeopleFetchResultIfNeeded];
-[PXPhotosDetailsActionsUIWidget _updateActionManagerIfNeeded];
-[PXPhotosDetailsActionsUIWidget _updateAllowedActionTypesIfNeeded];
-[PXPhotosDetailsActionsUIWidget _updatePerformableActionTypesIfNeeded];
-[PXPhotosDetailsActionsUIWidget _updateRowHeightIfNeeded];
-[PXPhotosDetailsActionsUIWidget _setPeopleFetchResult:];
-[PXPhotosDetailsActionsUIWidget allowCreateMemoryAction];
-[PXPhotosDetailsActionsUIWidget allowRevealInMomentAction];
-[PXPhotosDetailsActionsUIWidget _setAllowedActionTypes:];
-[PXPhotosDetailsActionsUIWidget _allowedActionTypes];
-[PXPhotosDetailsActionsUIWidget _setPerformableActionTypes:];
-[PXPhotosDetailsActionsUIWidget _peopleFetchResult];
-[PXPhotosDetailsActionsUIWidget _measuringActionRowTile];
-[PXPhotosDetailsActionsUIWidget _setRowHeight:];

@end

@interface PXPhotosDetailsAssetsSpec : PXFeatureSpec {
    /* instance variables */
    B _shouldShowTitle;
    B _enableBadges;
    q _editorialNumberOfColumns;
    d _editorialInterTileSpacing;
    q _gridContentMode;
    Q _detailsOptions;
    @"PXWidgetSpec" __widgetSpec;
    {CGSize="width"d"height"d} _gridInterItemSpacing;
    {CGSize="width"d"height"d} _gridItemSize;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentGuideInsets;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _gridContentInsets;
}

@property (T@"PXWidgetSpec",R,N,V__widgetSpec) _widgetSpec;
@property (T{UIEdgeInsets=dddd},R,N,V_contentGuideInsets) contentGuideInsets;
@property (TB,R,N,V_shouldShowTitle) shouldShowTitle;
@property (Tq,R,N,V_editorialNumberOfColumns) editorialNumberOfColumns;
@property (Td,R,N,V_editorialInterTileSpacing) editorialInterTileSpacing;
@property (TB,R,N,V_enableBadges) enableBadges;
@property (T{CGSize=dd},R,N,V_gridInterItemSpacing) gridInterItemSpacing;
@property (T{UIEdgeInsets=dddd},R,N,V_gridContentInsets) gridContentInsets;
@property (T{CGSize=dd},R,N,V_gridItemSize) gridItemSize;
@property (Tq,R,N,V_gridContentMode) gridContentMode;
@property (TQ,R,N,V_detailsOptions) detailsOptions;

/* class methods */
+[PXPhotosDetailsAssetsSpec shouldUsePhoneLayoutWithTraitCollection:];
+[PXPhotosDetailsAssetsSpec bestItemSizeForAvailableWidth:screenScale:bestSpacing:bestInset:];

/* instance methods */
-[PXPhotosDetailsAssetsSpec contentGuideInsets];
-[PXPhotosDetailsAssetsSpec initWithExtendedTraitCollection:options:];
-[PXPhotosDetailsAssetsSpec initWithExtendedTraitCollection:options:detailsOptions:];
-[PXPhotosDetailsAssetsSpec detailsOptions];
-[PXPhotosDetailsAssetsSpec _widgetSpec];
-[PXPhotosDetailsAssetsSpec initWithExtendedTraitCollection:detailsOptions:];
-[PXPhotosDetailsAssetsSpec editorialInterTileSpacing];
-[PXPhotosDetailsAssetsSpec editorialNumberOfColumns];
-[PXPhotosDetailsAssetsSpec gridInterItemSpacing];
-[PXPhotosDetailsAssetsSpec gridContentInsets];
-[PXPhotosDetailsAssetsSpec gridItemSize];
-[PXPhotosDetailsAssetsSpec gridContentMode];
-[PXPhotosDetailsAssetsSpec enableBadges];
-[PXPhotosDetailsAssetsSpec shouldShowTitle];
-[PXPhotosDetailsAssetsSpec defaultCornerRadius];
-[PXPhotosDetailsAssetsSpec _computeSpecWithExtendedTraitCollection:];
-[PXPhotosDetailsAssetsSpec _computeEditorialWithExtendedTraitCollection:];
-[PXPhotosDetailsAssetsSpec _computeGridWithExtendedTraitCollection:];

@end

@interface PXPhotosDetailsAssetsSpecManager : PXFeatureSpecManager {
    /* instance variables */
    Q _detailsOptions;
}

@property (T@"PXPhotosDetailsAssetsSpec",R,D,N) spec;
@property (TQ,R,N,V_detailsOptions) detailsOptions;

/* instance methods */
-[PXPhotosDetailsAssetsSpecManager initWithExtendedTraitCollection:options:];
-[PXPhotosDetailsAssetsSpecManager initWithExtendedTraitCollection:options:detailsOptions:];
-[PXPhotosDetailsAssetsSpecManager detailsOptions];
-[PXPhotosDetailsAssetsSpecManager initWithExtendedTraitCollection:detailsOptions:];
-[PXPhotosDetailsAssetsSpecManager createSpec];
-[PXPhotosDetailsAssetsSpecManager specClass];

@end

@interface PXPhotosDetailsAssetsTilingLayout : PXEngineDrivenAssetsTilingLayout {
    /* instance variables */
    @"PXPhotosDetailsAssetsSpec" _spec;
    q _placeholderMode;
}

@property (T@"PXPhotosDetailsAssetsSpec",&,N,V_spec) spec;
@property (Tq,N,V_placeholderMode) placeholderMode;

/* instance methods */
-[PXPhotosDetailsAssetsTilingLayout contentInset];
-[PXPhotosDetailsAssetsTilingLayout prepareLayout];
-[PXPhotosDetailsAssetsTilingLayout setSpec:];
-[PXPhotosDetailsAssetsTilingLayout spec];
-[PXPhotosDetailsAssetsTilingLayout contentBounds];
-[PXPhotosDetailsAssetsTilingLayout getGeometry:group:userData:forTileWithIdentifier:];
-[PXPhotosDetailsAssetsTilingLayout enumerateTilesInRect:withOptions:usingBlock:];
-[PXPhotosDetailsAssetsTilingLayout setPlaceholderMode:];
-[PXPhotosDetailsAssetsTilingLayout placeholderMode];
-[PXPhotosDetailsAssetsTilingLayout _placeholderFrame];

@end

@interface PXPhotosDetailsAssetsWidget : NSObject <PXAssetsSceneDelegate, PXTileSource, PXTilingControllerTransitionDelegate, PXScrollViewControllerObserver, PXTilingControllerScrollDelegate, PXTilingControllerTransitionDelegate, PXChangeObserver, PXEngineDrivenAssetsTilingLayoutDelegate, PXSwipeSelectionManagerDelegate, PXUIPlayButtonTileDelegate, UIGestureRecognizerDelegate, PXActionPerformerDelegate, PXUIWidget, PXOneUpPresentationDelegate> {
    /* instance variables */
    @"NSMutableSet" _tilesInUse;
    @"NSDate" _loadStartDate;
    B _selecting;
    B _faceModeEnabled;
    B _userInteractionEnabled;
    B __autoPlayVideoInOneUp;
    B __curate;
    B __showDisclosureButton;
    B __transitionWithoutAnimation;
    B _hasLoadedContentData;
    B __needsAggdLoggingForCuratedAssetsCount;
    B __needsAggdLoggingForUncuratedAssetsCount;
    @"PXOneUpPresentation" _oneUpPresentation;
    @"<PXWidgetDelegate>" _widgetDelegate;
    @"PXWidgetSpec" _spec;
    @"PXPhotoKitAssetsDataSourceManager" _dataSourceManager;
    @"PXSectionedSelectionManager" _selectionManager;
    @"PXPhotosDetailsAssetsSpecManager" __specManager;
    @"PXPhotosDetailsContext" _context;
    @"PXPhotosDataSource" __photosDataSource;
    @"PXPhotoKitUIMediaProvider" __mediaProvider;
    @"PXTilingController" __tilingController;
    @"PXBasicUIViewTileAnimator" __tileAnimator;
    @"PXUIAssetsScene" __assetsScene;
    @"PXLayoutGenerator" __layoutGenerator;
    @"PXSectionedLayoutEngine" __layoutEngine;
    @"PXAssetReference" __navigatedAssetReference;
    @"NSSet" __hiddenAssetReferences;
    @"PXSwipeSelectionManager" __swipeSelectionManager;
    @"PXUITapGestureRecognizer" __tapGesture;
    @"UIPinchGestureRecognizer" __pinchGesture;
    @"PXTouchingUIGestureRecognizer" __touchGesture;
    @"PXAssetReference" __highlightedAssetReference;
    @"PXAssetReference" __focusedAssetReference;
    @"PXPhotosDetailsLoadCoordinationToken" __loadCoordinationToken;
    @"PXPhotosDataSourceStressTest" __currentDataSourceStressTest;
    {CGPoint="x"d"y"d} __visibleOriginScrollTarget;
}

@property (T@"PXPhotosDataSource",&,N,S_setPhotosDataSource:,V__photosDataSource) _photosDataSource;
@property (T@"PXPhotoKitAssetsDataSourceManager",R,N,V_dataSourceManager) _dataSourceManager;
@property (T@"PXSectionedSelectionManager",R,N,V_selectionManager) _selectionManager;
@property (T@"PXPhotosDetailsAssetsSpecManager",R,N,V__specManager) _specManager;
@property (T@"PXPhotoKitUIMediaProvider",R,N,V__mediaProvider) _mediaProvider;
@property (T@"PXTilingController",R,N,V__tilingController) _tilingController;
@property (T@"PXBasicUIViewTileAnimator",R,N,V__tileAnimator) _tileAnimator;
@property (T@"PXUIAssetsScene",R,N,V__assetsScene) _assetsScene;
@property (T@"PXLayoutGenerator",&,N,S_setLayoutGenerator:,V__layoutGenerator) _layoutGenerator;
@property (T@"PXSectionedLayoutEngine",&,N,S_setLayoutEngine:,V__layoutEngine) _layoutEngine;
@property (T@"PXAssetReference",R,N,V__navigatedAssetReference) _navigatedAssetReference;
@property (TB,R,N,V__autoPlayVideoInOneUp) _autoPlayVideoInOneUp;
@property (T@"NSSet",&,N,S_setHiddenAssetReferences:,V__hiddenAssetReferences) _hiddenAssetReferences;
@property (TB,N,S_setCurate:,V__curate) _curate;
@property (TB,N,S_setShowDisclosureButton:,V__showDisclosureButton) _showDisclosureButton;
@property (T@"PXSwipeSelectionManager",R,N,V__swipeSelectionManager) _swipeSelectionManager;
@property (T@"PXUITapGestureRecognizer",R,N,V__tapGesture) _tapGesture;
@property (T@"UIPinchGestureRecognizer",R,N,V__pinchGesture) _pinchGesture;
@property (T@"PXTouchingUIGestureRecognizer",R,N,V__touchGesture) _touchGesture;
@property (T{CGPoint=dd},N,S_setVisibleOriginScrollTarget:,V__visibleOriginScrollTarget) _visibleOriginScrollTarget;
@property (TB,N,S_setTransitionWithoutAnimation:,V__transitionWithoutAnimation) _transitionWithoutAnimation;
@property (T@"PXAssetReference",&,N,S_setHighlightedAssetReference:,V__highlightedAssetReference) _highlightedAssetReference;
@property (T@"PXAssetReference",&,N,S_setFocusedAssetReference:,V__focusedAssetReference) _focusedAssetReference;
@property (T@"PXPhotosDetailsLoadCoordinationToken",&,N,S_setLoadCoordinationToken:,V__loadCoordinationToken) _loadCoordinationToken;
@property (TB,N,S_setHasLoadedContentData:,V_hasLoadedContentData) hasLoadedContentData;
@property (T@"PXPhotosDataSourceStressTest",&,N,S_setCurrentDataSourceStressTest:,V__currentDataSourceStressTest) _currentDataSourceStressTest;
@property (TB,N,S_setNeedsAggdLoggingForCuratedAssetsCount:,V__needsAggdLoggingForCuratedAssetsCount) _needsAggdLoggingForCuratedAssetsCount;
@property (TB,N,S_setNeedsAggdLoggingForUncuratedAssetsCount:,V__needsAggdLoggingForUncuratedAssetsCount) _needsAggdLoggingForUncuratedAssetsCount;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<PXWidgetDelegate>",W,N,V_widgetDelegate) widgetDelegate;
@property (T@"PXPhotosDetailsContext",&,N,V_context) context;
@property (T@"PXWidgetSpec",&,N,V_spec) spec;
@property (TB,R,N) hasContentForCurrentInput;
@property (T@"NSObject<PXAnonymousView>",R,N) contentView;
@property (Tq,R,N) contentViewAnchoringType;
@property (T@"PXTilingController",R,N) contentTilingController;
@property (Tq,R,N) contentLayoutStyle;
@property (T@"NSString",R,N) localizedTitle;
@property (T@"NSString",R,N) localizedSubtitle;
@property (T@"NSString",R,N) localizedCaption;
@property (T@"NSString",R,N) localizedDisclosureTitle;
@property (TB,R,N) allowUserInteractionWithSubtitle;
@property (TB,N,GisUserInteractionEnabled,V_userInteractionEnabled) userInteractionEnabled;
@property (TB,R,N) supportsSelection;
@property (TB,N,GisSelecting,V_selecting) selecting;
@property (TB,R,N) supportsFaceMode;
@property (TB,N,GisFaceModeEnabled,V_faceModeEnabled) faceModeEnabled;
@property (T@"PXSectionedSelectionManager",R,N) selectionManager;
@property (T@"PXOneUpPresentation",&,N,V_oneUpPresentation) oneUpPresentation;

/* instance methods */
-[PXPhotosDetailsAssetsWidget init];
-[PXPhotosDetailsAssetsWidget setUserInteractionEnabled:];
-[PXPhotosDetailsAssetsWidget dealloc];
-[PXPhotosDetailsAssetsWidget gestureRecognizerShouldBegin:];
-[PXPhotosDetailsAssetsWidget gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[PXPhotosDetailsAssetsWidget _title];
-[PXPhotosDetailsAssetsWidget isUserInteractionEnabled];
-[PXPhotosDetailsAssetsWidget _layoutEngine];
-[PXPhotosDetailsAssetsWidget context];
-[PXPhotosDetailsAssetsWidget _setLayoutEngine:];
-[PXPhotosDetailsAssetsWidget handlePinch:];
-[PXPhotosDetailsAssetsWidget setContext:];
-[PXPhotosDetailsAssetsWidget commitPreviewViewController:];
-[PXPhotosDetailsAssetsWidget didDismissPreviewViewController:committing:];
-[PXPhotosDetailsAssetsWidget localizedTitle];
-[PXPhotosDetailsAssetsWidget localizedSubtitle];
-[PXPhotosDetailsAssetsWidget setSpec:];
-[PXPhotosDetailsAssetsWidget spec];
-[PXPhotosDetailsAssetsWidget handleTap:];
-[PXPhotosDetailsAssetsWidget _mediaProvider];
-[PXPhotosDetailsAssetsWidget _swipeSelectionManager];
-[PXPhotosDetailsAssetsWidget observable:didChange:context:];
-[PXPhotosDetailsAssetsWidget _subtitle];
-[PXPhotosDetailsAssetsWidget selectionManager];
-[PXPhotosDetailsAssetsWidget _selectionManager];
-[PXPhotosDetailsAssetsWidget dataSourceManager];
-[PXPhotosDetailsAssetsWidget scrollViewControllerDidScroll:];
-[PXPhotosDetailsAssetsWidget allowUserInteractionWithSubtitle];
-[PXPhotosDetailsAssetsWidget _dataSourceManager];
-[PXPhotosDetailsAssetsWidget _tileAnimator];
-[PXPhotosDetailsAssetsWidget scrollViewControllerWillBeginScrolling:];
-[PXPhotosDetailsAssetsWidget contentTilingController];
-[PXPhotosDetailsAssetsWidget widgetDelegate];
-[PXPhotosDetailsAssetsWidget loadContentData];
-[PXPhotosDetailsAssetsWidget environmentDidUpdateFocusInContext:];
-[PXPhotosDetailsAssetsWidget previewViewControllerAtLocation:fromSourceView:outSourceRect:];
-[PXPhotosDetailsAssetsWidget containsPoint:forCoordinateSpace:];
-[PXPhotosDetailsAssetsWidget oneUpPresentation];
-[PXPhotosDetailsAssetsWidget setOneUpPresentation:];
-[PXPhotosDetailsAssetsWidget userDidSelectDisclosureControl];
-[PXPhotosDetailsAssetsWidget setWidgetDelegate:];
-[PXPhotosDetailsAssetsWidget hasLoadedContentData];
-[PXPhotosDetailsAssetsWidget contentLayoutStyle];
-[PXPhotosDetailsAssetsWidget localizedDisclosureTitle];
-[PXPhotosDetailsAssetsWidget supportsSelection];
-[PXPhotosDetailsAssetsWidget isSelecting];
-[PXPhotosDetailsAssetsWidget setSelecting:];
-[PXPhotosDetailsAssetsWidget supportsFaceMode];
-[PXPhotosDetailsAssetsWidget isFaceModeEnabled];
-[PXPhotosDetailsAssetsWidget setFaceModeEnabled:];
-[PXPhotosDetailsAssetsWidget checkOutTileForIdentifier:layout:];
-[PXPhotosDetailsAssetsWidget checkInTile:withIdentifier:];
-[PXPhotosDetailsAssetsWidget _specManager];
-[PXPhotosDetailsAssetsWidget engineDrivenLayout:aspectRatioForItemAtIndexPath:];
-[PXPhotosDetailsAssetsWidget engineDrivenLayout:zPositionForItemAtIndexPath:];
-[PXPhotosDetailsAssetsWidget engineDrivenLayout:contentsRectForItemAtIndexPath:forAspectRatio:];
-[PXPhotosDetailsAssetsWidget oneUpPresentationDataSourceManager:];
-[PXPhotosDetailsAssetsWidget oneUpPresentationMediaProvider:];
-[PXPhotosDetailsAssetsWidget oneUpPresentationPhotosDetailsContext:];
-[PXPhotosDetailsAssetsWidget oneUpPresentationInitialAssetReference:];
-[PXPhotosDetailsAssetsWidget oneUpPresentationShouldAutoPlay:];
-[PXPhotosDetailsAssetsWidget oneUpPresentation:currentImageForAssetReference:];
-[PXPhotosDetailsAssetsWidget oneUpPresentation:regionOfInterestForAssetReference:inCoordinateSpace:];
-[PXPhotosDetailsAssetsWidget oneUpPresentation:scrollAssetReferenceToVisible:];
-[PXPhotosDetailsAssetsWidget oneUpPresentation:setHiddenAssetReferences:];
-[PXPhotosDetailsAssetsWidget oneUpPresentationActionManager:];
-[PXPhotosDetailsAssetsWidget _loadTilingController];
-[PXPhotosDetailsAssetsWidget _tilingController];
-[PXPhotosDetailsAssetsWidget tilingController:tileIdentifierConverterForChange:];
-[PXPhotosDetailsAssetsWidget tilingController:transitionAnimationCoordinatorForChange:];
-[PXPhotosDetailsAssetsWidget tilingController:initialVisibleOriginForLayout:];
-[PXPhotosDetailsAssetsWidget tilingController:targetVisibleOriginForLayout:proposedVisibleOrigin:];
-[PXPhotosDetailsAssetsWidget _photosDataSource];
-[PXPhotosDetailsAssetsWidget _extendedTraitCollection];
-[PXPhotosDetailsAssetsWidget _setLoadCoordinationToken:];
-[PXPhotosDetailsAssetsWidget _setPhotosDataSource:];
-[PXPhotosDetailsAssetsWidget _setHasLoadedContentData:];
-[PXPhotosDetailsAssetsWidget _loadCoordinationToken];
-[PXPhotosDetailsAssetsWidget playButtonTileWasTapped:];
-[PXPhotosDetailsAssetsWidget _createNewLayout];
-[PXPhotosDetailsAssetsWidget _updateLayoutEngineIfNeeded];
-[PXPhotosDetailsAssetsWidget _configureLayout:];
-[PXPhotosDetailsAssetsWidget actionPerformer:presentViewController:];
-[PXPhotosDetailsAssetsWidget actionPerformer:dismissViewController:completionHandler:];
-[PXPhotosDetailsAssetsWidget _assetsScene];
-[PXPhotosDetailsAssetsWidget _updateDebugBadgeManager];
-[PXPhotosDetailsAssetsWidget handleTouch:];
-[PXPhotosDetailsAssetsWidget _updateHasLoadedContentData];
-[PXPhotosDetailsAssetsWidget _updateShowDisclosureButton];
-[PXPhotosDetailsAssetsWidget _setLayoutGenerator:];
-[PXPhotosDetailsAssetsWidget _layoutGenerator];
-[PXPhotosDetailsAssetsWidget _hiddenAssetReferences];
-[PXPhotosDetailsAssetsWidget _highlightedAssetReference];
-[PXPhotosDetailsAssetsWidget _focusedAssetReference];
-[PXPhotosDetailsAssetsWidget _invalidateLayoutGenerator];
-[PXPhotosDetailsAssetsWidget _curate];
-[PXPhotosDetailsAssetsWidget _setShowDisclosureButton:];
-[PXPhotosDetailsAssetsWidget _needsAggdLoggingForCuratedAssetsCount];
-[PXPhotosDetailsAssetsWidget _setNeedsAggdLoggingForCuratedAssetsCount:];
-[PXPhotosDetailsAssetsWidget _needsAggdLoggingForUncuratedAssetsCount];
-[PXPhotosDetailsAssetsWidget _setNeedsAggdLoggingForUncuratedAssetsCount:];
-[PXPhotosDetailsAssetsWidget _assetIndexPathAtLocation:padding:];
-[PXPhotosDetailsAssetsWidget _transitionWithoutAnimation];
-[PXPhotosDetailsAssetsWidget _setTransitionWithoutAnimation:];
-[PXPhotosDetailsAssetsWidget _setCurate:];
-[PXPhotosDetailsAssetsWidget _currentDataSourceStressTest];
-[PXPhotosDetailsAssetsWidget _showDisclosureButton];
-[PXPhotosDetailsAssetsWidget _setCurrentDataSourceStressTest:];
-[PXPhotosDetailsAssetsWidget _logAggdCounterForAssetCountsIfNecessary];
-[PXPhotosDetailsAssetsWidget _assetReferenceAtPoint:padding:];
-[PXPhotosDetailsAssetsWidget _setFocusedAssetReference:];
-[PXPhotosDetailsAssetsWidget _isLocationWithinCurrentLayoutBounds:];
-[PXPhotosDetailsAssetsWidget _regionOfInterestForAssetReference:inCoordinateSpace:];
-[PXPhotosDetailsAssetsWidget _setNavigatedAssetReference:autoPlayVideo:];
-[PXPhotosDetailsAssetsWidget _updateTilingLayoutIfNeeded];
-[PXPhotosDetailsAssetsWidget _fallBackByTogglingCurationIfNeeded];
-[PXPhotosDetailsAssetsWidget _setHiddenAssetReferences:];
-[PXPhotosDetailsAssetsWidget _visibleOriginScrollTarget];
-[PXPhotosDetailsAssetsWidget _handleTapOnAssetReference:autoPlayVideo:];
-[PXPhotosDetailsAssetsWidget _setHighlightedAssetReference:];
-[PXPhotosDetailsAssetsWidget _navigatedAssetReference];
-[PXPhotosDetailsAssetsWidget _setVisibleOriginScrollTarget:];
-[PXPhotosDetailsAssetsWidget _performTilingChangeWithoutAnimationTransition:];
-[PXPhotosDetailsAssetsWidget _autoPlayVideoInOneUp];
-[PXPhotosDetailsAssetsWidget _pinchGesture];
-[PXPhotosDetailsAssetsWidget _touchGesture];
-[PXPhotosDetailsAssetsWidget assetsScene:layoutForDataSource:];
-[PXPhotosDetailsAssetsWidget assetsScene:willTransitionToDataSource:];
-[PXPhotosDetailsAssetsWidget assetsScene:didTransitionToDataSource:];
-[PXPhotosDetailsAssetsWidget assetsScene:tileIdentifierConverterForChange:];
-[PXPhotosDetailsAssetsWidget swipeSelectionManager:itemIndexPathAtLocation:];
-[PXPhotosDetailsAssetsWidget swipeSelectionManager:itemIndexPathClosestLeadingLocation:];
-[PXPhotosDetailsAssetsWidget swipeSelectionManager:itemIndexPathClosestAboveLocation:];
-[PXPhotosDetailsAssetsWidget _tapGesture];

@end

@interface PXPhotosDetailsBarSpec : PXBarSpec {
    /* instance variables */
    @"NSDictionary" _sortPriorityByBarItemIdentifierByPlacement;
    @"NSSet" _includedBarItemIdentifiers;
    B _shouldPlaceEditActionsInToolbar;
    Q _detailsOptions;
}

@property (TQ,N,V_detailsOptions) detailsOptions;

/* instance methods */
-[PXPhotosDetailsBarSpec initWithExtendedTraitCollection:];
-[PXPhotosDetailsBarSpec detailsOptions];
-[PXPhotosDetailsBarSpec _shouldIncludeItem:];
-[PXPhotosDetailsBarSpec _placementForBarItem:];
-[PXPhotosDetailsBarSpec _sortPriorityForBarItem:placement:];
-[PXPhotosDetailsBarSpec sortedBarItemsByPlacement:];
-[PXPhotosDetailsBarSpec setDetailsOptions:];

@end

@interface PXPhotosDetailsBarsController : PXBarsController <PXPhotosDataSourceChangeObserver, PXChangeObserver, PXActionPerformerDelegate, UIPopoverPresentationControllerDelegate> {
    /* instance variables */
    {?="assetActionManager"B"assetCollectionActionManager"B} _needsUpdateFlags;
    B __showTitleView;
    @"PXAssetActionManager" __assetActionManager;
    @"PXAssetCollectionActionManager" __assetCollectionActionManager;
    @"PXBarAppearance" __barAppearance;
    @"PXPhotosDetailsViewModel" __viewModel;
    @"PXSectionedSelectionManager" __selectionManager;
    @"PXActionPerformer" __activePerformer;
    @"PXActionPerformer" __lastActionPerformer;
    @"UIView" __titleView;
    @"PXPhotosDetailsContext" __context;
    @"PXPhotosDataSource" __dataSource;
    @"PXExtendedTraitCollection" __extendedTraitCollection;
    @"NSMutableDictionary" __barButtonItemByActionType;
    @"NSMutableDictionary" __barButtonItemCacheByBarItemIdentifier;
}

@property (T@"PXBarAppearance",&,N,S_setBarAppearance:,V__barAppearance) _barAppearance;
@property (T@"PXPhotosDetailsViewModel",R,N,V__viewModel) _viewModel;
@property (T@"PXSectionedSelectionManager",&,N,S_setSelectionManager:,V__selectionManager) _selectionManager;
@property (T@"PXAssetCollectionActionManager",R,N,V__assetCollectionActionManager) _assetCollectionActionManager;
@property (T@"PXAssetActionManager",R,N,V__assetActionManager) _assetActionManager;
@property (T@"PXActionPerformer",&,N,S_setActivePerformer:,V__activePerformer) _activePerformer;
@property (T@"PXActionPerformer",W,N,S_setLastActionPerformer:,V__lastActionPerformer) _lastActionPerformer;
@property (T@"UIView",R,N,V__titleView) _titleView;
@property (TB,N,S_setShowTitleView:,V__showTitleView) _showTitleView;
@property (T@"PXPhotosDetailsContext",R,N,V__context) _context;
@property (T@"PXPhotosDataSource",R,N,V__dataSource) _dataSource;
@property (T@"PXExtendedTraitCollection",R,N,V__extendedTraitCollection) _extendedTraitCollection;
@property (T@"NSMutableDictionary",R,N,V__barButtonItemByActionType) _barButtonItemByActionType;
@property (T@"NSMutableDictionary",R,N,V__barButtonItemCacheByBarItemIdentifier) _barButtonItemCacheByBarItemIdentifier;
@property (T@"PXPhotosDetailsBarSpec",&,D,N) barSpec;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPhotosDetailsBarsController init];
-[PXPhotosDetailsBarsController _dataSource];
-[PXPhotosDetailsBarsController _context];
-[PXPhotosDetailsBarsController _titleView];
-[PXPhotosDetailsBarsController prepareForPopoverPresentation:];
-[PXPhotosDetailsBarsController photosDataSource:didChange:];
-[PXPhotosDetailsBarsController observable:didChange:context:];
-[PXPhotosDetailsBarsController _titleViewVerticalSizeClassForExtendedTraitCollection:];
-[PXPhotosDetailsBarsController _selectionManager];
-[PXPhotosDetailsBarsController _viewModel];
-[PXPhotosDetailsBarsController _localizedSelectionTitle];
-[PXPhotosDetailsBarsController updateBars];
-[PXPhotosDetailsBarsController _flexibleSpaceBarButtonItem];
-[PXPhotosDetailsBarsController _assetCollection];
-[PXPhotosDetailsBarsController _activePerformer];
-[PXPhotosDetailsBarsController _setActivePerformer:];
-[PXPhotosDetailsBarsController _invalidateAssetCollectionActionManager];
-[PXPhotosDetailsBarsController _assetCollectionActionManager];
-[PXPhotosDetailsBarsController _extendedTraitCollection];
-[PXPhotosDetailsBarsController actionPerformer:didChangeState:];
-[PXPhotosDetailsBarsController actionPerformer:presentViewController:];
-[PXPhotosDetailsBarsController actionPerformer:dismissViewController:completionHandler:];
-[PXPhotosDetailsBarsController initWithContext:viewModel:extendedTraitCollection:];
-[PXPhotosDetailsBarsController shouldShowTitleView:animated:];
-[PXPhotosDetailsBarsController _setShowTitleView:];
-[PXPhotosDetailsBarsController createAssetCollectionActionManager];
-[PXPhotosDetailsBarsController _barButtonItemCacheByBarItemIdentifier];
-[PXPhotosDetailsBarsController createAssetActionManager];
-[PXPhotosDetailsBarsController _barButtonItemForBarItem:placement:];
-[PXPhotosDetailsBarsController _shouldEnableActionWithBarItemIdentifier:];
-[PXPhotosDetailsBarsController _assetActionManager];
-[PXPhotosDetailsBarsController selectBarButtonItemTapped:];
-[PXPhotosDetailsBarsController doneBarButtonItemTapped:];
-[PXPhotosDetailsBarsController cancelBarButtonItemTapped:];
-[PXPhotosDetailsBarsController faceModeButtonItemTapped:];
-[PXPhotosDetailsBarsController _barButtonItemByActionType];
-[PXPhotosDetailsBarsController _updateTitleViewAlpha];
-[PXPhotosDetailsBarsController _showTitleView];
-[PXPhotosDetailsBarsController createTitleView];
-[PXPhotosDetailsBarsController _setBarAppearance:];
-[PXPhotosDetailsBarsController _shouldAddBarItemForBarItemIdentifier:];
-[PXPhotosDetailsBarsController _barButtonItemsForBarItems:placement:];
-[PXPhotosDetailsBarsController _barAppearance];
-[PXPhotosDetailsBarsController _setSelectionManager:];
-[PXPhotosDetailsBarsController _invalidateAssetActionManager];
-[PXPhotosDetailsBarsController _setLastActionPerformer:];
-[PXPhotosDetailsBarsController _lastActionPerformer];
-[PXPhotosDetailsBarsController _sourceBarButtonItemForActionType:];

@end

@interface PXPhotosDetailsConfiguration : NSObject <NSCopying> {
    /* instance variables */
    Q _options;
    # _barsControllerClass;
}

@property (TQ,N,V_options) options;
@property (T#,&,N,V_barsControllerClass) barsControllerClass;

/* instance methods */
-[PXPhotosDetailsConfiguration copyWithZone:];
-[PXPhotosDetailsConfiguration options];
-[PXPhotosDetailsConfiguration setOptions:];
-[PXPhotosDetailsConfiguration barsControllerClass];
-[PXPhotosDetailsConfiguration setBarsControllerClass:];

@end

@interface PXPhotosDetailsContext : PXObservable <PXMutablePhotosDetailsContext, PXPhotosDataSourceChangeObserver, PXChangeObserver, PXHierarchicalContext> {
    /* instance variables */
    B _shouldShowMovieHeader;
    B _shouldUseKeyFace;
    @"PXPhotosDataSource" _photosDataSource;
    @"PXDisplayTitleInfo" _displayTitleInfo;
    @"PXPhotosDetailsContext" _parentContext;
    @"PHFetchResult" _keyAssetsFetchResult;
    Q _viewSourceOrigin;
    @"PHFetchResult" _assetCollections;
    @"NSDictionary" _assetsByCollection;
    @"PHFetchResult" _people;
    @"NSString" _localizedTitle;
    @"NSString" _localizedSubtitle;
    @"NSString" _titleFontName;
}

@property (T@"PXPhotosDataSource",R,N,V_photosDataSource) photosDataSource;
@property (T@"PXDisplayTitleInfo",R,N,V_displayTitleInfo) displayTitleInfo;
@property (T@"PXPhotosDetailsContext",R,W,N,V_parentContext) parentContext;
@property (T@"PHFetchResult",R,N,V_keyAssetsFetchResult) keyAssetsFetchResult;
@property (TQ,R,N,V_viewSourceOrigin) viewSourceOrigin;
@property (T@"PHFetchResult",R,N,V_assetCollections) assetCollections;
@property (T@"NSDictionary",R,C,N,V_assetsByCollection) assetsByCollection;
@property (T@"PHFetchResult",R,N,V_people) people;
@property (T@"NSString",R,C,N,V_localizedTitle) localizedTitle;
@property (T@"NSString",R,C,N,V_localizedSubtitle) localizedSubtitle;
@property (T@"NSString",R,C,N,V_titleFontName) titleFontName;
@property (TB,R,N,V_shouldShowMovieHeader) shouldShowMovieHeader;
@property (TB,R,N) shouldShowHeaderTitle;
@property (TB,R,N,V_shouldUseKeyFace) shouldUseKeyFace;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPhotosDetailsContext init];
-[PXPhotosDetailsContext localizedTitle];
-[PXPhotosDetailsContext localizedSubtitle];
-[PXPhotosDetailsContext setLocalizedTitle:];
-[PXPhotosDetailsContext setLocalizedSubtitle:];
-[PXPhotosDetailsContext parentContext];
-[PXPhotosDetailsContext setPeople:];
-[PXPhotosDetailsContext people];
-[PXPhotosDetailsContext performChanges:];
-[PXPhotosDetailsContext photosDataSource];
-[PXPhotosDetailsContext initWithPhotosDataSource:displayTitleInfo:parentContext:keyAssetsFetchResult:];
-[PXPhotosDetailsContext setViewSourceOrigin:];
-[PXPhotosDetailsContext photosDataSource:didChange:];
-[PXPhotosDetailsContext observable:didChange:context:];
-[PXPhotosDetailsContext mutableChangeObject];
-[PXPhotosDetailsContext setTitleFontName:];
-[PXPhotosDetailsContext titleFontName];
-[PXPhotosDetailsContext assetCollections];
-[PXPhotosDetailsContext keyAssetsFetchResult];
-[PXPhotosDetailsContext displayTitleInfo];
-[PXPhotosDetailsContext shouldUseKeyFace];
-[PXPhotosDetailsContext shouldShowHeaderTitle];
-[PXPhotosDetailsContext viewSourceOrigin];
-[PXPhotosDetailsContext setShouldShowMovieHeader:];
-[PXPhotosDetailsContext _updatePropertiesDerivedFromPhotosDataSource];
-[PXPhotosDetailsContext _updatePropertiesDerivedFromDisplayTitleInfo];
-[PXPhotosDetailsContext setAssetCollections:];
-[PXPhotosDetailsContext setAssetsByCollection:];
-[PXPhotosDetailsContext setKeyAssetsFetchResult:];
-[PXPhotosDetailsContext assetsByCollection];
-[PXPhotosDetailsContext shouldShowMovieHeader];

@end

@interface PXPhotosDetailsHeaderPlaceholderView : UIView {
    /* instance variables */
    @"PXBasicUIViewTileAnimator" _tileAnimator;
    {PXTileGeometry="frame"{CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}}"center"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}"transform"{CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d}"alpha"d"zPosition"d"hidden"B"contentSize"{CGSize="width"d"height"d}"contentsRect"{CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}}"coordinateSpaceIdentifier"^v} _imageTileGeometry;
    @"PXUIImageTile" _imageTile;
    @"PXBasicTileUserData" _imageTileUserData;
    {PXTileGeometry="frame"{CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}}"center"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}"transform"{CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d}"alpha"d"zPosition"d"hidden"B"contentSize"{CGSize="width"d"height"d}"contentsRect"{CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}}"coordinateSpaceIdentifier"^v} _initialTextTileGeometry;
    {PXTileGeometry="frame"{CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}}"center"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}"transform"{CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d}"alpha"d"zPosition"d"hidden"B"contentSize"{CGSize="width"d"height"d}"contentsRect"{CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}}"coordinateSpaceIdentifier"^v} _textTileGeometry;
    @"PXTitleSubtitleUILabelTile" _textTile;
    @"PXBasicTileUserData" _textTileUserData;
    @"UILabel" _labelForLastBaselineLayout;
}

/* instance methods */
-[PXPhotosDetailsHeaderPlaceholderView layoutSubviews];
-[PXPhotosDetailsHeaderPlaceholderView viewForLastBaselineLayout];
-[PXPhotosDetailsHeaderPlaceholderView _layoutImageTile];
-[PXPhotosDetailsHeaderPlaceholderView _layoutTextTile];
-[PXPhotosDetailsHeaderPlaceholderView _layoutLabelForLastBaselineLayout];
-[PXPhotosDetailsHeaderPlaceholderView _layoutTile:withGeometry:userData:];
-[PXPhotosDetailsHeaderPlaceholderView initWithRegionOfInterest:];

@end

@interface PXPhotosDetailsHeaderSpec : PXFeatureSpec {
    /* instance variables */
    Q _contentInsetEdges;
}

@property (TQ,R,N,V_contentInsetEdges) contentInsetEdges;
@property (T{CGSize=dd},R,N) playButtonSize;

/* instance methods */
-[PXPhotosDetailsHeaderSpec playButtonSize];
-[PXPhotosDetailsHeaderSpec initWithExtendedTraitCollection:options:];
-[PXPhotosDetailsHeaderSpec contentInsetEdges];
-[PXPhotosDetailsHeaderSpec createViewSpecWithDescriptor:];
-[PXPhotosDetailsHeaderSpec defaultCornerRadius];

@end

@interface PXPhotosDetailsHeaderSpecManager : PXFeatureSpecManager

@property (T@"PXPhotosDetailsHeaderSpec",R,D,N) spec;

/* instance methods */
-[PXPhotosDetailsHeaderSpecManager specClass];

@end

@interface PXPhotosDetailsHeaderTileLayout : PXTilingLayout {
    /* instance variables */
    {?="contentsRectForAspectRatio"B"titleFontName"B} _delegateRespondsTo;
    @"PXPhotosDetailsHeaderSpec" _spec;
    q _style;
    @"<PXPhotosDetailsHeaderTileLayoutDelegate>" _delegate;
}

@property (T@"PXPhotosDetailsHeaderSpec",&,N,V_spec) spec;
@property (Tq,N,V_style) style;
@property (T@"<PXPhotosDetailsHeaderTileLayoutDelegate>",W,N,V_delegate) delegate;
@property (T{PXTileIdentifier=Q[10Q]},R,N) contentTileIdentifier;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) slideshowRect;

/* instance methods */
-[PXPhotosDetailsHeaderTileLayout init];
-[PXPhotosDetailsHeaderTileLayout setDelegate:];
-[PXPhotosDetailsHeaderTileLayout delegate];
-[PXPhotosDetailsHeaderTileLayout style];
-[PXPhotosDetailsHeaderTileLayout setStyle:];
-[PXPhotosDetailsHeaderTileLayout setSpec:];
-[PXPhotosDetailsHeaderTileLayout spec];
-[PXPhotosDetailsHeaderTileLayout initWithSpec:];
-[PXPhotosDetailsHeaderTileLayout contentBounds];
-[PXPhotosDetailsHeaderTileLayout getGeometry:group:userData:forTileWithIdentifier:];
-[PXPhotosDetailsHeaderTileLayout tileKindForTileIdentifier:];
-[PXPhotosDetailsHeaderTileLayout setReferenceSize:];
-[PXPhotosDetailsHeaderTileLayout enumerateTilesInRect:withOptions:usingBlock:];
-[PXPhotosDetailsHeaderTileLayout _zPositionForTileWithIdentifier:];
-[PXPhotosDetailsHeaderTileLayout _viewSpecForTileWithIdentifier:boundingSize:];
-[PXPhotosDetailsHeaderTileLayout contentTileIdentifier];
-[PXPhotosDetailsHeaderTileLayout tileIdentifierForTileKind:];
-[PXPhotosDetailsHeaderTileLayout slideshowRect];
-[PXPhotosDetailsHeaderTileLayout _rectForTileWithIdentifier:];
-[PXPhotosDetailsHeaderTileLayout _contentsRectForAspectRatio:];
-[PXPhotosDetailsHeaderTileLayout _userDataForTileWithIdentifier:inContainingRect:];

@end

@interface PXPhotosDetailsHeaderTileSettings : PXSettings {
    /* instance variables */
    B _showAlways;
    B _showSlideshow;
    B _forceMiroCompelling;
    B _fakeMiroViewController;
    d _aspectRatio;
    d _maximumHeightRelativeToScreenHeight;
    d _maximumAbsoluteHeight;
    d _movieLessTVHeight;
}

@property (Td,N,V_aspectRatio) aspectRatio;
@property (Td,N,V_maximumHeightRelativeToScreenHeight) maximumHeightRelativeToScreenHeight;
@property (Td,N,V_maximumAbsoluteHeight) maximumAbsoluteHeight;
@property (Td,N,V_movieLessTVHeight) movieLessTVHeight;
@property (TB,N,V_showAlways) showAlways;
@property (TB,N,V_showSlideshow) showSlideshow;
@property (TB,N,V_forceMiroCompelling) forceMiroCompelling;
@property (TB,N,V_fakeMiroViewController) fakeMiroViewController;

/* class methods */
+[PXPhotosDetailsHeaderTileSettings sharedInstance];
+[PXPhotosDetailsHeaderTileSettings settingsControllerModule];

/* instance methods */
-[PXPhotosDetailsHeaderTileSettings setDefaultValues];
-[PXPhotosDetailsHeaderTileSettings aspectRatio];
-[PXPhotosDetailsHeaderTileSettings setAspectRatio:];
-[PXPhotosDetailsHeaderTileSettings showSlideshow];
-[PXPhotosDetailsHeaderTileSettings maximumHeightRelativeToScreenHeight];
-[PXPhotosDetailsHeaderTileSettings maximumAbsoluteHeight];
-[PXPhotosDetailsHeaderTileSettings showAlways];
-[PXPhotosDetailsHeaderTileSettings fakeMiroViewController];
-[PXPhotosDetailsHeaderTileSettings setMaximumHeightRelativeToScreenHeight:];
-[PXPhotosDetailsHeaderTileSettings setMaximumAbsoluteHeight:];
-[PXPhotosDetailsHeaderTileSettings setMovieLessTVHeight:];
-[PXPhotosDetailsHeaderTileSettings setForceMiroCompelling:];
-[PXPhotosDetailsHeaderTileSettings setShowAlways:];
-[PXPhotosDetailsHeaderTileSettings setShowSlideshow:];
-[PXPhotosDetailsHeaderTileSettings setFakeMiroViewController:];
-[PXPhotosDetailsHeaderTileSettings movieLessTVHeight];
-[PXPhotosDetailsHeaderTileSettings forceMiroCompelling];

@end

@interface PXPhotosDetailsHeaderTileTransitionAnimationCoordinator : NSObject <PXTileTransitionAnimationCoordinator> {
    /* instance variables */
    @"PXBasicTileAnimationOptions" __basicAnimationOptions;
}

@property (T@"PXBasicTileAnimationOptions",R,N,V__basicAnimationOptions) _basicAnimationOptions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPhotosDetailsHeaderTileTransitionAnimationCoordinator init];
-[PXPhotosDetailsHeaderTileTransitionAnimationCoordinator _basicAnimationOptions];
-[PXPhotosDetailsHeaderTileTransitionAnimationCoordinator optionsForAnimatingTileWithIdentifier:animationType:fromGeometry:fromUserData:toGeometry:toUserData:];
-[PXPhotosDetailsHeaderTileTransitionAnimationCoordinator getInitialGeometry:initialUserData:forAppearingTileWithIdentifier:toGeometry:toUserData:];
-[PXPhotosDetailsHeaderTileTransitionAnimationCoordinator getFinalGeometry:finalUserData:forDisappearingTileWithIdentifier:fromGeometry:fromUserData:];
-[PXPhotosDetailsHeaderTileTransitionAnimationCoordinator useDoubleSidedAnimationForUpdatedTileWithIdentifier:fromGeometry:fromUserData:toGeometry:toUserData:];

@end

@interface PXPhotosDetailsHeaderTileWidget : NSObject <PXTileSource, PXTilingControllerTransitionDelegate, PXReusableObjectPoolDelegate, UIGestureRecognizerDelegate, PXChangeObserver, PXPhotosDataSourceChangeObserver, PXPhotosDetailsHeaderTileLayoutDelegate, PXSlideshowSessionDelegate, PXTilingControllerZoomAnimationCoordinatorDelegate, PXUISlideshowViewTileDelegate, PXZoomAnimationObserverCoordinatorDelegate, PXMovieProviderDelegate, PXScrollViewControllerObserver, PXUIWidget, PXDiagnosticsEnvironment> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _internalWorkQueue;
    @"PXPhotosDetailsHeaderSpecManager" _specManager;
    @"PXTilingController" _tilingController;
    @"PXPhotoKitUIMediaProvider" _mediaProvider;
    @"PXReusableObjectPool" _tilePool;
    @"NSMutableSet" _tilesInUse;
    @"PXBasicUIViewTileAnimator" _tileAnimator;
    @"PXImageRequester" _primaryAssetImageRequester;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _keyAssetCropRect;
    @"PXSlideshowSession" _slideshowSession;
    {?="keyAssets"B"assetCollection"B"curatedAssetCollection"B} _needsUpdateFlags;
    B _userInteractionEnabled;
    B __basicContentLoaded;
    B __canLoadContentData;
    B __slideshowDidPrepare;
    B __slideshowDidStart;
    B __isSlideshowTileCheckedOut;
    B __isPreventingSlideshowNextStep;
    B __slideshowStartingDelayFinished;
    B _hasLoadedContentData;
    @"PXPhotosDetailsContext" _context;
    @"<PXWidgetDelegate>" _widgetDelegate;
    @"PXWidgetSpec" _spec;
    @"PXPhotosDataSource" __photosDataSource;
    @"PXPhotosDetailsHeaderSpec" __headerSpec;
    @"PXMovieProvider" __movieProvider;
    @"OKPresentationViewController" __slideshowViewController;
    @"PXUISlideshowViewTile" __slideshowTile;
    @"PXUIPlayButtonTile" __playButtonTile;
    @"PXTitleSubtitleUILabelTile" __titleTile;
    @"PXPhotosDetailsLoadCoordinationToken" __loadCoordinationToken;
    @"PHFetchResult" __keyAssetsFetchResult;
    @"PHAssetCollection" __assetCollection;
    @"PHAssetCollection" __curatedAssetCollection;
    @"PHAssetCollection" __slideshowReferenceAssetCollection;
    q __transitionAnimationsCount;
    @"PXUITapGestureRecognizer" __tapGestureRecognizer;
    {CGSize="width"d"height"d} __contentSize;
}

@property (T@"PXPhotosDataSource",&,N,S_setPhotosDataSource:,V__photosDataSource) _photosDataSource;
@property (T@"PXPhotosDetailsHeaderSpec",&,N,S_setHeaderSpec:,V__headerSpec) _headerSpec;
@property (T@"PXMovieProvider",&,N,S_setMovieProvider:,V__movieProvider) _movieProvider;
@property (T@"OKPresentationViewController",&,N,S_setSlideshowViewController:,V__slideshowViewController) _slideshowViewController;
@property (T@"PXUISlideshowViewTile",&,N,S_setSlideshowTile:,V__slideshowTile) _slideshowTile;
@property (T@"PXUIPlayButtonTile",&,N,S_setPlayButtonTile:,V__playButtonTile) _playButtonTile;
@property (T@"PXTitleSubtitleUILabelTile",&,N,S_setTitleTile:,V__titleTile) _titleTile;
@property (TB,N,G_isBasicContentLoaded,S_setBasicContentLoaded:,V__basicContentLoaded) _basicContentLoaded;
@property (TB,N,S_setCanLoadContentData:,V__canLoadContentData) _canLoadContentData;
@property (TB,N,S_setSlideshowDidPrepare:,V__slideshowDidPrepare) _slideshowDidPrepare;
@property (TB,N,S_setSlideshowDidStart:,V__slideshowDidStart) _slideshowDidStart;
@property (TB,N,S_setSlideshowTileCheckedOut:,V__isSlideshowTileCheckedOut) _isSlideshowTileCheckedOut;
@property (TB,N,S_setPreventSlideshowNextStep:,V__isPreventingSlideshowNextStep) _isPreventingSlideshowNextStep;
@property (TB,N,S_setSlideshowStartingDelayFinished:,V__slideshowStartingDelayFinished) _slideshowStartingDelayFinished;
@property (T@"PXPhotosDetailsLoadCoordinationToken",&,N,S_setLoadCoordinationToken:,V__loadCoordinationToken) _loadCoordinationToken;
@property (T@"PHFetchResult",&,N,S_setKeyAssetsFetchResult:,V__keyAssetsFetchResult) _keyAssetsFetchResult;
@property (T@"PHAssetCollection",&,N,S_setAssetCollection:,V__assetCollection) _assetCollection;
@property (T@"PHAssetCollection",&,N,S_setCuratedAssetCollection:,V__curatedAssetCollection) _curatedAssetCollection;
@property (T@"PHAssetCollection",&,N,S_setSlideshowReferenceAssetCollection:,V__slideshowReferenceAssetCollection) _slideshowReferenceAssetCollection;
@property (Tq,N,S_setTransitionAnimationsCount:,V__transitionAnimationsCount) _transitionAnimationsCount;
@property (TB,N,S_setHasLoadedContentData:,V_hasLoadedContentData) hasLoadedContentData;
@property (T@"PXUITapGestureRecognizer",&,N,S_setTapGestureRecognizer:,V__tapGestureRecognizer) _tapGestureRecognizer;
@property (T{CGSize=dd},N,S_setContentSize:,V__contentSize) _contentSize;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<PXWidgetDelegate>",W,N,V_widgetDelegate) widgetDelegate;
@property (T@"PXPhotosDetailsContext",&,N,V_context) context;
@property (T@"PXWidgetSpec",&,N,V_spec) spec;
@property (TB,R,N) hasContentForCurrentInput;
@property (T@"NSObject<PXAnonymousView>",R,N) contentView;
@property (Tq,R,N) contentViewAnchoringType;
@property (T@"PXTilingController",R,N) contentTilingController;
@property (Tq,R,N) contentLayoutStyle;
@property (T@"NSString",R,N) localizedTitle;
@property (T@"NSString",R,N) localizedSubtitle;
@property (T@"NSString",R,N) localizedCaption;
@property (T@"NSString",R,N) localizedDisclosureTitle;
@property (TB,R,N) allowUserInteractionWithSubtitle;
@property (TB,N,GisUserInteractionEnabled,V_userInteractionEnabled) userInteractionEnabled;
@property (TB,R,N) supportsSelection;
@property (TB,N,GisSelecting) selecting;
@property (TB,R,N) supportsFaceMode;
@property (TB,N,GisFaceModeEnabled) faceModeEnabled;
@property (T@"PXSectionedSelectionManager",R,N) selectionManager;
@property (T@"PXOneUpPresentation",&,N) oneUpPresentation;

/* instance methods */
-[PXPhotosDetailsHeaderTileWidget init];
-[PXPhotosDetailsHeaderTileWidget setUserInteractionEnabled:];
-[PXPhotosDetailsHeaderTileWidget setContentSize:];
-[PXPhotosDetailsHeaderTileWidget _contentSize];
-[PXPhotosDetailsHeaderTileWidget dealloc];
-[PXPhotosDetailsHeaderTileWidget gestureRecognizerShouldBegin:];
-[PXPhotosDetailsHeaderTileWidget _handleTapGesture:];
-[PXPhotosDetailsHeaderTileWidget _title];
-[PXPhotosDetailsHeaderTileWidget isUserInteractionEnabled];
-[PXPhotosDetailsHeaderTileWidget context];
-[PXPhotosDetailsHeaderTileWidget setContext:];
-[PXPhotosDetailsHeaderTileWidget localizedTitle];
-[PXPhotosDetailsHeaderTileWidget setSpec:];
-[PXPhotosDetailsHeaderTileWidget spec];
-[PXPhotosDetailsHeaderTileWidget _needsUpdate];
-[PXPhotosDetailsHeaderTileWidget _tapGestureRecognizer];
-[PXPhotosDetailsHeaderTileWidget _setTapGestureRecognizer:];
-[PXPhotosDetailsHeaderTileWidget _setSlideshowViewController:];
-[PXPhotosDetailsHeaderTileWidget _slideshowViewController];
-[PXPhotosDetailsHeaderTileWidget photosDataSource:didChange:];
-[PXPhotosDetailsHeaderTileWidget observable:didChange:context:];
-[PXPhotosDetailsHeaderTileWidget _subtitle];
-[PXPhotosDetailsHeaderTileWidget px_diagnosticsItemProvidersForPoint:inCoordinateSpace:];
-[PXPhotosDetailsHeaderTileWidget extendedTraitCollection];
-[PXPhotosDetailsHeaderTileWidget scrollViewControllerWillBeginScrolling:];
-[PXPhotosDetailsHeaderTileWidget scrollViewControllerDidEndScrolling:];
-[PXPhotosDetailsHeaderTileWidget _scrollViewController];
-[PXPhotosDetailsHeaderTileWidget contentTilingController];
-[PXPhotosDetailsHeaderTileWidget widgetDelegate];
-[PXPhotosDetailsHeaderTileWidget loadContentData];
-[PXPhotosDetailsHeaderTileWidget tilingControllerZoomAnimationCoordinator:enumerateTilesToAnimateInLayerWithType:layout:zoomAnimationContext:usingBlock:];
-[PXPhotosDetailsHeaderTileWidget regionOfInterestForContext:];
-[PXPhotosDetailsHeaderTileWidget preloadWithSourceRegionOfInterest:forContext:];
-[PXPhotosDetailsHeaderTileWidget zoomAnimationCoordinatorForContext:];
-[PXPhotosDetailsHeaderTileWidget containsPoint:forCoordinateSpace:];
-[PXPhotosDetailsHeaderTileWidget preferredContentHeightForWidth:];
-[PXPhotosDetailsHeaderTileWidget unloadContentData];
-[PXPhotosDetailsHeaderTileWidget setWidgetDelegate:];
-[PXPhotosDetailsHeaderTileWidget hasContentForCurrentInput];
-[PXPhotosDetailsHeaderTileWidget hasLoadedContentData];
-[PXPhotosDetailsHeaderTileWidget contentLayoutStyle];
-[PXPhotosDetailsHeaderTileWidget checkOutTileForIdentifier:layout:];
-[PXPhotosDetailsHeaderTileWidget checkInTile:withIdentifier:];
-[PXPhotosDetailsHeaderTileWidget _assetCollection];
-[PXPhotosDetailsHeaderTileWidget _keyAsset];
-[PXPhotosDetailsHeaderTileWidget _setContentSize:];
-[PXPhotosDetailsHeaderTileWidget tilingController:tileIdentifierConverterForChange:];
-[PXPhotosDetailsHeaderTileWidget tilingController:transitionAnimationCoordinatorForChange:];
-[PXPhotosDetailsHeaderTileWidget _photosDataSource];
-[PXPhotosDetailsHeaderTileWidget _isBasicContentLoaded];
-[PXPhotosDetailsHeaderTileWidget _setBasicContentLoaded:];
-[PXPhotosDetailsHeaderTileWidget _setHeaderSpec:];
-[PXPhotosDetailsHeaderTileWidget _updateBasicContent];
-[PXPhotosDetailsHeaderTileWidget _updateKeyAssetCropRect];
-[PXPhotosDetailsHeaderTileWidget _setLoadCoordinationToken:];
-[PXPhotosDetailsHeaderTileWidget _invalidateKeyAssets];
-[PXPhotosDetailsHeaderTileWidget _setPhotosDataSource:];
-[PXPhotosDetailsHeaderTileWidget _setHasLoadedContentData:];
-[PXPhotosDetailsHeaderTileWidget _showPlaceholder];
-[PXPhotosDetailsHeaderTileWidget _setKeyAssetsFetchResult:];
-[PXPhotosDetailsHeaderTileWidget _updateSlideshow];
-[PXPhotosDetailsHeaderTileWidget _updateMovieProvider];
-[PXPhotosDetailsHeaderTileWidget _updateLayoutStyle];
-[PXPhotosDetailsHeaderTileWidget _titleFontName];
-[PXPhotosDetailsHeaderTileWidget _setAssetCollection:];
-[PXPhotosDetailsHeaderTileWidget _setCuratedAssetCollection:];
-[PXPhotosDetailsHeaderTileWidget _updateKeyAssetsIfNeeded];
-[PXPhotosDetailsHeaderTileWidget _updateAssetCollectionIfNeeded];
-[PXPhotosDetailsHeaderTileWidget _updateCuratedAssetCollectionIfNeeded];
-[PXPhotosDetailsHeaderTileWidget _setCanLoadContentData:];
-[PXPhotosDetailsHeaderTileWidget _slideshowTile];
-[PXPhotosDetailsHeaderTileWidget _canLoadContentData];
-[PXPhotosDetailsHeaderTileWidget _movieProvider];
-[PXPhotosDetailsHeaderTileWidget _setMovieProvider:];
-[PXPhotosDetailsHeaderTileWidget _keyAssetsFetchResult];
-[PXPhotosDetailsHeaderTileWidget _curatedAssetCollection];
-[PXPhotosDetailsHeaderTileWidget _slideshowReferenceAssetCollection];
-[PXPhotosDetailsHeaderTileWidget _prepareSlideshowSessionWithAssetCollection:keyAsset:];
-[PXPhotosDetailsHeaderTileWidget _filterOutVideosFromAssetCollection:filteredAssetCollection:assets:];
-[PXPhotosDetailsHeaderTileWidget _setSlideshowReferenceAssetCollection:];
-[PXPhotosDetailsHeaderTileWidget _didFinishPreparingSlideshowSession:];
-[PXPhotosDetailsHeaderTileWidget _slideshowStartingDelayDidFinish];
-[PXPhotosDetailsHeaderTileWidget _setSlideshowDidPrepare:];
-[PXPhotosDetailsHeaderTileWidget _setPreventSlideshowNextStep:];
-[PXPhotosDetailsHeaderTileWidget _updateSlideshowTile];
-[PXPhotosDetailsHeaderTileWidget _titleTile];
-[PXPhotosDetailsHeaderTileWidget _transitionAnimationsCount];
-[PXPhotosDetailsHeaderTileWidget _slideshowDidStart];
-[PXPhotosDetailsHeaderTileWidget _isSlideShowReadyToStart];
-[PXPhotosDetailsHeaderTileWidget _isSlideshowTileCheckedOut];
-[PXPhotosDetailsHeaderTileWidget _setSlideshowDidStart:];
-[PXPhotosDetailsHeaderTileWidget _updatePreventSlideshowNextStep];
-[PXPhotosDetailsHeaderTileWidget _updateSlideshowPlayState];
-[PXPhotosDetailsHeaderTileWidget _setSlideshowStartingDelayFinished:];
-[PXPhotosDetailsHeaderTileWidget _slideshowDidPrepare];
-[PXPhotosDetailsHeaderTileWidget _slideshowStartingDelayFinished];
-[PXPhotosDetailsHeaderTileWidget _headerSpecDidChange];
-[PXPhotosDetailsHeaderTileWidget _headerSpec];
-[PXPhotosDetailsHeaderTileWidget _loadBasicContent];
-[PXPhotosDetailsHeaderTileWidget _contentRectInCoordinateSpace:withIdentifier:];
-[PXPhotosDetailsHeaderTileWidget _startMiroMovie];
-[PXPhotosDetailsHeaderTileWidget _contentRegionOfInterestForTileWithIdentifier:];
-[PXPhotosDetailsHeaderTileWidget _tileForIdentifier:layout:];
-[PXPhotosDetailsHeaderTileWidget _setSlideshowTileCheckedOut:];
-[PXPhotosDetailsHeaderTileWidget _setSlideshowTile:];
-[PXPhotosDetailsHeaderTileWidget _setTitleTile:];
-[PXPhotosDetailsHeaderTileWidget _updateTitleTile];
-[PXPhotosDetailsHeaderTileWidget _isPointWithinCurrentLayoutBounds:];
-[PXPhotosDetailsHeaderTileWidget _invalidateAssetCollection];
-[PXPhotosDetailsHeaderTileWidget _invalidateCuratedAssetCollection];
-[PXPhotosDetailsHeaderTileWidget _setTransitionAnimationsCount:];
-[PXPhotosDetailsHeaderTileWidget photosDetailsHeaderTileLayout:contentsRectForAspectRatio:];
-[PXPhotosDetailsHeaderTileWidget photosDetailsHeaderTileLayoutFontName:];
-[PXPhotosDetailsHeaderTileWidget slideshowSession:didPrepareSlideshow:];
-[PXPhotosDetailsHeaderTileWidget slideshowViewTileHostViewController:];
-[PXPhotosDetailsHeaderTileWidget zoomAnimationObserverCoordinator:animationWillBeginWithContext:];
-[PXPhotosDetailsHeaderTileWidget zoomAnimationObserverCoordinator:animationDidEndWithContext:];
-[PXPhotosDetailsHeaderTileWidget movieProvider:navigateToMemory:];
-[PXPhotosDetailsHeaderTileWidget viewToBeFocused];
-[PXPhotosDetailsHeaderTileWidget createHeaderSnapshotViewForMemoryCreationAnimation];
-[PXPhotosDetailsHeaderTileWidget ppt_navigateToMovieWithCompletionHandler:];
-[PXPhotosDetailsHeaderTileWidget _playButtonTile];
-[PXPhotosDetailsHeaderTileWidget _setPlayButtonTile:];
-[PXPhotosDetailsHeaderTileWidget _isPreventingSlideshowNextStep];
-[PXPhotosDetailsHeaderTileWidget _loadCoordinationToken];

@end

@interface PXPhotosDetailsLoadCoordinationToken : NSObject {
    /* instance variables */
    B _didComplete;
    @"PXPhotosDetailsLoadCoordinator" __loadCoordinator;
}

@property (T@"PXPhotosDetailsLoadCoordinator",R,W,N,V__loadCoordinator) _loadCoordinator;

/* instance methods */
-[PXPhotosDetailsLoadCoordinationToken init];
-[PXPhotosDetailsLoadCoordinationToken dealloc];
-[PXPhotosDetailsLoadCoordinationToken complete];
-[PXPhotosDetailsLoadCoordinationToken _initWithLoadCoordinator:];
-[PXPhotosDetailsLoadCoordinationToken _timeout];
-[PXPhotosDetailsLoadCoordinationToken _loadCoordinator];

@end

@interface PXPhotosDetailsLoadCoordinator : NSObject {
    /* instance variables */
    @"NSHashTable" __tokens;
    @"NSMutableArray" __relatedBlocks;
    @"NSMutableArray" __suggestionsBlocks;
    d _timeoutDelay;
}

@property (T@"NSHashTable",R,N,V__tokens) _tokens;
@property (T@"NSMutableArray",R,N,V__relatedBlocks) _relatedBlocks;
@property (T@"NSMutableArray",R,N,V__suggestionsBlocks) _suggestionsBlocks;
@property (Td,N,V_timeoutDelay) timeoutDelay;

/* class methods */
+[PXPhotosDetailsLoadCoordinator loadCoordinatorForContext:];

/* instance methods */
-[PXPhotosDetailsLoadCoordinator init];
-[PXPhotosDetailsLoadCoordinator _tokens];
-[PXPhotosDetailsLoadCoordinator _canPerformRelatedFetch];
-[PXPhotosDetailsLoadCoordinator _relatedBlocks];
-[PXPhotosDetailsLoadCoordinator _canPerformSuggestionsFetch];
-[PXPhotosDetailsLoadCoordinator _suggestionsBlocks];
-[PXPhotosDetailsLoadCoordinator tokenForCuratedFetch];
-[PXPhotosDetailsLoadCoordinator performBlockWhenReadyToFetchRelated:];
-[PXPhotosDetailsLoadCoordinator performBlockWhenReadyToFetchSuggestions:];
-[PXPhotosDetailsLoadCoordinator _tokenDidComplete:];
-[PXPhotosDetailsLoadCoordinator timeoutDelay];
-[PXPhotosDetailsLoadCoordinator setTimeoutDelay:];

@end

@interface PXPhotosDetailsSettings : PXSettings {
    /* instance variables */
    B _showHeaderWidget;
    B _showAssetsWidget;
    B _showDemoTilingViewWidget;
    B _showDemoViewWidget;
    B _showDemoDynamicWidget;
    B _showPlacesWidget;
    B _showRelatedPeopleWidget;
    B _showRelatedWidget;
    B _showSuggestedFacesWidget;
    B _showActionsWidget;
    B _showFacesAreaRect;
    B _allowWidgetsContentLoading;
    B _loadAllWidgetsContentAfterDelay;
    B _loadAllWidgetsContentOnScroll;
    B _allowMultiColumnLayout;
    B _allowZoomTransitions;
    B _allowPinchTransitions;
    B _purgeOnMemoryWarning;
    B _editorialLayoutEdit;
    B _editorialLayoutAvoidSmallestTile;
    B _allowEditorialLayoutStressTest;
    B _enableDebugCurationBadge;
    B _placesWidgetShowOnlyPlaceholder;
    B _peopleWidgetDisableSocialGroup;
    B _addToTabSimulate;
    d _defaultPriorityWidgetsLoadingDelay;
    q _detailViewsToKeepLoaded;
    q _curationAlgorithm;
    q _layoutWeight;
    q _editorialLayoutColumns;
    q _editorialLayoutTargetRowsForChunk;
    q _editorialLayoutActivityFeedItemCountThreshold;
    d _assetsWidgetPlaceholderAspectRatio;
    q _peopleWidgetMaximumNumberOfPeople;
    d _addToTabOpacity;
    d _addToTabDuration;
    d _addToTabTranslationDelay;
    d _addToTabScaleDelay;
    d _addToTabRotationDelay;
    d _addToTabFadeOutDelay;
    d _addToTabEndRotation;
    {PXAssetBadgeInfo="badges"Q"duration"d"count"q} _debugBadgeInfo;
}

@property (TB,N,V_showHeaderWidget) showHeaderWidget;
@property (TB,N,V_showAssetsWidget) showAssetsWidget;
@property (TB,N,V_showDemoTilingViewWidget) showDemoTilingViewWidget;
@property (TB,N,V_showDemoViewWidget) showDemoViewWidget;
@property (TB,N,V_showDemoDynamicWidget) showDemoDynamicWidget;
@property (TB,N,V_showPlacesWidget) showPlacesWidget;
@property (TB,N,V_showRelatedPeopleWidget) showRelatedPeopleWidget;
@property (TB,N,V_showRelatedWidget) showRelatedWidget;
@property (TB,N,V_showSuggestedFacesWidget) showSuggestedFacesWidget;
@property (TB,N,V_showActionsWidget) showActionsWidget;
@property (TB,N,V_showFacesAreaRect) showFacesAreaRect;
@property (TB,N,V_allowWidgetsContentLoading) allowWidgetsContentLoading;
@property (TB,N,V_loadAllWidgetsContentAfterDelay) loadAllWidgetsContentAfterDelay;
@property (TB,N,V_loadAllWidgetsContentOnScroll) loadAllWidgetsContentOnScroll;
@property (Td,N,V_defaultPriorityWidgetsLoadingDelay) defaultPriorityWidgetsLoadingDelay;
@property (TB,N,V_allowMultiColumnLayout) allowMultiColumnLayout;
@property (TB,N,V_allowZoomTransitions) allowZoomTransitions;
@property (TB,N,V_allowPinchTransitions) allowPinchTransitions;
@property (TB,N,V_purgeOnMemoryWarning) purgeOnMemoryWarning;
@property (Tq,N,V_detailViewsToKeepLoaded) detailViewsToKeepLoaded;
@property (Tq,N,V_curationAlgorithm) curationAlgorithm;
@property (Tq,N,V_layoutWeight) layoutWeight;
@property (TB,N,V_editorialLayoutEdit) editorialLayoutEdit;
@property (Tq,N,V_editorialLayoutColumns) editorialLayoutColumns;
@property (Tq,N,V_editorialLayoutTargetRowsForChunk) editorialLayoutTargetRowsForChunk;
@property (TB,N,V_editorialLayoutAvoidSmallestTile) editorialLayoutAvoidSmallestTile;
@property (Tq,N,V_editorialLayoutActivityFeedItemCountThreshold) editorialLayoutActivityFeedItemCountThreshold;
@property (Td,N,V_assetsWidgetPlaceholderAspectRatio) assetsWidgetPlaceholderAspectRatio;
@property (TB,N,V_allowEditorialLayoutStressTest) allowEditorialLayoutStressTest;
@property (TB,N,V_enableDebugCurationBadge) enableDebugCurationBadge;
@property (T{PXAssetBadgeInfo=Qdq},N,V_debugBadgeInfo) debugBadgeInfo;
@property (TB,N,V_placesWidgetShowOnlyPlaceholder) placesWidgetShowOnlyPlaceholder;
@property (TB,N,V_peopleWidgetDisableSocialGroup) peopleWidgetDisableSocialGroup;
@property (Tq,N,V_peopleWidgetMaximumNumberOfPeople) peopleWidgetMaximumNumberOfPeople;
@property (TB,N,V_addToTabSimulate) addToTabSimulate;
@property (Td,N,V_addToTabOpacity) addToTabOpacity;
@property (Td,N,V_addToTabDuration) addToTabDuration;
@property (Td,N,V_addToTabTranslationDelay) addToTabTranslationDelay;
@property (Td,N,V_addToTabScaleDelay) addToTabScaleDelay;
@property (Td,N,V_addToTabRotationDelay) addToTabRotationDelay;
@property (Td,N,V_addToTabFadeOutDelay) addToTabFadeOutDelay;
@property (Td,N,V_addToTabEndRotation) addToTabEndRotation;

/* class methods */
+[PXPhotosDetailsSettings sharedInstance];
+[PXPhotosDetailsSettings settingsControllerModule];

/* instance methods */
-[PXPhotosDetailsSettings setDefaultValues];
-[PXPhotosDetailsSettings showFacesAreaRect];
-[PXPhotosDetailsSettings setShowFacesAreaRect:];
-[PXPhotosDetailsSettings layoutWeight];
-[PXPhotosDetailsSettings addToTabDuration];
-[PXPhotosDetailsSettings addToTabOpacity];
-[PXPhotosDetailsSettings addToTabTranslationDelay];
-[PXPhotosDetailsSettings addToTabScaleDelay];
-[PXPhotosDetailsSettings addToTabRotationDelay];
-[PXPhotosDetailsSettings addToTabEndRotation];
-[PXPhotosDetailsSettings addToTabFadeOutDelay];
-[PXPhotosDetailsSettings showDemoViewWidget];
-[PXPhotosDetailsSettings addToTabSimulate];
-[PXPhotosDetailsSettings allowWidgetsContentLoading];
-[PXPhotosDetailsSettings defaultPriorityWidgetsLoadingDelay];
-[PXPhotosDetailsSettings loadAllWidgetsContentAfterDelay];
-[PXPhotosDetailsSettings showAssetsWidget];
-[PXPhotosDetailsSettings showHeaderWidget];
-[PXPhotosDetailsSettings showRelatedPeopleWidget];
-[PXPhotosDetailsSettings showRelatedWidget];
-[PXPhotosDetailsSettings showPlacesWidget];
-[PXPhotosDetailsSettings showActionsWidget];
-[PXPhotosDetailsSettings loadAllWidgetsContentOnScroll];
-[PXPhotosDetailsSettings allowPinchTransitions];
-[PXPhotosDetailsSettings allowZoomTransitions];
-[PXPhotosDetailsSettings purgeOnMemoryWarning];
-[PXPhotosDetailsSettings detailViewsToKeepLoaded];
-[PXPhotosDetailsSettings enableDebugCurationBadge];
-[PXPhotosDetailsSettings editorialLayoutTargetRowsForChunk];
-[PXPhotosDetailsSettings editorialLayoutAvoidSmallestTile];
-[PXPhotosDetailsSettings debugBadgeInfo];
-[PXPhotosDetailsSettings peopleWidgetDisableSocialGroup];
-[PXPhotosDetailsSettings editorialLayoutActivityFeedItemCountThreshold];
-[PXPhotosDetailsSettings allowEditorialLayoutStressTest];
-[PXPhotosDetailsSettings placesWidgetShowOnlyPlaceholder];
-[PXPhotosDetailsSettings editorialLayoutEdit];
-[PXPhotosDetailsSettings editorialLayoutColumns];
-[PXPhotosDetailsSettings assetsWidgetPlaceholderAspectRatio];
-[PXPhotosDetailsSettings showDemoTilingViewWidget];
-[PXPhotosDetailsSettings setShowHeaderWidget:];
-[PXPhotosDetailsSettings setShowAssetsWidget:];
-[PXPhotosDetailsSettings setShowDemoTilingViewWidget:];
-[PXPhotosDetailsSettings setShowDemoViewWidget:];
-[PXPhotosDetailsSettings setShowDemoDynamicWidget:];
-[PXPhotosDetailsSettings setShowPlacesWidget:];
-[PXPhotosDetailsSettings setShowRelatedPeopleWidget:];
-[PXPhotosDetailsSettings setShowRelatedWidget:];
-[PXPhotosDetailsSettings setShowSuggestedFacesWidget:];
-[PXPhotosDetailsSettings setShowActionsWidget:];
-[PXPhotosDetailsSettings setAllowWidgetsContentLoading:];
-[PXPhotosDetailsSettings setLoadAllWidgetsContentAfterDelay:];
-[PXPhotosDetailsSettings setLoadAllWidgetsContentOnScroll:];
-[PXPhotosDetailsSettings setDefaultPriorityWidgetsLoadingDelay:];
-[PXPhotosDetailsSettings setAllowMultiColumnLayout:];
-[PXPhotosDetailsSettings setAllowZoomTransitions:];
-[PXPhotosDetailsSettings setAllowPinchTransitions:];
-[PXPhotosDetailsSettings setPurgeOnMemoryWarning:];
-[PXPhotosDetailsSettings setDetailViewsToKeepLoaded:];
-[PXPhotosDetailsSettings setCurationAlgorithm:];
-[PXPhotosDetailsSettings setEditorialLayoutEdit:];
-[PXPhotosDetailsSettings setEditorialLayoutColumns:];
-[PXPhotosDetailsSettings setEditorialLayoutAvoidSmallestTile:];
-[PXPhotosDetailsSettings setEditorialLayoutTargetRowsForChunk:];
-[PXPhotosDetailsSettings setEditorialLayoutActivityFeedItemCountThreshold:];
-[PXPhotosDetailsSettings setAssetsWidgetPlaceholderAspectRatio:];
-[PXPhotosDetailsSettings setAllowEditorialLayoutStressTest:];
-[PXPhotosDetailsSettings setEnableDebugCurationBadge:];
-[PXPhotosDetailsSettings setDebugBadgeInfo:];
-[PXPhotosDetailsSettings setPlacesWidgetShowOnlyPlaceholder:];
-[PXPhotosDetailsSettings setPeopleWidgetMaximumNumberOfPeople:];
-[PXPhotosDetailsSettings setPeopleWidgetDisableSocialGroup:];
-[PXPhotosDetailsSettings setLayoutWeight:];
-[PXPhotosDetailsSettings setAddToTabSimulate:];
-[PXPhotosDetailsSettings setAddToTabOpacity:];
-[PXPhotosDetailsSettings setAddToTabDuration:];
-[PXPhotosDetailsSettings setAddToTabTranslationDelay:];
-[PXPhotosDetailsSettings setAddToTabScaleDelay:];
-[PXPhotosDetailsSettings setAddToTabRotationDelay:];
-[PXPhotosDetailsSettings setAddToTabFadeOutDelay:];
-[PXPhotosDetailsSettings setAddToTabEndRotation:];
-[PXPhotosDetailsSettings showDemoDynamicWidget];
-[PXPhotosDetailsSettings showSuggestedFacesWidget];
-[PXPhotosDetailsSettings allowMultiColumnLayout];
-[PXPhotosDetailsSettings curationAlgorithm];
-[PXPhotosDetailsSettings peopleWidgetMaximumNumberOfPeople];

@end

@interface PXPhotosDetailsSpec : PXFeatureSpec {
    /* instance variables */
    Q _detailsOptions;
    @"PXWidgetCompositionSpec" _compositionSpec;
    @"PXWidgetSpec" _widgetSpec;
    @"PXPhotosDetailsBarSpec" _barSpec;
    ^{UIColor=#} _backgroundColor;
    ^{UIColor=#} _dimmingColor;
    d _dimmingAlpha;
}

@property (TQ,R,N,V_detailsOptions) detailsOptions;
@property (T@"PXWidgetCompositionSpec",R,N,V_compositionSpec) compositionSpec;
@property (T@"PXWidgetSpec",R,N,V_widgetSpec) widgetSpec;
@property (T@"PXPhotosDetailsBarSpec",R,N,V_barSpec) barSpec;
@property (T@"UIColor",R,N,V_backgroundColor) backgroundColor;
@property (T@"UIColor",R,N,V_dimmingColor) dimmingColor;
@property (Td,R,N,V_dimmingAlpha) dimmingAlpha;
@property (TB,R,N) shouldInitializeBarsController;
@property (TB,R,N) enableActionsWidget;

/* instance methods */
-[PXPhotosDetailsSpec backgroundColor];
-[PXPhotosDetailsSpec dimmingColor];
-[PXPhotosDetailsSpec initWithExtendedTraitCollection:options:];
-[PXPhotosDetailsSpec initWithExtendedTraitCollection:options:detailsOptions:];
-[PXPhotosDetailsSpec shouldInitializeBarsController];
-[PXPhotosDetailsSpec enableActionsWidget];
-[PXPhotosDetailsSpec detailsOptions];
-[PXPhotosDetailsSpec compositionSpec];
-[PXPhotosDetailsSpec widgetSpec];
-[PXPhotosDetailsSpec barSpec];
-[PXPhotosDetailsSpec dimmingAlpha];

@end

@interface PXPhotosDetailsSpecManager : PXFeatureSpecManager {
    /* instance variables */
    Q _detailsOptions;
}

@property (T@"PXPhotosDetailsSpec",R,D,N) spec;
@property (TQ,R,N,V_detailsOptions) detailsOptions;

/* instance methods */
-[PXPhotosDetailsSpecManager initWithExtendedTraitCollection:options:];
-[PXPhotosDetailsSpecManager initWithExtendedTraitCollection:options:detailsOptions:];
-[PXPhotosDetailsSpecManager detailsOptions];
-[PXPhotosDetailsSpecManager initWithExtendedTraitCollection:detailsOptions:];
-[PXPhotosDetailsSpecManager createSpec];

@end

@interface PXPhotosDetailsUIViewController : UIViewController <PXWidgetCompositionDelegate, PXChangeObserver, PXUIViewControllerZoomTransitionEndPoint, UIViewControllerPreviewingDelegate, UIViewControllerPreviewingDelegate_Private, PXActionPerformerDelegate, PXScrollViewControllerObserver, PXPurgeableController> {
    /* instance variables */
    B __hasAppeared;
    B __shouldFocusHeader;
    B _empty;
    @"PXPhotosDetailsContext" _context;
    Q _options;
    @"PXPhotosDetailsViewModel" __viewModel;
    @"PXUIScrollViewController" __scrollViewController;
    @"NSArray" __widgets;
    @"NSMapTable" __widgetOptions;
    @"PXPhotosDetailsHeaderTileWidget" __headerWidget;
    @"PXTilingController" __headerAssetWidgetTilingController;
    @"PXWidgetComposition" __composition;
    @"PXPhotosDetailsSpecManager" __specManager;
    @"NSMutableArray" __widgetDisablingDimmingViews;
    @"PXWidgetSpec" __widgetSpec;
    @"PXSwipeSelectionManager" __swipeSelectionManager;
    @"PXAssetCollectionActionController" __previewActionController;
    @"_PXPhotosDetailsPreviewOrbContext" __previewOrbContext;
    # __barsControllerClass;
    @"<PXUIWidget>" __previewWidget;
    @"UIView" __headerTileView;
    @? __ppt_allWidgetLoadingCompleteHandler;
    @"<UIViewControllerPreviewing>" __previewingContext;
    @"PXBarsController" _barsController;
    @"<PXActionPerformerDelegate>" _actionPerformerDelegate;
    Q _occludedContentEdges;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentEdgeInsets;
}

@property (T@"PXPhotosDetailsViewModel",R,N,V__viewModel) _viewModel;
@property (T@"PXUIScrollViewController",R,N,V__scrollViewController) _scrollViewController;
@property (T@"NSArray",R,N,V__widgets) _widgets;
@property (T@"NSMapTable",R,N,V__widgetOptions) _widgetOptions;
@property (T@"PXPhotosDetailsHeaderTileWidget",R,N,V__headerWidget) _headerWidget;
@property (T@"PXTilingController",R,N,V__headerAssetWidgetTilingController) _headerAssetWidgetTilingController;
@property (T@"PXWidgetComposition",R,N,V__composition) _composition;
@property (T@"PXPhotosDetailsSpecManager",R,N,V__specManager) _specManager;
@property (T@"NSMutableArray",R,N,V__widgetDisablingDimmingViews) _widgetDisablingDimmingViews;
@property (T@"PXWidgetSpec",&,N,S_setWidgetSpec:,V__widgetSpec) _widgetSpec;
@property (TB,N,S_setHasAppeared:,V__hasAppeared) _hasAppeared;
@property (T@"PXSwipeSelectionManager",&,N,S_setSwipeSelectionManager:,V__swipeSelectionManager) _swipeSelectionManager;
@property (T@"PXAssetCollectionActionController",&,N,S_setPreviewActionController:,V__previewActionController) _previewActionController;
@property (T@"_PXPhotosDetailsPreviewOrbContext",&,N,S_setPreviewOrbContext:,V__previewOrbContext) _previewOrbContext;
@property (T#,R,N,V__barsControllerClass) _barsControllerClass;
@property (T@"<PXUIWidget>",R,N,V__previewWidget) _previewWidget;
@property (TB,N,S_setShouldFocusHeader:,V__shouldFocusHeader) _shouldFocusHeader;
@property (T@"UIView",&,N,S_setHeaderTileView:,V__headerTileView) _headerTileView;
@property (T@?,C,N,S_ppt_setAllWidgetLoadingCompleteHandler:,V__ppt_allWidgetLoadingCompleteHandler) _ppt_allWidgetLoadingCompleteHandler;
@property (T@"<UIViewControllerPreviewing>",&,N,S_setPreviewingContext:,V__previewingContext) _previewingContext;
@property (T@"PXBarsController",R,N,V_barsController) barsController;
@property (T{UIEdgeInsets=dddd},N,V_contentEdgeInsets) contentEdgeInsets;
@property (T@"PXScrollViewController",R,N) scrollViewController;
@property (T@"<PXActionPerformerDelegate>",W,N,V_actionPerformerDelegate) actionPerformerDelegate;
@property (TB,N,GisEmpty,V_empty) empty;
@property (TQ,N,V_occludedContentEdges) occludedContentEdges;
@property (TB,R,N) shouldUpdateStatusBarTitle;
@property (T@"UIScrollView",R,N) ppt_scrollView;
@property (T@"PXPhotosDetailsContext",R,N,V_context) context;
@property (TQ,R,N,V_options) options;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N) keepsSourceRegionOfInterestContent;

/* instance methods */
-[PXPhotosDetailsUIViewController initWithCoder:];
-[PXPhotosDetailsUIViewController dealloc];
-[PXPhotosDetailsUIViewController traitCollectionDidChange:];
-[PXPhotosDetailsUIViewController isEmpty];
-[PXPhotosDetailsUIViewController initWithNibName:bundle:];
-[PXPhotosDetailsUIViewController context];
-[PXPhotosDetailsUIViewController didUpdateFocusInContext:withAnimationCoordinator:];
-[PXPhotosDetailsUIViewController preferredFocusEnvironments];
-[PXPhotosDetailsUIViewController viewWillAppear:];
-[PXPhotosDetailsUIViewController viewDidAppear:];
-[PXPhotosDetailsUIViewController viewDidDisappear:];
-[PXPhotosDetailsUIViewController viewWillLayoutSubviews];
-[PXPhotosDetailsUIViewController setContentEdgeInsets:];
-[PXPhotosDetailsUIViewController preferredContentSize];
-[PXPhotosDetailsUIViewController contentScrollView];
-[PXPhotosDetailsUIViewController viewDidLoad];
-[PXPhotosDetailsUIViewController _hasAppeared];
-[PXPhotosDetailsUIViewController previewActionItems];
-[PXPhotosDetailsUIViewController options];
-[PXPhotosDetailsUIViewController contentEdgeInsets];
-[PXPhotosDetailsUIViewController previewingContext:viewControllerForLocation:];
-[PXPhotosDetailsUIViewController previewingContext:commitViewController:];
-[PXPhotosDetailsUIViewController didDismissPreviewViewController:committing:];
-[PXPhotosDetailsUIViewController px_isSnapBackDestination];
-[PXPhotosDetailsUIViewController _swipeSelectionManager];
-[PXPhotosDetailsUIViewController _setSwipeSelectionManager:];
-[PXPhotosDetailsUIViewController initWithContext:options:];
-[PXPhotosDetailsUIViewController standaloneMapViewController];
-[PXPhotosDetailsUIViewController observable:didChange:context:];
-[PXPhotosDetailsUIViewController _viewModel];
-[PXPhotosDetailsUIViewController ppt_scrollView];
-[PXPhotosDetailsUIViewController _updatePreviewActionController];
-[PXPhotosDetailsUIViewController purgeIfPossible];
-[PXPhotosDetailsUIViewController px_canPerformZoomTransitionWithDetailViewController:];
-[PXPhotosDetailsUIViewController px_endPointForTransition:];
-[PXPhotosDetailsUIViewController px_diagnosticsItemProvidersForPoint:inCoordinateSpace:];
-[PXPhotosDetailsUIViewController setEmpty:];
-[PXPhotosDetailsUIViewController scrollViewControllerDidScroll:];
-[PXPhotosDetailsUIViewController occludedContentEdges];
-[PXPhotosDetailsUIViewController scrollViewController];
-[PXPhotosDetailsUIViewController regionOfInterestForTransition:];
-[PXPhotosDetailsUIViewController preloadWithSourceRegionOfInterest:forTransition:];
-[PXPhotosDetailsUIViewController scrollRegionOfInterestToVisible:forTransition:];
-[PXPhotosDetailsUIViewController removeBackgroundColorForTransition:];
-[PXPhotosDetailsUIViewController restoreBackgroundColor:forTransition:];
-[PXPhotosDetailsUIViewController zoomAnimationCoordinatorForZoomTransition:];
-[PXPhotosDetailsUIViewController _widgetSpec];
-[PXPhotosDetailsUIViewController scrollViewControllerWillBeginScrolling:];
-[PXPhotosDetailsUIViewController _scrollViewController];
-[PXPhotosDetailsUIViewController px_canPerformPinchTransitionWithMasterViewController:];
-[PXPhotosDetailsUIViewController _setPreviewOrbContext:];
-[PXPhotosDetailsUIViewController _previewOrbContext];
-[PXPhotosDetailsUIViewController _specManager];
-[PXPhotosDetailsUIViewController actionPerformerDelegate];
-[PXPhotosDetailsUIViewController setActionPerformerDelegate:];
-[PXPhotosDetailsUIViewController ppt_navigateToMovieWithCompletionHandler:];
-[PXPhotosDetailsUIViewController _updateScrollViewControllerContentInset];
-[PXPhotosDetailsUIViewController actionPerformer:didChangeState:];
-[PXPhotosDetailsUIViewController _barsControllerClass];
-[PXPhotosDetailsUIViewController _updateTitleAndSubtitle];
-[PXPhotosDetailsUIViewController _setShouldFocusHeader:];
-[PXPhotosDetailsUIViewController initWithContext:configuration:];
-[PXPhotosDetailsUIViewController _updateBarSpec];
-[PXPhotosDetailsUIViewController shouldUpdateStatusBarTitle];
-[PXPhotosDetailsUIViewController barsController];
-[PXPhotosDetailsUIViewController _headerWidget];
-[PXPhotosDetailsUIViewController _headerAssetWidgetTilingController];
-[PXPhotosDetailsUIViewController _setHasAppeared:];
-[PXPhotosDetailsUIViewController _ensureScrollViewController];
-[PXPhotosDetailsUIViewController _ensureComposition];
-[PXPhotosDetailsUIViewController _composition];
-[PXPhotosDetailsUIViewController _handleWidgetsLoadingDelay];
-[PXPhotosDetailsUIViewController _updateStatusBarTitle];
-[PXPhotosDetailsUIViewController _previewingContext];
-[PXPhotosDetailsUIViewController _setPreviewingContext:];
-[PXPhotosDetailsUIViewController _userEventSourceForDetailView:];
-[PXPhotosDetailsUIViewController _loadComposition];
-[PXPhotosDetailsUIViewController _loadWidgets];
-[PXPhotosDetailsUIViewController _widgets];
-[PXPhotosDetailsUIViewController _updateCompositionSpec];
-[PXPhotosDetailsUIViewController _previewWidget];
-[PXPhotosDetailsUIViewController _shouldShowMovieHeader];
-[PXPhotosDetailsUIViewController _updateAllWidgetsSpec];
-[PXPhotosDetailsUIViewController _updateAllWidgetsSelectionState];
-[PXPhotosDetailsUIViewController _widgetOptions];
-[PXPhotosDetailsUIViewController _photosDetailsContextForTransitionWithViewController:];
-[PXPhotosDetailsUIViewController _headerTileView];
-[PXPhotosDetailsUIViewController _setHeaderTileView:];
-[PXPhotosDetailsUIViewController _widgetDisablingDimmingViews];
-[PXPhotosDetailsUIViewController _updateWidgetSpec];
-[PXPhotosDetailsUIViewController _setWidgetSpec:];
-[PXPhotosDetailsUIViewController _dismissSelfIfSafeAnimated:];
-[PXPhotosDetailsUIViewController _optionsForWidget:];
-[PXPhotosDetailsUIViewController _ppt_informAllWidgetsLoadedHandlerIfNeeded];
-[PXPhotosDetailsUIViewController _updateWidgetDisablingWithAnimationOptions:];
-[PXPhotosDetailsUIViewController _invalidateCompositionSpec];
-[PXPhotosDetailsUIViewController _invalidateWidgetSpec];
-[PXPhotosDetailsUIViewController _invalidateBarSpec];
-[PXPhotosDetailsUIViewController _updateAllWidgetsFaceModeState];
-[PXPhotosDetailsUIViewController _regionOfInterestForContext:];
-[PXPhotosDetailsUIViewController px_canPerformZoomTransitionWithMasterViewController:];
-[PXPhotosDetailsUIViewController _photosDetailsContextForTransition:];
-[PXPhotosDetailsUIViewController _widgetAtLocation:inCoordinateSpace:];
-[PXPhotosDetailsUIViewController _previewActionController];
-[PXPhotosDetailsUIViewController _performAddToMemoriesAnimation];
-[PXPhotosDetailsUIViewController _ppt_setAllWidgetLoadingCompleteHandler:];
-[PXPhotosDetailsUIViewController _ppt_allWidgetLoadingCompleteHandler];
-[PXPhotosDetailsUIViewController widgetComposition:viewControllerHostingWidget:];
-[PXPhotosDetailsUIViewController widgetComposition:requestViewControllerDismissalAnimated:];
-[PXPhotosDetailsUIViewController widgetComposition:shouldUseEdgeToEdgeLayoutForWidget:];
-[PXPhotosDetailsUIViewController widgetComposition:loadingPriorityForWidget:];
-[PXPhotosDetailsUIViewController widgetComposition:widget:transitionToViewController:withTransitionType:];
-[PXPhotosDetailsUIViewController widgetComposition:widgetHasLoadedContentDataDidChange:];
-[PXPhotosDetailsUIViewController widgetComposition:didUpdateCompositionWithDefaultAnimationOptions:];
-[PXPhotosDetailsUIViewController ppt_toggleDiscloseWidgets];
-[PXPhotosDetailsUIViewController ppt_performBlockAfterAllWidgetLoadingCompletes:];
-[PXPhotosDetailsUIViewController _setPreviewActionController:];
-[PXPhotosDetailsUIViewController _shouldFocusHeader];
-[PXPhotosDetailsUIViewController setOccludedContentEdges:];

@end

@interface PXPhotosDetailsViewModel : PXObservable <PXMutablePhotosDetailsViewModel> {
    /* instance variables */
    B _selecting;
    B _supportsSelection;
    B _supportsFaceMode;
    B _faceModeEnabled;
    @"PXSectionedSelectionManager" _selectionManager;
}

@property (TB,R,N,GisSelecting,V_selecting) selecting;
@property (TB,R,N,V_supportsSelection) supportsSelection;
@property (T@"PXSectionedSelectionManager",R,N,V_selectionManager) selectionManager;
@property (TB,R,N,V_supportsFaceMode) supportsFaceMode;
@property (TB,R,N,GisFaceModeEnabled,V_faceModeEnabled) faceModeEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPhotosDetailsViewModel performChanges:];
-[PXPhotosDetailsViewModel selectionManager];
-[PXPhotosDetailsViewModel mutableChangeObject];
-[PXPhotosDetailsViewModel supportsSelection];
-[PXPhotosDetailsViewModel isSelecting];
-[PXPhotosDetailsViewModel setSelecting:];
-[PXPhotosDetailsViewModel supportsFaceMode];
-[PXPhotosDetailsViewModel isFaceModeEnabled];
-[PXPhotosDetailsViewModel setFaceModeEnabled:];
-[PXPhotosDetailsViewModel setSupportsSelection:];
-[PXPhotosDetailsViewModel setSelectionManager:];
-[PXPhotosDetailsViewModel setSupportsFaceMode:];

@end

@interface PXPinchTracker : PXObservable <PXMutablePinchTracker> {
    /* instance variables */
    {?="initialValues"B"geometry"B} _needsUpdateFlags;
    B _didSetInitialValues;
    {CGPoint="x"d"y"d} _initialCenter;
    {CGSize="width"d"height"d} _initialSize;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _initialTransform;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _initialTransformInverse;
    {CGPoint="x"d"y"d} _initialPinchCenter;
    d _initialPinchDistance;
    d _initialPinchAngle;
    {CGPoint="x"d"y"d} _initialPinchOrigin;
    @"PXNumberFilter" _pinchRotationFilter;
    @"PXNumberFilter" _horizontalVelocityFilter;
    @"PXNumberFilter" _verticalVelocityFilter;
    @"PXNumberFilter" _scaleVelocityFilter;
    @"PXNumberFilter" _rotationalVelocityFilter;
    @"PXChangeDirectionNumberFilter" _scaleDirectionFilter;
    B _shouldResize;
    d _time;
    d _scale;
    q _scaleDirection;
    d _rotationHysteris;
    d _scaleHysteresis;
    {CGPoint="x"d"y"d} _pinchLocation1;
    {CGPoint="x"d"y"d} _pinchLocation2;
    {CGPoint="x"d"y"d} _center;
    {CGSize="width"d"height"d} _size;
    {PXDisplayVelocity="x"d"y"d"scale"d"rotation"d} _velocity;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _transform;
}

@property (T{CGPoint=dd},N,S_setCenter:,V_center) center;
@property (T{CGSize=dd},N,S_setSize:,V_size) size;
@property (T{CGAffineTransform=dddddd},N,S_setTransform:,V_transform) transform;
@property (T{PXDisplayVelocity=dddd},N,S_setVelocity:,V_velocity) velocity;
@property (Td,N,S_setScale:,V_scale) scale;
@property (Tq,N,S_setScaleDirection:,V_scaleDirection) scaleDirection;
@property (Td,R,N,V_rotationHysteris) rotationHysteris;
@property (Td,R,N,V_scaleHysteresis) scaleHysteresis;
@property (TB,R,N,V_shouldResize) shouldResize;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T{CGPoint=dd},N,V_pinchLocation1) pinchLocation1;
@property (T{CGPoint=dd},N,V_pinchLocation2) pinchLocation2;
@property (Td,N,V_time) time;

/* instance methods */
-[PXPinchTracker init];
-[PXPinchTracker size];
-[PXPinchTracker center];
-[PXPinchTracker _setScale:];
-[PXPinchTracker scale];
-[PXPinchTracker transform];
-[PXPinchTracker velocity];
-[PXPinchTracker _setSize:];
-[PXPinchTracker _setVelocity:];
-[PXPinchTracker time];
-[PXPinchTracker setTime:];
-[PXPinchTracker performChanges:];
-[PXPinchTracker _updateIfNeeded];
-[PXPinchTracker _needsUpdate];
-[PXPinchTracker _setNeedsUpdate];
-[PXPinchTracker _transformPinchLocation1:location2:intoCenter:distance:angle:];
-[PXPinchTracker mutableChangeObject];
-[PXPinchTracker didPerformChanges];
-[PXPinchTracker _setCenter:];
-[PXPinchTracker _setTransform:];
-[PXPinchTracker setPinchLocation1:];
-[PXPinchTracker setPinchLocation2:];
-[PXPinchTracker scaleDirection];
-[PXPinchTracker initWithCenter:size:transform:];
-[PXPinchTracker _invalidateInitialValues];
-[PXPinchTracker _invalidateGeometry];
-[PXPinchTracker _updateInitialValuesIfNeeded];
-[PXPinchTracker _updateGeometryIfNeeded];
-[PXPinchTracker pinchLocation1];
-[PXPinchTracker pinchLocation2];
-[PXPinchTracker rotationHysteris];
-[PXPinchTracker shouldResize];
-[PXPinchTracker scaleHysteresis];
-[PXPinchTracker _setScaleDirection:];

@end

@interface PXPlaceholderView : UIView <PXReusableObject, PXUIViewBasicTile> {
    /* instance variables */
    @"UIActivityIndicatorView" _indicator;
    B _shouldShowIndicatorView;
}

@property (TB,N,V_shouldShowIndicatorView) shouldShowIndicatorView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* instance methods */
-[PXPlaceholderView layoutSubviews];
-[PXPlaceholderView view];
-[PXPlaceholderView prepareForReuse];
-[PXPlaceholderView becomeReusable];
-[PXPlaceholderView _updateSubviews];
-[PXPlaceholderView didApplyGeometry:withUserData:];
-[PXPlaceholderView setShouldShowIndicatorView:];
-[PXPlaceholderView shouldShowIndicatorView];

@end

@interface PXPlacesAlbumCoverProvider : NSObject {
    /* instance variables */
    @"NSString" _cachedFilePath;
    @"UIImage" _cachedSnapshotImage;
    @"NSString" _cachedSnapshotImageIdentifier;
    @"UIImage" _placeholderImage;
    q _cachedCount;
    @"NSObject<OS_dispatch_queue>" _backgroundQueue;
    @"NSObject<OS_dispatch_queue>" _requestsQueue;
    @"PXPlacesSnapshotFactory" _factory;
    @"<PXPlacesSnapshotFactoryDelegate>" _factoryDelegate;
    @"PHAssetCollection" _placesCollection;
}

@property (T@"PXPlacesSnapshotFactory",&,N,V_factory) factory;
@property (T@"<PXPlacesSnapshotFactoryDelegate>",&,N,V_factoryDelegate) factoryDelegate;
@property (T@"PHAssetCollection",&,N,V_placesCollection) placesCollection;

/* instance methods */
-[PXPlacesAlbumCoverProvider factory];
-[PXPlacesAlbumCoverProvider setFactory:];
-[PXPlacesAlbumCoverProvider assetCountWithForcedRefresh:];
-[PXPlacesAlbumCoverProvider initWithDelegate:andPlacesCollection:];
-[PXPlacesAlbumCoverProvider requestPlacesAlbumCover:cacheDirPath:andCompletion:];
-[PXPlacesAlbumCoverProvider _fetchCachedImageAndIdentifier];
-[PXPlacesAlbumCoverProvider _imageExistsWithLocalIdentifier:];
-[PXPlacesAlbumCoverProvider _placeHolderImageForPXExtendedTraitCollection:];
-[PXPlacesAlbumCoverProvider factoryDelegate];
-[PXPlacesAlbumCoverProvider placesCollection];
-[PXPlacesAlbumCoverProvider setPlacesCollection:];
-[PXPlacesAlbumCoverProvider _placeHolderImageForExtendedTraitCollection:];
-[PXPlacesAlbumCoverProvider createAlbumPlaceHolderImageUsingTraitCollection:];
-[PXPlacesAlbumCoverProvider backgroundImageNameForType:usingTraitCollection:];
-[PXPlacesAlbumCoverProvider setFactoryDelegate:];

@end

@interface PXPlacesGeotaggableMediaProvider : NSObject <PXPlacesMapGeotaggableInfoDelegate>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPlacesGeotaggableMediaProvider _fetchImageManagerAssetForPlacesAsset:];
-[PXPlacesGeotaggableMediaProvider imageForGeotaggable:ofSize:networkAccessAllowed:andCompletion:];

@end

@interface PXPlacesMapContainerViewController : UIViewController <PXPlacesMapBarButtonsDelegate, PXGridPresentationNavigationItemDelegate> {
    /* instance variables */
    B _gridControllerEditing;
    @"PXPlacesMapFetchResultViewController" _fetchResultViewController;
    @"UIViewController" _currentViewController;
    @"UISegmentedControl" _subviewControl;
}

@property (T@"UIViewController",&,N,V_currentViewController) currentViewController;
@property (T@"UISegmentedControl",&,N,V_subviewControl) subviewControl;
@property (TB,N,V_gridControllerEditing) gridControllerEditing;
@property (T@"PXPlacesMapFetchResultViewController",R,N,V_fetchResultViewController) fetchResultViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPlacesMapContainerViewController init];
-[PXPlacesMapContainerViewController loadView];
-[PXPlacesMapContainerViewController viewDidLoad];
-[PXPlacesMapContainerViewController setBarButtonItems:];
-[PXPlacesMapContainerViewController viewController:updatedNavigationItem:animated:];
-[PXPlacesMapContainerViewController fetchResultViewController];
-[PXPlacesMapContainerViewController currentViewController];
-[PXPlacesMapContainerViewController setCurrentViewController:];
-[PXPlacesMapContainerViewController subviewControlChanged:];
-[PXPlacesMapContainerViewController setSubviewControl:];
-[PXPlacesMapContainerViewController _switchChildViewControllerFrom:to:];
-[PXPlacesMapContainerViewController _resetNavigationItem];
-[PXPlacesMapContainerViewController setGridControllerEditing:];
-[PXPlacesMapContainerViewController gridControllerEditing];
-[PXPlacesMapContainerViewController subviewControl];

@end

@interface PXPlacesMapFetchResultViewController : UIViewController <PXPlacesMapControllerChangeDelegate, PXPlacesMapControllerSelectionDelegate, PXOneUpPresentationDelegate, PXPlacesMapFetchResultControllerAccess> {
    /* instance variables */
    B _showNavigationBar;
    B _autoRefocusOnDataChange;
    @"<PXPlacesAssetsSelectionDelegate>" _assetSelectionDelegate;
    @"<PXPlacesMapBarButtonsDelegate>" _barButtonsDelegate;
    @"UIViewController" _pxOneUpPresentationViewController;
    Q _style;
    @"PXPlacesMapFetchResultController" _mapFetchResultsController;
    @"<PXPlacesGeotaggable>" _selectedGeotaggable;
    @"<PXPlacesMapGeotaggableInfoDelegate>" _geotaggableInfoDelegate;
    @"UIBarButtonItem" _filterAssetsBtn;
}

@property (T@"PXPlacesMapFetchResultController",&,N,V_mapFetchResultsController) mapFetchResultsController;
@property (T@"<PXPlacesGeotaggable>",&,V_selectedGeotaggable) selectedGeotaggable;
@property (T@"<PXPlacesMapGeotaggableInfoDelegate>",&,N,V_geotaggableInfoDelegate) geotaggableInfoDelegate;
@property (T@"UIBarButtonItem",&,N,V_filterAssetsBtn) filterAssetsBtn;
@property (T@"<PXPlacesAssetsSelectionDelegate>",W,N,V_assetSelectionDelegate) assetSelectionDelegate;
@property (T@"<PXPlacesMapBarButtonsDelegate>",W,N,V_barButtonsDelegate) barButtonsDelegate;
@property (T@"UIViewController",W,N,V_pxOneUpPresentationViewController) pxOneUpPresentationViewController;
@property (TQ,N,V_style) style;
@property (TB,N,V_showNavigationBar) showNavigationBar;
@property (TB,V_autoRefocusOnDataChange) autoRefocusOnDataChange;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXPlacesMapFetchResultViewController init];
-[PXPlacesMapFetchResultViewController initWithCoder:];
-[PXPlacesMapFetchResultViewController dealloc];
-[PXPlacesMapFetchResultViewController loadView];
-[PXPlacesMapFetchResultViewController style];
-[PXPlacesMapFetchResultViewController initWithNibName:bundle:];
-[PXPlacesMapFetchResultViewController _commonInit];
-[PXPlacesMapFetchResultViewController viewWillAppear:];
-[PXPlacesMapFetchResultViewController viewDidDisappear:];
-[PXPlacesMapFetchResultViewController setStyle:];
-[PXPlacesMapFetchResultViewController viewDidLoad];
-[PXPlacesMapFetchResultViewController mapFetchResultsController];
-[PXPlacesMapFetchResultViewController ppt_performPlacesScrollTest:iterations:screenDelta:delay:completion:];
-[PXPlacesMapFetchResultViewController ppt_performPlacesZoomTest:iterations:delay:completion:];
-[PXPlacesMapFetchResultViewController reloadStyle];
-[PXPlacesMapFetchResultViewController showNavigationBar];
-[PXPlacesMapFetchResultViewController didEnterForeground:];
-[PXPlacesMapFetchResultViewController tapFilterAssetsBtn:];
-[PXPlacesMapFetchResultViewController tapInfoToolbarButton:];
-[PXPlacesMapFetchResultViewController _placeBarButtonItems:];
-[PXPlacesMapFetchResultViewController setFilterAssetsBtn:];
-[PXPlacesMapFetchResultViewController filterAssetsBtn];
-[PXPlacesMapFetchResultViewController _reloadContentModeDisplay:];
-[PXPlacesMapFetchResultViewController barButtonsDelegate];
-[PXPlacesMapFetchResultViewController tapShowAll:];
-[PXPlacesMapFetchResultViewController _selectedGeotaggables:];
-[PXPlacesMapFetchResultViewController _fetchHydratedAssetForPlacesAsset:];
-[PXPlacesMapFetchResultViewController setSelectedGeotaggable:];
-[PXPlacesMapFetchResultViewController selectedGeotaggable];
-[PXPlacesMapFetchResultViewController pxOneUpPresentationViewController];
-[PXPlacesMapFetchResultViewController autoRefocusOnDataChange];
-[PXPlacesMapFetchResultViewController dataSourceForAssets:];
-[PXPlacesMapFetchResultViewController mapRegionDidChange:];
-[PXPlacesMapFetchResultViewController dataSourceDidChange:];
-[PXPlacesMapFetchResultViewController locationServiceAuthorizationChanged];
-[PXPlacesMapFetchResultViewController didSelectGeotaggableItems:fromMapView:];
-[PXPlacesMapFetchResultViewController oneUpPresentationDataSourceManager:];
-[PXPlacesMapFetchResultViewController oneUpPresentationMediaProvider:];
-[PXPlacesMapFetchResultViewController setShowNavigationBar:];
-[PXPlacesMapFetchResultViewController tapCountToolbarButton:];
-[PXPlacesMapFetchResultViewController assetSelectionDelegate];
-[PXPlacesMapFetchResultViewController setAssetSelectionDelegate:];
-[PXPlacesMapFetchResultViewController setBarButtonsDelegate:];
-[PXPlacesMapFetchResultViewController setPxOneUpPresentationViewController:];
-[PXPlacesMapFetchResultViewController setAutoRefocusOnDataChange:];
-[PXPlacesMapFetchResultViewController setMapFetchResultsController:];
-[PXPlacesMapFetchResultViewController geotaggableInfoDelegate];
-[PXPlacesMapFetchResultViewController setGeotaggableInfoDelegate:];

@end

@interface PXPlacesMapInfoViewController : UIViewController {
    /* instance variables */
    @"PXPlacesMapView" _mapView;
}

@property (T@"PXPlacesMapView",W,V_mapView) mapView;

/* instance methods */
-[PXPlacesMapInfoViewController viewDidLoad];
-[PXPlacesMapInfoViewController setMapView:];
-[PXPlacesMapInfoViewController mapView];
-[PXPlacesMapInfoViewController tappedDone:];
-[PXPlacesMapInfoViewController segmentIndexFor:];
-[PXPlacesMapInfoViewController mapTypeChanged:];
-[PXPlacesMapInfoViewController tapped3dButton:];
-[PXPlacesMapInfoViewController tappedDimView:];
-[PXPlacesMapInfoViewController initWithMapView:];

@end

@interface PXPlacesMapViewController : UIViewController <PXChangeObserver, PXPlacesMapControllerAccess> {
    /* instance variables */
    @"PXPlacesMapController" _mapController;
}

@property (T@"PXPlacesMapController",&,N,V_mapController) mapController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"PKExtendedTraitCollection",R,N) pk_extendedTraitCollection;

/* instance methods */
-[PXPlacesMapViewController init];
-[PXPlacesMapViewController initWithCoder:];
-[PXPlacesMapViewController dealloc];
-[PXPlacesMapViewController loadView];
-[PXPlacesMapViewController initWithNibName:bundle:];
-[PXPlacesMapViewController _commonInit];
-[PXPlacesMapViewController viewWillAppear:];
-[PXPlacesMapViewController viewDidAppear:];
-[PXPlacesMapViewController viewWillDisappear:];
-[PXPlacesMapViewController viewDidDisappear:];
-[PXPlacesMapViewController viewDidLoad];
-[PXPlacesMapViewController observable:didChange:context:];
-[PXPlacesMapViewController mapController];
-[PXPlacesMapViewController sendTraitNotification];
-[PXPlacesMapViewController pk_extendedTraitCollection];
-[PXPlacesMapViewController setMapController:];

@end

@interface PXPlacesUtils : NSObject

/* instance methods */
-[PXPlacesUtils pkExtendedTraitCollectionFromPXExtendedTraitCollection:];

@end

@interface PXPreloadScheduler : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _backgroundQueue;
    @"CADisplayLink" _displayLink;
    @"NSMutableArray" _pendingBlocks;
    ^{__CFRunLoopObserver=} _runloopObserver;
    B __isActive;
}

@property (TB,N,S_setActive:,V__isActive) _isActive;

/* class methods */
+[PXPreloadScheduler sharedScheduler];

/* instance methods */
-[PXPreloadScheduler init];
-[PXPreloadScheduler dealloc];
-[PXPreloadScheduler _isActive];
-[PXPreloadScheduler _displayLinkTick:];
-[PXPreloadScheduler scheduleMainQueueTask:];
-[PXPreloadScheduler scheduleMainQueueTaskAndWait:];
-[PXPreloadScheduler scheduleBackgroundTask:];
-[PXPreloadScheduler _updateIsActive];
-[PXPreloadScheduler _setActive:];
-[PXPreloadScheduler _runLoopWillStartWaiting];

@end

@interface PXRegionOfInterest : NSObject <NSCopying> {
    /* instance variables */
    @"NSObject<UICoordinateSpace>" _coordinateSpace;
    @"PXImageRequester" _imageRequester;
    @"PXViewSpec" _imageViewSpec;
    @"NSString" _title;
    @"NSString" _subtitle;
    @"PXViewSpec" _textViewSpec;
    @? _placeholderViewFactory;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _rect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _imageContentsRect;
}

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_rect) rect;
@property (T@"NSObject<UICoordinateSpace>",R,N,V_coordinateSpace) coordinateSpace;
@property (T@"PXImageRequester",&,N,V_imageRequester) imageRequester;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_imageContentsRect) imageContentsRect;
@property (T@"PXViewSpec",&,N,V_imageViewSpec) imageViewSpec;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (T@"PXViewSpec",&,N,V_textViewSpec) textViewSpec;
@property (T@?,C,N,V_placeholderViewFactory) placeholderViewFactory;

/* instance methods */
-[PXRegionOfInterest init];
-[PXRegionOfInterest setTitle:];
-[PXRegionOfInterest title];
-[PXRegionOfInterest coordinateSpace];
-[PXRegionOfInterest copyWithZone:];
-[PXRegionOfInterest rect];
-[PXRegionOfInterest setSubtitle:];
-[PXRegionOfInterest subtitle];
-[PXRegionOfInterest setImageContentsRect:];
-[PXRegionOfInterest imageContentsRect];
-[PXRegionOfInterest initWithRect:inCoordinateSpace:];
-[PXRegionOfInterest placeholderViewFactory];
-[PXRegionOfInterest imageRequester];
-[PXRegionOfInterest setImageRequester:];
-[PXRegionOfInterest imageViewSpec];
-[PXRegionOfInterest textViewSpec];
-[PXRegionOfInterest rectInCoordinateSpace:];
-[PXRegionOfInterest setImageViewSpec:];
-[PXRegionOfInterest setTextViewSpec:];
-[PXRegionOfInterest setPlaceholderViewFactory:];

@end

@interface PXRelatedDataSource : PXSectionedDataSource {
    /* instance variables */
    B _transient;
    @"NSArray" _relatedEntries;
}

@property (T@"NSArray",R,C,N,V_relatedEntries) relatedEntries;
@property (TB,R,N,GisTransient,V_transient) transient;

/* instance methods */
-[PXRelatedDataSource init];
-[PXRelatedDataSource numberOfSections];
-[PXRelatedDataSource isTransient];
-[PXRelatedDataSource objectAtIndexPath:];
-[PXRelatedDataSource indexPathForObjectReference:];
-[PXRelatedDataSource initWithRelatedEntries:isTransient:];
-[PXRelatedDataSource relatedEntries];
-[PXRelatedDataSource _relatedEntryAtIndexPath:];
-[PXRelatedDataSource indexPathForRelatedEntry:];
-[PXRelatedDataSource relatedEntryAtIndexPath:];

@end

@interface PXRelatedDataSourceManager : PXSectionedDataSourceManager {
    /* instance variables */
    B _didStartLoading;
    B _shouldCancelLoading;
    @"NSObject<OS_dispatch_queue>" _backgroundQueue;
    @"PXRelatedSettings" _settings;
    Q _fetchLimit;
    Q _initialBatchSize;
    Q _loadBatchSize;
    @"NSDate" _loadStartDate;
    B _didLoadInitialDataSource;
    B __canceled;
    Q __initialBatchSize;
    Q __loadBatchSize;
    @"PXPhotosDetailsContext" __context;
    @"PHFetchResult" __collectionListFetchResult;
    @"PHFetchResult" __relatedCollections;
    @"PHFetchResult" __preparedRelatedCollections;
}

@property (T@"PXPhotosDetailsContext",R,N,V__context) _context;
@property (T@"PHFetchResult",R,N,V__collectionListFetchResult) _collectionListFetchResult;
@property (TB,N,G_isCanceled,S_setCanceled:,V__canceled) _canceled;
@property (T@"PHFetchResult",&,N,S_setRelatedCollections:,V__relatedCollections) _relatedCollections;
@property (T@"PHFetchResult",&,N,S_setPreparedRelatedCollections:,V__preparedRelatedCollections) _preparedRelatedCollections;
@property (TQ,N,V__initialBatchSize) initialBatchSize;
@property (TQ,N,V__loadBatchSize) loadBatchSize;
@property (T@"PXRelatedDataSource",R,D,N) dataSource;

/* instance methods */
-[PXRelatedDataSourceManager init];
-[PXRelatedDataSourceManager _context];
-[PXRelatedDataSourceManager _isCanceled];
-[PXRelatedDataSourceManager _setCanceled:];
-[PXRelatedDataSourceManager startLoading];
-[PXRelatedDataSourceManager registerChangeObserver:context:];
-[PXRelatedDataSourceManager unregisterChangeObserver:context:];
-[PXRelatedDataSourceManager initialBatchSize];
-[PXRelatedDataSourceManager loadBatchSize];
-[PXRelatedDataSourceManager _startBackgroundLoad];
-[PXRelatedDataSourceManager _collectionListFetchResult];
-[PXRelatedDataSourceManager _referenceObjectFromCollectionListFetchResult:];
-[PXRelatedDataSourceManager _continueBackgroundLoadWithReferenceObject:attemptIndex:];
-[PXRelatedDataSourceManager _collectionsRelatedToReferenceObject:];
-[PXRelatedDataSourceManager _continueBackgroundLoadWithReferenceObject:relatedCollections:];
-[PXRelatedDataSourceManager _collectionListRelatedToObject:];
-[PXRelatedDataSourceManager _setDataSource:changeDetails:];
-[PXRelatedDataSourceManager _referenceAssetForReferenceObject:];
-[PXRelatedDataSourceManager _keyAssetForRelatedCollection:referenceAsset:];
-[PXRelatedDataSourceManager initWithPhotosDetailsContext:];
-[PXRelatedDataSourceManager cancelLoading];
-[PXRelatedDataSourceManager setInitialBatchSize:];
-[PXRelatedDataSourceManager setLoadBatchSize:];
-[PXRelatedDataSourceManager _relatedCollections];
-[PXRelatedDataSourceManager _setRelatedCollections:];
-[PXRelatedDataSourceManager _preparedRelatedCollections];
-[PXRelatedDataSourceManager _setPreparedRelatedCollections:];

@end

@interface PXRelatedEntry : NSObject <PXRelatedEntry> {
    /* instance variables */
    @"NSString" _relatedTitleFontName;
    @"PHAssetCollection" _assetCollection;
    @"PHAsset" _keyAsset;
    @"PHObject" _referenceObject;
    @"NSString" _relatedLocalizedTitle;
}

@property (T@"NSString",&,N,V_relatedLocalizedTitle) relatedLocalizedTitle;
@property (T@"PHAssetCollection",R,N,V_assetCollection) assetCollection;
@property (T@"PHAsset",R,N,V_keyAsset) keyAsset;
@property (T@"PHObject",R,N,V_referenceObject) referenceObject;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N,GisPlaceholder) placeholder;
@property (T@"PHAsset",R,N) relatedKeyAsset;
@property (T@"NSString",R,N) relatedLocalizedSubtitle;
@property (T@"PHAssetCollection",R,N) relatedAssetCollection;
@property (T@"PHObject",R,N) relatedReferenceObject;
@property (T@"NSString",R,N,V_relatedTitleFontName) relatedTitleFontName;

/* instance methods */
-[PXRelatedEntry init];
-[PXRelatedEntry copyWithZone:];
-[PXRelatedEntry isPlaceholder];
-[PXRelatedEntry assetCollection];
-[PXRelatedEntry keyAsset];
-[PXRelatedEntry initWithAssetCollection:keyAsset:referenceObject:];
-[PXRelatedEntry relatedKeyAsset];
-[PXRelatedEntry relatedLocalizedTitle];
-[PXRelatedEntry relatedLocalizedSubtitle];
-[PXRelatedEntry relatedAssetCollection];
-[PXRelatedEntry relatedReferenceObject];
-[PXRelatedEntry referenceObject];
-[PXRelatedEntry relatedTitleFontName];
-[PXRelatedEntry setRelatedLocalizedTitle:];

@end

@interface PXRelatedSettings : PXSettings {
    /* instance variables */
    B _enableDiversity;
    B _passKeyAsset;
    B _simulateSlowFetches;
    q _implementation;
    q _limit;
    q _preferredInitialNumberOfEntriesDisplayed;
    d _polaroidFadeDuration;
}

@property (Tq,N,V_implementation) implementation;
@property (Tq,N,V_limit) limit;
@property (Tq,N,V_preferredInitialNumberOfEntriesDisplayed) preferredInitialNumberOfEntriesDisplayed;
@property (TB,N,V_enableDiversity) enableDiversity;
@property (TB,N,V_passKeyAsset) passKeyAsset;
@property (TB,N,V_simulateSlowFetches) simulateSlowFetches;
@property (Td,N,V_polaroidFadeDuration) polaroidFadeDuration;

/* class methods */
+[PXRelatedSettings sharedInstance];
+[PXRelatedSettings settingsControllerModule];

/* instance methods */
-[PXRelatedSettings setDefaultValues];
-[PXRelatedSettings setLimit:];
-[PXRelatedSettings limit];
-[PXRelatedSettings implementation];
-[PXRelatedSettings enableDiversity];
-[PXRelatedSettings setEnableDiversity:];
-[PXRelatedSettings simulateSlowFetches];
-[PXRelatedSettings passKeyAsset];
-[PXRelatedSettings preferredInitialNumberOfEntriesDisplayed];
-[PXRelatedSettings polaroidFadeDuration];
-[PXRelatedSettings setImplementation:];
-[PXRelatedSettings setPreferredInitialNumberOfEntriesDisplayed:];
-[PXRelatedSettings setPassKeyAsset:];
-[PXRelatedSettings setSimulateSlowFetches:];
-[PXRelatedSettings setPolaroidFadeDuration:];

@end

@interface PXRelatedSpec : PXFeatureSpec {
    /* instance variables */
    q _numberOfColumns;
    {CGSize="width"d"height"d} _interEntrySpacing;
}

@property (Tq,R,N,V_numberOfColumns) numberOfColumns;
@property (T{CGSize=dd},R,N,V_interEntrySpacing) interEntrySpacing;

/* instance methods */
-[PXRelatedSpec numberOfColumns];
-[PXRelatedSpec initWithExtendedTraitCollection:options:];
-[PXRelatedSpec interEntrySpacing];
-[PXRelatedSpec createViewSpecWithDescriptor:];

@end

@interface PXRelatedSpecManager : PXFeatureSpecManager

@property (T@"PXRelatedSpec",R,D,N) spec;

/* instance methods */
-[PXRelatedSpecManager specClass];

@end

@interface PXRelatedTileTransitionAnimationCoordinator : NSObject <PXTileTransitionAnimationCoordinator> {
    /* instance variables */
    @"PXTilingController" _tilingController;
    @"PXTilingChange" _change;
}

@property (T@"PXTilingController",R,N,V_tilingController) tilingController;
@property (T@"PXTilingChange",R,N,V_change) change;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXRelatedTileTransitionAnimationCoordinator init];
-[PXRelatedTileTransitionAnimationCoordinator change];
-[PXRelatedTileTransitionAnimationCoordinator optionsForAnimatingTileWithIdentifier:animationType:fromGeometry:fromUserData:toGeometry:toUserData:];
-[PXRelatedTileTransitionAnimationCoordinator getInitialGeometry:initialUserData:forAppearingTileWithIdentifier:toGeometry:toUserData:];
-[PXRelatedTileTransitionAnimationCoordinator getFinalGeometry:finalUserData:forDisappearingTileWithIdentifier:fromGeometry:fromUserData:];
-[PXRelatedTileTransitionAnimationCoordinator useDoubleSidedAnimationForUpdatedTileWithIdentifier:fromGeometry:fromUserData:toGeometry:toUserData:];
-[PXRelatedTileTransitionAnimationCoordinator tilingController];
-[PXRelatedTileTransitionAnimationCoordinator initWithTilingController:change:];
-[PXRelatedTileTransitionAnimationCoordinator _tileKindForIdentifier:];

@end

@interface PXRelatedTilingLayout : PXTilingLayout {
    /* instance variables */
    Q _dataSourceIdentifier;
    q _numberOfEntries;
    q _numberOfColumns;
    q _numberOfRows;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _margins;
    {CGSize="width"d"height"d} _itemSize;
    {CGSize="width"d"height"d} _interItemSpacing;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _contentBounds;
    B _isDataSourceTransient;
    {?="isPlaceholderEntryAtIndexPath"B"fontNameForEntryAtIndexPath"B"contentsRectForItemAtIndexPathForAspectRatio"B} _delegateRespondsTo;
    @"<PXRelatedTilingLayoutDelegate>" _delegate;
    @"PXRelatedDataSource" _dataSource;
    @"PXRelatedSpec" _spec;
    q _maximumNumberOfRows;
    {PXSimpleIndexPath="dataSourceIdentifier"Q"section"q"item"q"subitem"q} _highlightedIndexPath;
    {PXSimpleIndexPath="dataSourceIdentifier"Q"section"q"item"q"subitem"q} _focusedIndexPath;
}

@property (T@"<PXRelatedTilingLayoutDelegate>",W,N,V_delegate) delegate;
@property (T@"PXRelatedDataSource",&,N,V_dataSource) dataSource;
@property (T@"PXRelatedSpec",&,N,V_spec) spec;
@property (Tq,N,V_maximumNumberOfRows) maximumNumberOfRows;
@property (T{PXSimpleIndexPath=Qqqq},N,V_highlightedIndexPath) highlightedIndexPath;
@property (T{PXSimpleIndexPath=Qqqq},N,V_focusedIndexPath) focusedIndexPath;

/* instance methods */
-[PXRelatedTilingLayout init];
-[PXRelatedTilingLayout setDataSource:];
-[PXRelatedTilingLayout setDelegate:];
-[PXRelatedTilingLayout dataSource];
-[PXRelatedTilingLayout delegate];
-[PXRelatedTilingLayout prepareLayout];
-[PXRelatedTilingLayout setSpec:];
-[PXRelatedTilingLayout spec];
-[PXRelatedTilingLayout contentBounds];
-[PXRelatedTilingLayout getGeometry:group:userData:forTileWithIdentifier:];
-[PXRelatedTilingLayout tileKindForTileIdentifier:];
-[PXRelatedTilingLayout setReferenceSize:];
-[PXRelatedTilingLayout enumerateTilesInRect:withOptions:usingBlock:];
-[PXRelatedTilingLayout indexPathForTileIdentifier:];
-[PXRelatedTilingLayout tileIdentifierForTileKind:entryIndexPath:];
-[PXRelatedTilingLayout maximumNumberOfRows];
-[PXRelatedTilingLayout _shouldShowActivityIndicator];
-[PXRelatedTilingLayout _shouldShowEmptyPlaceholder];
-[PXRelatedTilingLayout _tileIdentifierForTileKind:entryIndex:];
-[PXRelatedTilingLayout _enumerateEntryIndexesInRect:usingBlock:];
-[PXRelatedTilingLayout highlightedIndexPath];
-[PXRelatedTilingLayout focusedIndexPath];
-[PXRelatedTilingLayout _rectForEntryAtIndex:];
-[PXRelatedTilingLayout _rectForActivityIndicator];
-[PXRelatedTilingLayout _rectForEmptyPlaceholder];
-[PXRelatedTilingLayout setMaximumNumberOfRows:];
-[PXRelatedTilingLayout setHighlightedIndexPath:];
-[PXRelatedTilingLayout setFocusedIndexPath:];
-[PXRelatedTilingLayout indexPathForEntryAtPoint:];
-[PXRelatedTilingLayout rectOfInterestForEntryAtIndexPath:];

@end

@interface PXRelatedTilingLayoutInvalidationContext : PXTilingLayoutInvalidationContext {
    /* instance variables */
    @"PXRelatedDataSource" _fromDataSource;
    @"PXRelatedDataSource" _toDataSource;
}

@property (T@"PXRelatedDataSource",&,N,V_fromDataSource) fromDataSource;
@property (T@"PXRelatedDataSource",&,N,V_toDataSource) toDataSource;

/* instance methods */
-[PXRelatedTilingLayoutInvalidationContext fromDataSource];
-[PXRelatedTilingLayoutInvalidationContext setFromDataSource:];
-[PXRelatedTilingLayoutInvalidationContext toDataSource];
-[PXRelatedTilingLayoutInvalidationContext setToDataSource:];

@end

@interface PXRelatedWidget : NSObject <PXRelatedDataSourceManagerObserver, PXTilingControllerTransitionDelegate, PXTilingControllerScrollDelegate, PXRelatedTilingLayoutDelegate, PXTileSource, PXChangeObserver, PXWidget> {
    /* instance variables */
    B _isPerformingChanges;
    B _isPerformingUpdates;
    {?="dataSourceManager"B"layout"B"availableNumberOfRows"B"maximumNumberOfRowsToDisplay"B"canExpand"B"hasLoadedContentData"B"prefetchedDataSources"B} _needsUpdateFlags;
    B __shouldLoadContentData;
    B __expanded;
    B __canExpand;
    B _hasLoadedContentData;
    @"<PXWidgetDelegate>" _widgetDelegate;
    @"PXPhotosDetailsContext" _context;
    @"PXRelatedDataSourceManager" __dataSourceManager;
    @"PXRelatedSpecManager" __specManager;
    @"PXRelatedTilingLayout" __layout;
    @"PXBasicTileAnimator" __tileAnimator;
    @"PXTilingController" __tilingController;
    q __availableNumberOfRows;
    q __maximumNumberOfRowsToDisplay;
    @"PXRelatedDataSource" __anchorDataSource;
    @"NSDictionary" __prefetchedDataSourceByRelatedEntry;
    @"PXSectionedObjectReference" _highlightedObjectReference;
    @"PXSectionedObjectReference" _focusedObjectReference;
    {CGPoint="x"d"y"d} __anchorOffset;
    {PXSimpleIndexPath="dataSourceIdentifier"Q"section"q"item"q"subitem"q} __anchorIndexPath;
}

@property (T@"PXRelatedDataSourceManager",R,N,V__dataSourceManager) _dataSourceManager;
@property (T@"PXRelatedSpecManager",R,N,V__specManager) _specManager;
@property (T@"PXRelatedTilingLayout",R,N,V__layout) _layout;
@property (T@"PXBasicTileAnimator",R,N,V__tileAnimator) _tileAnimator;
@property (T@"PXTilingController",R,N,V__tilingController) _tilingController;
@property (TB,N,S_setShouldLoadContentData:,V__shouldLoadContentData) _shouldLoadContentData;
@property (Tq,N,S_setAvailableNumberOfRows:,V__availableNumberOfRows) _availableNumberOfRows;
@property (Tq,N,S_setMaximumNumberOfRowsToDisplay:,V__maximumNumberOfRowsToDisplay) _maximumNumberOfRowsToDisplay;
@property (TB,N,G_isExpanded,S_setExpanded:,V__expanded) _expanded;
@property (TB,N,S_setCanExpand:,V__canExpand) _canExpand;
@property (T@"PXRelatedDataSource",&,N,S_setAnchorDataSource:,V__anchorDataSource) _anchorDataSource;
@property (T{PXSimpleIndexPath=Qqqq},N,S_setAnchorIndexPath:,V__anchorIndexPath) _anchorIndexPath;
@property (T{CGPoint=dd},N,S_setAnchorOffset:,V__anchorOffset) _anchorOffset;
@property (TB,N,S_setHasLoadedContentData:,V_hasLoadedContentData) hasLoadedContentData;
@property (T@"NSDictionary",&,N,S_setPrefetchedDataSourceByRelatedEntry:,V__prefetchedDataSourceByRelatedEntry) _prefetchedDataSourceByRelatedEntry;
@property (T@"PXSectionedObjectReference",&,N,V_highlightedObjectReference) highlightedObjectReference;
@property (T@"PXSectionedObjectReference",&,N,V_focusedObjectReference) focusedObjectReference;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<PXWidgetDelegate>",W,N,V_widgetDelegate) widgetDelegate;
@property (T@"PXPhotosDetailsContext",&,N,V_context) context;
@property (T@"PXWidgetSpec",&,N) spec;
@property (TB,R,N) hasContentForCurrentInput;
@property (T@"NSObject<PXAnonymousView>",R,N) contentView;
@property (Tq,R,N) contentViewAnchoringType;
@property (T@"PXTilingController",R,N) contentTilingController;
@property (Tq,R,N) contentLayoutStyle;
@property (T@"NSString",R,N) localizedTitle;
@property (T@"NSString",R,N) localizedSubtitle;
@property (T@"NSString",R,N) localizedCaption;
@property (T@"NSString",R,N) localizedDisclosureTitle;
@property (TB,R,N) allowUserInteractionWithSubtitle;
@property (TB,N,GisUserInteractionEnabled) userInteractionEnabled;
@property (TB,R,N) supportsSelection;
@property (TB,N,GisSelecting) selecting;
@property (TB,R,N) supportsFaceMode;
@property (TB,N,GisFaceModeEnabled) faceModeEnabled;
@property (T@"PXSectionedSelectionManager",R,N) selectionManager;

/* instance methods */
-[PXRelatedWidget init];
-[PXRelatedWidget context];
-[PXRelatedWidget _invalidateLayout];
-[PXRelatedWidget _layout];
-[PXRelatedWidget installGestureRecognizers];
-[PXRelatedWidget setContext:];
-[PXRelatedWidget localizedTitle];
-[PXRelatedWidget _updateIfNeeded];
-[PXRelatedWidget _needsUpdate];
-[PXRelatedWidget _setNeedsUpdate];
-[PXRelatedWidget observable:didChange:context:];
-[PXRelatedWidget _updateLayoutIfNeeded];
-[PXRelatedWidget _setExpanded:];
-[PXRelatedWidget _isExpanded];
-[PXRelatedWidget _performChanges:];
-[PXRelatedWidget sectionedDataSourceManagerInterestingObjectReferences:];
-[PXRelatedWidget _dataSourceManager];
-[PXRelatedWidget _tileAnimator];
-[PXRelatedWidget extendedTraitCollection];
-[PXRelatedWidget contentTilingController];
-[PXRelatedWidget widgetDelegate];
-[PXRelatedWidget rectOfInterestForRelatedEntry:inCoordinateSpaceWithIdentifier:];
-[PXRelatedWidget photosDataSourceForRelatedEntry:];
-[PXRelatedWidget entryObjectReferenceAtPoint:inCoordinateSpaceWithIdentifier:];
-[PXRelatedWidget setHighlightedObjectReference:];
-[PXRelatedWidget relatedEntryAtPoint:inCoordinateSpaceWithIdentifier:];
-[PXRelatedWidget relatedEntryForTileIdentifier:layout:];
-[PXRelatedWidget loadContentData];
-[PXRelatedWidget setFocusedObjectReference:];
-[PXRelatedWidget relatedEntryForPhotosDataSource:];
-[PXRelatedWidget identifierForTileWithKind:relatedEntry:];
-[PXRelatedWidget identifierForTileWithKind:relatedEntry:layout:];
-[PXRelatedWidget allRelatedEntries];
-[PXRelatedWidget unloadContentData];
-[PXRelatedWidget userDidSelectDisclosureControl];
-[PXRelatedWidget setWidgetDelegate:];
-[PXRelatedWidget hasContentForCurrentInput];
-[PXRelatedWidget hasLoadedContentData];
-[PXRelatedWidget localizedDisclosureTitle];
-[PXRelatedWidget createTileAnimator];
-[PXRelatedWidget checkOutTileForIdentifier:layout:];
-[PXRelatedWidget checkInTile:withIdentifier:];
-[PXRelatedWidget _specManager];
-[PXRelatedWidget _loadTilingController];
-[PXRelatedWidget _tilingController];
-[PXRelatedWidget _setAnchorOffset:];
-[PXRelatedWidget _anchorOffset];
-[PXRelatedWidget tilingController:prepareForChange:];
-[PXRelatedWidget tilingController:tileIdentifierConverterForChange:];
-[PXRelatedWidget tilingController:transitionAnimationCoordinatorForChange:];
-[PXRelatedWidget tilingController:initialVisibleOriginForLayout:];
-[PXRelatedWidget relatedTilingLayout:isPlaceholderEntryAtIndexPath:];
-[PXRelatedWidget relatedTilingLayout:titleFontNameForEntryAtIndexPath:];
-[PXRelatedWidget relatedTilingLayout:contentsRectForItemAtIndexPath:forAspectRatio:];
-[PXRelatedWidget _setHasLoadedContentData:];
-[PXRelatedWidget _setAvailableNumberOfRows:];
-[PXRelatedWidget _availableNumberOfRows];
-[PXRelatedWidget _prefetchedDataSourceByRelatedEntry];
-[PXRelatedWidget _createPhotosDataSourceForRelatedEntry:];
-[PXRelatedWidget _invalidateCanExpand];
-[PXRelatedWidget _invalidateMaximumNumberOfRowsToDisplay];
-[PXRelatedWidget _anchorPointForLayoutContentBounds:];
-[PXRelatedWidget _setAnchorDataSource:];
-[PXRelatedWidget _setAnchorIndexPath:];
-[PXRelatedWidget _setShouldLoadContentData:];
-[PXRelatedWidget _loadContentDataIfNeeded];
-[PXRelatedWidget _shouldLoadContentData];
-[PXRelatedWidget _canExpand];
-[PXRelatedWidget _updateDataSourceManagerIfNeeded];
-[PXRelatedWidget _updateHasLoadedContentDataIfNeeded];
-[PXRelatedWidget _saveAnchoring];
-[PXRelatedWidget _updateAvailableNumberOfRowsIfNeeded];
-[PXRelatedWidget _updateMaximumNumberOfRowsToDisplayIfNeeded];
-[PXRelatedWidget _updateCanExpandIfNeeded];
-[PXRelatedWidget _updatePrefetchedDataSources];
-[PXRelatedWidget _setMaximumNumberOfRowsToDisplay:];
-[PXRelatedWidget _maximumNumberOfRowsToDisplay];
-[PXRelatedWidget _setCanExpand:];
-[PXRelatedWidget highlightedObjectReference];
-[PXRelatedWidget focusedObjectReference];
-[PXRelatedWidget _setPrefetchedDataSourceByRelatedEntry:];
-[PXRelatedWidget _invalidateAvailableNumberOfRows];
-[PXRelatedWidget _invalidateHasLoadedContentData];
-[PXRelatedWidget _invalidatePrefetchedDataSources];
-[PXRelatedWidget _invalidateDataSourceManager];
-[PXRelatedWidget _anchorIndexPath];
-[PXRelatedWidget _anchorDataSource];

@end

@interface PXResultRecord : NSObject <NSCopying>

/* instance methods */
-[PXResultRecord description];
-[PXResultRecord copyWithZone:];
-[PXResultRecord fetchResult];
-[PXResultRecord keyAssetsFetchResult];
-[PXResultRecord curate];
-[PXResultRecord reverseSortOrder];
-[PXResultRecord exposedFetchResult];
-[PXResultRecord inclusionPredicate];
-[PXResultRecord curatedFetchResult];
-[PXResultRecord curatedOids];
-[PXResultRecord includedOids];
-[PXResultRecord excludedOids];
-[PXResultRecord filteredFetchResult];

@end

@interface PXResultRecordChangeDetails : NSObject {
    /* instance variables */
    @"PXResultRecord" _resultRecordBeforeChanges;
    @"PXResultRecord" _resultRecordAfterChanges;
    @"PHFetchResultChangeDetails" _exposedFetchResultChangeDetails;
    @"PHFetchResultChangeDetails" _keyAssetsFetchResultChangeDetails;
}

@property (T@"PXResultRecord",R,N,V_resultRecordBeforeChanges) resultRecordBeforeChanges;
@property (T@"PXResultRecord",R,N,V_resultRecordAfterChanges) resultRecordAfterChanges;
@property (T@"PHFetchResultChangeDetails",R,N,V_exposedFetchResultChangeDetails) exposedFetchResultChangeDetails;
@property (T@"PHFetchResultChangeDetails",R,N,V_keyAssetsFetchResultChangeDetails) keyAssetsFetchResultChangeDetails;

/* class methods */
+[PXResultRecordChangeDetails resultRecordChangeDetailsFor:withChange:];

/* instance methods */
-[PXResultRecordChangeDetails description];
-[PXResultRecordChangeDetails resultRecordBeforeChanges];
-[PXResultRecordChangeDetails resultRecordAfterChanges];
-[PXResultRecordChangeDetails exposedFetchResultChangeDetails];
-[PXResultRecordChangeDetails keyAssetsFetchResultChangeDetails];
-[PXResultRecordChangeDetails initWithResultRecordBeforeChanges:resultRecordAfterChanges:exposedFetchResultChangeDetails:keyAssetsFetchResultChangeDetails:];

@end

@interface PXResultTuple : NSObject {
    /* instance variables */
    @"PHFetchResult" _fetchResult;
    @"PHFetchResult" _curatedFetchResult;
    @"PHFetchResult" _keyAssetsFetchResult;
}

@property (T@"PHFetchResult",R,N,V_fetchResult) fetchResult;
@property (T@"PHFetchResult",R,N,V_curatedFetchResult) curatedFetchResult;
@property (T@"PHFetchResult",R,N,V_keyAssetsFetchResult) keyAssetsFetchResult;

/* instance methods */
-[PXResultTuple description];
-[PXResultTuple fetchResult];
-[PXResultTuple keyAssetsFetchResult];
-[PXResultTuple curatedFetchResult];
-[PXResultTuple initWithFetchResult:curatedFetchResult:keyAssetsFetchResult:];
-[PXResultTuple resultTupleUpdatedWithChange:];

@end

@interface PXReusableObjectPool : NSObject {
    /* instance variables */
    {?="respondsToDidCreateReusableObject"B"respondsToObjectBecameReusable"B"respondsToObjectPreparedForReuse"B} _delegateFlags;
    @"<PXReusableObjectPoolDelegate>" _delegate;
    @"NSMutableDictionary" __objectCreationBlocksByReuseIdentifier;
    @"NSMutableDictionary" __reusableObjectsByReuseIdentifier;
}

@property (T@"NSMutableDictionary",R,N,V__objectCreationBlocksByReuseIdentifier) _objectCreationBlocksByReuseIdentifier;
@property (T@"NSMutableDictionary",R,N,V__reusableObjectsByReuseIdentifier) _reusableObjectsByReuseIdentifier;
@property (T@"<PXReusableObjectPoolDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[PXReusableObjectPool init];
-[PXReusableObjectPool setDelegate:];
-[PXReusableObjectPool delegate];
-[PXReusableObjectPool _objectCreationBlocksByReuseIdentifier];
-[PXReusableObjectPool _reusableObjectsByReuseIdentifier];
-[PXReusableObjectPool registerReusableObjectForReuseIdentifier:creationHandler:];
-[PXReusableObjectPool checkOutReusableObjectWithReuseIdentifier:];
-[PXReusableObjectPool checkInReusableObject:];

@end

@interface PXRootSettings : PXSettings {
    /* instance variables */
    @"NSMutableSet" _archivedSettings;
    @"PXDiagnosticsSettings" _diagnostics;
    @"PXPhotosDetailsSettings" _photosDetails;
    @"PXPhotosDetailsHeaderTileSettings" _photosDetailsHeaderTile;
    @"PXRelatedSettings" _related;
    @"PXMemoriesFeedSettings" _memoryFeed;
    @"PXMemoriesRelatedSettings" _memoriesRelated;
    @"PXAssetsSceneSettings" _assetsScene;
    @"PXPhotosDataSourceSettings" _photosDataSource;
    @"PXTilingSettings" _tiling;
    @"PXModelSettings" _model;
    @"PXKitSettings" _kit;
    @"PXViewControllerTransitionSettings" _viewControllerTransition;
    @"PXSnapBackSettings" _snapBack;
    @"PXPeopleDetailSettings" _peopleDetail;
}

@property (T@"PXDiagnosticsSettings",&,N,V_diagnostics) diagnostics;
@property (T@"PXPhotosDetailsSettings",&,N,V_photosDetails) photosDetails;
@property (T@"PXPhotosDetailsHeaderTileSettings",&,N,V_photosDetailsHeaderTile) photosDetailsHeaderTile;
@property (T@"PXRelatedSettings",&,N,V_related) related;
@property (T@"PXMemoriesFeedSettings",&,N,V_memoryFeed) memoryFeed;
@property (T@"PXMemoriesRelatedSettings",&,N,V_memoriesRelated) memoriesRelated;
@property (T@"PXAssetsSceneSettings",&,N,V_assetsScene) assetsScene;
@property (T@"PXPhotosDataSourceSettings",&,N,V_photosDataSource) photosDataSource;
@property (T@"PXTilingSettings",&,N,V_tiling) tiling;
@property (T@"PXModelSettings",&,N,V_model) model;
@property (T@"PXKitSettings",&,N,V_kit) kit;
@property (T@"PXViewControllerTransitionSettings",&,N,V_viewControllerTransition) viewControllerTransition;
@property (T@"PXSnapBackSettings",&,N,V_snapBack) snapBack;
@property (T@"PXPeopleDetailSettings",&,N,V_peopleDetail) peopleDetail;

/* class methods */
+[PXRootSettings sharedInstance];
+[PXRootSettings settingsControllerModule];
+[PXRootSettings archiveKey];

/* instance methods */
-[PXRootSettings model];
-[PXRootSettings setViewControllerTransition:];
-[PXRootSettings archiveValueForKey:];
-[PXRootSettings photosDataSource];
-[PXRootSettings setPhotosDataSource:];
-[PXRootSettings setModel:];
-[PXRootSettings diagnostics];
-[PXRootSettings save];
-[PXRootSettings memoryFeed];
-[PXRootSettings memoriesRelated];
-[PXRootSettings peopleDetail];
-[PXRootSettings setDiagnostics:];
-[PXRootSettings photosDetails];
-[PXRootSettings setPhotosDetails:];
-[PXRootSettings photosDetailsHeaderTile];
-[PXRootSettings setPhotosDetailsHeaderTile:];
-[PXRootSettings related];
-[PXRootSettings setRelated:];
-[PXRootSettings setMemoryFeed:];
-[PXRootSettings setMemoriesRelated:];
-[PXRootSettings assetsScene];
-[PXRootSettings setAssetsScene:];
-[PXRootSettings tiling];
-[PXRootSettings setTiling:];
-[PXRootSettings kit];
-[PXRootSettings setKit:];
-[PXRootSettings viewControllerTransition];
-[PXRootSettings snapBack];
-[PXRootSettings setSnapBack:];
-[PXRootSettings setPeopleDetail:];

@end

@interface PXRoundedCornerOverlayView : UIImageView {
    /* instance variables */
    B _isPerformingChanges;
    B _isPerformingUpdates;
    {?="image"B} _needsUpdateFlags;
    d _cornerRadius;
    @"UIColor" _overlayColor;
    d _displayScale;
}

@property (Td,R,N,V_cornerRadius) cornerRadius;
@property (T@"UIColor",R,N,V_overlayColor) overlayColor;
@property (Td,R,N,V_displayScale) displayScale;

/* instance methods */
-[PXRoundedCornerOverlayView setCornerRadius:];
-[PXRoundedCornerOverlayView cornerRadius];
-[PXRoundedCornerOverlayView displayScale];
-[PXRoundedCornerOverlayView performChanges:];
-[PXRoundedCornerOverlayView _updateIfNeeded];
-[PXRoundedCornerOverlayView _needsUpdate];
-[PXRoundedCornerOverlayView _setNeedsUpdate];
-[PXRoundedCornerOverlayView mutableChangeObject];
-[PXRoundedCornerOverlayView overlayColor];
-[PXRoundedCornerOverlayView setOverlayColor:];
-[PXRoundedCornerOverlayView setDisplayScale:];
-[PXRoundedCornerOverlayView _invalidateImage];
-[PXRoundedCornerOverlayView _updateImageIfNeeded];

@end

@interface PXRunNode : NSObject <PXRunNode> {
    /* instance variables */
    @"PXRunNodeOperation" _operation;
    @"NSArray" _dependencies;
    @"<PXRunNodeDelegate>" _delegate;
    @"NSSet" __dependencySet;
    @"NSLock" __operationLock;
}

@property (T@"NSSet",R,N,V__dependencySet) _dependencySet;
@property (T@"NSLock",R,N,V__operationLock) _operationLock;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TQ,R) state;
@property (TB,R,GisWaiting) waiting;
@property (TB,R,GisRunning) running;
@property (TB,R,GisComplete) complete;
@property (TB,R,GisCanceled) canceled;
@property (T@"<PXRunNodeDelegate>",W,N,V_delegate) delegate;
@property (T@"NSArray",R,C,N,V_dependencies) dependencies;

/* class methods */
+[PXRunNode processGraphForRunNode:];
+[PXRunNode _defaultNodeRunner];

/* instance methods */
-[PXRunNode init];
-[PXRunNode cancel];
-[PXRunNode setDelegate:];
-[PXRunNode delegate];
-[PXRunNode state];
-[PXRunNode isRunning];
-[PXRunNode run];
-[PXRunNode complete];
-[PXRunNode initWithDependencies:];
-[PXRunNode completeWithError:];
-[PXRunNode isWaiting];
-[PXRunNode isComplete];
-[PXRunNode isCanceled];
-[PXRunNode dependencies];
-[PXRunNode didCancel];
-[PXRunNode cancelWithError:];
-[PXRunNode _performChangesToOperation:];
-[PXRunNode _operationLock];
-[PXRunNode newOperation];
-[PXRunNode _dependencySet];

@end

@interface PXRunNodeOperation : NSOperation {
    /* instance variables */
    Q _state;
    @"PXRunNode" _runNode;
    @"NSLock" __stateLock;
}

@property (T@"NSLock",R,N,V__stateLock) _stateLock;
@property (T@"PXRunNode",R,N,V_runNode) runNode;
@property (TQ,R,V_state) state;

/* class methods */
+[PXRunNodeOperation keyPathsForValuesAffectingIsReady];
+[PXRunNodeOperation keyPathsForValuesAffectingIsExecuting];
+[PXRunNodeOperation keyPathsForValuesAffectingIsFinished];

/* instance methods */
-[PXRunNodeOperation init];
-[PXRunNodeOperation state];
-[PXRunNodeOperation start];
-[PXRunNodeOperation isFinished];
-[PXRunNodeOperation isExecuting];
-[PXRunNodeOperation isAsynchronous];
-[PXRunNodeOperation _transitionToState:];
-[PXRunNodeOperation initWithRunNode:];
-[PXRunNodeOperation completeIfAble];
-[PXRunNodeOperation cancelIfAble];
-[PXRunNodeOperation runNode];
-[PXRunNodeOperation isReady];
-[PXRunNodeOperation _stateLock];

@end

@interface PXRunNodeOperationMap : NSObject {
    /* instance variables */
    @"NSMapTable" _operationMap;
}

/* instance methods */
-[PXRunNodeOperationMap init];
-[PXRunNodeOperationMap objectForKeyedSubscript:];
-[PXRunNodeOperationMap operationForRunNode:];

@end

@interface PXScheduler : NSObject {
    /* instance variables */
    @"NSMutableArray" _pendingBlocks;
    B _hasPendingPerformInDefaultRunLoopMode;
    B _isPerformingPendingBlocks;
}

/* class methods */
+[PXScheduler sharedScheduler];

/* instance methods */
-[PXScheduler init];
-[PXScheduler dispatchOnMainThreadWhenNotScrollingAfterDelay:block:];
-[PXScheduler scrollViewDidScroll];
-[PXScheduler dispatchInMainTransaction:];
-[PXScheduler _enteredDefaultRunLoopMode];
-[PXScheduler _performPendingBlocksIfNeeded];
-[PXScheduler _performPendingBlocks];
-[PXScheduler _performBlock:];
-[PXScheduler dispatchOnMainThreadWhenNotScrolling:];
-[PXScheduler dispatchInMainTransactionAfterDelay:block:];
-[PXScheduler scrollViewWillLayoutSubviews];

@end

@interface PXScrollViewController : NSObject <PXTilingScrollController> {
    /* instance variables */
    @"NSHashTable" _didScrollObservers;
    @"<PXTilingScrollControllerUpdateDelegate>" _updateDelegate;
    @"PXTilingScrollInfo" _scrollInfo;
    ^{NSObject=#} _scrollView;
    @"NSObject<UICoordinateSpace>" _contentCoordinateSpace;
    @"NSHashTable" __observers;
    {CGSize="width"d"height"d} _scrollViewContentSize;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInset;
}

@property (T@"NSHashTable",R,N,V__observers) _observers;
@property (T{CGSize=dd},R,N) scrollViewReferenceSize;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) scrollViewActiveRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) scrollViewVisibleRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) scrollViewConstrainedVisibleRect;
@property (T{CGSize=dd},R,N,V_scrollViewContentSize) scrollViewContentSize;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) scrollViewContentBounds;
@property (T@"NSObject<PXAnonymousScrollView>",R,N,V_scrollView) scrollView;
@property (T@"NSObject<UICoordinateSpace>",R,N,V_contentCoordinateSpace) contentCoordinateSpace;
@property (T{UIEdgeInsets=dddd},N,V_contentInset) contentInset;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<PXTilingScrollControllerUpdateDelegate>",W,N,V_updateDelegate) updateDelegate;
@property (T{CGSize=dd},R,N) referenceSize;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) activeRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) visibleRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) constrainedVisibleRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) contentBounds;
@property (T@"PXTilingScrollInfo",C,N,V_scrollInfo) scrollInfo;

/* instance methods */
-[PXScrollViewController init];
-[PXScrollViewController addSubview:];
-[PXScrollViewController initWithFrame:];
-[PXScrollViewController scrollRectToVisible:animated:];
-[PXScrollViewController scrollView];
-[PXScrollViewController updateIfNeeded];
-[PXScrollViewController contentInset];
-[PXScrollViewController setContentInset:];
-[PXScrollViewController visibleRect];
-[PXScrollViewController setNeedsUpdate];
-[PXScrollViewController contentBounds];
-[PXScrollViewController registerObserver:];
-[PXScrollViewController unregisterObserver:];
-[PXScrollViewController _observers];
-[PXScrollViewController scrollViewContentBounds];
-[PXScrollViewController scrollViewContentBoundsDidChange];
-[PXScrollViewController scrollViewWillLayout];
-[PXScrollViewController scrollViewDidLayout];
-[PXScrollViewController scrollViewWillBeginScrolling];
-[PXScrollViewController scrollViewDidScroll];
-[PXScrollViewController willEndScrollingWithVelocity:targetContentOffset:];
-[PXScrollViewController scrollViewDidEndScrolling];
-[PXScrollViewController addSubviewToScrollView:];
-[PXScrollViewController scrollRectToVisible:avoidingContentInsetEdges:animated:];
-[PXScrollViewController setScrollViewNeedsLayout];
-[PXScrollViewController scrollViewLayoutIfNeeded];
-[PXScrollViewController scrollViewReferenceSize];
-[PXScrollViewController scrollViewActiveRect];
-[PXScrollViewController scrollViewVisibleRect];
-[PXScrollViewController scrollViewConstrainedVisibleRect];
-[PXScrollViewController scrollViewContentSize];
-[PXScrollViewController setScrollViewContentBounds:];
-[PXScrollViewController applyScrollInfo:];
-[PXScrollViewController contentCoordinateSpace];
-[PXScrollViewController referenceSize];
-[PXScrollViewController activeRect];
-[PXScrollViewController setContentBounds:];
-[PXScrollViewController scrollInfo];
-[PXScrollViewController constrainedVisibleRect];
-[PXScrollViewController updateDelegate];
-[PXScrollViewController setUpdateDelegate:];
-[PXScrollViewController setScrollInfo:];

@end

@interface PXScrollViewSpeedometer : PXObservable <PXScrollViewControllerObserver> {
    /* instance variables */
    @"PXScrollViewController" _scrollViewController;
    q _regime;
    q _previousRegime;
    d __lastTime;
    @"NSTimer" __timeoutTimer;
    q __nextRegime;
    q __nextRegimeCount;
    {CGPoint="x"d"y"d} _scrollSpeed;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} __lastVisibleRect;
}

@property (T{CGPoint=dd},N,S_setScrollSpeed:,V_scrollSpeed) scrollSpeed;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,S_setLastVisibleRect:,V__lastVisibleRect) _lastVisibleRect;
@property (Td,N,S_setLastTime:,V__lastTime) _lastTime;
@property (T@"NSTimer",&,N,S_setTimeoutTimer:,V__timeoutTimer) _timeoutTimer;
@property (Tq,N,S_setNextRegime:,V__nextRegime) _nextRegime;
@property (Tq,N,S_setNextRegimeCount:,V__nextRegimeCount) _nextRegimeCount;
@property (T@"PXScrollViewController",R,N,V_scrollViewController) scrollViewController;
@property (Tq,R,N,V_regime) regime;
@property (Tq,R,N,V_previousRegime) previousRegime;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXScrollViewSpeedometer init];
-[PXScrollViewSpeedometer description];
-[PXScrollViewSpeedometer _lastTime];
-[PXScrollViewSpeedometer _setScrollSpeed:];
-[PXScrollViewSpeedometer _setLastTime:];
-[PXScrollViewSpeedometer _rescheduleTimeout];
-[PXScrollViewSpeedometer _timeoutTimer];
-[PXScrollViewSpeedometer _handleTimeoutTimer:];
-[PXScrollViewSpeedometer _setTimeoutTimer:];
-[PXScrollViewSpeedometer _newRegimeForScrollSpeed:];
-[PXScrollViewSpeedometer _setRegime:];
-[PXScrollViewSpeedometer regime];
-[PXScrollViewSpeedometer mediumUpperThreshold];
-[PXScrollViewSpeedometer fastUpperThreshold];
-[PXScrollViewSpeedometer mediumLowerThreshold];
-[PXScrollViewSpeedometer fastLowerThreshold];
-[PXScrollViewSpeedometer _nextRegime];
-[PXScrollViewSpeedometer _nextRegimeCount];
-[PXScrollViewSpeedometer _setNextRegime:];
-[PXScrollViewSpeedometer _setNextRegimeCount:];
-[PXScrollViewSpeedometer scrollSpeed];
-[PXScrollViewSpeedometer mutableChangeObject];
-[PXScrollViewSpeedometer scrollViewControllerDidScroll:];
-[PXScrollViewSpeedometer scrollViewController];
-[PXScrollViewSpeedometer scrollViewControllerWillBeginScrolling:];
-[PXScrollViewSpeedometer scrollViewControllerDidEndScrolling:];
-[PXScrollViewSpeedometer previousRegime];
-[PXScrollViewSpeedometer initWithScrollController:];
-[PXScrollViewSpeedometer _lastVisibleRect];
-[PXScrollViewSpeedometer _setLastVisibleRect:];
-[PXScrollViewSpeedometer _setPreviousRegime:];

@end

@interface PXSectionedChangeDetailsRepository : NSObject {
    /* instance variables */
    @"NSMutableArray" _allChangeDetails;
    @"NSObject<OS_dispatch_queue>" _internalQueue;
    q _historyLimit;
}

@property (Tq,R,N,V_historyLimit) historyLimit;

/* instance methods */
-[PXSectionedChangeDetailsRepository init];
-[PXSectionedChangeDetailsRepository changeDetailsFromDataSourceIdentifier:toDataSourceIdentifier:];
-[PXSectionedChangeDetailsRepository initWithChangeHistoryLimit:];
-[PXSectionedChangeDetailsRepository addChangeDetails:];
-[PXSectionedChangeDetailsRepository historyLimit];

@end

@interface PXSectionedDataSource : NSObject <NSCopying, PXSectionedLayoutEngineDataSourceSnapshot> {
    /* instance variables */
    Q _identifier;
}

@property (TQ,R,N,V_identifier) identifier;
@property (Tq,R,N) numberOfSections;
@property (TB,R,N) containsAnyItems;
@property (TB,R,N) containsMultipleItems;
@property (T{PXSimpleIndexPath=Qqqq},R,N) firstItemIndexPath;
@property (T{PXSimpleIndexPath=Qqqq},R,N) lastItemIndexPath;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXSectionedDataSource emptyDataSource];

/* instance methods */
-[PXSectionedDataSource init];
-[PXSectionedDataSource isEqual:];
-[PXSectionedDataSource hash];
-[PXSectionedDataSource description];
-[PXSectionedDataSource numberOfItemsInSection:];
-[PXSectionedDataSource numberOfSections];
-[PXSectionedDataSource identifier];
-[PXSectionedDataSource copyWithZone:];
-[PXSectionedDataSource firstItemIndexPath];
-[PXSectionedDataSource containsAnyItems];
-[PXSectionedDataSource objectAtIndexPath:];
-[PXSectionedDataSource enumerateItemIndexPathsStartingAtIndexPath:reverseDirection:usingBlock:];
-[PXSectionedDataSource inputForItem:];
-[PXSectionedDataSource numberOfSubitemsInItem:section:];
-[PXSectionedDataSource indexPathForObjectReference:];
-[PXSectionedDataSource objectReferenceAtIndexPath:];
-[PXSectionedDataSource lastItemIndexPath];
-[PXSectionedDataSource containsMultipleItems];
-[PXSectionedDataSource couldObjectReferenceAppear:];
-[PXSectionedDataSource prefetchIndexPaths:];
-[PXSectionedDataSource objectReferenceForObjectReference:];
-[PXSectionedDataSource objectReferenceClassForSection];
-[PXSectionedDataSource objectReferenceClassForItem];
-[PXSectionedDataSource objectReferenceClassForSubItem];
-[PXSectionedDataSource _numberOfAssetsWithMaximum:];
-[PXSectionedDataSource convertIndexPath:fromSectionedDataSource:];
-[PXSectionedDataSource indexPathSetFromIndexPath:toIndexPath:];

@end

@interface PXSectionedDataSourceChangeDetails : NSObject <PXSectionedLayoutDataSourceChangeDetails> {
    /* instance variables */
    @"NSDictionary" _itemChangeDetailsBySection;
    @"NSDictionary" _itemsWithSubitemChangesBySection;
    @"NSDictionary" _subitemChangeDetailsByItemBySection;
    Q _fromDataSourceIdentifier;
    Q _toDataSourceIdentifier;
    @"PXArrayChangeDetails" _sectionChanges;
    @"NSIndexSet" _sectionsWithItemChanges;
}

@property (TQ,R,N,V_fromDataSourceIdentifier) fromDataSourceIdentifier;
@property (TQ,R,N,V_toDataSourceIdentifier) toDataSourceIdentifier;
@property (T@"PXArrayChangeDetails",R,N,V_sectionChanges) sectionChanges;
@property (T@"NSIndexSet",R,N,V_sectionsWithItemChanges) sectionsWithItemChanges;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXSectionedDataSourceChangeDetails indexPathAfterRevertingChanges:fromIndexPath:hasIncrementalChanges:objectChanged:];
+[PXSectionedDataSourceChangeDetails indexPathAfterApplyingChanges:toIndexPath:hasIncrementalChanges:objectChanged:];
+[PXSectionedDataSourceChangeDetails indexPathSetAfterApplyingChanges:toIndexPathSet:hasIncrementalChanges:];
+[PXSectionedDataSourceChangeDetails indexPathSetAfterRevertingChanges:fromIndexPathSet:hasIncrementalChanges:];

/* instance methods */
-[PXSectionedDataSourceChangeDetails init];
-[PXSectionedDataSourceChangeDetails description];
-[PXSectionedDataSourceChangeDetails initWithFromDataSourceIdentifier:toDataSourceIdentifier:sectionChanges:itemChangeDetailsBySection:subitemChangeDetailsByItemBySection:];
-[PXSectionedDataSourceChangeDetails indexPathAfterApplyingChangesToIndexPath:hasIncrementalChanges:objectChanged:];
-[PXSectionedDataSourceChangeDetails indexPathAfterRevertingChangesFromIndexPath:hasIncrementalChanges:objectChanged:];
-[PXSectionedDataSourceChangeDetails indexPathSetAfterApplyingChangesToIndexPathSet:hasIncrementalChanges:];
-[PXSectionedDataSourceChangeDetails indexPathSetAfterRevertingChangesFromIndexPathSet:hasIncrementalChanges:];
-[PXSectionedDataSourceChangeDetails itemChangesInSection:];
-[PXSectionedDataSourceChangeDetails subitemChangesInItem:section:];
-[PXSectionedDataSourceChangeDetails sectionChanges];
-[PXSectionedDataSourceChangeDetails sectionsWithItemChanges];
-[PXSectionedDataSourceChangeDetails itemsWithSubitemChangesInSection:];
-[PXSectionedDataSourceChangeDetails deletedItemsInSection:];
-[PXSectionedDataSourceChangeDetails insertedItemsInSection:];
-[PXSectionedDataSourceChangeDetails changedItemsInSection:];
-[PXSectionedDataSourceChangeDetails fromDataSourceIdentifier];
-[PXSectionedDataSourceChangeDetails toDataSourceIdentifier];

@end

@interface PXSectionedDataSourceManager : PXObservable {
    /* instance variables */
    @"PXSectionedDataSource" _dataSource;
    @"PXSectionedChangeDetailsRepository" _changeHistory;
}

@property (T@"PXSectionedDataSource",R,N,V_dataSource) dataSource;
@property (T@"PXSectionedChangeDetailsRepository",R,N,V_changeHistory) changeHistory;

/* instance methods */
-[PXSectionedDataSourceManager init];
-[PXSectionedDataSourceManager dataSource];
-[PXSectionedDataSourceManager registerChangeObserver:context:];
-[PXSectionedDataSourceManager _setDataSource:];
-[PXSectionedDataSourceManager unregisterChangeObserver:context:];
-[PXSectionedDataSourceManager mutableChangeObject];
-[PXSectionedDataSourceManager changeHistory];
-[PXSectionedDataSourceManager setDataSource:changeDetails:];
-[PXSectionedDataSourceManager createInitialDataSource];
-[PXSectionedDataSourceManager queryObserversInterestingObjectReferences];

@end

@interface PXSectionedLayoutContent : NSObject {
    /* instance variables */
    @"NSMutableArray" _sections;
    q _axis;
    {CGSize="width"d"height"d} _contentSize;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _edgeInsets;
}

@property (Tq,N,V_axis) axis;
@property (T{CGSize=dd},N,V_contentSize) contentSize;
@property (T{UIEdgeInsets=dddd},R,N,V_edgeInsets) edgeInsets;
@property (T@"NSArray",R,C,N) sections;

/* instance methods */
-[PXSectionedLayoutContent init];
-[PXSectionedLayoutContent contentSize];
-[PXSectionedLayoutContent setContentSize:];
-[PXSectionedLayoutContent description];
-[PXSectionedLayoutContent setAxis:];
-[PXSectionedLayoutContent edgeInsets];
-[PXSectionedLayoutContent axis];
-[PXSectionedLayoutContent sections];
-[PXSectionedLayoutContent addSection:];
-[PXSectionedLayoutContent sectionAtIndex:];
-[PXSectionedLayoutContent insertSection:atIndex:];
-[PXSectionedLayoutContent _addSection:];
-[PXSectionedLayoutContent _adjustSectionsFromIndex:];
-[PXSectionedLayoutContent _removeSection:];
-[PXSectionedLayoutContent _exchangeSectionAtIndex:withSectionAtIndex:];
-[PXSectionedLayoutContent _insertSection:atIndex:];
-[PXSectionedLayoutContent initWithAxis:insets:];
-[PXSectionedLayoutContent removeAllSections];
-[PXSectionedLayoutContent removeSection:];
-[PXSectionedLayoutContent removeSections:];
-[PXSectionedLayoutContent exchangeSectionAtIndex:withSectionAtIndex:];
-[PXSectionedLayoutContent updateSections:];

@end

@interface PXSectionedLayoutEngine : PXLayoutEngine <PXMutableSectionedLayoutEngine> {
    /* instance variables */
    @"PXSectionedLayoutContent" _layoutContent;
    {?="willGenerateLayoutForSection"B} _delegateRespondsTo;
    B _needsUpdateSeedItem;
    ^{_PXLayoutGeometry=q{CGPoint=dd}{CGSize=dd}{CGAffineTransform=dddddd}fq} _geometryBuffer;
    Q _geometryBufferCount;
    q _axis;
    {CGSize="width"d"height"d} _seedSize;
}

@property (Tq,R,N,V_axis) axis;
@property (T@"<PXSectionedLayoutItem>",R,D,N) seedItem;
@property (T{CGSize=dd},R,N,V_seedSize) seedSize;
@property (T@"<PXSectionedLayoutEngineDelegate>",W,D,N) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXSectionedLayoutEngine init];
-[PXSectionedLayoutEngine setDelegate:];
-[PXSectionedLayoutEngine dealloc];
-[PXSectionedLayoutEngine axis];
-[PXSectionedLayoutEngine performChanges:];
-[PXSectionedLayoutEngine initWithAxis:layoutGenerator:dataSourceSnapshot:insets:];
-[PXSectionedLayoutEngine setDataSourceSnapshot:withChangeDetails:];
-[PXSectionedLayoutEngine setSeedItem:];
-[PXSectionedLayoutEngine setSeedSize:];
-[PXSectionedLayoutEngine performChangesAndWait:];
-[PXSectionedLayoutEngine initWithAxis:layoutGenerator:dataSourceSnapshot:];
-[PXSectionedLayoutEngine canComputeLayoutSnapshot];
-[PXSectionedLayoutEngine computeLayoutSnapshot];
-[PXSectionedLayoutEngine updateLayoutDataWithChangeDetails:];
-[PXSectionedLayoutEngine initWithLayoutGenerator:dataSourceSnapshot:];
-[PXSectionedLayoutEngine _updateLayoutDataWithChangeDetails:];
-[PXSectionedLayoutEngine _resetLayoutData];
-[PXSectionedLayoutEngine _emptyLayoutSnapshot];
-[PXSectionedLayoutEngine _computeSectionsIfNeeded];
-[PXSectionedLayoutEngine _newLayoutSnapshot];
-[PXSectionedLayoutEngine _newLayoutSection];
-[PXSectionedLayoutEngine _computeSection:];
-[PXSectionedLayoutEngine _computeSectionsFromSection:itemIndex:kind:];
-[PXSectionedLayoutEngine seedSize];
-[PXSectionedLayoutEngine _prepareGeometryBufferForCount:];

@end

@interface PXSectionedLayoutSnapshot : PXLayoutSnapshot {
    /* instance variables */
    @"NSArray" _sections;
    @"PXLayoutPageMap" _pageMap;
}

/* class methods */
+[PXSectionedLayoutSnapshot emptyLayoutSnapshot];

/* instance methods */
-[PXSectionedLayoutSnapshot init];
-[PXSectionedLayoutSnapshot description];
-[PXSectionedLayoutSnapshot initWithContentRect:];
-[PXSectionedLayoutSnapshot initWithContentRect:forSections:];
-[PXSectionedLayoutSnapshot geometryForItem:];
-[PXSectionedLayoutSnapshot enumerateGeometriesForItemsInRect:usingBlock:];
-[PXSectionedLayoutSnapshot enumerateFramesForSectionsInRect:usingBlock:];
-[PXSectionedLayoutSnapshot frameForSectionAtIndex:];

@end

@interface PXSectionedObjectReference : NSObject <NSCopying> {
    /* instance variables */
    @"<NSObject><NSCopying>" _sectionObject;
    @"<NSObject><NSCopying>" _itemObject;
    @"<NSObject><NSCopying>" _subitemObject;
    @"<NSObject><NSCopying>" _leafObject;
    {PXSimpleIndexPath="dataSourceIdentifier"Q"section"q"item"q"subitem"q} _indexPath;
}

@property (T@"<NSObject><NSCopying>",R,C,N,V_sectionObject) sectionObject;
@property (T@"<NSObject><NSCopying>",R,C,N,V_itemObject) itemObject;
@property (T@"<NSObject><NSCopying>",R,C,N,V_subitemObject) subitemObject;
@property (T{PXSimpleIndexPath=Qqqq},R,N,V_indexPath) indexPath;
@property (T@"<NSObject><NSCopying>",R,C,N,V_leafObject) leafObject;

/* instance methods */
-[PXSectionedObjectReference init];
-[PXSectionedObjectReference isEqual:];
-[PXSectionedObjectReference hash];
-[PXSectionedObjectReference description];
-[PXSectionedObjectReference indexPath];
-[PXSectionedObjectReference copyWithZone:];
-[PXSectionedObjectReference initWithSectionObject:itemObject:subitemObject:indexPath:];
-[PXSectionedObjectReference sectionObject];
-[PXSectionedObjectReference itemObject];
-[PXSectionedObjectReference leafObject];
-[PXSectionedObjectReference subitemObject];

@end

@interface PXSectionedSelectionManager : PXObservable <PXSectionedDataSourceManagerObserver> {
    /* instance variables */
    {?="selectionSnapshot"B} _needsUpdateFlags;
    @"PXSectionedDataSourceManager" _dataSourceManager;
    @"PXSelectionSnapshot" _selectionSnapshot;
    @"PXSectionedDataSource" _dataSource;
    @"PXMutableIndexPathSet" __selectedIndexPaths;
}

@property (T@"PXSelectionSnapshot",&,N,S_setSelectionSnapshot:,V_selectionSnapshot) selectionSnapshot;
@property (T@"PXSectionedDataSource",&,N,S_setDataSource:,V_dataSource) dataSource;
@property (T@"PXMutableIndexPathSet",&,N,S_setSelectedIndexPaths:,V__selectedIndexPaths) _selectedIndexPaths;
@property (T@"PXSectionedDataSourceManager",R,N,V_dataSourceManager) dataSourceManager;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXSectionedSelectionManager init];
-[PXSectionedSelectionManager dataSource];
-[PXSectionedSelectionManager deselectAll];
-[PXSectionedSelectionManager performChanges:];
-[PXSectionedSelectionManager _updateIfNeeded];
-[PXSectionedSelectionManager observable:didChange:context:];
-[PXSectionedSelectionManager selectionSnapshot];
-[PXSectionedSelectionManager _setDataSource:];
-[PXSectionedSelectionManager dataSourceManager];
-[PXSectionedSelectionManager mutableChangeObject];
-[PXSectionedSelectionManager didPerformChanges];
-[PXSectionedSelectionManager initWithDataSourceManager:];
-[PXSectionedSelectionManager sectionedDataSourceManagerInterestingObjectReferences:];
-[PXSectionedSelectionManager setSelectedState:forIndexPath:];
-[PXSectionedSelectionManager _setDataSource:withChangeHistory:];
-[PXSectionedSelectionManager _invalidateSelectionSnapshot];
-[PXSectionedSelectionManager _selectedIndexPaths];
-[PXSectionedSelectionManager _setSelectedIndexPaths:];
-[PXSectionedSelectionManager _updateSelectionSnapshotIfNeeded];
-[PXSectionedSelectionManager _setSelectionSnapshot:];
-[PXSectionedSelectionManager setSelectedState:forIndexPathSet:];
-[PXSectionedSelectionManager _makeSimpleModificationToSelectedIndexPathsUsingBlock:];
-[PXSectionedSelectionManager setSelectedIndexPaths:];

@end

@interface PXSectionedTileIdentifierConverter : NSObject <PXTileIdentifierConverter> {
    /* instance variables */
    @"PXSectionedDataSource" _fromDataSource;
    @"PXSectionedDataSource" _toDataSource;
    @"NSArray" _changeDetails;
    @"NSIndexSet" _reloadedTileKindsOnObjectChanged;
}

@property (T@"PXSectionedDataSource",R,N,V_fromDataSource) fromDataSource;
@property (T@"PXSectionedDataSource",R,N,V_toDataSource) toDataSource;
@property (T@"NSArray",R,N,V_changeDetails) changeDetails;
@property (T@"NSIndexSet",C,N,V_reloadedTileKindsOnObjectChanged) reloadedTileKindsOnObjectChanged;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXSectionedTileIdentifierConverter init];
-[PXSectionedTileIdentifierConverter fromDataSource];
-[PXSectionedTileIdentifierConverter toDataSource];
-[PXSectionedTileIdentifierConverter initWithFromDataSource:toDataSource:changeDetails:];
-[PXSectionedTileIdentifierConverter setReloadedTileKindsOnObjectChanged:];
-[PXSectionedTileIdentifierConverter transformTileIdentifier:group:];
-[PXSectionedTileIdentifierConverter reverseTransformTileIdentifier:];
-[PXSectionedTileIdentifierConverter changeDetails];
-[PXSectionedTileIdentifierConverter reloadedTileKindsOnObjectChanged];

@end

@interface PXSelectionBadgeTileUserData : NSObject {
    /* instance variables */
    B _selected;
}

@property (TB,N,GisSelected,V_selected) selected;

/* instance methods */
-[PXSelectionBadgeTileUserData isSelected];
-[PXSelectionBadgeTileUserData setSelected:];

@end

@interface PXSelectionBadgeUIViewTile : UIImageView <PXReusableObject, PXUIViewBasicTile> {
    /* instance variables */
    {?="imageView"B} _needsUpdateFlags;
    B __selected;
}

@property (TB,N,S_setSelected:,V__selected) _selected;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* class methods */
+[PXSelectionBadgeUIViewTile preferredSize];

/* instance methods */
-[PXSelectionBadgeUIViewTile initWithFrame:];
-[PXSelectionBadgeUIViewTile view];
-[PXSelectionBadgeUIViewTile prepareForReuse];
-[PXSelectionBadgeUIViewTile _setSelected:];
-[PXSelectionBadgeUIViewTile becomeReusable];
-[PXSelectionBadgeUIViewTile _invalidateImageView];
-[PXSelectionBadgeUIViewTile _updateImageViewIfNeeded];
-[PXSelectionBadgeUIViewTile didApplyGeometry:withUserData:];
-[PXSelectionBadgeUIViewTile _selected];

@end

@interface PXSelectionSnapshot : NSObject {
    /* instance variables */
    @"PXSectionedDataSource" _dataSource;
    @"PXIndexPathSet" _selectedIndexPaths;
}

@property (T@"PXSectionedDataSource",R,N,V_dataSource) dataSource;
@property (T@"PXIndexPathSet",R,N,V_selectedIndexPaths) selectedIndexPaths;

/* instance methods */
-[PXSelectionSnapshot init];
-[PXSelectionSnapshot description];
-[PXSelectionSnapshot dataSource];
-[PXSelectionSnapshot selectedIndexPaths];
-[PXSelectionSnapshot initWithDataSource:selectedIndexPaths:];
-[PXSelectionSnapshot isIndexPathSelected:];

@end

@interface PXSettings : _UISettings

/* class methods */
+[PXSettings sharedInstance];

/* instance methods */
-[PXSettings performPostSaveActions];
-[PXSettings save];

@end

@interface PXSettingsGraphExportViewController : UIViewController <MFMailComposeViewControllerDelegate> {
    /* instance variables */
    B _exportGraphOnViewDidAppear;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXSettingsGraphExportViewController viewDidAppear:];
-[PXSettingsGraphExportViewController viewDidLoad];
-[PXSettingsGraphExportViewController mailComposeController:didFinishWithResult:error:];
-[PXSettingsGraphExportViewController _exportGraph];

@end

@interface PXShapeView : UIView {
    /* instance variables */
    @"UIBezierPath" _path;
    @"UIColor" _fillColor;
}

@property (T@"UIBezierPath",C,N,V_path) path;
@property (T@"UIColor",C,N,V_fillColor) fillColor;

/* class methods */
+[PXShapeView layerClass];

/* instance methods */
-[PXShapeView path];
-[PXShapeView setPath:];
-[PXShapeView setFillColor:];
-[PXShapeView fillColor];
-[PXShapeView shapeLayer];

@end

@interface PXSingleTileLayout : PXTilingLayout {
    /* instance variables */
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _contentBounds;
    {CGSize="width"d"height"d} _preferredSize;
    {PXTileIdentifier="length"Q"index"[10Q]} _tileIdentifier;
}

@property (T{PXTileIdentifier=Q[10Q]},R,N,V_tileIdentifier) tileIdentifier;
@property (T{CGSize=dd},N,V_preferredSize) preferredSize;

/* instance methods */
-[PXSingleTileLayout init];
-[PXSingleTileLayout prepareLayout];
-[PXSingleTileLayout preferredSize];
-[PXSingleTileLayout tileIdentifier];
-[PXSingleTileLayout contentBounds];
-[PXSingleTileLayout getGeometry:group:userData:forTileWithIdentifier:];
-[PXSingleTileLayout setReferenceSize:];
-[PXSingleTileLayout enumerateTilesInRect:withOptions:usingBlock:];
-[PXSingleTileLayout initWithTileIdentifier:];
-[PXSingleTileLayout setPreferredSize:];

@end

@interface PXSlideshowSession : NSObject <OKPresentationViewControllerDelegate> {
    /* instance variables */
    @"OKPresentationViewController" _presentationViewController;
    @"<PXSlideshowSessionDelegate>" _delegate;
    @"PHAssetCollection" _assetCollection;
    q _startIndex;
}

@property (T@"<PXSlideshowSessionDelegate>",W,N,V_delegate) delegate;
@property (T@"PHAssetCollection",R,N,V_assetCollection) assetCollection;
@property (Tq,R,N,V_startIndex) startIndex;
@property (T@"OKPresentationViewController",R,N) slideshowViewController;
@property (T@"UIView",R,N) slideshowView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXSlideshowSession initialize];
+[PXSlideshowSession _loadSlideshowFrameworkIfNeeded];
+[PXSlideshowSession preloadSlideshowFrameworkInBackground];

/* instance methods */
-[PXSlideshowSession init];
-[PXSlideshowSession setDelegate:];
-[PXSlideshowSession dealloc];
-[PXSlideshowSession delegate];
-[PXSlideshowSession startIndex];
-[PXSlideshowSession presentationViewControllerDidPrepare:];
-[PXSlideshowSession assetCollection];
-[PXSlideshowSession initWithAssetCollection:startIndex:];
-[PXSlideshowSession slideshowViewController];
-[PXSlideshowSession _initPresentationViewController];
-[PXSlideshowSession _presentationGuidelines];
-[PXSlideshowSession slideshowView];

@end

@interface PXSmartScaleView : UIView {
    /* instance variables */
    {CGSize="width"d"height"d} _displaySize;
}

@property (T{CGSize=dd},V_displaySize) displaySize;
@property (Td,R) displayScale;

/* instance methods */
-[PXSmartScaleView setFrame:];
-[PXSmartScaleView traitCollectionDidChange:];
-[PXSmartScaleView displayScale];
-[PXSmartScaleView viewScaleDidChange];
-[PXSmartScaleView displaySize];
-[PXSmartScaleView setDisplaySize:];

@end

@interface PXSnapBackController : NSObject <UIGestureRecognizerDelegate> {
    /* instance variables */
    B _enabled;
    @"UILongPressGestureRecognizer" _longPressGestureRecognizer;
    @"UINavigationController" _navigationController;
}

@property (T@"UINavigationController",R,W,N,V_navigationController) navigationController;
@property (TB,N,GisEnabled,V_enabled) enabled;
@property (T@"UILongPressGestureRecognizer",R,N,V_longPressGestureRecognizer) longPressGestureRecognizer;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXSnapBackController init];
-[PXSnapBackController gestureRecognizer:shouldReceiveTouch:];
-[PXSnapBackController setEnabled:];
-[PXSnapBackController isEnabled];
-[PXSnapBackController navigationController];
-[PXSnapBackController longPressGestureRecognizer];
-[PXSnapBackController initWithNavigationController:];
-[PXSnapBackController _handleLongPressGestureRecognizer:];
-[PXSnapBackController _loadGestureRecognizer];
-[PXSnapBackController _unloadGestureRecognizer];
-[PXSnapBackController _presentHistory];
-[PXSnapBackController _enumerateDestinationViewControllersUsingBlock:];
-[PXSnapBackController _backButtonView];

@end

@interface PXSnapBackSettings : PXSettings {
    /* instance variables */
    B _allowSnapBackHistoryMenu;
}

@property (TB,N,V_allowSnapBackHistoryMenu) allowSnapBackHistoryMenu;

/* class methods */
+[PXSnapBackSettings sharedInstance];
+[PXSnapBackSettings settingsControllerModule];

/* instance methods */
-[PXSnapBackSettings setDefaultValues];
-[PXSnapBackSettings setAllowSnapBackHistoryMenu:];
-[PXSnapBackSettings allowSnapBackHistoryMenu];

@end

@interface PXSwipeSelectionManager : NSObject <PXAutoScrollerDelegate, PXSectionedDataSourceManagerObserver> {
    /* instance variables */
    {?="selectedIndexPaths"B} _needsUpdateFlags;
    {?="respondsToItemIndexPathAtLocation"B"respondsToItemIndexPathClosestLeadingLocation"B"respondsToItemIndexPathClosestAboveLocation"B} _delegateFlags;
    @"<PXSwipeSelectionManagerDelegate>" _delegate;
    Q _state;
    @"UIScrollView" _scrollView;
    @"PXSectionedSelectionManager" _selectionManager;
    @"UIGestureRecognizer" _swipeGestureRecognizer;
    Q __currentDataSourceIdentifier;
    @"PXIndexPathSet" __selectedIndexPathsBeforeSwipe;
    @ __pausingChangesToken;
    @"PXUIAutoScroller" __autoScroller;
    {PXSimpleIndexPath="dataSourceIdentifier"Q"section"q"item"q"subitem"q} __startingIndexPath;
    {PXSimpleIndexPath="dataSourceIdentifier"Q"section"q"item"q"subitem"q} __currentIndexPath;
}

@property (TQ,N,S_setState:,V_state) state;
@property (TQ,N,S_setCurrentDataSourceIdentifier:,V__currentDataSourceIdentifier) _currentDataSourceIdentifier;
@property (T{PXSimpleIndexPath=Qqqq},N,S_setStartingIndexPath:,V__startingIndexPath) _startingIndexPath;
@property (T{PXSimpleIndexPath=Qqqq},N,S_setCurrentIndexPath:,V__currentIndexPath) _currentIndexPath;
@property (T@"PXIndexPathSet",&,N,S_setSelectedIndexPathsBeforeSwipe:,V__selectedIndexPathsBeforeSwipe) _selectedIndexPathsBeforeSwipe;
@property (T@,&,N,S_setPausingChangesToken:,V__pausingChangesToken) _pausingChangesToken;
@property (T@"PXUIAutoScroller",R,N,V__autoScroller) _autoScroller;
@property (T@"<PXSwipeSelectionManagerDelegate>",W,N,V_delegate) delegate;
@property (T@"UIScrollView",R,N,V_scrollView) scrollView;
@property (T@"PXSectionedSelectionManager",R,N,V_selectionManager) selectionManager;
@property (T@"UIGestureRecognizer",R,N,V_swipeGestureRecognizer) swipeGestureRecognizer;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXSwipeSelectionManager init];
-[PXSwipeSelectionManager setDelegate:];
-[PXSwipeSelectionManager dealloc];
-[PXSwipeSelectionManager delegate];
-[PXSwipeSelectionManager state];
-[PXSwipeSelectionManager scrollView];
-[PXSwipeSelectionManager _setState:];
-[PXSwipeSelectionManager _handleSwipeSelectionGesture:];
-[PXSwipeSelectionManager autoScroller:didAutoscrollWithTimestamp:];
-[PXSwipeSelectionManager observable:didChange:context:];
-[PXSwipeSelectionManager selectionManager];
-[PXSwipeSelectionManager _pausingChangesToken];
-[PXSwipeSelectionManager _setPausingChangesToken:];
-[PXSwipeSelectionManager _startingIndexPath];
-[PXSwipeSelectionManager _setStartingIndexPath:];
-[PXSwipeSelectionManager sectionedDataSourceManagerInterestingObjectReferences:];
-[PXSwipeSelectionManager initWithSelectionManager:scrollView:];
-[PXSwipeSelectionManager swipeGestureRecognizer];
-[PXSwipeSelectionManager _isSelecting];
-[PXSwipeSelectionManager _endSelection];
-[PXSwipeSelectionManager _itemIndexPathAtLocation:];
-[PXSwipeSelectionManager _itemIndexPathClosestLeadingLocation:];
-[PXSwipeSelectionManager _itemIndexPathClosestAboveLocation:];
-[PXSwipeSelectionManager _beginSelectionFromIndexPath:];
-[PXSwipeSelectionManager _updateSelectionWithHitIndexPath:leadingClosestIndexPath:aboveClosestIndexPath:];
-[PXSwipeSelectionManager _autoScroller];
-[PXSwipeSelectionManager _setSelectedIndexPathsBeforeSwipe:];
-[PXSwipeSelectionManager _setCurrentDataSourceIdentifier:];
-[PXSwipeSelectionManager _currentIndexPath];
-[PXSwipeSelectionManager _setCurrentIndexPath:];
-[PXSwipeSelectionManager _invalidateSelectedIndexPaths];
-[PXSwipeSelectionManager _updateSelectedIndexPaths];
-[PXSwipeSelectionManager _selectedIndexPathsBeforeSwipe];
-[PXSwipeSelectionManager _updateWithDataSource:changeHistory:];
-[PXSwipeSelectionManager _currentDataSourceIdentifier];

@end

@interface PXTextViewLayoutHelper : NSObject {
    /* instance variables */
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _transform;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _reverseTransform;
}

/* instance methods */
-[PXTextViewLayoutHelper init];
-[PXTextViewLayoutHelper initWithBounds:];
-[PXTextViewLayoutHelper positionView:withLeftEdge:rightEdge:alignment:firstBaseline:];
-[PXTextViewLayoutHelper _firstBaselineLocationForView:withSize:];
-[PXTextViewLayoutHelper _getFirstBaseline:lastBaseline:forView:withSize:];
-[PXTextViewLayoutHelper repositionView:withTopAtOrBelow:];
-[PXTextViewLayoutHelper repositionView:withFirstBaseline:];
-[PXTextViewLayoutHelper repositionView:withRightEdgeLimit:];
-[PXTextViewLayoutHelper leftEdgeForView:];
-[PXTextViewLayoutHelper rightEdgeForView:];
-[PXTextViewLayoutHelper bottomEdgeForView:];
-[PXTextViewLayoutHelper lastBaselineForView:];

@end

@interface PXTileIdentifierIdentityConverter : NSObject <PXTileIdentifierConverter>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXTileIdentifierIdentityConverter transformTileIdentifier:group:];
-[PXTileIdentifierIdentityConverter reverseTransformTileIdentifier:];

@end

@interface PXTileIdentifierZeroConverter : NSObject <PXTileIdentifierConverter>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXTileIdentifierZeroConverter transformTileIdentifier:group:];
-[PXTileIdentifierZeroConverter reverseTransformTileIdentifier:];

@end

@interface PXTileStatePool : NSObject {
    /* instance variables */
    ^{PXTileState=B{PXTileIdentifier=Q[10Q]}{PXTileIdentifier=Q[10Q]}{PXTileIdentifier=Q[10Q]}QB{PXTileGeometry={CGRect={CGPoint=dd}{CGSize=dd}}{CGPoint=dd}{CGSize=dd}{CGAffineTransform=dddddd}ddB{CGSize=dd}{CGRect={CGPoint=dd}{CGSize=dd}}^v}{PXTileGeometry={CGRect={CGPoint=dd}{CGSize=dd}}{CGPoint=dd}{CGSize=dd}{CGAffineTransform=dddddd}ddB{CGSize=dd}{CGRect={CGPoint=dd}{CGSize=dd}}^v}BB^v^v^vQ} _states;
    {unordered_map<PXTileIdentifier, unsigned long, std::__1::hash<PXTileIdentifier>, std::__1::equal_to<PXTileIdentifier>, std::__1::allocator<std::__1::pair<const PXTileIdentifier, unsigned long> > >="__table_"{__hash_table<std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, std::__1::__unordered_map_hasher<PXTileIdentifier, std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, std::__1::hash<PXTileIdentifier>, true>, std::__1::__unordered_map_equal<PXTileIdentifier, std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, std::__1::equal_to<PXTileIdentifier>, true>, std::__1::allocator<std::__1::__hash_value_type<PXTileIdentifier, unsigned long> > >="__bucket_list_"{unique_ptr<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, void *> *> *[], std::__1::__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, void *> *> *> > >="__ptr_"{__compressed_pair<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, void *> *> **, std::__1::__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, void *> *> *> > >="__first_"^^{__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, void *> *>}"__second_"{__bucket_list_deallocator<std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, void *> *> *> >="__data_"{__compressed_pair<unsigned long, std::__1::allocator<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, void *> *> *> >="__first_"Q}}}}"__p1_"{__compressed_pair<std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, void *> *>, std::__1::allocator<std::__1::__hash_node<std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, void *> > >="__first_"{__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, void *> *>="__next_"^{__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, void *> *>}}}"__p2_"{__compressed_pair<unsigned long, std::__1::__unordered_map_hasher<PXTileIdentifier, std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, std::__1::hash<PXTileIdentifier>, true> >="__first_"Q}"__p3_"{__compressed_pair<float, std::__1::__unordered_map_equal<PXTileIdentifier, std::__1::__hash_value_type<PXTileIdentifier, unsigned long>, std::__1::equal_to<PXTileIdentifier>, true> >="__first_"f}}} _indexByTargetIdentifier;
    @"NSMapTable" _tileIndexesByPageKey;
    q _statesMaxCount;
    @"NSMutableIndexSet" _usedIndexes;
    @"NSMutableIndexSet" _unusedIndexes;
    @"NSMutableIndexSet" _pageKeysToRemove;
}

@property (Tq,R,N) count;

/* instance methods */
-[PXTileStatePool init];
-[PXTileStatePool dealloc];
-[PXTileStatePool count];
-[PXTileStatePool description];
-[PXTileStatePool _storeCurrentFrameLookupForTileState:withIndex:];
-[PXTileStatePool _storeTargetIdentifierLookupForTileState:withIndex:];
-[PXTileStatePool _cleanupStateAtIndex:];
-[PXTileStatePool indexOfStateWithTargetIdentifier:];
-[PXTileStatePool _mutableStateAtIndex:];
-[PXTileStatePool enumerateStatesAtIndexes:usingBlock:];
-[PXTileStatePool enumerateStatesUsingBlock:];
-[PXTileStatePool checkOutIndexWithInitialConfiguration:];
-[PXTileStatePool checkInIndex:];
-[PXTileStatePool checkInIndexes:];
-[PXTileStatePool stateAtIndex:];
-[PXTileStatePool enumerateStatesInRect:usingBlock:];
-[PXTileStatePool indexOfFirstStatePassingTest:];
-[PXTileStatePool indexesOfStatesPassingTest:];
-[PXTileStatePool setTargetIdentifier:forTileStateAtIndex:];
-[PXTileStatePool setCurrentGeometry:forTileStateAtIndex:];

@end

@interface PXTileTransitionSimpleAnimationCoordinator : NSObject <PXTileTransitionAnimationCoordinator> {
    /* instance variables */
    @"<NSObject>" _animationOptions;
}

@property (T@"<NSObject>",R,N,V_animationOptions) animationOptions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXTileTransitionSimpleAnimationCoordinator init];
-[PXTileTransitionSimpleAnimationCoordinator animationOptions];
-[PXTileTransitionSimpleAnimationCoordinator optionsForAnimatingTileWithIdentifier:animationType:fromGeometry:fromUserData:toGeometry:toUserData:];
-[PXTileTransitionSimpleAnimationCoordinator getInitialGeometry:initialUserData:forAppearingTileWithIdentifier:toGeometry:toUserData:];
-[PXTileTransitionSimpleAnimationCoordinator getFinalGeometry:finalUserData:forDisappearingTileWithIdentifier:fromGeometry:fromUserData:];
-[PXTileTransitionSimpleAnimationCoordinator useDoubleSidedAnimationForUpdatedTileWithIdentifier:fromGeometry:fromUserData:toGeometry:toUserData:];
-[PXTileTransitionSimpleAnimationCoordinator initWithAnimationOptions:];

@end

@interface PXTileZoomAnimationOptions : NSObject <NSCopying> {
    /* instance variables */
    B _shouldCrossfade;
    q _transformType;
    Q _flags;
}

@property (Tq,N,V_transformType) transformType;
@property (TB,N,V_shouldCrossfade) shouldCrossfade;
@property (TQ,N,V_flags) flags;

/* instance methods */
-[PXTileZoomAnimationOptions init];
-[PXTileZoomAnimationOptions copyWithZone:];
-[PXTileZoomAnimationOptions shouldCrossfade];
-[PXTileZoomAnimationOptions setShouldCrossfade:];
-[PXTileZoomAnimationOptions setFlags:];
-[PXTileZoomAnimationOptions flags];
-[PXTileZoomAnimationOptions setTransformType:];
-[PXTileZoomAnimationOptions transformType];

@end

@interface PXTilingChange : NSObject {
    /* instance variables */
    @"NSMutableArray" _events;
    @"PXTilingLayout" _initialLayout;
    @"NSArray" _compositionInvalidationContexts;
    {CGSize="width"d"height"d} _initialReferenceSize;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _initialContentInset;
}

@property (TB,R,N,GisIdentity) identity;
@property (T@"PXTilingLayout",R,N,V_initialLayout) initialLayout;
@property (T{CGSize=dd},R,N,V_initialReferenceSize) initialReferenceSize;
@property (T{UIEdgeInsets=dddd},R,N,V_initialContentInset) initialContentInset;
@property (T@"NSArray",R,N) events;
@property (T@"NSArray",R,C,N,V_compositionInvalidationContexts) compositionInvalidationContexts;
@property (T@"PXTilingLayout",R,N) fromLayout;
@property (T@"PXTilingLayout",R,N) toLayout;
@property (T{CGSize=dd},R,N) fromReferenceSize;
@property (T{CGSize=dd},R,N) toReferenceSize;
@property (T{UIEdgeInsets=dddd},R,N) fromContentInset;
@property (T{UIEdgeInsets=dddd},R,N) toContentInset;
@property (TB,R,N) coordinateSpaceDidChange;
@property (T@"NSArray",R,N) invalidationContexts;

/* instance methods */
-[PXTilingChange init];
-[PXTilingChange description];
-[PXTilingChange toLayout];
-[PXTilingChange events];
-[PXTilingChange fromLayout];
-[PXTilingChange initialContentInset];
-[PXTilingChange fromReferenceSize];
-[PXTilingChange toReferenceSize];
-[PXTilingChange addEvent:];
-[PXTilingChange recordLayout:];
-[PXTilingChange recordReferenceSize:];
-[PXTilingChange recordContentInset:];
-[PXTilingChange compositionInvalidationContexts];
-[PXTilingChange recordCompositionInvalidationContexts:];
-[PXTilingChange isIdentity];
-[PXTilingChange defaultAnimationOptionsForTilingController:];
-[PXTilingChange invalidationContexts];
-[PXTilingChange initialLayout];
-[PXTilingChange initialReferenceSize];
-[PXTilingChange fromContentInset];
-[PXTilingChange toContentInset];
-[PXTilingChange coordinateSpaceDidChange];

@end

@interface PXTilingChangeEvent : NSObject {
    /* instance variables */
    q _type;
    @"PXTilingLayout" _layout;
    @"PXTilingLayoutInvalidationContext" _context;
    {CGSize="width"d"height"d} _referenceSize;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInset;
}

@property (Tq,R,N,V_type) type;
@property (T@"PXTilingLayout",R,N,V_layout) layout;
@property (T{CGSize=dd},R,N,V_referenceSize) referenceSize;
@property (T{UIEdgeInsets=dddd},R,N,V_contentInset) contentInset;
@property (T@"PXTilingLayoutInvalidationContext",R,N,V_context) context;

/* instance methods */
-[PXTilingChangeEvent init];
-[PXTilingChangeEvent description];
-[PXTilingChangeEvent type];
-[PXTilingChangeEvent context];
-[PXTilingChangeEvent contentInset];
-[PXTilingChangeEvent layout];
-[PXTilingChangeEvent referenceSize];
-[PXTilingChangeEvent initWithChangeToReferenceSize:];
-[PXTilingChangeEvent initWithChangeToContentInset:];
-[PXTilingChangeEvent initWithChangeToLayout:];
-[PXTilingChangeEvent initWithCoordinateSpaceChange];
-[PXTilingChangeEvent initWithLayoutInvalidationContext:];

@end

@interface PXTilingController : NSObject <PXTilingLayoutObserver> {
    /* instance variables */
    B _isPerformingUpdates;
    B _hasScheduledUpdate;
    {?="scrollControllerMetrics"B"pagedRect"B"layoutMetrics"B"layoutPreferredVisibleOrigin"B"layoutPosition"B"layoutVisibleRect"B"layoutPreparation"B"tiles"B"preheating"B"maxPreheatPadding"B"scrollInfo"B} _needsUpdateFlags;
    {?="respondsToInitialVisibleOriginForLayout"B"respondsToTargetVisibleOriginForLayoutProposedVisibleOrigin"B"respondsToScrollInfoForLayout"B} _scrollDelegateFlags;
    {?="respondsToPrepareForChange"B"respondsToTileIdentifierConverterForChange"B"respondsToTransitionAnimationCoordinatorForChange"B} _transitionDelegateFlags;
    B _hasInitializedLayout;
    ^{PXTileIdentifier=Q[10Q]} _identifierBuffer;
    ^{PXTileGeometry={CGRect={CGPoint=dd}{CGSize=dd}}{CGPoint=dd}{CGSize=dd}{CGAffineTransform=dddddd}ddB{CGSize=dd}{CGRect={CGPoint=dd}{CGSize=dd}}^v} _geometryBuffer;
    Q _bufferCount;
    B _shouldAggressivelyEvictTileCaches;
    @"PXTilingChange" __currentChange;
    @"PXTilingLayout" _targetLayout;
    @"PXTilingLayout" _currentLayout;
    @"<PXTilingScrollController>" _scrollController;
    @"<PXTileSource>" _tileSource;
    @"<PXTileAnimator>" _tileAnimator;
    @"<PXTilingControllerScrollDelegate>" _scrollDelegate;
    @"<PXTilingControllerTransitionDelegate>" _transitionDelegate;
    @"PXTilingCoordinateSpace" __coordinateSpace;
    ^v __coordinateSpaceIdentifier;
    @"PXTilingCoordinateSpaceConverter" __coordinateSpaceConverter;
    @"PXTilingLayout" __layoutWithInitializedVisibleOrigin;
    @"PXTilingScrollInfo" __scrollInfo;
    @"PXTileStatePool" __tileStates;
    @"NSMutableIndexSet" __dirtyTileIndexes;
    @"NSMutableArray" __preheatRecords;
    @"<PXTilingControllerObserver>" _observer;
    @"NSArray" _compositionInvalidationContexts;
    @"<PXTilingDebugDelegate>" _debugDelegate;
    {CGSize="width"d"height"d} __referenceSize;
    {CGPoint="x"d"y"d} __updatedPreferredVisibleOrigin;
    {CGPoint="x"d"y"d} __layoutDesiredOrigin;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} __contentInset;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} __activeRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} __visibleRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} __pagedRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} __cachedRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} __dirtyRect;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} __maxPreheatPadding;
}

@property (T@"PXTilingCoordinateSpace",R,N,V__coordinateSpace) _coordinateSpace;
@property (T^v,R,N,V__coordinateSpaceIdentifier) _coordinateSpaceIdentifier;
@property (T@"PXTilingCoordinateSpaceConverter",R,N,V__coordinateSpaceConverter) _coordinateSpaceConverter;
@property (T@"PXTilingLayout",&,N,S_setCurrentLayout:,V_currentLayout) currentLayout;
@property (T@"PXTilingLayout",&,N,S_setTargetLayout:,V_targetLayout) targetLayout;
@property (T@"PXTilingLayout",W,N,S_setLayoutWithInitializedVisibleOrigin:,V__layoutWithInitializedVisibleOrigin) _layoutWithInitializedVisibleOrigin;
@property (T{CGSize=dd},N,S_setReferenceSize:,V__referenceSize) _referenceSize;
@property (T{UIEdgeInsets=dddd},N,S_setContentInset:,V__contentInset) _contentInset;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,S_setActiveRect:,V__activeRect) _activeRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,S_setVisibleRect:,V__visibleRect) _visibleRect;
@property (T{CGPoint=dd},N,S_setUpdatedPreferredVisibleOrigin:,V__updatedPreferredVisibleOrigin) _updatedPreferredVisibleOrigin;
@property (T{CGPoint=dd},N,S_setLayoutDesiredOrigin:,V__layoutDesiredOrigin) _layoutDesiredOrigin;
@property (T@"PXTilingScrollInfo",C,N,S_setScrollInfo:,V__scrollInfo) _scrollInfo;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,S_setPagedRect:,V__pagedRect) _pagedRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,S_setCachedRect:,V__cachedRect) _cachedRect;
@property (T@"PXTileStatePool",R,N,V__tileStates) _tileStates;
@property (T@"PXTilingChange",R,N,V__currentChange) _currentChange;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,S_setDirtyRect:,V__dirtyRect) _dirtyRect;
@property (T@"NSMutableIndexSet",R,N,V__dirtyTileIndexes) _dirtyTileIndexes;
@property (T@"NSMutableArray",R,N,V__preheatRecords) _preheatRecords;
@property (T{UIEdgeInsets=dddd},N,S_setMaxPreheatPadding:,V__maxPreheatPadding) _maxPreheatPadding;
@property (T@"<PXTilingControllerObserver>",W,N,V_observer) observer;
@property (T@"NSArray",C,N,V_compositionInvalidationContexts) compositionInvalidationContexts;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) layoutContentBounds;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) layoutScrollBounds;
@property (T{CGPoint=dd},R,N) layoutPreferredOrigin;
@property (T{CGPoint=dd},R,N) layoutOrigin;
@property (T@"PXTilingScrollInfo",R,N) scrollInfo;
@property (T@"<PXTilingDebugDelegate>",W,N,V_debugDelegate) debugDelegate;
@property (T@"PXTilingControllerDebugInfo",R,N) debugInfo;
@property (T@"<PXTilingScrollController>",W,N,V_scrollController) scrollController;
@property (T@"<PXTileSource>",W,N,V_tileSource) tileSource;
@property (T@"<PXTileAnimator>",W,N,V_tileAnimator) tileAnimator;
@property (T@"<PXTilingControllerScrollDelegate>",W,N,V_scrollDelegate) scrollDelegate;
@property (T@"<PXTilingControllerTransitionDelegate>",W,N,V_transitionDelegate) transitionDelegate;
@property (TB,N,V_shouldAggressivelyEvictTileCaches) shouldAggressivelyEvictTileCaches;
@property (T^v,R,N) contentCoordinateSpaceIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXTilingController init];
-[PXTilingController dealloc];
-[PXTilingController debugQuickLookObject];
-[PXTilingController _contentInset];
-[PXTilingController _setContentInset:];
-[PXTilingController updateLayout];
-[PXTilingController transitionDelegate];
-[PXTilingController setTransitionDelegate:];
-[PXTilingController currentLayout];
-[PXTilingController _coordinateSpace];
-[PXTilingController _visibleRect];
-[PXTilingController scrollDelegate];
-[PXTilingController setScrollDelegate:];
-[PXTilingController setObserver:];
-[PXTilingController observer];
-[PXTilingController _needsUpdate];
-[PXTilingController _setNeedsUpdate];
-[PXTilingController _invalidateLayoutVisibleRect];
-[PXTilingController tileAnimator];
-[PXTilingController tileSource];
-[PXTilingController _updateLayoutVisibleRectIfNeeded];
-[PXTilingController transitionToLayout:];
-[PXTilingController setTileSource:];
-[PXTilingController setTileAnimator:];
-[PXTilingController _currentChange];
-[PXTilingController debugInfo];
-[PXTilingController scrollController];
-[PXTilingController requestFocus];
-[PXTilingController registerPreheatHandler:withPadding:tileGroup:context:];
-[PXTilingController contentCoordinateSpaceIdentifier];
-[PXTilingController imageTileWithIdentifier:];
-[PXTilingController enumerateTilesInRect:withOptions:usingBlock:];
-[PXTilingController initWithLayout:];
-[PXTilingController setScrollController:];
-[PXTilingController targetLayout];
-[PXTilingController getTile:geometry:group:userData:forTileWithIdentifier:];
-[PXTilingController _activeRect];
-[PXTilingController _pagedRect];
-[PXTilingController _cachedRect];
-[PXTilingController tilingLayout:invalidatedWithContext:];
-[PXTilingController scrollInfo];
-[PXTilingController _scrollInfo];
-[PXTilingController _coordinateSpaceIdentifier];
-[PXTilingController _referenceSize];
-[PXTilingController hitTestTileAtPoint:padding:passingTest:];
-[PXTilingController _invalidatePreheating];
-[PXTilingController _updatePreheatingIfNeeded];
-[PXTilingController unregisterPreheatHandler:context:];
-[PXTilingController _setTargetLayout:];
-[PXTilingController _invalidateScrollControllerMetrics];
-[PXTilingController _tileStates];
-[PXTilingController _indexesOfVisibleTilesInRect:withOptions:];
-[PXTilingController _preheatRecordForPreheatHandler:context:createIfNeeded:];
-[PXTilingController _invalidateMaxPreheatPadding];
-[PXTilingController _preheatRecords];
-[PXTilingController layoutContentBounds];
-[PXTilingController _ensureCurrentChange];
-[PXTilingController _invalidateLayoutMetrics];
-[PXTilingController _invalidatePagedRect];
-[PXTilingController _invalidateTiles];
-[PXTilingController _invalidateRect:];
-[PXTilingController _invalidateAllCachedRects];
-[PXTilingController _invalidateLayoutPreferredVisibleOrigin];
-[PXTilingController _invalidateLayoutPosition];
-[PXTilingController _invalidateScrollInfo];
-[PXTilingController _prepareBufferForCount:];
-[PXTilingController shouldAggressivelyEvictTileCaches];
-[PXTilingController _setCachedRect:];
-[PXTilingController _setReferenceSize:];
-[PXTilingController _updatedPreferredVisibleOrigin];
-[PXTilingController _layoutDesiredOrigin];
-[PXTilingController layoutPreferredOrigin];
-[PXTilingController _setLayoutDesiredOrigin:];
-[PXTilingController _coordinateSpaceConverter];
-[PXTilingController convertPointFromLayout:];
-[PXTilingController compositionInvalidationContexts];
-[PXTilingController _currentChangeIfExists];
-[PXTilingController _updateScrollControllerMetricsIfNeeded];
-[PXTilingController _updateMaxPreheatPaddingIfNeeded];
-[PXTilingController _updatePagedRectIfNeeded];
-[PXTilingController _updateLayoutMetricsIfNeeded];
-[PXTilingController _updateLayoutPreparationIfNeeded];
-[PXTilingController _updateLayoutPreferredVisibleOriginIfNeeded];
-[PXTilingController _updateScrollInfoIfNeeded];
-[PXTilingController _updateLayoutPositionIfNeeded];
-[PXTilingController _updateTilesIfNeeded];
-[PXTilingController _discardCurrentChange];
-[PXTilingController _setUpdatedPreferredVisibleOrigin:];
-[PXTilingController _setCurrentLayout:];
-[PXTilingController _updateDebugDelegateIfNeeded];
-[PXTilingController _setActiveRect:];
-[PXTilingController _setVisibleRect:];
-[PXTilingController _invalidateLayoutPreparation];
-[PXTilingController _layoutWithInitializedVisibleOrigin];
-[PXTilingController _setLayoutWithInitializedVisibleOrigin:];
-[PXTilingController _maxPreheatPadding];
-[PXTilingController _setPagedRect:];
-[PXTilingController _dirtyRect];
-[PXTilingController _setDirtyRect:];
-[PXTilingController _markRectAsCached:];
-[PXTilingController _handleTileAnimationCompletionWithIndex:];
-[PXTilingController _invalidateCachesOutsideRect:];
-[PXTilingController _fillBuffersWithTileStatesAtIndexes:];
-[PXTilingController _setMaxPreheatPadding:];
-[PXTilingController _setScrollInfo:];
-[PXTilingController debugDelegate];
-[PXTilingController tileIdentifierForTile:];
-[PXTilingController invalidateScrollControllerMetrics];
-[PXTilingController invalidateLayoutPreferredVisibleOrigin];
-[PXTilingController setReferenceSize:contentInset:];
-[PXTilingController layoutScrollBounds];
-[PXTilingController layoutOrigin];
-[PXTilingController setLayoutOrigin:];
-[PXTilingController convertRectFromLayout:];
-[PXTilingController convertScrollInfoFromLayout:];
-[PXTilingController beginUpdate];
-[PXTilingController updateMetrics];
-[PXTilingController endUpdate];
-[PXTilingController setShouldAggressivelyEvictTileCaches:];
-[PXTilingController _dirtyTileIndexes];
-[PXTilingController setCompositionInvalidationContexts:];
-[PXTilingController setDebugDelegate:];

@end

@interface PXTilingControllerComposition : NSObject {
    /* instance variables */
    B _active;
    @"NSSet" _tilingControllers;
    @"<PXTilingControllerCompositionInput>" _input;
    @"<PXTilingControllerCompositionOutput>" _output;
    @"<PXTilingScrollController>" __scrollController;
    @"<PXTilingControllerCompositionObserver>" _observer;
}

@property (T@"<PXTilingScrollController>",W,N,S_setScrollController:,V__scrollController) _scrollController;
@property (T@"<PXTilingControllerCompositionObserver>",W,N,V_observer) observer;
@property (TB,N,GisActive,V_active) active;
@property (T@"NSSet",R,C,N,V_tilingControllers) tilingControllers;
@property (T@"<PXTilingControllerCompositionInput>",W,N,V_input) input;
@property (T@"<PXTilingControllerCompositionOutput>",W,N,V_output) output;

/* instance methods */
-[PXTilingControllerComposition isActive];
-[PXTilingControllerComposition input];
-[PXTilingControllerComposition setActive:];
-[PXTilingControllerComposition setObserver:];
-[PXTilingControllerComposition observer];
-[PXTilingControllerComposition output];
-[PXTilingControllerComposition setInput:];
-[PXTilingControllerComposition invalidateComposition];
-[PXTilingControllerComposition updateComposition];
-[PXTilingControllerComposition tilingControllers];
-[PXTilingControllerComposition _setScrollController:];
-[PXTilingControllerComposition invalidateCompositionWithContext:];
-[PXTilingControllerComposition setOutput:];
-[PXTilingControllerComposition _scrollController];

@end

@interface PXTilingControllerCompositionEngine : NSObject <PXTilingScrollControllerUpdateDelegate, PXTilingControllerObserver, PXTilingControllerCompositionObserver, PXTilingControllerCompositionInput, PXTilingControllerCompositionOutput> {
    /* instance variables */
    B _isPerformingChanges;
    B _isUpdatingComposition;
    {?="scrollControllerMetrics"B"composition"B} _needsUpdateFlags;
    @"<PXTilingScrollController>" __scrollController;
    @"NSHashTable" __tilingControllers;
    @"NSHashTable" __compositions;
    @"PXTilingControllerComposition" __composition;
    @"PXTilingControllerDefaultComposition" __defaultComposition;
    @"NSMutableArray" __invalidationContexts;
    @"NSMutableArray" __tilingControllersRequestingFocus;
    {CGSize="width"d"height"d} __referenceSize;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} __contentInset;
}

@property (T@"<PXTilingScrollController>",R,W,N,V__scrollController) _scrollController;
@property (T@"NSHashTable",R,N,V__tilingControllers) _tilingControllers;
@property (T@"NSHashTable",R,N,V__compositions) _compositions;
@property (T@"PXTilingControllerComposition",&,N,S_setComposition:,V__composition) _composition;
@property (T@"PXTilingControllerDefaultComposition",R,N,V__defaultComposition) _defaultComposition;
@property (T{CGSize=dd},N,S_setReferenceSize:,V__referenceSize) _referenceSize;
@property (T{UIEdgeInsets=dddd},N,S_setContentInset:,V__contentInset) _contentInset;
@property (T@"NSMutableArray",R,N,V__invalidationContexts) _invalidationContexts;
@property (T@"NSMutableArray",R,N,V__tilingControllersRequestingFocus) _tilingControllersRequestingFocus;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T{CGSize=dd},R,N) referenceSize;
@property (T{UIEdgeInsets=dddd},R,N) contentInset;
@property (T@"NSArray",R,N) tilingControllersRequestingFocus;
@property (T@"NSArray",R,N) invalidationContexts;

/* class methods */
+[PXTilingControllerCompositionEngine compositionEngineForScrollController:createIfNeeded:];

/* instance methods */
-[PXTilingControllerCompositionEngine init];
-[PXTilingControllerCompositionEngine contentInset];
-[PXTilingControllerCompositionEngine _contentInset];
-[PXTilingControllerCompositionEngine _setContentInset:];
-[PXTilingControllerCompositionEngine _needsUpdate];
-[PXTilingControllerCompositionEngine _setNeedsUpdate];
-[PXTilingControllerCompositionEngine _performChanges:];
-[PXTilingControllerCompositionEngine setTilingControllerCompositionNeedsUpdate:withContext:];
-[PXTilingControllerCompositionEngine unregisterComposition:];
-[PXTilingControllerCompositionEngine registerComposition:];
-[PXTilingControllerCompositionEngine _scrollController];
-[PXTilingControllerCompositionEngine _tilingControllers];
-[PXTilingControllerCompositionEngine tilingController:invalidatedWithContext:];
-[PXTilingControllerCompositionEngine referenceSize];
-[PXTilingControllerCompositionEngine _referenceSize];
-[PXTilingControllerCompositionEngine _composition];
-[PXTilingControllerCompositionEngine unregisterTilingController:];
-[PXTilingControllerCompositionEngine registerTilingController:];
-[PXTilingControllerCompositionEngine _invalidateScrollControllerMetrics];
-[PXTilingControllerCompositionEngine _setReferenceSize:];
-[PXTilingControllerCompositionEngine _updateScrollControllerMetricsIfNeeded];
-[PXTilingControllerCompositionEngine setTilingControllerNeedsUpdate:];
-[PXTilingControllerCompositionEngine setReferenceSize:contentInset:forTilingController:];
-[PXTilingControllerCompositionEngine preferredOriginForTilingController:];
-[PXTilingControllerCompositionEngine contentBoundsForTilingController:];
-[PXTilingControllerCompositionEngine setOrigin:forTilingController:];
-[PXTilingControllerCompositionEngine convertRect:fromTilingController:];
-[PXTilingControllerCompositionEngine tilingControllersRequestingFocus];
-[PXTilingControllerCompositionEngine originForTilingController:];
-[PXTilingControllerCompositionEngine setContentBounds:scrollBounds:scrollInfo:];
-[PXTilingControllerCompositionEngine invalidationContexts];
-[PXTilingControllerCompositionEngine tilingScrollControllerDidUpdate:];
-[PXTilingControllerCompositionEngine scrollBoundsForTilingController:];
-[PXTilingControllerCompositionEngine scrollInfoForTilingController:];
-[PXTilingControllerCompositionEngine convertScrollInfo:fromTilingController:];
-[PXTilingControllerCompositionEngine _initWithScrollController:];
-[PXTilingControllerCompositionEngine _invalidateComposition];
-[PXTilingControllerCompositionEngine _compositions];
-[PXTilingControllerCompositionEngine _beginUpdate];
-[PXTilingControllerCompositionEngine _endUpdate];
-[PXTilingControllerCompositionEngine _updateCompositionIfNeeded];
-[PXTilingControllerCompositionEngine _defaultComposition];
-[PXTilingControllerCompositionEngine _invalidationContexts];
-[PXTilingControllerCompositionEngine _tilingControllersRequestingFocus];
-[PXTilingControllerCompositionEngine convertPoint:fromTilingController:];
-[PXTilingControllerCompositionEngine _setComposition:];

@end

@interface PXTilingControllerCompositionInvalidationContext : NSObject {
    /* instance variables */
    @"<NSObject>" _animationOptions;
    @"PXTilingController" _originatingTilingController;
}

@property (T@"<NSObject>",&,N,V_animationOptions) animationOptions;
@property (T@"PXTilingController",&,N,V_originatingTilingController) originatingTilingController;

/* class methods */
+[PXTilingControllerCompositionInvalidationContext defaultAnimationOptionsForTilingController:withInvalidationContexts:];

/* instance methods */
-[PXTilingControllerCompositionInvalidationContext description];
-[PXTilingControllerCompositionInvalidationContext animationOptions];
-[PXTilingControllerCompositionInvalidationContext setAnimationOptions:];
-[PXTilingControllerCompositionInvalidationContext setOriginatingTilingController:];
-[PXTilingControllerCompositionInvalidationContext originatingTilingController];

@end

@interface PXTilingControllerDebugInfo : NSObject {
    /* instance variables */
    @"NSArray" _preheatRects;
    @"NSArray" _pagedItems;
    @"NSArray" _preheatedItems;
    @"NSArray" _activeItems;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _visibleRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _activeRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _pagedRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _cachedRect;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _contentBounds;
}

@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_activeRect) activeRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_visibleRect) visibleRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_pagedRect) pagedRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_cachedRect) cachedRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_contentBounds) contentBounds;
@property (T@"NSArray",&,N,V_preheatRects) preheatRects;
@property (T@"NSArray",&,N,V_pagedItems) pagedItems;
@property (T@"NSArray",&,N,V_preheatedItems) preheatedItems;
@property (T@"NSArray",&,N,V_activeItems) activeItems;

/* instance methods */
-[PXTilingControllerDebugInfo debugQuickLookObject];
-[PXTilingControllerDebugInfo visibleRect];
-[PXTilingControllerDebugInfo setVisibleRect:];
-[PXTilingControllerDebugInfo contentBounds];
-[PXTilingControllerDebugInfo drawInRect:inContext:];
-[PXTilingControllerDebugInfo pagedItems];
-[PXTilingControllerDebugInfo preheatedItems];
-[PXTilingControllerDebugInfo activeItems];
-[PXTilingControllerDebugInfo pagedRect];
-[PXTilingControllerDebugInfo cachedRect];
-[PXTilingControllerDebugInfo preheatRects];
-[PXTilingControllerDebugInfo activeRect];
-[PXTilingControllerDebugInfo setActiveRect:];
-[PXTilingControllerDebugInfo setPagedRect:];
-[PXTilingControllerDebugInfo setCachedRect:];
-[PXTilingControllerDebugInfo setContentBounds:];
-[PXTilingControllerDebugInfo setPreheatRects:];
-[PXTilingControllerDebugInfo setPagedItems:];
-[PXTilingControllerDebugInfo setPreheatedItems:];
-[PXTilingControllerDebugInfo setActiveItems:];

@end

@interface PXTilingControllerDefaultComposition : PXTilingControllerComposition {
    /* instance variables */
    @"NSSet" _tilingControllers;
}

@property (T@"NSSet",C,N,V_tilingControllers) tilingControllers;

/* instance methods */
-[PXTilingControllerDefaultComposition updateComposition];
-[PXTilingControllerDefaultComposition tilingControllers];
-[PXTilingControllerDefaultComposition setTilingControllers:];

@end

@interface PXTilingControllerPreheatRecord : NSObject {
    /* instance variables */
    @"<PXTilingControllerPreheatHandler>" _preheatHandler;
    ^v _context;
    Q _tileGroup;
    @"NSIndexSet" _preheatedTileIndexes;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _padding;
}

@property (T@"<PXTilingControllerPreheatHandler>",R,W,N,V_preheatHandler) preheatHandler;
@property (T^v,R,N,V_context) context;
@property (TQ,N,V_tileGroup) tileGroup;
@property (T{UIEdgeInsets=dddd},N,V_padding) padding;
@property (T@"NSIndexSet",&,N,V_preheatedTileIndexes) preheatedTileIndexes;

/* instance methods */
-[PXTilingControllerPreheatRecord context];
-[PXTilingControllerPreheatRecord setPadding:];
-[PXTilingControllerPreheatRecord padding];
-[PXTilingControllerPreheatRecord setTileGroup:];
-[PXTilingControllerPreheatRecord preheatedTileIndexes];
-[PXTilingControllerPreheatRecord preheatHandler];
-[PXTilingControllerPreheatRecord initWithPreheatHandler:context:];
-[PXTilingControllerPreheatRecord tileGroup];
-[PXTilingControllerPreheatRecord setPreheatedTileIndexes:];

@end

@interface PXTilingControllerZoomAnimationCoordinator : PXZoomAnimationCoordinator {
    /* instance variables */
    @"PXTilingController" _tilingController;
    @ _context;
    @"<PXTilingControllerZoomAnimationCoordinatorDelegate>" _delegate;
}

@property (T@"PXTilingController",R,N,V_tilingController) tilingController;
@property (T@,R,N,V_context) context;
@property (T@"<PXTilingControllerZoomAnimationCoordinatorDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[PXTilingControllerZoomAnimationCoordinator init];
-[PXTilingControllerZoomAnimationCoordinator setDelegate:];
-[PXTilingControllerZoomAnimationCoordinator delegate];
-[PXTilingControllerZoomAnimationCoordinator context];
-[PXTilingControllerZoomAnimationCoordinator animateContentForEndPointType:inView:withLayerType:zoomAnimationContext:];
-[PXTilingControllerZoomAnimationCoordinator animateContentForEndPointType:withZoomAnimationContext:];
-[PXTilingControllerZoomAnimationCoordinator moveTile:toView:restorationBlock:];
-[PXTilingControllerZoomAnimationCoordinator initWithTilingController:context:];
-[PXTilingControllerZoomAnimationCoordinator tilingController];
-[PXTilingControllerZoomAnimationCoordinator _animateTilesPassingTest:forEndPointType:withZoomTransitionContext:tileGeometryTransformer:];
-[PXTilingControllerZoomAnimationCoordinator _animateTilesPassingTest:fromEndPointType:toEndPointType:alpha:transform:withOptions:tileGeometryTransformer:completionHandler:];

@end

@interface PXTilingCoordinateSpace : NSObject {
    /* instance variables */
    @"PXTilingCoordinateSpace" _parentSpace;
    {CGAffineTransform="a"d"b"d"c"d"d"d"tx"d"ty"d} _transform;
}

@property (T^v,R,N) identifier;
@property (T@"PXTilingCoordinateSpace",W,N,V_parentSpace) parentSpace;
@property (T{CGAffineTransform=dddddd},N,V_transform) transform;

/* instance methods */
-[PXTilingCoordinateSpace init];
-[PXTilingCoordinateSpace setTransform:];
-[PXTilingCoordinateSpace identifier];
-[PXTilingCoordinateSpace transform];
-[PXTilingCoordinateSpace parentSpace];
-[PXTilingCoordinateSpace setParentSpace:];

@end

@interface PXTilingCoordinateSpaceConverter : NSObject {
    /* instance variables */
    B _shouldCache;
}

@property (TB,N,V_shouldCache) shouldCache;

/* class methods */
+[PXTilingCoordinateSpaceConverter defaultConverter];
+[PXTilingCoordinateSpaceConverter canConvertBetweenCoordinateSpaceIdentifier:andCoordinateSpaceIdentifier:];
+[PXTilingCoordinateSpaceConverter _canConvertBetweenCoordinateSpace:andCoordinateSpace:];

/* instance methods */
-[PXTilingCoordinateSpaceConverter shouldCache];
-[PXTilingCoordinateSpaceConverter convertTileGeometry:toCoordinateSpaceIdentifier:];
-[PXTilingCoordinateSpaceConverter convertRect:fromCoordinateSpaceIdentifier:toCoordinateSpaceIdentifier:];
-[PXTilingCoordinateSpaceConverter convertPoint:fromCoordinateSpaceIdentifier:toCoordinateSpaceIdentifier:];
-[PXTilingCoordinateSpaceConverter _transformOfCoordinateSpaceIdentifier:relativeToCoordinateSpaceIdentifier:];
-[PXTilingCoordinateSpaceConverter _transformOfCoordinateSpace:relativeToCoordinateSpace:];
-[PXTilingCoordinateSpaceConverter invalidateCache];
-[PXTilingCoordinateSpaceConverter setShouldCache:];

@end

@interface PXTilingDebugUIView : UIView <PXTilingDebugDelegate> {
    /* instance variables */
    d _debugWidth;
    @"PXTilingControllerDebugInfo" __debugInfo;
}

@property (T@"PXTilingControllerDebugInfo",&,N,S_setDebugInfo:,V__debugInfo) _debugInfo;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXTilingDebugUIView init];
-[PXTilingDebugUIView drawRect:];
-[PXTilingDebugUIView _debugInfo];
-[PXTilingDebugUIView _setDebugInfo:];
-[PXTilingDebugUIView tilingControllerDidUpdateDebugInfo:];

@end

@interface PXTilingEnumerationOptions : NSObject {
    /* instance variables */
    @"NSIndexSet" _tileGroups;
}

@property (T@"NSIndexSet",&,N,V_tileGroups) tileGroups;

/* instance methods */
-[PXTilingEnumerationOptions tileGroups];
-[PXTilingEnumerationOptions setTileGroups:];

@end

@interface PXTilingLayout : NSObject {
    /* instance variables */
    @"PXTilingScrollInfo" _scrollInfo;
    ^v _coordinateSpaceIdentifier;
    @"<PXTilingLayoutObserver>" _observer;
    @"PXTilingCoordinateSpace" _coordinateSpace;
    {CGSize="width"d"height"d} _referenceSize;
    {CGSize="width"d"height"d} _visibleSize;
    {CGPoint="x"d"y"d} _visibleOrigin;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInset;
}

@property (T@"<PXTilingLayoutObserver>",W,N,V_observer) observer;
@property (T@"PXTilingCoordinateSpace",R,N,V_coordinateSpace) coordinateSpace;
@property (TB,R,N) shouldFlipHorizontally;
@property (T{CGSize=dd},N,V_referenceSize) referenceSize;
@property (T{CGSize=dd},N,V_visibleSize) visibleSize;
@property (T{UIEdgeInsets=dddd},N,V_contentInset) contentInset;
@property (T{CGPoint=dd},N,V_visibleOrigin) visibleOrigin;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) visibleRect;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) contentBounds;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) scrollBounds;
@property (T@"PXTilingScrollInfo",R,C,N,V_scrollInfo) scrollInfo;
@property (T^v,R,N,V_coordinateSpaceIdentifier) coordinateSpaceIdentifier;
@property (TB,R,N) allowHorizontalFlip;

/* instance methods */
-[PXTilingLayout init];
-[PXTilingLayout coordinateSpace];
-[PXTilingLayout contentInset];
-[PXTilingLayout setContentInset:];
-[PXTilingLayout visibleRect];
-[PXTilingLayout prepareLayout];
-[PXTilingLayout invalidateLayout];
-[PXTilingLayout invalidateLayoutWithContext:];
-[PXTilingLayout setObserver:];
-[PXTilingLayout observer];
-[PXTilingLayout contentBounds];
-[PXTilingLayout getGeometry:group:userData:forTileWithIdentifier:];
-[PXTilingLayout coordinateSpaceIdentifier];
-[PXTilingLayout referenceSize];
-[PXTilingLayout setReferenceSize:];
-[PXTilingLayout enumerateTilesInRect:withOptions:usingBlock:];
-[PXTilingLayout visibleSize];
-[PXTilingLayout visibleOrigin];
-[PXTilingLayout allowHorizontalFlip];
-[PXTilingLayout scrollBounds];
-[PXTilingLayout shouldFlipHorizontally];
-[PXTilingLayout setVisibleSize:];
-[PXTilingLayout setVisibleOrigin:];
-[PXTilingLayout scrollInfo];

@end

@interface PXTilingLayoutInvalidationContext : NSObject {
    /* instance variables */
    @"NSMutableArray" _invalidatedTileIdentifiers;
    @"NSMutableIndexSet" _invalidatedTileGroups;
    B _invalidatedAllTiles;
    B _invalidatedContentBounds;
    B _invalidatedScrollBounds;
    B _invalidatedVisibleRect;
    B _invalidatedScrollInfo;
    @"NSString" _tag;
}

@property (T@"NSIndexSet",R,N) invalidatedTileGroups;
@property (TB,R,N,V_invalidatedAllTiles) invalidatedAllTiles;
@property (TB,R,N,V_invalidatedContentBounds) invalidatedContentBounds;
@property (TB,R,N,V_invalidatedScrollBounds) invalidatedScrollBounds;
@property (TB,R,N,V_invalidatedVisibleRect) invalidatedVisibleRect;
@property (TB,R,N,V_invalidatedScrollInfo) invalidatedScrollInfo;
@property (T@"NSString",C,N,V_tag) tag;

/* instance methods */
-[PXTilingLayoutInvalidationContext description];
-[PXTilingLayoutInvalidationContext tag];
-[PXTilingLayoutInvalidationContext setTag:];
-[PXTilingLayoutInvalidationContext invalidateEverything];
-[PXTilingLayoutInvalidationContext invalidatedContentBounds];
-[PXTilingLayoutInvalidationContext invalidateContentBounds];
-[PXTilingLayoutInvalidationContext invalidateAllTiles];
-[PXTilingLayoutInvalidationContext invalidatedAllTiles];
-[PXTilingLayoutInvalidationContext invalidateTileWithIdentifier:];
-[PXTilingLayoutInvalidationContext invalidateScrollBounds];
-[PXTilingLayoutInvalidationContext invalidateVisibleRect];
-[PXTilingLayoutInvalidationContext invalidatedScrollBounds];
-[PXTilingLayoutInvalidationContext invalidatedVisibleRect];
-[PXTilingLayoutInvalidationContext invalidatedScrollInfo];
-[PXTilingLayoutInvalidationContext invalidatedTileGroups];
-[PXTilingLayoutInvalidationContext enumerateInvalidatedTileIdentifiersUsingBlock:];
-[PXTilingLayoutInvalidationContext invalidateScrollInfo];
-[PXTilingLayoutInvalidationContext invalidateTilesInGroup:];

@end

@interface PXTilingScrollInfo : NSObject <NSCopying> {
    /* instance variables */
    B _pagingEnabled;
    Q _axis;
    {CGSize="width"d"height"d} _interpageSpacing;
    {CGPoint="x"d"y"d} _pagingOrigin;
}

@property (TQ,N,V_axis) axis;
@property (TB,N,GisPagingEnabled,V_pagingEnabled) pagingEnabled;
@property (T{CGSize=dd},N,V_interpageSpacing) interpageSpacing;
@property (T{CGPoint=dd},N,V_pagingOrigin) pagingOrigin;

/* instance methods */
-[PXTilingScrollInfo isEqual:];
-[PXTilingScrollInfo hash];
-[PXTilingScrollInfo setAxis:];
-[PXTilingScrollInfo isPagingEnabled];
-[PXTilingScrollInfo copyWithZone:];
-[PXTilingScrollInfo setPagingEnabled:];
-[PXTilingScrollInfo axis];
-[PXTilingScrollInfo interpageSpacing];
-[PXTilingScrollInfo setInterpageSpacing:];
-[PXTilingScrollInfo pagingOrigin];
-[PXTilingScrollInfo setPagingOrigin:];

@end

@interface PXTilingSettings : PXSettings {
    /* instance variables */
    B _flipLayoutsHorizontally;
}

@property (TB,N,V_flipLayoutsHorizontally) flipLayoutsHorizontally;

/* class methods */
+[PXTilingSettings sharedInstance];
+[PXTilingSettings settingsControllerModule];

/* instance methods */
-[PXTilingSettings setDefaultValues];
-[PXTilingSettings flipLayoutsHorizontally];
-[PXTilingSettings setFlipLayoutsHorizontally:];

@end

@interface PXTitleFontDiagnosticsService : PXDiagnosticsService

/* class methods */
+[PXTitleFontDiagnosticsService diagnosticsDescriptionForAssetCollections:];
+[PXTitleFontDiagnosticsService _statisticsDescriptionForAssetCollections:usingFontIndexBlock:];

/* instance methods */
-[PXTitleFontDiagnosticsService title];
-[PXTitleFontDiagnosticsService contextualViewController];
-[PXTitleFontDiagnosticsService canProvideContextualViewController];

@end

@interface PXTitleSubtitleCALayerPromise : PXCALayerPromise <PXMutableTitleSubtitleCALayerPromise> {
    /* instance variables */
    B _diagnosticsEnabled;
    @"NSString" _titleText;
    @"NSString" _subtitleText;
    @"PXTitleSubtitleLabelSpec" _spec;
    q _typesettingMode;
    d _layerLastBaseline;
    d __textScaleFactor;
    @"NSArray" _diagnosticsRenderedLines;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _layerContentBounds;
}

@property (Td,R,N,V__textScaleFactor) _textScaleFactor;
@property (TB,N,V_diagnosticsEnabled) diagnosticsEnabled;
@property (T@"NSArray",R,C,N,V_diagnosticsRenderedLines) diagnosticsRenderedLines;
@property (T@"NSString",R,C,N,V_titleText) titleText;
@property (T@"NSString",R,C,N,V_subtitleText) subtitleText;
@property (T@"PXTitleSubtitleLabelSpec",R,N,V_spec) spec;
@property (Tq,R,N,V_typesettingMode) typesettingMode;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N,V_layerContentBounds) layerContentBounds;
@property (Td,R,N,V_layerLastBaseline) layerLastBaseline;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N) bounds;
@property (Td,N) contentsScale;
@property (TB,N) rendersAsynchronously;

/* instance methods */
-[PXTitleSubtitleCALayerPromise init];
-[PXTitleSubtitleCALayerPromise setTitleText:];
-[PXTitleSubtitleCALayerPromise setSpec:];
-[PXTitleSubtitleCALayerPromise spec];
-[PXTitleSubtitleCALayerPromise titleText];
-[PXTitleSubtitleCALayerPromise performChanges:];
-[PXTitleSubtitleCALayerPromise setSubtitleText:];
-[PXTitleSubtitleCALayerPromise _linesToRenderWithContext:];
-[PXTitleSubtitleCALayerPromise _textScaleFactor];
-[PXTitleSubtitleCALayerPromise typesettingMode];
-[PXTitleSubtitleCALayerPromise _attributedStringForLabelWithText:spec:];
-[PXTitleSubtitleCALayerPromise setTypesettingMode:];
-[PXTitleSubtitleCALayerPromise subtitleText];
-[PXTitleSubtitleCALayerPromise diagnosticsEnabled];
-[PXTitleSubtitleCALayerPromise createCustomLayer];
-[PXTitleSubtitleCALayerPromise drawLayerContentInContext:];
-[PXTitleSubtitleCALayerPromise layerContentBounds];
-[PXTitleSubtitleCALayerPromise layerLastBaseline];
-[PXTitleSubtitleCALayerPromise setDiagnosticsEnabled:];
-[PXTitleSubtitleCALayerPromise diagnosticsRenderedLines];

@end

@interface PXTitleSubtitleLabelSpec : PXViewSpec {
    /* instance variables */
    @"PXLabelSpec" _titleLabelSpec;
    @"PXLabelSpec" _subtitleLabelSpec;
    d _interLabelSpacing;
    d _distanceBetweenTitleBaselineAndSubtitleBaseline;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _padding;
}

@property (T@"PXLabelSpec",&,N,V_titleLabelSpec) titleLabelSpec;
@property (T@"PXLabelSpec",&,N,V_subtitleLabelSpec) subtitleLabelSpec;
@property (Td,N,V_interLabelSpacing) interLabelSpacing;
@property (Td,N,V_distanceBetweenTitleBaselineAndSubtitleBaseline) distanceBetweenTitleBaselineAndSubtitleBaseline;
@property (T{UIEdgeInsets=dddd},N,V_padding) padding;

/* instance methods */
-[PXTitleSubtitleLabelSpec isEqual:];
-[PXTitleSubtitleLabelSpec hash];
-[PXTitleSubtitleLabelSpec copyWithZone:];
-[PXTitleSubtitleLabelSpec setPadding:];
-[PXTitleSubtitleLabelSpec padding];
-[PXTitleSubtitleLabelSpec distanceBetweenTitleBaselineAndSubtitleBaseline];
-[PXTitleSubtitleLabelSpec setDistanceBetweenTitleBaselineAndSubtitleBaseline:];
-[PXTitleSubtitleLabelSpec titleLabelSpec];
-[PXTitleSubtitleLabelSpec subtitleLabelSpec];
-[PXTitleSubtitleLabelSpec setTitleLabelSpec:];
-[PXTitleSubtitleLabelSpec setSubtitleLabelSpec:];
-[PXTitleSubtitleLabelSpec interLabelSpacing];
-[PXTitleSubtitleLabelSpec setInterLabelSpacing:];

@end

@interface PXTitleSubtitleUILabel : UIView <PXChangeObserver> {
    /* instance variables */
    B _needsUpdateLayerPromise;
    B _rendersTextAsynchronously;
    B _shouldRasterizeTextLayer;
    B _diagnosticsEnabled;
    @"NSString" _titleText;
    @"NSString" _subtitleText;
    @"PXTitleSubtitleLabelSpec" _spec;
    q _typesettingMode;
    @"PXTitleSubtitleCALayerPromise" __layerPromise;
    @"CALayer" __contentLayer;
}

@property (T@"PXTitleSubtitleCALayerPromise",&,N,S_setLayerPromise:,V__layerPromise) _layerPromise;
@property (T@"CALayer",&,N,S_setContentLayer:,V__contentLayer) _contentLayer;
@property (TB,N,V_diagnosticsEnabled) diagnosticsEnabled;
@property (T@"NSArray",R,N) diagnosticsRenderedLines;
@property (T@"NSString",C,N,V_titleText) titleText;
@property (T@"NSString",C,N,V_subtitleText) subtitleText;
@property (T@"PXTitleSubtitleLabelSpec",&,N,V_spec) spec;
@property (Tq,N,V_typesettingMode) typesettingMode;
@property (TB,N,V_rendersTextAsynchronously) rendersTextAsynchronously;
@property (TB,N,V_shouldRasterizeTextLayer) shouldRasterizeTextLayer;
@property (Td,R,N) lastBaseline;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXTitleSubtitleUILabel initWithFrame:];
-[PXTitleSubtitleUILabel setFrame:];
-[PXTitleSubtitleUILabel layoutSubviews];
-[PXTitleSubtitleUILabel initWithCoder:];
-[PXTitleSubtitleUILabel setBounds:];
-[PXTitleSubtitleUILabel setTitleText:];
-[PXTitleSubtitleUILabel _updateContentLayer];
-[PXTitleSubtitleUILabel setSpec:];
-[PXTitleSubtitleUILabel spec];
-[PXTitleSubtitleUILabel titleText];
-[PXTitleSubtitleUILabel observable:didChange:context:];
-[PXTitleSubtitleUILabel setSubtitleText:];
-[PXTitleSubtitleUILabel setRendersTextAsynchronously:];
-[PXTitleSubtitleUILabel lastBaseline];
-[PXTitleSubtitleUILabel setShouldRasterizeTextLayer:];
-[PXTitleSubtitleUILabel rendersTextAsynchronously];
-[PXTitleSubtitleUILabel typesettingMode];
-[PXTitleSubtitleUILabel setTypesettingMode:];
-[PXTitleSubtitleUILabel subtitleText];
-[PXTitleSubtitleUILabel diagnosticsEnabled];
-[PXTitleSubtitleUILabel setDiagnosticsEnabled:];
-[PXTitleSubtitleUILabel diagnosticsRenderedLines];
-[PXTitleSubtitleUILabel _PXTitleSubtitleUILabelCommonInitialization];
-[PXTitleSubtitleUILabel _handleChangeFromBounds:];
-[PXTitleSubtitleUILabel _invalidateLayerPromise];
-[PXTitleSubtitleUILabel _updateLayerPromiseIfNeeded];
-[PXTitleSubtitleUILabel _layerPromise];
-[PXTitleSubtitleUILabel _setLayerPromise:];
-[PXTitleSubtitleUILabel shouldRasterizeTextLayer];
-[PXTitleSubtitleUILabel _setContentLayer:];
-[PXTitleSubtitleUILabel _contentLayer];

@end

@interface PXTitleSubtitleUILabelTile : NSObject <PXUIViewBasicTile> {
    /* instance variables */
    @"UIView" _view;
    @"PXTitleSubtitleUILabel" _label;
    @"PXTitleSubtitleLabelSpec" _spec;
    B _rendersTextAsynchronously;
    @"NSString" _title;
    @"NSString" _subtitle;
    q __animationCount;
}

@property (Tq,N,S_setAnimationCount:,V__animationCount) _animationCount;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (TB,N,V_rendersTextAsynchronously) rendersTextAsynchronously;
@property (Td,R,N) lastBaseline;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* instance methods */
-[PXTitleSubtitleUILabelTile init];
-[PXTitleSubtitleUILabelTile setTitle:];
-[PXTitleSubtitleUILabelTile view];
-[PXTitleSubtitleUILabelTile title];
-[PXTitleSubtitleUILabelTile prepareForReuse];
-[PXTitleSubtitleUILabelTile setSubtitle:];
-[PXTitleSubtitleUILabelTile subtitle];
-[PXTitleSubtitleUILabelTile becomeReusable];
-[PXTitleSubtitleUILabelTile performBatchUpdates:];
-[PXTitleSubtitleUILabelTile setRendersTextAsynchronously:];
-[PXTitleSubtitleUILabelTile lastBaseline];
-[PXTitleSubtitleUILabelTile didApplyGeometry:withUserData:];
-[PXTitleSubtitleUILabelTile willAnimateToGeometry:toUserData:withOptions:];
-[PXTitleSubtitleUILabelTile didAnimateToGeometry:toUserData:withOptions:];
-[PXTitleSubtitleUILabelTile _animationCount];
-[PXTitleSubtitleUILabelTile _setAnimationCount:];
-[PXTitleSubtitleUILabelTile _updateLabelTitleAndSubtitle];
-[PXTitleSubtitleUILabelTile rendersTextAsynchronously];

@end

@interface PXTouchingUIGestureRecognizer : UIGestureRecognizer {
    /* instance variables */
    d _minimumTouchDuration;
    d _maximumTouchMovement;
    Q __touchCount;
    Q __beginRequestID;
    {CGPoint="x"d"y"d} __initialPointInView;
}

@property (TQ,N,S_setTouchCount:,V__touchCount) _touchCount;
@property (TQ,N,S_setBeginRequestID:,V__beginRequestID) _beginRequestID;
@property (T{CGPoint=dd},N,S_setInitialPointInView:,V__initialPointInView) _initialPointInView;
@property (Td,N,V_minimumTouchDuration) minimumTouchDuration;
@property (Td,N,V_maximumTouchMovement) maximumTouchMovement;

/* instance methods */
-[PXTouchingUIGestureRecognizer initWithTarget:action:];
-[PXTouchingUIGestureRecognizer touchesBegan:withEvent:];
-[PXTouchingUIGestureRecognizer touchesMoved:withEvent:];
-[PXTouchingUIGestureRecognizer touchesEnded:withEvent:];
-[PXTouchingUIGestureRecognizer touchesCancelled:withEvent:];
-[PXTouchingUIGestureRecognizer reset];
-[PXTouchingUIGestureRecognizer setEnabled:];
-[PXTouchingUIGestureRecognizer _touchCount];
-[PXTouchingUIGestureRecognizer _setTouchCount:];
-[PXTouchingUIGestureRecognizer _incrementTouchesBy:];
-[PXTouchingUIGestureRecognizer _decrementTouchesBy:];
-[PXTouchingUIGestureRecognizer setMinimumTouchDuration:];
-[PXTouchingUIGestureRecognizer setMaximumTouchMovement:];
-[PXTouchingUIGestureRecognizer _beginRequestID];
-[PXTouchingUIGestureRecognizer _setBeginRequestID:];
-[PXTouchingUIGestureRecognizer _setInitialPointInView:];
-[PXTouchingUIGestureRecognizer minimumTouchDuration];
-[PXTouchingUIGestureRecognizer _beginWithRequestID:];
-[PXTouchingUIGestureRecognizer _initialPointInView];
-[PXTouchingUIGestureRecognizer maximumTouchMovement];

@end

@interface PXTuple : NSObject {
    /* instance variables */
    Q _hash;
    @"NSArray" _objects;
}

@property (T@"NSArray",R,N,V_objects) objects;

/* instance methods */
-[PXTuple init];
-[PXTuple isEqual:];
-[PXTuple hash];
-[PXTuple description];
-[PXTuple initWithObjects:];
-[PXTuple objects];

@end

@interface PXUIAssetBadgeView : UIView {
    /* instance variables */
    {?="userDidSelectBadges"B} _delegateRespondsTo;
    B _isPerformingUpdate;
    {?="topLeftElements"B"bottomLeadingImage"B"bottomTrailingImage"B"bottomLabel"B"background"B"contentSize"B} _needsUpdateFlags;
    @"_PXUIAssetBadgeTopLeftGroup" _topLeftPrimaryGroup;
    @"_PXUIAssetBadgeTopLeftGroup" _topLeftSecondaryGroup;
    @"_PXUIAssetBadgeImageView" _bottomLeadingImageView;
    @"_PXUIAssetBadgeImageView" _bottomTrailingImageView;
    @"UILabel" _bottomLabel;
    {CGSize="width"d"height"d} _contentSize;
    B _overContent;
    @"<PXUIAssetBadgeViewDelegate>" _delegate;
    q _style;
    {PXAssetBadgeInfo="badges"Q"duration"d"count"q} _badgeInfo;
}

@property (T@"<PXUIAssetBadgeViewDelegate>",W,N,V_delegate) delegate;
@property (T{PXAssetBadgeInfo=Qdq},N,V_badgeInfo) badgeInfo;
@property (Tq,N,V_style) style;
@property (TB,N,GisOverContent,V_overContent) overContent;

/* class methods */
+[PXUIAssetBadgeView preloadResourcesForStyle:];
+[PXUIAssetBadgeView preferredHeightForStyle:];
+[PXUIAssetBadgeView _stackBadgeImage];
+[PXUIAssetBadgeView _burstBadgeImage];
+[PXUIAssetBadgeView _livePhotoBadgeTemplateImage];
+[PXUIAssetBadgeView _livePhotoOffBadgeTemplateImage];
+[PXUIAssetBadgeView _livePhotoBadgeShadowedImage];
+[PXUIAssetBadgeView _gradientImage];
+[PXUIAssetBadgeView _favoriteBadgeImage];
+[PXUIAssetBadgeView _panoramaBadgeImage];
+[PXUIAssetBadgeView _cloudBadgeImage];
+[PXUIAssetBadgeView _favoritesCollectionBadgeImage];
+[PXUIAssetBadgeView _debugBackgroundImageWithBadges:];

/* instance methods */
-[PXUIAssetBadgeView initWithFrame:];
-[PXUIAssetBadgeView setFrame:];
-[PXUIAssetBadgeView layoutSubviews];
-[PXUIAssetBadgeView setDelegate:];
-[PXUIAssetBadgeView sizeThatFits:];
-[PXUIAssetBadgeView delegate];
-[PXUIAssetBadgeView style];
-[PXUIAssetBadgeView setStyle:];
-[PXUIAssetBadgeView _setBackgroundImage:];
-[PXUIAssetBadgeView _invalidate];
-[PXUIAssetBadgeView _updateIfNeeded];
-[PXUIAssetBadgeView _needsUpdate];
-[PXUIAssetBadgeView _setNeedsUpdate];
-[PXUIAssetBadgeView setBadgeInfo:];
-[PXUIAssetBadgeView badgeInfo];
-[PXUIAssetBadgeView setOverContent:];
-[PXUIAssetBadgeView isOverContent];
-[PXUIAssetBadgeView performChanges:animated:];
-[PXUIAssetBadgeView _invalidateBackground];
-[PXUIAssetBadgeView _updateBackgroundIfNeeded];
-[PXUIAssetBadgeView _handleButton:];
-[PXUIAssetBadgeView _layoutTopLeftGroup:];
-[PXUIAssetBadgeView _layoutBottomCornersImages];
-[PXUIAssetBadgeView _layoutBottomLabel];
-[PXUIAssetBadgeView _updateTopLeftElementsIfNeeded];
-[PXUIAssetBadgeView _updateBottomLeadingImageIfNeeded];
-[PXUIAssetBadgeView _updateBottomTrailingImageIfNeeded];
-[PXUIAssetBadgeView _updateBottomLabelIfNeeded];
-[PXUIAssetBadgeView _updateContentSizeIfNeeded];
-[PXUIAssetBadgeView _invalidateTopLeftElements];
-[PXUIAssetBadgeView _invalidateBottomLeadingImage];
-[PXUIAssetBadgeView _invalidateBottomTrailingImage];
-[PXUIAssetBadgeView _invalidateBottomLabel];
-[PXUIAssetBadgeView _invalidateContentSize];
-[PXUIAssetBadgeView _updateTopLeftGroup:withBadgeInfo:origin:];

@end

@interface PXUIAssetsScene : PXAssetsScene <PXTilingControllerPreheatHandler> {
    /* instance variables */
    @"NSMutableSet" _tilesInUse;
    @"NSMapTable" _imageRequesterByAssetReference;
    {?="preheating"B} _needsUpdateFlags;
    B __supressingColorSettings;
    @"PXDebugAssetBadgeManager" __debugBadgeManager;
}

@property (TB,N,S_setSupressingColorSettings:,V__supressingColorSettings) _supressingColorSettings;
@property (T@"PXDebugAssetBadgeManager",&,N,S_setDebugBadgeManager:,V__debugBadgeManager) _debugBadgeManager;
@property (T@"PXUIMediaProvider",R,D,N) mediaProvider;
@property (T@"PXUIScrollViewController",R,N) scrollViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXUIAssetsScene preloadResources];

/* instance methods */
-[PXUIAssetsScene dealloc];
-[PXUIAssetsScene updateIfNeeded];
-[PXUIAssetsScene observable:didChange:context:];
-[PXUIAssetsScene scrollViewController];
-[PXUIAssetsScene needsUpdate];
-[PXUIAssetsScene _assetsBySizeWithTileIdentifiers:withGeometries:count:];
-[PXUIAssetsScene reusableObjectPool:didCreateReusableObject:];
-[PXUIAssetsScene reusableObjectPool:didEvictReusableObject:];
-[PXUIAssetsScene startPreheatingTilesForIdentifiers:withGeometries:count:context:];
-[PXUIAssetsScene stopPreheatingTilesForIdentifiers:withGeometries:count:context:];
-[PXUIAssetsScene checkOutTileForIdentifier:layout:];
-[PXUIAssetsScene checkInTile:withIdentifier:];
-[PXUIAssetsScene initWithTilingController:mediaProvider:dataSourceManager:selectionManager:delegate:];
-[PXUIAssetsScene _registerDefaultTiles];
-[PXUIAssetsScene _invalidatePreheating];
-[PXUIAssetsScene _updatePreheatingIfNeeded];
-[PXUIAssetsScene _setSupressingColorSettings:];
-[PXUIAssetsScene badgeManager];
-[PXUIAssetsScene _debugBadgeManager];
-[PXUIAssetsScene _setDebugBadgeManager:];
-[PXUIAssetsScene willTransitionToDataSource:];
-[PXUIAssetsScene _transitionImageRequestersToDataSource:];
-[PXUIAssetsScene _imageRequesterForIndexPath:inDataSource:];
-[PXUIAssetsScene _supressingColorSettings];

@end

@interface PXUIAutoScroller : PXAutoScroller {
    /* instance variables */
    @"CADisplayLink" __displayLink;
}

@property (T@"CADisplayLink",&,N,S_setDisplayLink:,V__displayLink) _displayLink;

/* instance methods */
-[PXUIAutoScroller updateWithGestureRecognizer:];
-[PXUIAutoScroller _setDisplayLink:];
-[PXUIAutoScroller _displayLink];
-[PXUIAutoScroller _handleDisplayLink:];
-[PXUIAutoScroller visibleRectForScrollView:];
-[PXUIAutoScroller autoscrollWithOffset:];
-[PXUIAutoScroller startRepeating];
-[PXUIAutoScroller stopRepeating];

@end

@interface PXUIButton : UIButton {
    /* instance variables */
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _hitTestOutset;
}

@property (T{UIEdgeInsets=dddd},N,V_hitTestOutset) hitTestOutset;

/* instance methods */
-[PXUIButton initWithFrame:];
-[PXUIButton pointInside:withEvent:];
-[PXUIButton setHitTestOutset:];
-[PXUIButton hitTestOutset];

@end

@interface PXUIButtonTile : NSObject <PXUIViewBasicTile, PXReusableObject> {
    /* instance variables */
    B _hasScheduledUpdate;
    {?="button"B} _needsUpdateFlags;
    @"<PXUIButtonTileDelegate>" _delegate;
    @"NSString" _title;
    @"UIView" __view;
    @"UIButton" __button;
    @"PXButtonSpec" __spec;
    @"NSArray" __layoutConstraints;
}

@property (T@"UIView",R,N,V__view) _view;
@property (T@"UIButton",R,N,V__button) _button;
@property (T@"PXButtonSpec",&,N,S_setSpec:,V__spec) _spec;
@property (T@"NSArray",C,N,S_setLayoutConstraints:,V__layoutConstraints) _layoutConstraints;
@property (T@"<PXUIButtonTileDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,N,V_title) title;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* instance methods */
-[PXUIButtonTile init];
-[PXUIButtonTile setDelegate:];
-[PXUIButtonTile setTitle:];
-[PXUIButtonTile delegate];
-[PXUIButtonTile view];
-[PXUIButtonTile title];
-[PXUIButtonTile _button];
-[PXUIButtonTile prepareForReuse];
-[PXUIButtonTile _updateIfNeeded];
-[PXUIButtonTile _needsUpdate];
-[PXUIButtonTile _setNeedsUpdate];
-[PXUIButtonTile _spec];
-[PXUIButtonTile becomeReusable];
-[PXUIButtonTile _setSpec:];
-[PXUIButtonTile _invalidateButton];
-[PXUIButtonTile _updateButtonIfNeeded];
-[PXUIButtonTile _handleButton:];
-[PXUIButtonTile didApplyGeometry:withUserData:];
-[PXUIButtonTile _view];
-[PXUIButtonTile _setLayoutConstraints:];
-[PXUIButtonTile _layoutConstraints];

@end

@interface PXUIFlattenedAssetBadgeView : PXUIAssetBadgeView {
    /* instance variables */
    @"UIImage" _backgroundImage;
}

/* instance methods */
-[PXUIFlattenedAssetBadgeView addSubview:];
-[PXUIFlattenedAssetBadgeView setFrame:];
-[PXUIFlattenedAssetBadgeView setNeedsLayout];
-[PXUIFlattenedAssetBadgeView drawRect:];
-[PXUIFlattenedAssetBadgeView isOpaque];
-[PXUIFlattenedAssetBadgeView _setBackgroundImage:];

@end

@interface PXUIFloatingContentView : _UIFloatingContentView <PXAdjustableContentsView> {
    /* instance variables */
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _contentsRect;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_contentsRect) contentsRect;

/* instance methods */
-[PXUIFloatingContentView didUpdateFocusInContext:withAnimationCoordinator:];
-[PXUIFloatingContentView canBecomeFocused];
-[PXUIFloatingContentView setContentsRect:];
-[PXUIFloatingContentView contentsRect];

@end

@interface PXUIGenericViewTile : NSObject <PXUIViewBasicTile> {
    /* instance variables */
    @"UIView" _view;
    @"PXViewSpec" __spec;
}

@property (T@"PXViewSpec",&,N,S_setSpec:,V__spec) _spec;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* instance methods */
-[PXUIGenericViewTile view];
-[PXUIGenericViewTile prepareForReuse];
-[PXUIGenericViewTile _spec];
-[PXUIGenericViewTile becomeReusable];
-[PXUIGenericViewTile _setSpec:];
-[PXUIGenericViewTile didApplyGeometry:withUserData:];

@end

@interface PXUIImageTile : NSObject <PXChangeObserver, PXUIViewBasicTile, PXReusableObject> {
    /* instance variables */
    B _isPerformingChanges;
    B _isPerformingUpdates;
    {?="imageView"B"imageRequester"B"image"B"blurEffectView"B} _needsUpdateFlags;
    @"PXUIImageView" _imageView;
    Q _animationFlags;
    B _applyBlurEffect;
    @"PXImageRequester" _imageRequester;
    @"PXImageViewSpec" __spec;
    d __displayScale;
    q __animationCount;
    @"UIVisualEffectView" _blurEffectView;
    {CGSize="width"d"height"d} __contentSize;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} __contentsRect;
}

@property (T@"PXImageViewSpec",&,N,S_setSpec:,V__spec) _spec;
@property (T{CGSize=dd},N,S_setContentSize:,V__contentSize) _contentSize;
@property (Td,N,S_setDisplayScale:,V__displayScale) _displayScale;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,S_setContentsRect:,V__contentsRect) _contentsRect;
@property (Tq,N,S_setAnimationCount:,V__animationCount) _animationCount;
@property (T@"UIVisualEffectView",R,N,V_blurEffectView) blurEffectView;
@property (T@"PXImageRequester",&,N,V_imageRequester) imageRequester;
@property (TB,N,V_applyBlurEffect) applyBlurEffect;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* instance methods */
-[PXUIImageTile _contentSize];
-[PXUIImageTile view];
-[PXUIImageTile prepareForReuse];
-[PXUIImageTile _updateIfNeeded];
-[PXUIImageTile _needsUpdate];
-[PXUIImageTile _setNeedsUpdate];
-[PXUIImageTile _spec];
-[PXUIImageTile observable:didChange:context:];
-[PXUIImageTile becomeReusable];
-[PXUIImageTile _setSpec:];
-[PXUIImageTile _performChanges:];
-[PXUIImageTile _invalidateImage];
-[PXUIImageTile _invalidateImageView];
-[PXUIImageTile _updateImageIfNeeded];
-[PXUIImageTile _updateImageViewIfNeeded];
-[PXUIImageTile _displayScale];
-[PXUIImageTile imageRequester];
-[PXUIImageTile setImageRequester:];
-[PXUIImageTile didApplyGeometry:withUserData:];
-[PXUIImageTile willAnimateToGeometry:toUserData:withOptions:];
-[PXUIImageTile didAnimateToGeometry:toUserData:withOptions:];
-[PXUIImageTile _animationCount];
-[PXUIImageTile _setContentSize:];
-[PXUIImageTile _setAnimationCount:];
-[PXUIImageTile setApplyBlurEffect:];
-[PXUIImageTile _updateImageRequesterIfNeeded];
-[PXUIImageTile _updateBlurEffectViewfNeeded];
-[PXUIImageTile applyBlurEffect];
-[PXUIImageTile blurEffectView];
-[PXUIImageTile _invalidateBlurEffectView];
-[PXUIImageTile _setDisplayScale:];
-[PXUIImageTile _setContentsRect:];
-[PXUIImageTile _invalidateImageRequester];
-[PXUIImageTile _contentsRect];

@end

@interface PXUIImageTitleSubtitleTile : PXUIImageTile {
    /* instance variables */
    @"PXTitleSubtitleUILabel" _label;
    @"PXImageTitleSubtitleSpec" _spec;
    @"NSString" _title;
    @"NSString" _subtitle;
}

@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;

/* instance methods */
-[PXUIImageTitleSubtitleTile setTitle:];
-[PXUIImageTitleSubtitleTile view];
-[PXUIImageTitleSubtitleTile title];
-[PXUIImageTitleSubtitleTile prepareForReuse];
-[PXUIImageTitleSubtitleTile setSubtitle:];
-[PXUIImageTitleSubtitleTile subtitle];
-[PXUIImageTitleSubtitleTile becomeReusable];
-[PXUIImageTitleSubtitleTile didApplyGeometry:withUserData:];

@end

@interface PXUIImageView : UIView <PXAdjustableContentsView> {
    /* instance variables */
    @"NSMutableArray" _overlayViews;
    @"UIView" _floatingOverlayView;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _floatingInsets;
    B _hasParallax;
    Q _animationFlags;
    @"UIView" _snapshotView;
    B _floatingViewEnabled;
    B _animating;
    B _floatingRotationEnabled;
    @"UIImage" _image;
    @"PXImageViewSpec" _spec;
    @"UIView" _contentView;
    @"PXFocusableUIImageView" __imageView;
    @"PXRoundedCornerOverlayView" __cornerView;
    @"NSArray" __overlaySpecs;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _contentsRect;
}

@property (T@"PXFocusableUIImageView",R,N,V__imageView) _imageView;
@property (T@"PXRoundedCornerOverlayView",&,N,S_setCornerView:,V__cornerView) _cornerView;
@property (T@"NSArray",C,N,S_setOverlaySpecs:,V__overlaySpecs) _overlaySpecs;
@property (T@"UIImage",&,N,V_image) image;
@property (T@"PXImageViewSpec",&,N,V_spec) spec;
@property (TB,N,V_floatingViewEnabled) floatingViewEnabled;
@property (T@"UIView",&,N,V_contentView) contentView;
@property (TB,N) allowsFocus;
@property (TB,N,GisAnimating,V_animating) animating;
@property (TB,N,GisFloatingRotationEnabled,V_floatingRotationEnabled) floatingRotationEnabled;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_contentsRect) contentsRect;

/* instance methods */
-[PXUIImageView initWithFrame:];
-[PXUIImageView setContentView:];
-[PXUIImageView contentView];
-[PXUIImageView setImage:];
-[PXUIImageView initWithCoder:];
-[PXUIImageView traitCollectionDidChange:];
-[PXUIImageView setContentMode:];
-[PXUIImageView image];
-[PXUIImageView setContentsRect:];
-[PXUIImageView _imageView];
-[PXUIImageView isAnimating];
-[PXUIImageView setAnimating:];
-[PXUIImageView setSpec:];
-[PXUIImageView spec];
-[PXUIImageView contentsRect];
-[PXUIImageView _updateSubviewsOrdering];
-[PXUIImageView setAnimating:withFlags:];
-[PXUIImageView setFloatingRotationEnabled:];
-[PXUIImageView setFloatingViewEnabled:];
-[PXUIImageView _overlaySpecs];
-[PXUIImageView _PXUIImageViewInitialization];
-[PXUIImageView _updateFloatingOverlay];
-[PXUIImageView _updateCorners];
-[PXUIImageView _setOverlaySpecs:];
-[PXUIImageView allowsFocus];
-[PXUIImageView setAllowsFocus:];
-[PXUIImageView floatingViewEnabled];
-[PXUIImageView _cornerView];
-[PXUIImageView _setCornerView:];
-[PXUIImageView setFloatingOverlay:withInsets:parallax:];
-[PXUIImageView isFloatingRotationEnabled];

@end

@interface PXUILabel : UIView {
    /* instance variables */
    @"UILabel" _label;
    @"UIVisualEffectView" _visualEffectView;
    @"NSArray" _labelLayoutConstraints;
    q _verticalAlignment;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
    @"NSString" _text;
    @"PXLabelSpec" _spec;
}

@property (T@"NSString",C,N,V_text) text;
@property (T@"PXLabelSpec",&,N,V_spec) spec;

/* instance methods */
-[PXUILabel initWithFrame:];
-[PXUILabel initWithCoder:];
-[PXUILabel text];
-[PXUILabel setText:];
-[PXUILabel updateConstraints];
-[PXUILabel setSpec:];
-[PXUILabel spec];
-[PXUILabel _commonPXMemoriesLabelInitialization];
-[PXUILabel _configureLabel];
-[PXUILabel _configuredText];

@end

@interface PXUILabelTile : NSObject <PXUIViewBasicTile> {
    /* instance variables */
    @"PXUILabel" _label;
    @"PXLabelSpec" _spec;
    @"NSString" _text;
}

@property (T@"NSString",C,N,V_text) text;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* instance methods */
-[PXUILabelTile view];
-[PXUILabelTile text];
-[PXUILabelTile setText:];
-[PXUILabelTile prepareForReuse];
-[PXUILabelTile becomeReusable];
-[PXUILabelTile _setSpec:];
-[PXUILabelTile didApplyGeometry:withUserData:];

@end

@interface PXUIMapWidget : NSObject <PXPhotosDataSourceChangeObserver, PXWidget> {
    /* instance variables */
    d _height;
    {CGSize="width"d"height"d} _minimumInitialSize;
    {CGSize="width"d"height"d} _contentSize;
    @"PXPlacesMapViewPort" _viewPort;
    B _didDisplayContentView;
    B _isLoaded;
    @"NSMutableDictionary" _fetchedImages;
    q _lastFetchedBoundingRectAssetCount;
    B _showAddressLink;
    @"<PXWidgetDelegate>" _widgetDelegate;
    @"PXPhotosDetailsContext" _context;
    @"PXWidgetSpec" _spec;
    @"UIView" __containerView;
    @"UIView" __contentView;
    @"PXPlacesMapFetchResultViewController" __mapViewController;
    @"NSString" __cachedLocalizedTitle;
    @"NSString" __cachedLocalizedSubtitle;
    @"NSString" __cachedDisclosureTitle;
    @"NSMutableArray" __nearbyCountCompletionBlocks;
    @"PXPlacesSnapshotFactory" __factory;
}

@property (T@"UIView",R,N,V__containerView) _containerView;
@property (T@"UIView",R,N,V__contentView) _contentView;
@property (T@"PXPlacesMapFetchResultViewController",R,N,V__mapViewController) _mapViewController;
@property (T@"NSString",&,N,V__cachedLocalizedTitle) _cachedLocalizedTitle;
@property (T@"NSString",&,N,V__cachedLocalizedSubtitle) _cachedLocalizedSubtitle;
@property (T@"NSString",&,N,V__cachedDisclosureTitle) _cachedDisclosureTitle;
@property (T@"NSMutableArray",&,N,V__nearbyCountCompletionBlocks) _nearbyCountCompletionBlocks;
@property (T@"PXPlacesSnapshotFactory",&,N,V__factory) _factory;
@property (TB,N,V_showAddressLink) showAddressLink;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<PXWidgetDelegate>",W,N,V_widgetDelegate) widgetDelegate;
@property (T@"PXPhotosDetailsContext",&,N,V_context) context;
@property (T@"PXWidgetSpec",&,N,V_spec) spec;
@property (TB,R,N) hasContentForCurrentInput;
@property (TB,R,N) hasLoadedContentData;
@property (T@"NSObject<PXAnonymousView>",R,N) contentView;
@property (Tq,R,N) contentViewAnchoringType;
@property (T@"PXTilingController",R,N) contentTilingController;
@property (Tq,R,N) contentLayoutStyle;
@property (T@"NSString",R,N) localizedTitle;
@property (T@"NSString",R,N) localizedSubtitle;
@property (T@"NSString",R,N) localizedCaption;
@property (T@"NSString",R,N) localizedDisclosureTitle;
@property (TB,R,N) allowUserInteractionWithSubtitle;
@property (TB,N,GisUserInteractionEnabled) userInteractionEnabled;
@property (TB,R,N) supportsSelection;
@property (TB,N,GisSelecting) selecting;
@property (TB,R,N) supportsFaceMode;
@property (TB,N,GisFaceModeEnabled) faceModeEnabled;
@property (T@"PXSectionedSelectionManager",R,N) selectionManager;

/* instance methods */
-[PXUIMapWidget init];
-[PXUIMapWidget contentView];
-[PXUIMapWidget setContentSize:];
-[PXUIMapWidget _contentView];
-[PXUIMapWidget dealloc];
-[PXUIMapWidget context];
-[PXUIMapWidget _imageView];
-[PXUIMapWidget _containerView];
-[PXUIMapWidget setContext:];
-[PXUIMapWidget localizedTitle];
-[PXUIMapWidget localizedSubtitle];
-[PXUIMapWidget setSpec:];
-[PXUIMapWidget spec];
-[PXUIMapWidget standaloneMapViewController];
-[PXUIMapWidget photosDataSource:didChange:];
-[PXUIMapWidget _handleTapGestureRecognizer:];
-[PXUIMapWidget allowUserInteractionWithSubtitle];
-[PXUIMapWidget widgetDelegate];
-[PXUIMapWidget loadContentData];
-[PXUIMapWidget preferredContentHeightForWidth:];
-[PXUIMapWidget unloadContentData];
-[PXUIMapWidget userDidSelectSubtitle];
-[PXUIMapWidget userDidSelectDisclosureControl];
-[PXUIMapWidget setWidgetDelegate:];
-[PXUIMapWidget hasContentForCurrentInput];
-[PXUIMapWidget localizedDisclosureTitle];
-[PXUIMapWidget _factory];
-[PXUIMapWidget _showPlaceholder];
-[PXUIMapWidget setShowAddressLink:];
-[PXUIMapWidget _mapViewControllerWithContentMode:];
-[PXUIMapWidget showAddressLink];
-[PXUIMapWidget _firstAsset];
-[PXUIMapWidget _refreshLabelsUsingAsset:];
-[PXUIMapWidget _fetchResultsForSections];
-[PXUIMapWidget _fetchPlacesSnapshotUsingMapType:fetchResults:shouldFetchNearbyAssetCount:];
-[PXUIMapWidget _loadContainerView];
-[PXUIMapWidget _updateContentViewFrame];
-[PXUIMapWidget _setImage:animated:];
-[PXUIMapWidget _cachedLocalizedTitle];
-[PXUIMapWidget _cachedLocalizedSubtitle];
-[PXUIMapWidget _localizedGeoDescriptionForAsset:];
-[PXUIMapWidget _loadAndUpdateLabelsUsingAsset:];
-[PXUIMapWidget _updateTitle:subtitle:];
-[PXUIMapWidget set_cachedLocalizedTitle:];
-[PXUIMapWidget set_cachedLocalizedSubtitle:];
-[PXUIMapWidget _showPlacesWithContentMode:];
-[PXUIMapWidget _hasCachedSnapshotImageForKey:];
-[PXUIMapWidget _createSnapshotOptions];
-[PXUIMapWidget _handleSnapshotResponse:viewPort:snapshotMapType:shouldFetchNearbyAssetCount:fetchedImageKey:error:];
-[PXUIMapWidget _fetchCountOfAssetsWithLocation];
-[PXUIMapWidget _mapViewController];
-[PXUIMapWidget _cachedDisclosureTitle];
-[PXUIMapWidget set_cachedDisclosureTitle:];
-[PXUIMapWidget _nearbyCountCompletionBlocks];
-[PXUIMapWidget set_nearbyCountCompletionBlocks:];
-[PXUIMapWidget set_factory:];

@end

@interface PXUIMediaProvider : PXMediaProvider

/* instance methods */
-[PXUIMediaProvider requestImageForAsset:targetSize:contentMode:options:resultHandler:];

@end

@interface PXUIPeopleSuggestionDataSource : NSObject <PXPeopleSuggestionManagerDataSource> {
    /* instance variables */
    @"NSMutableSet" _cancelledTokens;
}

@property (T@"NSMutableSet",&,N,V_cancelledTokens) cancelledTokens;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXUIPeopleSuggestionDataSource init];
-[PXUIPeopleSuggestionDataSource cancelledTokens];
-[PXUIPeopleSuggestionDataSource suggestionsForPerson:withConfirmedSuggestions:andRejectedSuggestions:completion:];
-[PXUIPeopleSuggestionDataSource cancelSuggestionForPerson:withToken:error:];
-[PXUIPeopleSuggestionDataSource commitSuggestionsForPerson:withConfirmedSuggestions:andRejectedSuggestions:];
-[PXUIPeopleSuggestionDataSource setCancelledTokens:];

@end

@interface PXUIPlayButtonTile : NSObject <PXChangeObserver, PXMutableUIPlayButtonTile, PXUIViewBasicTile> {
    /* instance variables */
    @"UIView" _view;
    @"UIView<PXVideoOverlayButton>" _hifiPlayButtonView;
    @"UIView<PXVideoOverlayButton>" _playButtonView;
    @"UIImageView" _playButtonBackgroundImageView;
    @"PXImageExtraction" _imageExtraction;
    @"<PXDisplayAsset>" _assetForImageExtraction;
    {?="backgroundImage"B"playButton"B} _needsUpdate;
    B _isPerformingChanges;
    B _allowsBackdropStatisticsSuppression;
    B __animatingGeometry;
    @"<PXUIPlayButtonTileDelegate>" _delegate;
    q _playButtonStyle;
    @"PXImageRequester" _imageRequester;
    q __style;
    Q __animationCount;
    @"UIImage" __backgroundImage;
    {CGSize="width"d"height"d} _playButtonSize;
    {CGPoint="x"d"y"d} _imageViewportLocation;
}

@property (Tq,N,S_setStyle:,V__style) _style;
@property (TB,N,G_isAnimatingGeometry,S_setAnimatingGeometry:,V__animatingGeometry) _animatingGeometry;
@property (TQ,N,S_setAnimationCount:,V__animationCount) _animationCount;
@property (T@"UIImage",&,N,S_setBackgroundImage:,V__backgroundImage) _backgroundImage;
@property (T@"<PXUIPlayButtonTileDelegate>",W,N,V_delegate) delegate;
@property (T{CGSize=dd},R,N,V_playButtonSize) playButtonSize;
@property (Tq,R,N,V_playButtonStyle) playButtonStyle;
@property (T@"PXImageRequester",R,N,V_imageRequester) imageRequester;
@property (T{CGPoint=dd},R,N,V_imageViewportLocation) imageViewportLocation;
@property (TB,R,N,V_allowsBackdropStatisticsSuppression) allowsBackdropStatisticsSuppression;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* class methods */
+[PXUIPlayButtonTile preferredSize];

/* instance methods */
-[PXUIPlayButtonTile init];
-[PXUIPlayButtonTile setDelegate:];
-[PXUIPlayButtonTile delegate];
-[PXUIPlayButtonTile view];
-[PXUIPlayButtonTile _style];
-[PXUIPlayButtonTile prepareForReuse];
-[PXUIPlayButtonTile _backgroundImage];
-[PXUIPlayButtonTile _setBackgroundImage:];
-[PXUIPlayButtonTile _setStyle:];
-[PXUIPlayButtonTile performChanges:];
-[PXUIPlayButtonTile _updateIfNeeded];
-[PXUIPlayButtonTile _needsUpdate];
-[PXUIPlayButtonTile observable:didChange:context:];
-[PXUIPlayButtonTile becomeReusable];
-[PXUIPlayButtonTile playButtonSize];
-[PXUIPlayButtonTile setPlayButtonSize:];
-[PXUIPlayButtonTile imageRequester];
-[PXUIPlayButtonTile setImageRequester:];
-[PXUIPlayButtonTile didApplyGeometry:withUserData:];
-[PXUIPlayButtonTile willAnimateToGeometry:toUserData:withOptions:];
-[PXUIPlayButtonTile didAnimateToGeometry:toUserData:withOptions:];
-[PXUIPlayButtonTile _animationCount];
-[PXUIPlayButtonTile _setAnimationCount:];
-[PXUIPlayButtonTile setPlayButtonStyle:];
-[PXUIPlayButtonTile setImageViewportLocation:];
-[PXUIPlayButtonTile setAllowsBackdropStatisticsSuppression:];
-[PXUIPlayButtonTile _invalidatePlayButton];
-[PXUIPlayButtonTile _invalidateBackgroundImage];
-[PXUIPlayButtonTile _resetHifiPlayButton];
-[PXUIPlayButtonTile _setAnimatingGeometry:];
-[PXUIPlayButtonTile playButtonStyle];
-[PXUIPlayButtonTile _isAnimatingGeometry];
-[PXUIPlayButtonTile allowsBackdropStatisticsSuppression];
-[PXUIPlayButtonTile imageViewportLocation];
-[PXUIPlayButtonTile _handleExtractionResult:isPlaceholder:extraction:];
-[PXUIPlayButtonTile _updateBackgroundImageIfNeeded];
-[PXUIPlayButtonTile _updatePlayButtonViewIfNeeded];
-[PXUIPlayButtonTile didTapButton:];

@end

@interface PXUIRelatedActivityIndicatorTile : PXUIRelatedPlaceholderTile <PXChangeObserver> {
    /* instance variables */
    B _animating;
    @"PXPhotoAnalysisStatusController" _statusController;
    @"UIActivityIndicatorView" __activityIndicatorView;
    @"UILabel" __label;
}

@property (T@"UIActivityIndicatorView",R,N,V__activityIndicatorView) _activityIndicatorView;
@property (T@"UILabel",R,N,V__label) _label;
@property (TB,N,GisAnimating,V_animating) animating;
@property (T@"PXPhotoAnalysisStatusController",&,N,V_statusController) statusController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXUIRelatedActivityIndicatorTile init];
-[PXUIRelatedActivityIndicatorTile isAnimating];
-[PXUIRelatedActivityIndicatorTile setAnimating:];
-[PXUIRelatedActivityIndicatorTile observable:didChange:context:];
-[PXUIRelatedActivityIndicatorTile becomeReusable];
-[PXUIRelatedActivityIndicatorTile _label];
-[PXUIRelatedActivityIndicatorTile didApplyGeometry:withUserData:];
-[PXUIRelatedActivityIndicatorTile setStatusController:];
-[PXUIRelatedActivityIndicatorTile _activityIndicatorView];
-[PXUIRelatedActivityIndicatorTile _updateLabelText];
-[PXUIRelatedActivityIndicatorTile statusController];

@end

@interface PXUIRelatedEmptyPlaceholderTile : PXUIRelatedPlaceholderTile

/* instance methods */
-[PXUIRelatedEmptyPlaceholderTile init];

@end

@interface PXUIRelatedPlaceholderTile : NSObject <PXUIViewBasicTile, PXReusableObject> {
    /* instance variables */
    @"UIView" _view;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N,V_view) view;

/* instance methods */
-[PXUIRelatedPlaceholderTile init];
-[PXUIRelatedPlaceholderTile view];
-[PXUIRelatedPlaceholderTile prepareForReuse];
-[PXUIRelatedPlaceholderTile becomeReusable];
-[PXUIRelatedPlaceholderTile didApplyGeometry:withUserData:];

@end

@interface PXUIRelatedWidget : PXRelatedWidget <PXReusableObjectPoolDelegate, UIGestureRecognizerDelegate, PXScrollViewControllerObserver, PXTilingControllerZoomAnimationCoordinatorDelegate, PXTilingControllerPreheatHandler, PXUIWidget, PXDiagnosticsEnvironment> {
    /* instance variables */
    B _userInteractionEnabled;
    @"PXReusableObjectPool" __tileReusePool;
    @"NSMutableSet" __tilesInUse;
    @"PXPhotoKitUIMediaProvider" __mediaProvider;
    @"PXUITapGestureRecognizer" __tapGestureRecognizer;
    @"PXTouchingUIGestureRecognizer" __touchGestureRecognizer;
    @"_PXUIRelatedPreviewOrbContext" __previewOrbContext;
}

@property (T@"PXReusableObjectPool",R,N,V__tileReusePool) _tileReusePool;
@property (T@"NSMutableSet",R,N,V__tilesInUse) _tilesInUse;
@property (T@"PXPhotoKitUIMediaProvider",R,N,V__mediaProvider) _mediaProvider;
@property (T@"PXUITapGestureRecognizer",R,N,V__tapGestureRecognizer) _tapGestureRecognizer;
@property (T@"PXTouchingUIGestureRecognizer",R,N,V__touchGestureRecognizer) _touchGestureRecognizer;
@property (T@"_PXUIRelatedPreviewOrbContext",&,N,S_setPreviewOrbContext:,V__previewOrbContext) _previewOrbContext;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"<PXWidgetDelegate>",W,N) widgetDelegate;
@property (T@"PXPhotosDetailsContext",&,N) context;
@property (T@"PXWidgetSpec",&,N) spec;
@property (TB,R,N) hasContentForCurrentInput;
@property (TB,R,N) hasLoadedContentData;
@property (T@"NSObject<PXAnonymousView>",R,N) contentView;
@property (Tq,R,N) contentViewAnchoringType;
@property (T@"PXTilingController",R,N) contentTilingController;
@property (Tq,R,N) contentLayoutStyle;
@property (T@"NSString",R,N) localizedTitle;
@property (T@"NSString",R,N) localizedSubtitle;
@property (T@"NSString",R,N) localizedCaption;
@property (T@"NSString",R,N) localizedDisclosureTitle;
@property (TB,R,N) allowUserInteractionWithSubtitle;
@property (TB,N,GisUserInteractionEnabled,V_userInteractionEnabled) userInteractionEnabled;
@property (TB,R,N) supportsSelection;
@property (TB,N,GisSelecting) selecting;
@property (TB,R,N) supportsFaceMode;
@property (TB,N,GisFaceModeEnabled) faceModeEnabled;
@property (T@"PXSectionedSelectionManager",R,N) selectionManager;
@property (T@"PXOneUpPresentation",&,N) oneUpPresentation;

/* instance methods */
-[PXUIRelatedWidget init];
-[PXUIRelatedWidget setUserInteractionEnabled:];
-[PXUIRelatedWidget gestureRecognizerShouldBegin:];
-[PXUIRelatedWidget gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer:];
-[PXUIRelatedWidget isUserInteractionEnabled];
-[PXUIRelatedWidget installGestureRecognizers];
-[PXUIRelatedWidget commitPreviewViewController:];
-[PXUIRelatedWidget _tapGestureRecognizer];
-[PXUIRelatedWidget _mediaProvider];
-[PXUIRelatedWidget _handleTapGestureRecognizer:];
-[PXUIRelatedWidget px_diagnosticsItemProvidersForPoint:inCoordinateSpace:];
-[PXUIRelatedWidget extendedTraitCollection];
-[PXUIRelatedWidget _scrollViewController];
-[PXUIRelatedWidget _registerTileClass:forReuseIdentifier:];
-[PXUIRelatedWidget _handleTouchGestureRecognizer:];
-[PXUIRelatedWidget _tileReusePool];
-[PXUIRelatedWidget _relatedEntryAtPoint:inCoordinateSpace:];
-[PXUIRelatedWidget _photosDetailsViewControllerForRelatedEntry:options:];
-[PXUIRelatedWidget _setPreviewOrbContext:];
-[PXUIRelatedWidget _previewOrbContext];
-[PXUIRelatedWidget _relatedEntryAtLocationOfGestureRecognizer:];
-[PXUIRelatedWidget _getImageRequester:title:subtitle:forRelatedEntry:mediaProvider:];
-[PXUIRelatedWidget _tilesInUse];
-[PXUIRelatedWidget _touchGestureRecognizer];
-[PXUIRelatedWidget loadContentData];
-[PXUIRelatedWidget _assetsBySizeWithTileIdentifiers:withGeometries:count:];
-[PXUIRelatedWidget reusableObjectPool:didCreateReusableObject:];
-[PXUIRelatedWidget reusableObjectPool:objectBecameReusable:];
-[PXUIRelatedWidget reusableObjectPool:objectPreparedForReuse:];
-[PXUIRelatedWidget reusableObjectPool:didEvictReusableObject:];
-[PXUIRelatedWidget tilingControllerZoomAnimationCoordinator:enumerateTilesToAnimateInLayerWithType:layout:zoomAnimationContext:usingBlock:];
-[PXUIRelatedWidget startPreheatingTilesForIdentifiers:withGeometries:count:context:];
-[PXUIRelatedWidget stopPreheatingTilesForIdentifiers:withGeometries:count:context:];
-[PXUIRelatedWidget environmentDidUpdateFocusInContext:];
-[PXUIRelatedWidget regionOfInterestForContext:];
-[PXUIRelatedWidget zoomAnimationCoordinatorForContext:];
-[PXUIRelatedWidget previewViewControllerAtLocation:fromSourceView:outSourceRect:];
-[PXUIRelatedWidget containsPoint:forCoordinateSpace:];
-[PXUIRelatedWidget createTileAnimator];
-[PXUIRelatedWidget checkOutTileForIdentifier:layout:];
-[PXUIRelatedWidget checkInTile:withIdentifier:];
-[PXUIRelatedWidget scrollViewControllerDidBeginScrolling:];

@end

@interface PXUIScrollViewController : PXScrollViewController <PXUIScrollViewDelegate, UIScrollViewDelegate> {
    /* instance variables */
    @"_PXUIScrollView" _scrollView;
    B _isUpdatingContentBounds;
    @"UIView" _contentView;
}

@property (T@"UIScrollView",R,N) scrollView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXUIScrollViewController addSubview:];
-[PXUIScrollViewController initWithFrame:];
-[PXUIScrollViewController scrollViewDidScroll:];
-[PXUIScrollViewController scrollViewWillBeginDragging:];
-[PXUIScrollViewController scrollViewWillEndDragging:withVelocity:targetContentOffset:];
-[PXUIScrollViewController scrollViewDidEndDragging:willDecelerate:];
-[PXUIScrollViewController scrollViewDidEndDecelerating:];
-[PXUIScrollViewController addGestureRecognizer:];
-[PXUIScrollViewController removeGestureRecognizer:];
-[PXUIScrollViewController scrollView];
-[PXUIScrollViewController setContentInset:];
-[PXUIScrollViewController scrollViewContentBounds];
-[PXUIScrollViewController scrollViewWillLayoutSubviews:];
-[PXUIScrollViewController scrollViewDidLayoutSubviews:];
-[PXUIScrollViewController addSubviewToScrollView:];
-[PXUIScrollViewController scrollRectToVisible:avoidingContentInsetEdges:animated:];
-[PXUIScrollViewController setScrollViewNeedsLayout];
-[PXUIScrollViewController scrollViewLayoutIfNeeded];
-[PXUIScrollViewController scrollViewReferenceSize];
-[PXUIScrollViewController scrollViewActiveRect];
-[PXUIScrollViewController scrollViewVisibleRect];
-[PXUIScrollViewController scrollViewConstrainedVisibleRect];
-[PXUIScrollViewController scrollViewContentSize];
-[PXUIScrollViewController setScrollViewContentBounds:];
-[PXUIScrollViewController applyScrollInfo:];
-[PXUIScrollViewController contentCoordinateSpace];

@end

@interface PXUISlideshowViewTile : PXUIImageTile <PXUIViewBasicTile> {
    /* instance variables */
    @"UIView" _containerView;
    @"PXUIFloatingContentView" _floatingView;
    B _slideshowViewHidden;
    @"UIViewController" _slideshowViewController;
    @"<PXUISlideshowViewTileDelegate>" _delegate;
    @"UIView" __contentView;
    @"UIView" __slideshowSnapshotView;
}

@property (T@"UIView",&,N,S_setContentView:,V__contentView) _contentView;
@property (T@"UIView",&,N,S_setSlideshowSnapshotView:,V__slideshowSnapshotView) _slideshowSnapshotView;
@property (T@"UIViewController",&,N,V_slideshowViewController) slideshowViewController;
@property (TB,N,GisSlideshowViewHidden,V_slideshowViewHidden) slideshowViewHidden;
@property (T@"<PXUISlideshowViewTileDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* instance methods */
-[PXUISlideshowViewTile _contentView];
-[PXUISlideshowViewTile setDelegate:];
-[PXUISlideshowViewTile delegate];
-[PXUISlideshowViewTile prepareForReuse];
-[PXUISlideshowViewTile _setContentView:];
-[PXUISlideshowViewTile _updateSubviewOrdering];
-[PXUISlideshowViewTile becomeReusable];
-[PXUISlideshowViewTile didApplyGeometry:withUserData:];
-[PXUISlideshowViewTile willAnimateToGeometry:toUserData:withOptions:];
-[PXUISlideshowViewTile didAnimateToGeometry:toUserData:withOptions:];
-[PXUISlideshowViewTile setSlideshowViewController:];
-[PXUISlideshowViewTile slideshowViewController];
-[PXUISlideshowViewTile setSlideshowViewHidden:];
-[PXUISlideshowViewTile _updateContentViewFrame];
-[PXUISlideshowViewTile _updateContentViewVisibility];
-[PXUISlideshowViewTile isSlideshowViewHidden];
-[PXUISlideshowViewTile _slideshowSnapshotView];
-[PXUISlideshowViewTile _setSlideshowSnapshotView:];

@end

@interface PXUITapGestureRecognizer : UITapGestureRecognizer

/* instance methods */
-[PXUITapGestureRecognizer locationInView:];

@end

@interface PXUITilingControllerZoomAnimationCoordinator : PXTilingControllerZoomAnimationCoordinator

/* instance methods */
-[PXUITilingControllerZoomAnimationCoordinator moveTile:toView:restorationBlock:];

@end

@interface PXUIViewControllerPinchTransition : PXUIViewControllerTransition {
    /* instance variables */
    @"UIPinchGestureRecognizer" _pinchGestureRecognizer;
    q __state;
    @"<UIViewControllerContextTransitioning>" __transitionContext;
    @"UIView" __fromView;
    @"UIView" __toView;
    @"UIView" __fromSnapshotView;
    @"UIView" __toSnapshotView;
    @"UIView" __dimmingView;
    @"PXRegionOfInterest" __regionOfInterest;
    @"PXPinchTracker" __pinchTracker;
}

@property (Tq,N,S_setState:,V__state) _state;
@property (T@"<UIViewControllerContextTransitioning>",&,N,S_setTransitionContext:,V__transitionContext) _transitionContext;
@property (T@"UIView",&,N,S_setFromView:,V__fromView) _fromView;
@property (T@"UIView",&,N,S_setToView:,V__toView) _toView;
@property (T@"UIView",&,N,S_setFromSnapshotView:,V__fromSnapshotView) _fromSnapshotView;
@property (T@"UIView",&,N,S_setToSnapshotView:,V__toSnapshotView) _toSnapshotView;
@property (T@"UIView",&,N,S_setDimmingView:,V__dimmingView) _dimmingView;
@property (T@"PXRegionOfInterest",&,N,S_setRegionOfInterest:,V__regionOfInterest) _regionOfInterest;
@property (T@"PXPinchTracker",&,N,S_setPinchTracker:,V__pinchTracker) _pinchTracker;
@property (T@"UIPinchGestureRecognizer",&,N,V_pinchGestureRecognizer) pinchGestureRecognizer;

/* class methods */
+[PXUIViewControllerPinchTransition isTransitionSupportedWithMasterViewController:detailViewController:];

/* instance methods */
-[PXUIViewControllerPinchTransition isInteractive];
-[PXUIViewControllerPinchTransition transitionDuration:];
-[PXUIViewControllerPinchTransition animateTransition:];
-[PXUIViewControllerPinchTransition startInteractiveTransition:];
-[PXUIViewControllerPinchTransition _update];
-[PXUIViewControllerPinchTransition pinchGestureRecognizer];
-[PXUIViewControllerPinchTransition _state];
-[PXUIViewControllerPinchTransition _fromView];
-[PXUIViewControllerPinchTransition _toView];
-[PXUIViewControllerPinchTransition _setFromView:];
-[PXUIViewControllerPinchTransition _setToView:];
-[PXUIViewControllerPinchTransition _dimmingView];
-[PXUIViewControllerPinchTransition _setState:];
-[PXUIViewControllerPinchTransition _setDimmingView:];
-[PXUIViewControllerPinchTransition _setPinchTracker:];
-[PXUIViewControllerPinchTransition _pinchTracker];
-[PXUIViewControllerPinchTransition _transitionContext];
-[PXUIViewControllerPinchTransition _fromSnapshotView];
-[PXUIViewControllerPinchTransition _toSnapshotView];
-[PXUIViewControllerPinchTransition _regionOfInterest];
-[PXUIViewControllerPinchTransition _setTransitionContext:];
-[PXUIViewControllerPinchTransition _setFromSnapshotView:];
-[PXUIViewControllerPinchTransition _setToSnapshotView:];
-[PXUIViewControllerPinchTransition _setRegionOfInterest:];
-[PXUIViewControllerPinchTransition pinchGestureRecognizerDidChange];
-[PXUIViewControllerPinchTransition setPinchGestureRecognizer:];

@end

@interface PXUIViewControllerTransition : NSObject <UIViewControllerAnimatedTransitioning, UIViewControllerInteractiveTransitioning> {
    /* instance variables */
    @"UIViewController" _internalMasterViewController;
    @"UIViewController" _internalDetailViewController;
    @? _transitionAnimationCompletionHandler;
    B _supportsEdgeSwipeBackGesture;
    B _interactive;
    @ __pauseToken;
}

@property (T@,&,N,S_setPauseToken:,V__pauseToken) _pauseToken;
@property (TB,R,N,V_supportsEdgeSwipeBackGesture) supportsEdgeSwipeBackGesture;
@property (TB,R,N,GisInteractive,V_interactive) interactive;
@property (T@"UIViewController",R,W,N) masterViewController;
@property (T@"UIViewController",R,W,N) detailViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Td,R,N) completionSpeed;
@property (Tq,R,N) completionCurve;
@property (TB,R,N) wantsInteractiveStart;

/* class methods */
+[PXUIViewControllerTransition isTransitionSupportedWithMasterViewController:detailViewController:];

/* instance methods */
-[PXUIViewControllerTransition init];
-[PXUIViewControllerTransition isInteractive];
-[PXUIViewControllerTransition transitionDuration:];
-[PXUIViewControllerTransition animateTransition:];
-[PXUIViewControllerTransition startInteractiveTransition:];
-[PXUIViewControllerTransition masterViewController];
-[PXUIViewControllerTransition detailViewController];
-[PXUIViewControllerTransition willStartTransition];
-[PXUIViewControllerTransition willEndTransition];
-[PXUIViewControllerTransition didEndTransition];
-[PXUIViewControllerTransition supportsEdgeSwipeBackGesture];
-[PXUIViewControllerTransition initWithMasterViewController:detailViewController:];
-[PXUIViewControllerTransition installTransitionAnimationCompletionHandler:];
-[PXUIViewControllerTransition _pauseToken];
-[PXUIViewControllerTransition _setPauseToken:];

@end

@interface PXUIViewControllerTransitionManager : NSObject <UIGestureRecognizerDelegate, UINavigationControllerDelegate> {
    /* instance variables */
    @"NSMapTable" __pinchGestureRecognizers;
    @"NSMapTable" __lastViewControllerTransitions;
    @"NSMutableSet" __pinchTransitions;
}

@property (T@"NSMapTable",R,N,V__pinchGestureRecognizers) _pinchGestureRecognizers;
@property (T@"NSMapTable",R,N,V__lastViewControllerTransitions) _lastViewControllerTransitions;
@property (T@"NSMutableSet",R,N,V__pinchTransitions) _pinchTransitions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXUIViewControllerTransitionManager sharedManager];

/* instance methods */
-[PXUIViewControllerTransitionManager init];
-[PXUIViewControllerTransitionManager gestureRecognizerShouldBegin:];
-[PXUIViewControllerTransitionManager navigationController:interactionControllerForAnimationController:];
-[PXUIViewControllerTransitionManager navigationController:animationControllerForOperation:fromViewController:toViewController:];
-[PXUIViewControllerTransitionManager _navigationControllerShouldUseBuiltinInteractionController:];
-[PXUIViewControllerTransitionManager _handlePinchGestureRecognizer:];
-[PXUIViewControllerTransitionManager navigationControllerShouldUseBuiltinInteractionController:];
-[PXUIViewControllerTransitionManager lastTransitionForViewController:];
-[PXUIViewControllerTransitionManager _lastViewControllerTransitions];
-[PXUIViewControllerTransitionManager _windowForViewController:];
-[PXUIViewControllerTransitionManager _pinchGestureRecognizers];
-[PXUIViewControllerTransitionManager _navigationControllerAtLocationOfGestureRecognizer:];
-[PXUIViewControllerTransitionManager _pinchTransitions];
-[PXUIViewControllerTransitionManager _pinchTransitionForGestureRecognizer:];
-[PXUIViewControllerTransitionManager _deepestDescendantOfViewController:atLocationOfGestureRecognizer:];
-[PXUIViewControllerTransitionManager _pinchGestureRecognizerForViewController:];
-[PXUIViewControllerTransitionManager setLastTransition:forViewController:];

@end

@interface PXUIViewControllerZoomTransition : PXUIViewControllerTransition

/* class methods */
+[PXUIViewControllerZoomTransition isTransitionSupportedWithMasterViewController:detailViewController:];

/* instance methods */
-[PXUIViewControllerZoomTransition transitionDuration:];
-[PXUIViewControllerZoomTransition animateTransition:];
-[PXUIViewControllerZoomTransition supportsEdgeSwipeBackGesture];

@end

@interface PXUIWidgetBar : PXWidgetBar {
    /* instance variables */
    @"PXUIWidgetBarViewTile" __viewTile;
}

@property (T@"PXUIWidgetBarViewTile",R,N,V__viewTile) _viewTile;

/* instance methods */
-[PXUIWidgetBar updateView];
-[PXUIWidgetBar createTileAnimator];
-[PXUIWidgetBar _viewTile];
-[PXUIWidgetBar checkOutTileWithKind:];
-[PXUIWidgetBar checkInTile:];

@end

@interface PXUIWidgetBarViewTile : NSObject <PXUIViewBasicTile> {
    /* instance variables */
    @"UIView" _view;
}

@property (T@"UIView",&,N,V_view) view;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXUIWidgetBarViewTile view];
-[PXUIWidgetBarViewTile setView:];
-[PXUIWidgetBarViewTile didApplyGeometry:withUserData:];

@end

@interface PXUIWidgetFooterBar : PXUIWidgetBar <PXUIWidgetFooterViewDelegate>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXUIWidgetFooterBar updateView];
-[PXUIWidgetFooterBar setSpec:];
-[PXUIWidgetFooterBar setDisclosureTitle:];
-[PXUIWidgetFooterBar createView];
-[PXUIWidgetFooterBar viewHeight];
-[PXUIWidgetFooterBar widgetFooterView:didSelectDisclosure:];

@end

@interface PXUIWidgetFooterView : UIView {
    /* instance variables */
    B _isPerformingChanges;
    B _isPerformingUpdates;
    {?="hasContent"B"disclosure"B"separators"B"focusGuide"B} _needsUpdateFlags;
    {?="didSelectDisclosure"B} _delegateRespondsTo;
    B __hasContent;
    @"<PXUIWidgetFooterViewDelegate>" _delegate;
    @"NSString" _disclosureTitle;
    @"UIFont" _font;
    q _layoutStyle;
    @"NSArray" __constraints;
    @"UIButton" __disclosureButton;
    @"UIView" __leadingSeparator;
    @"UIView" __trailingSeparator;
    @"UIFocusGuide" __focusGuide;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
}

@property (TB,N,S_setHasContent:,V__hasContent) _hasContent;
@property (T@"NSArray",C,N,S_setConstraints:,V__constraints) _constraints;
@property (T@"UIButton",R,N,V__disclosureButton) _disclosureButton;
@property (T@"UIView",R,N,V__leadingSeparator) _leadingSeparator;
@property (T@"UIView",R,N,V__trailingSeparator) _trailingSeparator;
@property (T@"UIFocusGuide",R,N,V__focusGuide) _focusGuide;
@property (T@"<PXUIWidgetFooterViewDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,N,V_disclosureTitle) disclosureTitle;
@property (T@"UIFont",&,N,V_font) font;
@property (Tq,N,V_layoutStyle) layoutStyle;
@property (T{UIEdgeInsets=dddd},N,V_contentInsets) contentInsets;

/* instance methods */
-[PXUIWidgetFooterView setDelegate:];
-[PXUIWidgetFooterView delegate];
-[PXUIWidgetFooterView setFont:];
-[PXUIWidgetFooterView contentInsets];
-[PXUIWidgetFooterView setContentInsets:];
-[PXUIWidgetFooterView updateConstraints];
-[PXUIWidgetFooterView _constraints];
-[PXUIWidgetFooterView font];
-[PXUIWidgetFooterView _setConstraints:];
-[PXUIWidgetFooterView _hasContent];
-[PXUIWidgetFooterView layoutStyle];
-[PXUIWidgetFooterView setLayoutStyle:];
-[PXUIWidgetFooterView performChanges:];
-[PXUIWidgetFooterView _updateIfNeeded];
-[PXUIWidgetFooterView _needsUpdate];
-[PXUIWidgetFooterView _setNeedsUpdate];
-[PXUIWidgetFooterView disclosureTitle];
-[PXUIWidgetFooterView setDisclosureTitle:];
-[PXUIWidgetFooterView _invalidateHasContent];
-[PXUIWidgetFooterView _invalidateDisclosure];
-[PXUIWidgetFooterView _invalidateSeparators];
-[PXUIWidgetFooterView _invalidateFocusGuide];
-[PXUIWidgetFooterView _disclosureButton];
-[PXUIWidgetFooterView _leadingSeparator];
-[PXUIWidgetFooterView _trailingSeparator];
-[PXUIWidgetFooterView _handleDisclosureButton:];
-[PXUIWidgetFooterView _updateHasContentIfNeeded];
-[PXUIWidgetFooterView _updateDisclosureIfNeeded];
-[PXUIWidgetFooterView _updateSeparatorsIfNeeded];
-[PXUIWidgetFooterView _updateFocusGuideIfNeeded];
-[PXUIWidgetFooterView _setHasContent:];
-[PXUIWidgetFooterView _disclosureButtonCreateIfNeeded:];
-[PXUIWidgetFooterView _leadingSeparatorCreateIfNeeded:];
-[PXUIWidgetFooterView _trailingSeparatorCreateIfNeeded:];
-[PXUIWidgetFooterView _focusGuideCreateIfNeeded:];
-[PXUIWidgetFooterView _focusGuide];

@end

@interface PXUIWidgetHeaderBar : PXUIWidgetBar <PXUIWidgetHeaderViewDelegate>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXUIWidgetHeaderBar setTitle:];
-[PXUIWidgetHeaderBar setSubtitle:];
-[PXUIWidgetHeaderBar updateView];
-[PXUIWidgetHeaderBar setSpec:];
-[PXUIWidgetHeaderBar setCaption:];
-[PXUIWidgetHeaderBar setDisclosureTitle:];
-[PXUIWidgetHeaderBar widgetHeaderView:didSelectSubtitle:];
-[PXUIWidgetHeaderBar widgetHeaderView:didSelectCaption:];
-[PXUIWidgetHeaderBar createView];
-[PXUIWidgetHeaderBar viewHeight];

@end

@interface PXUIWidgetHeaderView : UIView {
    /* instance variables */
    B _isPerformingChanges;
    B _isPerformingUpdates;
    {?="hasContent"B"title"B"subtitle"B"caption"B} _needsUpdateFlags;
    {?="didSelectSubtitle"B"didSelectCaption"B} _delegateRespondsTo;
    B _allowUserInteractionWithSubtitle;
    B _allowUserInteractionWithCaption;
    B __hasContent;
    @"<PXUIWidgetHeaderViewDelegate>" _delegate;
    @"NSString" _title;
    @"NSString" _subtitle;
    @"NSString" _caption;
    @"UIColor" _textColor;
    @"UIFont" _primaryFont;
    @"UIFont" _secondaryFont;
    q _layoutStyle;
    d _minimumDistanceBetweenTopAndFirstBaseline;
    d _distanceBetweenTitleBaselineAndSubtitleBaseline;
    d _horizontalSpacingBetweenTitleAndSubtitle;
    d _minimumDistanceBetweenLastBaselineAndBottom;
    @"NSArray" __constraints;
    d __currentHeight;
    @"UILabel" __titleLabel;
    @"UILabel" __subtitleLabel;
    @"UIButton" __subtitleButton;
    @"UILabel" __captionLabel;
    @"UIButton" __captionButton;
    @"UIVisualEffectView" __visualEffectView;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
}

@property (TB,N,S_setHasContent:,V__hasContent) _hasContent;
@property (T@"NSArray",C,N,S_setConstraints:,V__constraints) _constraints;
@property (Td,N,S_setCurrentHeight:,V__currentHeight) _currentHeight;
@property (T@"UILabel",R,N,V__titleLabel) _titleLabel;
@property (T@"UILabel",R,N,V__subtitleLabel) _subtitleLabel;
@property (T@"UIButton",R,N,V__subtitleButton) _subtitleButton;
@property (T@"UILabel",R,N,V__captionLabel) _captionLabel;
@property (T@"UIButton",R,N,V__captionButton) _captionButton;
@property (T@"UIVisualEffectView",R,N,V__visualEffectView) _visualEffectView;
@property (T@"<PXUIWidgetHeaderViewDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (T@"NSString",C,N,V_caption) caption;
@property (T@"UIColor",&,N,V_textColor) textColor;
@property (T@"UIFont",&,N,V_primaryFont) primaryFont;
@property (T@"UIFont",&,N,V_secondaryFont) secondaryFont;
@property (TB,N,V_allowUserInteractionWithSubtitle) allowUserInteractionWithSubtitle;
@property (TB,N,V_allowUserInteractionWithCaption) allowUserInteractionWithCaption;
@property (Tq,N,V_layoutStyle) layoutStyle;
@property (T{UIEdgeInsets=dddd},N,V_contentInsets) contentInsets;
@property (Td,N,V_minimumDistanceBetweenTopAndFirstBaseline) minimumDistanceBetweenTopAndFirstBaseline;
@property (Td,N,V_distanceBetweenTitleBaselineAndSubtitleBaseline) distanceBetweenTitleBaselineAndSubtitleBaseline;
@property (Td,N,V_horizontalSpacingBetweenTitleAndSubtitle) horizontalSpacingBetweenTitleAndSubtitle;
@property (Td,N,V_minimumDistanceBetweenLastBaselineAndBottom) minimumDistanceBetweenLastBaselineAndBottom;

/* instance methods */
-[PXUIWidgetHeaderView layoutSubviews];
-[PXUIWidgetHeaderView setDelegate:];
-[PXUIWidgetHeaderView setTitle:];
-[PXUIWidgetHeaderView sizeThatFits:];
-[PXUIWidgetHeaderView delegate];
-[PXUIWidgetHeaderView title];
-[PXUIWidgetHeaderView setTextColor:];
-[PXUIWidgetHeaderView contentInsets];
-[PXUIWidgetHeaderView setContentInsets:];
-[PXUIWidgetHeaderView _constraints];
-[PXUIWidgetHeaderView textColor];
-[PXUIWidgetHeaderView setSubtitle:];
-[PXUIWidgetHeaderView subtitle];
-[PXUIWidgetHeaderView _titleLabel];
-[PXUIWidgetHeaderView _setConstraints:];
-[PXUIWidgetHeaderView _hasContent];
-[PXUIWidgetHeaderView caption];
-[PXUIWidgetHeaderView layoutStyle];
-[PXUIWidgetHeaderView setLayoutStyle:];
-[PXUIWidgetHeaderView setCaption:];
-[PXUIWidgetHeaderView performChanges:];
-[PXUIWidgetHeaderView _updateIfNeeded];
-[PXUIWidgetHeaderView _needsUpdate];
-[PXUIWidgetHeaderView _setNeedsUpdate];
-[PXUIWidgetHeaderView _subtitleLabel];
-[PXUIWidgetHeaderView _invalidateTitle];
-[PXUIWidgetHeaderView _updateTitleIfNeeded];
-[PXUIWidgetHeaderView primaryFont];
-[PXUIWidgetHeaderView setPrimaryFont:];
-[PXUIWidgetHeaderView secondaryFont];
-[PXUIWidgetHeaderView setSecondaryFont:];
-[PXUIWidgetHeaderView setAllowUserInteractionWithCaption:];
-[PXUIWidgetHeaderView allowUserInteractionWithSubtitle];
-[PXUIWidgetHeaderView setAllowUserInteractionWithSubtitle:];
-[PXUIWidgetHeaderView setMinimumDistanceBetweenTopAndFirstBaseline:];
-[PXUIWidgetHeaderView setMinimumDistanceBetweenLastBaselineAndBottom:];
-[PXUIWidgetHeaderView distanceBetweenTitleBaselineAndSubtitleBaseline];
-[PXUIWidgetHeaderView setDistanceBetweenTitleBaselineAndSubtitleBaseline:];
-[PXUIWidgetHeaderView horizontalSpacingBetweenTitleAndSubtitle];
-[PXUIWidgetHeaderView setHorizontalSpacingBetweenTitleAndSubtitle:];
-[PXUIWidgetHeaderView _invalidateHasContent];
-[PXUIWidgetHeaderView _updateHasContentIfNeeded];
-[PXUIWidgetHeaderView _setHasContent:];
-[PXUIWidgetHeaderView _hasSubtitle];
-[PXUIWidgetHeaderView _invalidateSubtitle];
-[PXUIWidgetHeaderView _invalidateCaption];
-[PXUIWidgetHeaderView minimumDistanceBetweenTopAndFirstBaseline];
-[PXUIWidgetHeaderView _visualEffectView];
-[PXUIWidgetHeaderView allowUserInteractionWithCaption];
-[PXUIWidgetHeaderView _captionButton];
-[PXUIWidgetHeaderView _captionLabel];
-[PXUIWidgetHeaderView _subtitleButton];
-[PXUIWidgetHeaderView minimumDistanceBetweenLastBaselineAndBottom];
-[PXUIWidgetHeaderView _setCurrentHeight:];
-[PXUIWidgetHeaderView _currentHeight];
-[PXUIWidgetHeaderView _handleSubtitleButton:];
-[PXUIWidgetHeaderView _handleCaptionButton:];
-[PXUIWidgetHeaderView _updateSubtitleIfNeeded];
-[PXUIWidgetHeaderView _updateCaptionIfNeeded];
-[PXUIWidgetHeaderView _titleLabelCreateIfNeeded:];
-[PXUIWidgetHeaderView _subtitleLabelCreateIfNeeded:];
-[PXUIWidgetHeaderView _subtitleButtonCreateIfNeeded:];
-[PXUIWidgetHeaderView _captionLabelCreateIfNeeded:];
-[PXUIWidgetHeaderView _captionButtonCreateIfNeeded:];
-[PXUIWidgetHeaderView _visualEffectViewCreateIfNeeded:];

@end

@interface PXUserEventTracker : PXUserEventTrackerCommon {
    /* instance variables */
    d _timeLoggedOnDetailViewWillAppear;
    d _timeLoggedOnMemoriesFeedWillAppear;
    Q _totalNumberOfRelatedJumps;
    Q _MaxDepthOfRelatedJumps;
    @"NSHashTable" __relatedLookupTable;
}

@property (T@"NSHashTable",&,N,S_setRelatedLookupTable:,V__relatedLookupTable) _relatedLookupTable;

/* class methods */
+[PXUserEventTracker sharedInstance];
+[PXUserEventTracker _isMemoryTriggered:];

/* instance methods */
-[PXUserEventTracker init];
-[PXUserEventTracker _applicationDidEnterBackground:];
-[PXUserEventTracker _applicationWillEnterForeground:];
-[PXUserEventTracker didFavoriteMemory];
-[PXUserEventTracker didConfirmDeleteOfMemory];
-[PXUserEventTracker didCreateMemoryViaAddToMemories];
-[PXUserEventTracker didPlayMiroMovieForAssetCollection:];
-[PXUserEventTracker willViewDetailsWithCurrentContext:];
-[PXUserEventTracker didViewDetailsForAssetCollection:];
-[PXUserEventTracker didFinishViewingDetailsWithCurrentContext:];
-[PXUserEventTracker willViewMemoriesFeedView];
-[PXUserEventTracker didFinishViewingMemoriesFeedView];
-[PXUserEventTracker _setRelatedLookupTable:];
-[PXUserEventTracker _logAggdDurationCounterForLogSubState:duration:];
-[PXUserEventTracker _logAggdDurationCounterForLogState:duration:];
-[PXUserEventTracker _logAggdRelatedJumpStatistics:totalJumpCount:];
-[PXUserEventTracker _aggdDurationLoggingDryrunForSubState:duration:];
-[PXUserEventTracker _logAggdAddValueForScalarKey:value:];
-[PXUserEventTracker _aggdDurationLoggingDryrun:duration:];
-[PXUserEventTracker _aggdJumpCountLoggingDryrun:totalJumpCount:];
-[PXUserEventTracker _resetDetailViewTraversalStatistics];
-[PXUserEventTracker logCounterValuesForLogSubState:duration:];
-[PXUserEventTracker logCounterValuesForLogState:duration:];
-[PXUserEventTracker _relatedLookupTable];

@end

@interface PXUserEventTrackerCommon : NSObject {
    /* instance variables */
    @ _currentSessionSender;
    Q _currentSessionSource;
    Q _currentSessionTab;
    d _currentLogStateStartDate;
    d _currentLogSubStateStartDate;
    B _applicationIsInForeground;
    Q _currentTab;
    B _enableDetailedDebugLogging;
    Q _currentLogState;
    Q _currentLogSubState;
}

@property (TQ,N,V_currentLogState) currentLogState;
@property (TQ,N,V_currentLogSubState) currentLogSubState;
@property (TQ,N,SsetCurrentTab:,V_currentTab) currentTab;
@property (TB,R,N,V_enableDetailedDebugLogging) enableDetailedDebugLogging;

/* instance methods */
-[PXUserEventTrackerCommon init];
-[PXUserEventTrackerCommon applicationDidEnterBackground:];
-[PXUserEventTrackerCommon applicationWillEnterForeground:];
-[PXUserEventTrackerCommon eventSourceWillAppear:sender:];
-[PXUserEventTrackerCommon eventSourceDidDisappear:sender:];
-[PXUserEventTrackerCommon setCurrentTab:];
-[PXUserEventTrackerCommon willViewMemoriesFeedView];
-[PXUserEventTrackerCommon didFinishViewingMemoriesFeedView];
-[PXUserEventTrackerCommon enableDetailedDebugLogging];
-[PXUserEventTrackerCommon logCounterValuesForLogSubState:duration:];
-[PXUserEventTrackerCommon logCounterValuesForLogState:duration:];
-[PXUserEventTrackerCommon _setCurrentSessionSource:sender:isInForeground:];
-[PXUserEventTrackerCommon setCurrentLogState:logSubState:forceLogging:];
-[PXUserEventTrackerCommon aggregateSetMemoryFeedNumberOfDaysSinceLastVisit:];
-[PXUserEventTrackerCommon PXLogStateDescription:];
-[PXUserEventTrackerCommon PXLogSubStateDescription:];
-[PXUserEventTrackerCommon PXUserEventSourceDescription:];
-[PXUserEventTrackerCommon currentTab];
-[PXUserEventTrackerCommon currentLogState];
-[PXUserEventTrackerCommon setCurrentLogState:];
-[PXUserEventTrackerCommon currentLogSubState];
-[PXUserEventTrackerCommon setCurrentLogSubState:];

@end

@interface PXVelocityNumberFilter : PXNumberFilter {
    /* instance variables */
    d _minimumSampleInterval;
    d _previousVelocityWeight;
    d _lastValue;
    d _lastTime;
    d _velocity;
    d _previousVelocity;
    d _filteredVelocity;
}

/* class methods */
+[PXVelocityNumberFilter gestureVelocityFilter];

/* instance methods */
-[PXVelocityNumberFilter initWithInput:];
-[PXVelocityNumberFilter updatedOutput];

@end

@interface PXVerticalFeedLayoutGenerator : PXFeedLayoutGenerator {
    /* instance variables */
    {CGPoint="x"d"y"d} _origin;
    {PXTileInfo="index"q"imageSize"{CGSize="width"d"height"d}"minimumSize"{CGSize="width"d"height"d}"hasCaption"B"isBatchStart"B} _enqueuedCaptionTileInfo;
    B _shouldDisplayCaptionsBelowBatches;
    d _referenceWidth;
}

@property (Td,N,V_referenceWidth) referenceWidth;
@property (TB,N,V_shouldDisplayCaptionsBelowBatches) shouldDisplayCaptionsBelowBatches;

/* instance methods */
-[PXVerticalFeedLayoutGenerator setShouldDisplayCaptionsBelowBatches:];
-[PXVerticalFeedLayoutGenerator shouldDisplayCaptionsBelowBatches];
-[PXVerticalFeedLayoutGenerator setReferenceWidth:];
-[PXVerticalFeedLayoutGenerator willParseTiles];
-[PXVerticalFeedLayoutGenerator _parseTileRequiringFullWidth];
-[PXVerticalFeedLayoutGenerator _parseSpecialSequence];
-[PXVerticalFeedLayoutGenerator _parseSpecialTileTriplet];
-[PXVerticalFeedLayoutGenerator _parseTileTriplet];
-[PXVerticalFeedLayoutGenerator _parseTilePair];
-[PXVerticalFeedLayoutGenerator _parseSingleTile];
-[PXVerticalFeedLayoutGenerator didParseTiles];
-[PXVerticalFeedLayoutGenerator _dequeueCaption];
-[PXVerticalFeedLayoutGenerator referenceWidth];
-[PXVerticalFeedLayoutGenerator _addRowWithContiguousTiles:count:];
-[PXVerticalFeedLayoutGenerator _scanTilePair:];
-[PXVerticalFeedLayoutGenerator _scanTileTriplet:];
-[PXVerticalFeedLayoutGenerator _scanTileRequiringFullWidth:];
-[PXVerticalFeedLayoutGenerator _scanTileRequiringNewRow:];
-[PXVerticalFeedLayoutGenerator _hasLeftSuboptimalRow];
-[PXVerticalFeedLayoutGenerator _addRowWithTiles:imageFrames:count:];
-[PXVerticalFeedLayoutGenerator _scanTripletWithLargeLead:];
-[PXVerticalFeedLayoutGenerator _scanTripletWithRearrangment:];
-[PXVerticalFeedLayoutGenerator _parseSpecialSubsequenceWithRowRequired:rowParsed:];
-[PXVerticalFeedLayoutGenerator _scanSpecialSequenceBlock:];
-[PXVerticalFeedLayoutGenerator _scanSpecialSequenceRow:count:];
-[PXVerticalFeedLayoutGenerator _addSpecialSequenceBlock:];
-[PXVerticalFeedLayoutGenerator _scanNonPanoramaSequence:count:];
-[PXVerticalFeedLayoutGenerator _isAtEndOfRow];
-[PXVerticalFeedLayoutGenerator _hasEnqueuedCaption];
-[PXVerticalFeedLayoutGenerator _enumerateRowFramesWithContiguousTiles:count:useMagneticGuidelines:block:];
-[PXVerticalFeedLayoutGenerator _willAddRowWithFirstTileInfo:];
-[PXVerticalFeedLayoutGenerator _enqueueCaptionWithTileInfo:];
-[PXVerticalFeedLayoutGenerator parseNextTiles];
-[PXVerticalFeedLayoutGenerator referenceDistanceForMagneticGuidelines];

@end

@interface PXViewControllerPinchTransitionSettings : PXSettings {
    /* instance variables */
    B _allowPinchTransitions;
    d _transitionDuration;
    d _backgroundScale;
    d _backgroundParallax;
    d _shadowOpacity;
    d _shadowRadius;
    d _dimmingWhite;
    d _dimmingOpacity;
}

@property (TB,N,V_allowPinchTransitions) allowPinchTransitions;
@property (Td,N,V_transitionDuration) transitionDuration;
@property (Td,N,V_backgroundScale) backgroundScale;
@property (Td,N,V_backgroundParallax) backgroundParallax;
@property (Td,N,V_shadowOpacity) shadowOpacity;
@property (Td,N,V_shadowRadius) shadowRadius;
@property (Td,N,V_dimmingWhite) dimmingWhite;
@property (Td,N,V_dimmingOpacity) dimmingOpacity;

/* class methods */
+[PXViewControllerPinchTransitionSettings sharedInstance];
+[PXViewControllerPinchTransitionSettings settingsControllerModule];

/* instance methods */
-[PXViewControllerPinchTransitionSettings setShadowRadius:];
-[PXViewControllerPinchTransitionSettings setDefaultValues];
-[PXViewControllerPinchTransitionSettings transitionDuration];
-[PXViewControllerPinchTransitionSettings setShadowOpacity:];
-[PXViewControllerPinchTransitionSettings shadowRadius];
-[PXViewControllerPinchTransitionSettings shadowOpacity];
-[PXViewControllerPinchTransitionSettings setTransitionDuration:];
-[PXViewControllerPinchTransitionSettings backgroundParallax];
-[PXViewControllerPinchTransitionSettings backgroundScale];
-[PXViewControllerPinchTransitionSettings dimmingWhite];
-[PXViewControllerPinchTransitionSettings dimmingOpacity];
-[PXViewControllerPinchTransitionSettings allowPinchTransitions];
-[PXViewControllerPinchTransitionSettings setAllowPinchTransitions:];
-[PXViewControllerPinchTransitionSettings setBackgroundScale:];
-[PXViewControllerPinchTransitionSettings setBackgroundParallax:];
-[PXViewControllerPinchTransitionSettings setDimmingWhite:];
-[PXViewControllerPinchTransitionSettings setDimmingOpacity:];

@end

@interface PXViewControllerTransitionSettings : PXSettings {
    /* instance variables */
    @"PXViewControllerZoomTransitionSettings" _zoomTransitionSettings;
    @"PXViewControllerPinchTransitionSettings" _pinchTransitionSettings;
}

@property (T@"PXViewControllerZoomTransitionSettings",&,N,V_zoomTransitionSettings) zoomTransitionSettings;
@property (T@"PXViewControllerPinchTransitionSettings",&,N,V_pinchTransitionSettings) pinchTransitionSettings;

/* class methods */
+[PXViewControllerTransitionSettings sharedInstance];
+[PXViewControllerTransitionSettings settingsControllerModule];

/* instance methods */
-[PXViewControllerTransitionSettings zoomTransitionSettings];
-[PXViewControllerTransitionSettings setZoomTransitionSettings:];
-[PXViewControllerTransitionSettings pinchTransitionSettings];
-[PXViewControllerTransitionSettings setPinchTransitionSettings:];

@end

@interface PXViewControllerZoomTransitionSettings : PXSettings {
    /* instance variables */
    B _showRectsOfInterest;
    B _animateViewControllersViews;
    B _animateEndPointsContents;
    q _animationType;
    q _crossfadeType;
    d _transitionDuration;
    d _minimumZoomScale;
    d _maximumZoomScale;
    d _titleCrossfadeAmount;
}

@property (Tq,N,V_animationType) animationType;
@property (Tq,N,V_crossfadeType) crossfadeType;
@property (Td,N,V_transitionDuration) transitionDuration;
@property (Td,N,V_minimumZoomScale) minimumZoomScale;
@property (Td,N,V_maximumZoomScale) maximumZoomScale;
@property (Td,N,V_titleCrossfadeAmount) titleCrossfadeAmount;
@property (TB,N,V_showRectsOfInterest) showRectsOfInterest;
@property (TB,N,V_animateViewControllersViews) animateViewControllersViews;
@property (TB,N,V_animateEndPointsContents) animateEndPointsContents;

/* class methods */
+[PXViewControllerZoomTransitionSettings sharedInstance];
+[PXViewControllerZoomTransitionSettings settingsControllerModule];

/* instance methods */
-[PXViewControllerZoomTransitionSettings setDefaultValues];
-[PXViewControllerZoomTransitionSettings minimumZoomScale];
-[PXViewControllerZoomTransitionSettings setMinimumZoomScale:];
-[PXViewControllerZoomTransitionSettings setMaximumZoomScale:];
-[PXViewControllerZoomTransitionSettings maximumZoomScale];
-[PXViewControllerZoomTransitionSettings transitionDuration];
-[PXViewControllerZoomTransitionSettings setAnimationType:];
-[PXViewControllerZoomTransitionSettings setTransitionDuration:];
-[PXViewControllerZoomTransitionSettings animationType];
-[PXViewControllerZoomTransitionSettings showRectsOfInterest];
-[PXViewControllerZoomTransitionSettings animateViewControllersViews];
-[PXViewControllerZoomTransitionSettings animateEndPointsContents];
-[PXViewControllerZoomTransitionSettings crossfadeType];
-[PXViewControllerZoomTransitionSettings titleCrossfadeAmount];
-[PXViewControllerZoomTransitionSettings setCrossfadeType:];
-[PXViewControllerZoomTransitionSettings setTitleCrossfadeAmount:];
-[PXViewControllerZoomTransitionSettings setShowRectsOfInterest:];
-[PXViewControllerZoomTransitionSettings setAnimateViewControllersViews:];
-[PXViewControllerZoomTransitionSettings setAnimateEndPointsContents:];

@end

@interface PXViewSpec : NSObject <NSCopying> {
    /* instance variables */
    B _hidden;
    ^{UIColor=#} _backgroundColor;
    ^{UIColor=#} _selectionHighlightColor;
    ^{UIColor=#} _borderColor;
    d _borderWidth;
    d _cornerRadius;
    d _displayScale;
    q _compositingFilterType;
}

@property (T@"UIColor",C,N,V_backgroundColor) backgroundColor;
@property (T@"UIColor",C,N,V_selectionHighlightColor) selectionHighlightColor;
@property (T@"UIColor",C,N,V_borderColor) borderColor;
@property (Td,N,V_borderWidth) borderWidth;
@property (Td,N,V_cornerRadius) cornerRadius;
@property (Td,N,V_displayScale) displayScale;
@property (Tq,N,V_compositingFilterType) compositingFilterType;
@property (TB,N,GisHidden,V_hidden) hidden;

/* instance methods */
-[PXViewSpec init];
-[PXViewSpec setHidden:];
-[PXViewSpec setCornerRadius:];
-[PXViewSpec cornerRadius];
-[PXViewSpec setBackgroundColor:];
-[PXViewSpec backgroundColor];
-[PXViewSpec isHidden];
-[PXViewSpec isEqual:];
-[PXViewSpec hash];
-[PXViewSpec copyWithZone:];
-[PXViewSpec displayScale];
-[PXViewSpec setBorderColor:];
-[PXViewSpec setBorderWidth:];
-[PXViewSpec borderColor];
-[PXViewSpec selectionHighlightColor];
-[PXViewSpec setSelectionHighlightColor:];
-[PXViewSpec borderWidth];
-[PXViewSpec setDisplayScale:];
-[PXViewSpec compositingFilterType];
-[PXViewSpec setCompositingFilterType:];

@end

@interface PXWidgetBar : NSObject <PXTileSource, PXTilingControllerTransitionDelegate> {
    /* instance variables */
    B _isPerformingChanges;
    B _isPerformingUpdates;
    {?="view"B"viewHeight"B"layout"B} _needsUpdateFlags;
    {?="didSelectSubtitle"B"didSelectDisclosureAffordance"B} _delegateRespondsTo;
    B _allowUserInteractionWithSubtitle;
    @"PXScrollViewController" _scrollViewController;
    @"<PXWidgetBarDelegate>" _delegate;
    @"PXTilingController" _tilingController;
    @"PXWidgetBarSpec" _spec;
    @"NSString" _title;
    @"NSString" _subtitle;
    @"NSString" _caption;
    @"NSString" _disclosureTitle;
    @"PXBasicTileAnimator" __tileAnimator;
    @"NSMutableSet" __tilesInUse;
    d __viewHeight;
    @"PXWidgetBarLayout" __layout;
    ^{NSObject=#} _view;
}

@property (T@"PXBasicTileAnimator",R,N,V__tileAnimator) _tileAnimator;
@property (T@"NSMutableSet",R,N,V__tilesInUse) _tilesInUse;
@property (Td,N,S_setViewHeight:,V__viewHeight) _viewHeight;
@property (T@"PXWidgetBarLayout",R,N,V__layout) _layout;
@property (T@"NSObject<PXAnonymousView>",R,N,V_view) view;
@property (Td,R,N) viewHeight;
@property (T@"PXScrollViewController",R,W,N,V_scrollViewController) scrollViewController;
@property (T@"<PXWidgetBarDelegate>",W,N,V_delegate) delegate;
@property (T@"PXTilingController",R,N,V_tilingController) tilingController;
@property (T@"PXWidgetBarSpec",&,N,V_spec) spec;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (T@"NSString",C,N,V_caption) caption;
@property (T@"NSString",C,N,V_disclosureTitle) disclosureTitle;
@property (TB,N,V_allowUserInteractionWithSubtitle) allowUserInteractionWithSubtitle;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXWidgetBar init];
-[PXWidgetBar setDelegate:];
-[PXWidgetBar setTitle:];
-[PXWidgetBar delegate];
-[PXWidgetBar view];
-[PXWidgetBar title];
-[PXWidgetBar _invalidateLayout];
-[PXWidgetBar _layout];
-[PXWidgetBar setSubtitle:];
-[PXWidgetBar subtitle];
-[PXWidgetBar updateView];
-[PXWidgetBar setSpec:];
-[PXWidgetBar spec];
-[PXWidgetBar caption];
-[PXWidgetBar setCaption:];
-[PXWidgetBar performChanges:];
-[PXWidgetBar _updateIfNeeded];
-[PXWidgetBar _needsUpdate];
-[PXWidgetBar _setNeedsUpdate];
-[PXWidgetBar _updateLayoutIfNeeded];
-[PXWidgetBar scrollViewController];
-[PXWidgetBar disclosureTitle];
-[PXWidgetBar allowUserInteractionWithSubtitle];
-[PXWidgetBar setAllowUserInteractionWithSubtitle:];
-[PXWidgetBar invalidateView];
-[PXWidgetBar invalidateViewHeight];
-[PXWidgetBar setDisclosureTitle:];
-[PXWidgetBar didSelectSubtitle];
-[PXWidgetBar didSelectDisclosureAffordance];
-[PXWidgetBar createView];
-[PXWidgetBar viewHeight];
-[PXWidgetBar _tileAnimator];
-[PXWidgetBar initWithScrollViewController:];
-[PXWidgetBar _tilesInUse];
-[PXWidgetBar createTileAnimator];
-[PXWidgetBar checkOutTileForIdentifier:layout:];
-[PXWidgetBar checkInTile:withIdentifier:];
-[PXWidgetBar checkOutTileWithKind:];
-[PXWidgetBar checkInTile:];
-[PXWidgetBar tilingController:tileIdentifierConverterForChange:];
-[PXWidgetBar tilingController];
-[PXWidgetBar _updateViewIfNeeded];
-[PXWidgetBar _updateViewHeightIfNeeded];
-[PXWidgetBar _setViewHeight:];
-[PXWidgetBar _viewHeight];

@end

@interface PXWidgetBarLayout : PXTilingLayout {
    /* instance variables */
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _contentBounds;
    d _height;
}

@property (Td,N,V_height) height;

/* class methods */
+[PXWidgetBarLayout tileIdentifier];

/* instance methods */
-[PXWidgetBarLayout height];
-[PXWidgetBarLayout prepareLayout];
-[PXWidgetBarLayout setHeight:];
-[PXWidgetBarLayout contentBounds];
-[PXWidgetBarLayout getGeometry:group:userData:forTileWithIdentifier:];
-[PXWidgetBarLayout setReferenceSize:];
-[PXWidgetBarLayout enumerateTilesInRect:withOptions:usingBlock:];

@end

@interface PXWidgetBarSpec : NSObject <NSCopying> {
    /* instance variables */
    B _shouldUseSingleLine;
    ^{UIColor=#} _textColor;
    ^{UIFont=#} _primaryFont;
    ^{UIFont=#} _secondaryFont;
    d _distanceBetweenTopAndFirstBaseline;
    d _distanceBetweenLastBaselineAndBottom;
    d _minimumDistanceBetweenTopAndFirstAscender;
    d _minimumDistanceBetweenLastDescenderAndBottom;
    d _distanceBetweenTitleBaselineAndSubtitleBaseline;
    d _horizontalSpacingBetweenTitleAndSubtitle;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentInsets;
}

@property (T@"UIColor",&,N,V_textColor) textColor;
@property (T@"UIFont",&,N,V_primaryFont) primaryFont;
@property (T@"UIFont",&,N,V_secondaryFont) secondaryFont;
@property (T{UIEdgeInsets=dddd},N,V_contentInsets) contentInsets;
@property (TB,N,V_shouldUseSingleLine) shouldUseSingleLine;
@property (Td,N,V_distanceBetweenTopAndFirstBaseline) distanceBetweenTopAndFirstBaseline;
@property (Td,N,V_distanceBetweenLastBaselineAndBottom) distanceBetweenLastBaselineAndBottom;
@property (Td,N,V_minimumDistanceBetweenTopAndFirstAscender) minimumDistanceBetweenTopAndFirstAscender;
@property (Td,N,V_minimumDistanceBetweenLastDescenderAndBottom) minimumDistanceBetweenLastDescenderAndBottom;
@property (Td,N,V_distanceBetweenTitleBaselineAndSubtitleBaseline) distanceBetweenTitleBaselineAndSubtitleBaseline;
@property (Td,N,V_horizontalSpacingBetweenTitleAndSubtitle) horizontalSpacingBetweenTitleAndSubtitle;

/* instance methods */
-[PXWidgetBarSpec setTextColor:];
-[PXWidgetBarSpec contentInsets];
-[PXWidgetBarSpec setContentInsets:];
-[PXWidgetBarSpec copyWithZone:];
-[PXWidgetBarSpec textColor];
-[PXWidgetBarSpec minimumDistanceBetweenTopAndFirstAscender];
-[PXWidgetBarSpec minimumDistanceBetweenLastDescenderAndBottom];
-[PXWidgetBarSpec primaryFont];
-[PXWidgetBarSpec setPrimaryFont:];
-[PXWidgetBarSpec secondaryFont];
-[PXWidgetBarSpec setSecondaryFont:];
-[PXWidgetBarSpec shouldUseSingleLine];
-[PXWidgetBarSpec distanceBetweenTopAndFirstBaseline];
-[PXWidgetBarSpec distanceBetweenLastBaselineAndBottom];
-[PXWidgetBarSpec distanceBetweenTitleBaselineAndSubtitleBaseline];
-[PXWidgetBarSpec setDistanceBetweenTitleBaselineAndSubtitleBaseline:];
-[PXWidgetBarSpec horizontalSpacingBetweenTitleAndSubtitle];
-[PXWidgetBarSpec setHorizontalSpacingBetweenTitleAndSubtitle:];
-[PXWidgetBarSpec setShouldUseSingleLine:];
-[PXWidgetBarSpec setDistanceBetweenTopAndFirstBaseline:];
-[PXWidgetBarSpec setDistanceBetweenLastBaselineAndBottom:];
-[PXWidgetBarSpec setMinimumDistanceBetweenTopAndFirstAscender:];
-[PXWidgetBarSpec setMinimumDistanceBetweenLastDescenderAndBottom:];

@end

@interface PXWidgetComposition : PXTilingControllerComposition <PXWidgetCompositionElementObserver, PXWidgetCompositionElementDelegate, PXScrollViewControllerObserver> {
    /* instance variables */
    {?="respondsToShouldUseEdgeToEdgeLayoutForWidget"B"respondsToLoadingPriorityForWidget"B"respondsToWidgetTransitionToViewControllerWithTransitionType"B"respondsToRequestViewControllerDismissalAnimated"B"respondsToDidUpdateCompositionWithDefaultAnimationOptions"B} _delegateFlags;
    B _isPerformingWidgetLoadingChange;
    {?="elementsToLoad"B} _needsUpdateFlags;
    B _shouldLoadVisibleWidgets;
    B _shouldLoadAllWidgets;
    B _shouldUnloadAllWidgets;
    B __didLayoutWidgets;
    @"NSArray" __elements;
    @"PXScrollViewController" _scrollViewController;
    @"<PXWidgetCompositionDelegate>" _delegate;
    @"NSArray" _widgets;
    @"PXWidgetCompositionSpec" _spec;
    q _minimumWidgetLoadingPriority;
    @"PXTilingController" __focusedTilingController;
    {CGPoint="x"d"y"d} __lastContentAdjustmentOffset;
}

@property (T@"NSArray",C,N,S_setElements:,V__elements) _elements;
@property (T@"PXTilingController",&,N,S_setFocusedTilingController:,V__focusedTilingController) _focusedTilingController;
@property (TB,N,S_setDidLayoutWidgets:,V__didLayoutWidgets) _didLayoutWidgets;
@property (T{CGPoint=dd},N,S_setLastContentAdjustmentOffset:,V__lastContentAdjustmentOffset) _lastContentAdjustmentOffset;
@property (T@"PXScrollViewController",R,W,N,V_scrollViewController) scrollViewController;
@property (T@"<PXWidgetCompositionDelegate>",W,N,V_delegate) delegate;
@property (T@"NSArray",C,N,V_widgets) widgets;
@property (T@"PXWidgetCompositionSpec",&,N,V_spec) spec;
@property (Tq,N,V_minimumWidgetLoadingPriority) minimumWidgetLoadingPriority;
@property (TB,N,V_shouldLoadVisibleWidgets) shouldLoadVisibleWidgets;
@property (TB,N,V_shouldLoadAllWidgets) shouldLoadAllWidgets;
@property (TB,N,V_shouldUnloadAllWidgets) shouldUnloadAllWidgets;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXWidgetComposition init];
-[PXWidgetComposition setDelegate:];
-[PXWidgetComposition delegate];
-[PXWidgetComposition setSpec:];
-[PXWidgetComposition spec];
-[PXWidgetComposition scrollViewControllerDidScroll:];
-[PXWidgetComposition scrollViewController];
-[PXWidgetComposition updateComposition];
-[PXWidgetComposition initWithScrollViewController:];
-[PXWidgetComposition tilingControllers];
-[PXWidgetComposition setShouldUnloadAllWidgets:];
-[PXWidgetComposition setMinimumWidgetLoadingPriority:];
-[PXWidgetComposition setShouldLoadVisibleWidgets:];
-[PXWidgetComposition performWidgetLoadingChange:];
-[PXWidgetComposition setShouldLoadAllWidgets:];
-[PXWidgetComposition setWidgets:];
-[PXWidgetComposition headerTilingControllerForWidget:];
-[PXWidgetComposition frameForWidget:];
-[PXWidgetComposition element:transitionToViewController:withTransitionType:];
-[PXWidgetComposition element:requestViewControllerDismissalAnimated:];
-[PXWidgetComposition elementNeedsLayout:preferredAnimationOptions:originatingTilingController:];
-[PXWidgetComposition elementViewController:];
-[PXWidgetComposition elementHasLoadedContentDataDidChange:];
-[PXWidgetComposition _invalidateElements];
-[PXWidgetComposition _invalidateElementsSpec];
-[PXWidgetComposition _updateElements];
-[PXWidgetComposition widgets];
-[PXWidgetComposition _setElements:];
-[PXWidgetComposition _updateElementsSpec];
-[PXWidgetComposition _invalidateFocusedTilingController];
-[PXWidgetComposition _elements];
-[PXWidgetComposition _setFocusedTilingController:];
-[PXWidgetComposition _focusedTilingController];
-[PXWidgetComposition _shouldFocusOnTilingController:];
-[PXWidgetComposition _shouldUseEdgeToEdgeLayoutForWidget:];
-[PXWidgetComposition _lastContentAdjustmentOffset];
-[PXWidgetComposition _setDidLayoutWidgets:];
-[PXWidgetComposition _setLastContentAdjustmentOffset:];
-[PXWidgetComposition _invalidateElementsToLoad];
-[PXWidgetComposition _updateWidgetLoadingIfNeeded];
-[PXWidgetComposition _updateElementsToLoadIfNeeded];
-[PXWidgetComposition _setNeedsUpdateWidgetLoading];
-[PXWidgetComposition shouldLoadAllWidgets];
-[PXWidgetComposition shouldLoadVisibleWidgets];
-[PXWidgetComposition shouldUnloadAllWidgets];
-[PXWidgetComposition _didLayoutWidgets];
-[PXWidgetComposition minimumWidgetLoadingPriority];
-[PXWidgetComposition _loadingPriorityForElement:];
-[PXWidgetComposition _updateFocusedTilingController];
-[PXWidgetComposition widgetAtLocation:];
-[PXWidgetComposition footerTilingControllerForWidget:];

@end

@interface PXWidgetCompositionElement : NSObject <PXWidgetBarDelegate, PXWidgetDelegate> {
    /* instance variables */
    {?="respondsToTransitionToViewControllerPreferredTransitionType"B"respondsToRequestViewControllerDismissalAnimated"B} _delegateFlags;
    B _isPerformingChanges;
    B _shouldLoadWidgetContent;
    B __isNotifyingWidget;
    @"<PXWidget>" _widget;
    @"PXScrollViewController" _scrollViewController;
    @"<PXWidgetCompositionElementDelegate>" _delegate;
    @"PXWidgetCompositionSpec" _spec;
    @"PXTilingController" _animationOptionsOriginatingTilingController;
    @"NSHashTable" __observers;
    @"PXWidgetBar" __header;
    @"PXWidgetBar" __footer;
    {CGSize="width"d"height"d} _widgetContentSize;
}

@property (T@"NSHashTable",R,N,V__observers) _observers;
@property (T@"PXWidgetBar",R,N,V__header) _header;
@property (T@"PXWidgetBar",R,N,V__footer) _footer;
@property (TB,N,S_setNotifyingWidget:,V__isNotifyingWidget) _isNotifyingWidget;
@property (T@"<PXWidget>",R,N,V_widget) widget;
@property (T@"PXScrollViewController",R,W,N,V_scrollViewController) scrollViewController;
@property (T@"<PXWidgetCompositionElementDelegate>",W,N,V_delegate) delegate;
@property (T@"PXWidgetCompositionSpec",&,N,V_spec) spec;
@property (T@"PXTilingController",R,N) contentTilingController;
@property (T@"PXTilingController",R,N) headerTilingController;
@property (T@"PXTilingController",R,N) footerTilingController;
@property (T{CGSize=dd},N,V_widgetContentSize) widgetContentSize;
@property (TB,N,V_shouldLoadWidgetContent) shouldLoadWidgetContent;
@property (T@"PXTilingController",R,N,V_animationOptionsOriginatingTilingController) animationOptionsOriginatingTilingController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PXWidgetCompositionElement headerBarClass];
+[PXWidgetCompositionElement footerBarClass];
+[PXWidgetCompositionElement elementWithWidget:scrollViewController:];

/* instance methods */
-[PXWidgetCompositionElement init];
-[PXWidgetCompositionElement setDelegate:];
-[PXWidgetCompositionElement delegate];
-[PXWidgetCompositionElement prepare];
-[PXWidgetCompositionElement setSpec:];
-[PXWidgetCompositionElement spec];
-[PXWidgetCompositionElement _footer];
-[PXWidgetCompositionElement _updateHeader];
-[PXWidgetCompositionElement registerObserver:];
-[PXWidgetCompositionElement unregisterObserver:];
-[PXWidgetCompositionElement _observers];
-[PXWidgetCompositionElement scrollViewController];
-[PXWidgetCompositionElement extendedTraitCollection];
-[PXWidgetCompositionElement contentTilingController];
-[PXWidgetCompositionElement widgetViewControllerHostingWidget:];
-[PXWidgetCompositionElement widget:transitionToViewController:withTransitionType:];
-[PXWidgetCompositionElement widgetScrollViewControllerHostingWidget:];
-[PXWidgetCompositionElement widgetLocalizedDisclosureTitleDidChange:];
-[PXWidgetCompositionElement widgetInvalidateContentViewAnchoringType:];
-[PXWidgetCompositionElement widgetPreferredContentHeightForWidthDidChange:];
-[PXWidgetCompositionElement widget:animateChanges:withAnimationOptions:];
-[PXWidgetCompositionElement widget];
-[PXWidgetCompositionElement widgetDefaultContentViewAnchoringTypeForDisclosureHeightChange:];
-[PXWidgetCompositionElement saveAnchoring];
-[PXWidgetCompositionElement widgetViewHostingGestureRecognizers:];
-[PXWidgetCompositionElement widgetInvalidateContentLayoutStyle:];
-[PXWidgetCompositionElement widgetHasLoadedContentDataDidChange:];
-[PXWidgetCompositionElement widgetBarDidSelectSubtitle:];
-[PXWidgetCompositionElement widgetBarDidSelectDisclosureAffordance:];
-[PXWidgetCompositionElement initWithWidget:scrollViewController:];
-[PXWidgetCompositionElement _updateFooter];
-[PXWidgetCompositionElement _invalidateHeader];
-[PXWidgetCompositionElement _invalidateFooter];
-[PXWidgetCompositionElement _header];
-[PXWidgetCompositionElement _notifyWidgetUsingBlock:];
-[PXWidgetCompositionElement _isNotifyingWidget];
-[PXWidgetCompositionElement _setNotifyingWidget:];
-[PXWidgetCompositionElement animationOptionsOriginatingTilingController];
-[PXWidgetCompositionElement _performChanges:withAnimationOptions:];
-[PXWidgetCompositionElement _performContentChangeWhenSafe:];
-[PXWidgetCompositionElement widgetRequestFocus:];
-[PXWidgetCompositionElement widgetExtendedTraitCollection:];
-[PXWidgetCompositionElement widgetLocalizedTitleDidChange:];
-[PXWidgetCompositionElement widgetLocalizedSubtitleDidChange:];
-[PXWidgetCompositionElement widgetLocalizedCaptionDidChange:];
-[PXWidgetCompositionElement widget:requestViewControllerDismissalAnimated:];
-[PXWidgetCompositionElement headerTilingController];
-[PXWidgetCompositionElement footerTilingController];
-[PXWidgetCompositionElement setWidgetContentSize:];
-[PXWidgetCompositionElement setShouldLoadWidgetContent:];
-[PXWidgetCompositionElement widgetContentSize];
-[PXWidgetCompositionElement shouldLoadWidgetContent];

@end

@interface PXWidgetCompositionSpec : NSObject {
    /* instance variables */
    @"PXWidgetSpec" _widgetSpec;
    q _maximumNumberOfColumns;
    @"PXWidgetBarSpec" _footerSpec;
    q _disclosureLocation;
    @"PXWidgetBarSpec" __defaultHeaderSpec;
    @"PXWidgetBarSpec" __headerSpecForFlushedContent;
}

@property (T@"PXWidgetBarSpec",R,N,V__defaultHeaderSpec) _defaultHeaderSpec;
@property (T@"PXWidgetBarSpec",R,N,V__headerSpecForFlushedContent) _headerSpecForFlushedContent;
@property (T@"PXWidgetSpec",R,N,V_widgetSpec) widgetSpec;
@property (Tq,R,N,V_maximumNumberOfColumns) maximumNumberOfColumns;
@property (T@"PXWidgetBarSpec",R,N,V_footerSpec) footerSpec;
@property (Tq,R,N,V_disclosureLocation) disclosureLocation;

/* instance methods */
-[PXWidgetCompositionSpec init];
-[PXWidgetCompositionSpec initWithExtendedTraitCollection:widgetSpec:];
-[PXWidgetCompositionSpec widgetSpec];
-[PXWidgetCompositionSpec disclosureLocation];
-[PXWidgetCompositionSpec headerSpecForWidgetContentLayoutStyle:];
-[PXWidgetCompositionSpec footerSpec];
-[PXWidgetCompositionSpec maximumNumberOfColumns];
-[PXWidgetCompositionSpec _defaultHeaderSpec];
-[PXWidgetCompositionSpec _headerSpecForFlushedContent];

@end

@interface PXWidgetCompositionTilingControllerElement : PXWidgetCompositionElement {
    /* instance variables */
    B __didLoadContent;
}

@property (TB,N,S_setDidLoadContent:,V__didLoadContent) _didLoadContent;

/* instance methods */
-[PXWidgetCompositionTilingControllerElement contentTilingController];
-[PXWidgetCompositionTilingControllerElement _didLoadContent];
-[PXWidgetCompositionTilingControllerElement _setDidLoadContent:];
-[PXWidgetCompositionTilingControllerElement animationOptionsOriginatingTilingController];

@end

@interface PXWidgetCompositionUIViewElementTile : NSObject <PXWidgetContentViewTransitionCoordinator, PXUIViewBasicTile> {
    /* instance variables */
    B __didEmbedContentView;
    @"<PXWidget>" _widget;
    @"UIView" __containerView;
    @"_PXWidgetCompositionUIViewElementTileTransitionContext" __currentTransitionContext;
}

@property (T@"UIView",R,N,V__containerView) _containerView;
@property (TB,N,S_setDidEmbedContentView:,V__didEmbedContentView) _didEmbedContentView;
@property (T@"_PXWidgetCompositionUIViewElementTileTransitionContext",&,N,S_setCurrentTransitionContext:,V__currentTransitionContext) _currentTransitionContext;
@property (T@"<PXWidget>",R,N,V_widget) widget;
@property (T@"PXBasicTileAnimationOptions",R,N) animationOptions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* instance methods */
-[PXWidgetCompositionUIViewElementTile view];
-[PXWidgetCompositionUIViewElementTile animateAlongsideTransition:completion:];
-[PXWidgetCompositionUIViewElementTile _containerView];
-[PXWidgetCompositionUIViewElementTile animationOptions];
-[PXWidgetCompositionUIViewElementTile didApplyGeometry:withUserData:];
-[PXWidgetCompositionUIViewElementTile widget];
-[PXWidgetCompositionUIViewElementTile _didEmbedContentView];
-[PXWidgetCompositionUIViewElementTile _setDidEmbedContentView:];
-[PXWidgetCompositionUIViewElementTile _setCurrentTransitionContext:];
-[PXWidgetCompositionUIViewElementTile _embedContentView];
-[PXWidgetCompositionUIViewElementTile _currentTransitionContext];
-[PXWidgetCompositionUIViewElementTile initWithWidget:];
-[PXWidgetCompositionUIViewElementTile _willAnimateTileToGeometry:withOptions:];
-[PXWidgetCompositionUIViewElementTile _didAnimateTileWithContext:];
-[PXWidgetCompositionUIViewElementTile _didCompleteTileAnimationWithContext:];

@end

@interface PXWidgetCompositionUIViewElementTileAnimator : PXBasicUIViewTileAnimator

/* instance methods */
-[PXWidgetCompositionUIViewElementTileAnimator animateTile:toGeometry:userData:withOptions:completionHandler:];
-[PXWidgetCompositionUIViewElementTileAnimator prepareTile:withGeometry:userData:];

@end

@interface PXWidgetCompositionViewElement : PXWidgetCompositionElement <PXTileSource, PXTilingControllerTransitionDelegate, PXTilingControllerScrollDelegate> {
    /* instance variables */
    @"PXBasicTileAnimator" __tileAnimator;
    @"PXWidgetCompositionViewElementLayout" __layout;
    @"NSMutableSet" __tilesInUse;
    @"PXTilingController" __tilingController;
    {CGPoint="x"d"y"d} __anchorOffset;
}

@property (T@"PXBasicTileAnimator",R,N,V__tileAnimator) _tileAnimator;
@property (T@"PXWidgetCompositionViewElementLayout",R,N,V__layout) _layout;
@property (T@"NSMutableSet",R,N,V__tilesInUse) _tilesInUse;
@property (T@"PXTilingController",R,N,V__tilingController) _tilingController;
@property (T{CGPoint=dd},N,S_setAnchorOffset:,V__anchorOffset) _anchorOffset;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PXWidgetCompositionViewElement _layout];
-[PXWidgetCompositionViewElement _tileAnimator];
-[PXWidgetCompositionViewElement contentTilingController];
-[PXWidgetCompositionViewElement _tilesInUse];
-[PXWidgetCompositionViewElement createTileAnimator];
-[PXWidgetCompositionViewElement checkOutTileForIdentifier:layout:];
-[PXWidgetCompositionViewElement checkInTile:withIdentifier:];
-[PXWidgetCompositionViewElement _loadTilingController];
-[PXWidgetCompositionViewElement _tilingController];
-[PXWidgetCompositionViewElement _anchorPoint];
-[PXWidgetCompositionViewElement _setAnchorOffset:];
-[PXWidgetCompositionViewElement checkOutViewTile];
-[PXWidgetCompositionViewElement checkInViewTile:];
-[PXWidgetCompositionViewElement saveAnchoring];
-[PXWidgetCompositionViewElement _anchorOffset];
-[PXWidgetCompositionViewElement tilingController:prepareForChange:];
-[PXWidgetCompositionViewElement tilingController:tileIdentifierConverterForChange:];
-[PXWidgetCompositionViewElement tilingController:initialVisibleOriginForLayout:];

@end

@interface PXWidgetCompositionViewElementLayout : PXSingleTileLayout

/* class methods */
+[PXWidgetCompositionViewElementLayout viewTileIdentifier];

/* instance methods */
-[PXWidgetCompositionViewElementLayout init];
-[PXWidgetCompositionViewElementLayout initWithTileIdentifier:];

@end

@interface PXWidgetSpec : PXFeatureSpec {
    /* instance variables */
    Q _detailsOptions;
    d _distanceBetweenTopAndFirstHeaderBaseline;
    d _distanceBetweenTopAndHeaderlessWidgetContentTop;
    d _distanceBetweenHeaderBaselineAndWidgetContentTop;
    d _distanceBetweenFooterlessWidgetContentBottomAndNextHeaderBaseline;
    d _distanceBetweenFooterlessWidgetContentBottomAndNextHeaderlessWidgetContentTop;
    d _distanceBetweenFooteredWidgetContentBottomAndNextHeaderBaseline;
    d _distanceBetweenFooteredWidgetContentBottomAndNextHeaderlessWidgetContentTop;
    d _distanceBetweenWidgetContentBottomAndFooterBaseline;
    d _distanceBetweenFooterBaselineAndBottom;
    d _distanceBetweenFooterlessWidgetContentBottomAndBottom;
    d _distanceBetweenHeaderTopAndHeaderBaseline;
    d _distanceBetweenHeaderBaselineAndHeaderBottom;
    d _distanceBetweenFooterTopAndFooterBaseline;
    d _distanceBetweenFooterBaselineAndFooterBottom;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _contentGuideInsets;
}

@property (T{UIEdgeInsets=dddd},N,V_contentGuideInsets) contentGuideInsets;
@property (TQ,R,N,V_detailsOptions) detailsOptions;
@property (Td,N,V_distanceBetweenTopAndFirstHeaderBaseline) distanceBetweenTopAndFirstHeaderBaseline;
@property (Td,N,V_distanceBetweenTopAndHeaderlessWidgetContentTop) distanceBetweenTopAndHeaderlessWidgetContentTop;
@property (Td,N,V_distanceBetweenHeaderBaselineAndWidgetContentTop) distanceBetweenHeaderBaselineAndWidgetContentTop;
@property (Td,N,V_distanceBetweenFooterlessWidgetContentBottomAndNextHeaderBaseline) distanceBetweenFooterlessWidgetContentBottomAndNextHeaderBaseline;
@property (Td,N,V_distanceBetweenFooterlessWidgetContentBottomAndNextHeaderlessWidgetContentTop) distanceBetweenFooterlessWidgetContentBottomAndNextHeaderlessWidgetContentTop;
@property (Td,N,V_distanceBetweenFooteredWidgetContentBottomAndNextHeaderBaseline) distanceBetweenFooteredWidgetContentBottomAndNextHeaderBaseline;
@property (Td,N,V_distanceBetweenFooteredWidgetContentBottomAndNextHeaderlessWidgetContentTop) distanceBetweenFooteredWidgetContentBottomAndNextHeaderlessWidgetContentTop;
@property (Td,N,V_distanceBetweenWidgetContentBottomAndFooterBaseline) distanceBetweenWidgetContentBottomAndFooterBaseline;
@property (Td,N,V_distanceBetweenFooterBaselineAndBottom) distanceBetweenFooterBaselineAndBottom;
@property (Td,N,V_distanceBetweenFooterlessWidgetContentBottomAndBottom) distanceBetweenFooterlessWidgetContentBottomAndBottom;
@property (Td,N,V_distanceBetweenHeaderTopAndHeaderBaseline) distanceBetweenHeaderTopAndHeaderBaseline;
@property (Td,N,V_distanceBetweenHeaderBaselineAndHeaderBottom) distanceBetweenHeaderBaselineAndHeaderBottom;
@property (Td,N,V_distanceBetweenFooterTopAndFooterBaseline) distanceBetweenFooterTopAndFooterBaseline;
@property (Td,N,V_distanceBetweenFooterBaselineAndFooterBottom) distanceBetweenFooterBaselineAndFooterBottom;

/* instance methods */
-[PXWidgetSpec init];
-[PXWidgetSpec contentGuideInsets];
-[PXWidgetSpec setContentGuideInsets:];
-[PXWidgetSpec initWithExtendedTraitCollection:options:];
-[PXWidgetSpec initWithExtendedTraitCollection:options:detailsOptions:];
-[PXWidgetSpec detailsOptions];
-[PXWidgetSpec initWithExtendedTraitCollection:detailsOptions:];
-[PXWidgetSpec distanceBetweenTopAndFirstHeaderBaseline];
-[PXWidgetSpec distanceBetweenHeaderTopAndHeaderBaseline];
-[PXWidgetSpec distanceBetweenFooteredWidgetContentBottomAndNextHeaderBaseline];
-[PXWidgetSpec distanceBetweenFooterlessWidgetContentBottomAndNextHeaderBaseline];
-[PXWidgetSpec distanceBetweenHeaderBaselineAndHeaderBottom];
-[PXWidgetSpec distanceBetweenHeaderBaselineAndWidgetContentTop];
-[PXWidgetSpec distanceBetweenTopAndHeaderlessWidgetContentTop];
-[PXWidgetSpec distanceBetweenFooteredWidgetContentBottomAndNextHeaderlessWidgetContentTop];
-[PXWidgetSpec distanceBetweenFooterlessWidgetContentBottomAndNextHeaderlessWidgetContentTop];
-[PXWidgetSpec distanceBetweenWidgetContentBottomAndFooterBaseline];
-[PXWidgetSpec distanceBetweenFooterTopAndFooterBaseline];
-[PXWidgetSpec distanceBetweenFooterBaselineAndBottom];
-[PXWidgetSpec distanceBetweenFooterlessWidgetContentBottomAndBottom];
-[PXWidgetSpec setDistanceBetweenTopAndFirstHeaderBaseline:];
-[PXWidgetSpec setDistanceBetweenTopAndHeaderlessWidgetContentTop:];
-[PXWidgetSpec setDistanceBetweenHeaderBaselineAndWidgetContentTop:];
-[PXWidgetSpec setDistanceBetweenFooterlessWidgetContentBottomAndNextHeaderBaseline:];
-[PXWidgetSpec setDistanceBetweenFooterlessWidgetContentBottomAndNextHeaderlessWidgetContentTop:];
-[PXWidgetSpec setDistanceBetweenFooteredWidgetContentBottomAndNextHeaderBaseline:];
-[PXWidgetSpec setDistanceBetweenFooteredWidgetContentBottomAndNextHeaderlessWidgetContentTop:];
-[PXWidgetSpec setDistanceBetweenWidgetContentBottomAndFooterBaseline:];
-[PXWidgetSpec setDistanceBetweenFooterBaselineAndBottom:];
-[PXWidgetSpec setDistanceBetweenFooterlessWidgetContentBottomAndBottom:];
-[PXWidgetSpec setDistanceBetweenHeaderTopAndHeaderBaseline:];
-[PXWidgetSpec setDistanceBetweenHeaderBaselineAndHeaderBottom:];
-[PXWidgetSpec setDistanceBetweenFooterTopAndFooterBaseline:];
-[PXWidgetSpec distanceBetweenFooterBaselineAndFooterBottom];
-[PXWidgetSpec setDistanceBetweenFooterBaselineAndFooterBottom:];

@end

@interface PXZoomAnimationCoordinator : NSObject

/* instance methods */
-[PXZoomAnimationCoordinator animateContentForEndPointType:inView:withLayerType:zoomAnimationContext:];
-[PXZoomAnimationCoordinator animateContentForEndPointType:withZoomAnimationContext:];

@end

@interface PXZoomAnimationGroupCoordinator : PXZoomAnimationCoordinator {
    /* instance variables */
    @"NSArray" _zoomAnimationCoordinators;
}

@property (T@"NSArray",R,C,N,V_zoomAnimationCoordinators) zoomAnimationCoordinators;

/* instance methods */
-[PXZoomAnimationGroupCoordinator init];
-[PXZoomAnimationGroupCoordinator animateContentForEndPointType:inView:withLayerType:zoomAnimationContext:];
-[PXZoomAnimationGroupCoordinator animateContentForEndPointType:withZoomAnimationContext:];
-[PXZoomAnimationGroupCoordinator initWithZoomAnimationCoordinators:];
-[PXZoomAnimationGroupCoordinator zoomAnimationCoordinators];

@end

@interface PXZoomAnimationObserverCoordinator : PXZoomAnimationCoordinator {
    /* instance variables */
    {?="animationWillBeginWithContext"B"animationDidEndWithContext"B} _delegateRespondsTo;
    @"<PXZoomAnimationObserverCoordinatorDelegate>" _delegate;
}

@property (T@"<PXZoomAnimationObserverCoordinatorDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[PXZoomAnimationObserverCoordinator setDelegate:];
-[PXZoomAnimationObserverCoordinator delegate];
-[PXZoomAnimationObserverCoordinator animateContentForEndPointType:withZoomAnimationContext:];

@end

@interface SPCCurvePoint : NSObject {
    /* instance variables */
    d _x;
    d _y;
    d _roundness;
    d _smoothness;
    {CGPoint="x"d"y"d} _leftTangentPoint;
    {CGPoint="x"d"y"d} _rightTangentPoint;
}

@property (Td,V_x) x;
@property (Td,V_y) y;
@property (T{CGPoint=dd},V_leftTangentPoint) leftTangentPoint;
@property (T{CGPoint=dd},V_rightTangentPoint) rightTangentPoint;
@property (Td,V_roundness) roundness;
@property (Td,V_smoothness) smoothness;
@property (T{CGPoint=dd}) CGPoint;

/* class methods */
+[SPCCurvePoint pointWithX:y:];
+[SPCCurvePoint pointWithCGPoint:];

/* instance methods */
-[SPCCurvePoint x];
-[SPCCurvePoint setX:];
-[SPCCurvePoint y];
-[SPCCurvePoint setY:];
-[SPCCurvePoint setSmoothness:];
-[SPCCurvePoint smoothness];
-[SPCCurvePoint initWithX:y:];
-[SPCCurvePoint setCGPoint:];
-[SPCCurvePoint CGPoint];
-[SPCCurvePoint leftTangentPoint];
-[SPCCurvePoint setLeftTangentPoint:];
-[SPCCurvePoint rightTangentPoint];
-[SPCCurvePoint setRightTangentPoint:];
-[SPCCurvePoint roundness];
-[SPCCurvePoint setRoundness:];

@end

@interface _PXArrayNoIncrementalChangeDetails : PXArrayChangeDetails

/* instance methods */
-[_PXArrayNoIncrementalChangeDetails hasIncrementalChanges];
-[_PXArrayNoIncrementalChangeDetails indexAfterApplyingChangesToIndex:];
-[_PXArrayNoIncrementalChangeDetails indexAfterRevertingChangesFromIndex:];

@end

@interface _PXAssetsWidgetTileIdentifierConverter : NSObject <PXTileIdentifierConverter>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_PXAssetsWidgetTileIdentifierConverter transformTileIdentifier:group:];
-[_PXAssetsWidgetTileIdentifierConverter reverseTransformTileIdentifier:];

@end

@interface _PXCompletionHandlerManager : NSObject {
    /* instance variables */
    @"NSMutableArray" _completionHandlers;
    @"<_PXCompletionHandlerManagerDelegate>" _delegate;
}

@property (T@"<_PXCompletionHandlerManagerDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[_PXCompletionHandlerManager init];
-[_PXCompletionHandlerManager setDelegate:];
-[_PXCompletionHandlerManager delegate];
-[_PXCompletionHandlerManager addCompletionHandler:];
-[_PXCompletionHandlerManager _handleTimeoutOfCompletionHandler:];
-[_PXCompletionHandlerManager callCompletionHandlers];

@end

@interface _PXConsoleViewController : UIViewController {
    /* instance variables */
    @"UITextView" __textView;
    @"UIBarButtonItem" __shareBarButtonItem;
}

@property (T@"UITextView",R,N,V__textView) _textView;
@property (T@"UIBarButtonItem",R,N,V__shareBarButtonItem) _shareBarButtonItem;

/* instance methods */
-[_PXConsoleViewController init];
-[_PXConsoleViewController loadView];
-[_PXConsoleViewController _textView];
-[_PXConsoleViewController appendOutput:];
-[_PXConsoleViewController _presentSharingViewController:];
-[_PXConsoleViewController _shareBarButtonItem];

@end

@interface _PXContentUnavailableView : _UIContentUnavailableView <PXReusableObject, PXUIViewBasicTile>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"UIView",R,N) view;

/* instance methods */
-[_PXContentUnavailableView view];
-[_PXContentUnavailableView prepareForReuse];
-[_PXContentUnavailableView becomeReusable];
-[_PXContentUnavailableView didApplyGeometry:withUserData:];

@end

@interface _PXDateUILabelTile : PXUILabelTile {
    /* instance variables */
    @"NSDate" _date;
}

@property (T@"NSDate",&,N,V_date) date;

/* instance methods */
-[_PXDateUILabelTile date];
-[_PXDateUILabelTile setDate:];

@end

@interface _PXDisplayLinkWeakReference : NSObject {
    /* instance variables */
    @ _object;
    : _selector;
}

@property (T@,R,W,N,V_object) object;
@property (T:,R,N,V_selector) selector;

/* instance methods */
-[_PXDisplayLinkWeakReference object];
-[_PXDisplayLinkWeakReference selector];
-[_PXDisplayLinkWeakReference initWithObject:selector:];
-[_PXDisplayLinkWeakReference handleDisplayLink:];

@end

@interface _PXFeedbackFileRadarStepViewController : UIViewController {
    /* instance variables */
    @"NSString" _messageTitle;
    @"NSString" _message;
    @"NSString" _buttonTitle;
    @? _buttonActionHandler;
}

@property (T@"NSString",C,N,V_messageTitle) messageTitle;
@property (T@"NSString",C,N,V_message) message;
@property (T@"NSString",C,N,V_buttonTitle) buttonTitle;
@property (T@?,C,N,V_buttonActionHandler) buttonActionHandler;

/* instance methods */
-[_PXFeedbackFileRadarStepViewController viewDidLoad];
-[_PXFeedbackFileRadarStepViewController setMessage:];
-[_PXFeedbackFileRadarStepViewController message];
-[_PXFeedbackFileRadarStepViewController setButtonTitle:];
-[_PXFeedbackFileRadarStepViewController buttonTitle];
-[_PXFeedbackFileRadarStepViewController setMessageTitle:];
-[_PXFeedbackFileRadarStepViewController setButtonActionHandler:];
-[_PXFeedbackFileRadarStepViewController messageTitle];
-[_PXFeedbackFileRadarStepViewController buttonActionHandler];

@end

@interface _PXFileBackedAssetCollection : NSObject <PXDisplayAssetCollection>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_PXFileBackedAssetCollection copyWithZone:];

@end

@interface _PXFormatterManager : NSObject {
    /* instance variables */
    @"NSNumberFormatter" _countFormatter;
    @"NSNumberFormatter" _percentFormatter;
}

@property (T@"NSNumberFormatter",R,N,V_countFormatter) countFormatter;
@property (T@"NSNumberFormatter",R,N,V_percentFormatter) percentFormatter;

/* class methods */
+[_PXFormatterManager sharedManager];

/* instance methods */
-[_PXFormatterManager init];
-[_PXFormatterManager _localeDidChange:];
-[_PXFormatterManager countFormatter];
-[_PXFormatterManager percentFormatter];

@end

@interface _PXPhotosDetailsBarItem : NSObject <PXBarItem> {
    /* instance variables */
    @"NSString" _identifier;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (T@"NSString",R,C,N,V_identifier) identifier;

/* instance methods */
-[_PXPhotosDetailsBarItem description];
-[_PXPhotosDetailsBarItem identifier];
-[_PXPhotosDetailsBarItem initWithIdentifier:];

@end

@interface _PXPhotosDetailsPreviewOrbContext : NSObject {
    /* instance variables */
    @"<PXUIWidget>" _widget;
}

@property (T@"<PXUIWidget>",&,N,V_widget) widget;

/* instance methods */
-[_PXPhotosDetailsPreviewOrbContext widget];
-[_PXPhotosDetailsPreviewOrbContext setWidget:];

@end

@interface _PXPhotosDetailsPurger : NSObject {
    /* instance variables */
    @"NSHashTable" _allViewControllers;
    @"NSPointerArray" _lastUsedViewControllers;
}

/* class methods */
+[_PXPhotosDetailsPurger sharedPurger];

/* instance methods */
-[_PXPhotosDetailsPurger init];
-[_PXPhotosDetailsPurger didReceiveMemoryWarning:];
-[_PXPhotosDetailsPurger detailsViewControllerDidAppear:];
-[_PXPhotosDetailsPurger purgeOldViewControllers];
-[_PXPhotosDetailsPurger _purgeAllViewControllers];

@end

@interface _PXPlacesSnapshotKey : NSObject <NSCopying> {
    /* instance variables */
    {CGSize="width"d"height"d} __imageSize;
}

@property (T{CGSize=dd},N,V__imageSize) _imageSize;

/* instance methods */
-[_PXPlacesSnapshotKey isEqual:];
-[_PXPlacesSnapshotKey hash];
-[_PXPlacesSnapshotKey copyWithZone:];
-[_PXPlacesSnapshotKey _imageSize];
-[_PXPlacesSnapshotKey initWithImageSize:];
-[_PXPlacesSnapshotKey set_imageSize:];

@end

@interface _PXTransformedViewContentNonuniformTransform : PXNonuniformTransform {
    /* instance variables */
    @"UIView" _transformedView;
    @"PXNonuniformTransform" _transform;
}

@property (T@"UIView",R,N,V_transformedView) transformedView;
@property (T@"PXNonuniformTransform",R,N,V_transform) transform;

/* instance methods */
-[_PXTransformedViewContentNonuniformTransform transform];
-[_PXTransformedViewContentNonuniformTransform affineTransformForRect:inCoordinateSpace:];
-[_PXTransformedViewContentNonuniformTransform inverseTransform];
-[_PXTransformedViewContentNonuniformTransform transformedView];
-[_PXTransformedViewContentNonuniformTransform initWithTransformedView:transform:];

@end

@interface _PXTransformedViewContentZoomAnimationContext : NSObject <PXZoomAnimationContext> {
    /* instance variables */
    d _fromAlpha;
    @"PXNonuniformTransform" _fromTransform;
    d _toAlpha;
    @"PXNonuniformTransform" _toTransform;
    @"UIView" _transformedView;
    @"<PXZoomAnimationContext>" _context;
}

@property (T@"UIView",R,N,V_transformedView) transformedView;
@property (T@"<PXZoomAnimationContext>",R,N,V_context) context;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Tq,R,N) animationType;
@property (Td,R,N) animationDuration;
@property (Td,R,N,V_fromAlpha) fromAlpha;
@property (T@"PXNonuniformTransform",R,N,V_fromTransform) fromTransform;
@property (T@"PXRegionOfInterest",R,N) fromRegionOfInterest;
@property (Td,R,N,V_toAlpha) toAlpha;
@property (T@"PXNonuniformTransform",R,N,V_toTransform) toTransform;
@property (T@"PXRegionOfInterest",R,N) toRegionOfInterest;
@property (TB,R,N,GisMatchingRegionsOfInterest) matchingRegionsOfInterest;
@property (TB,R,N) keepsSourceRegionOfInterestContent;

/* instance methods */
-[_PXTransformedViewContentZoomAnimationContext context];
-[_PXTransformedViewContentZoomAnimationContext animationDuration];
-[_PXTransformedViewContentZoomAnimationContext animationType];
-[_PXTransformedViewContentZoomAnimationContext willBeginAnimation];
-[_PXTransformedViewContentZoomAnimationContext didEndAnimation:];
-[_PXTransformedViewContentZoomAnimationContext keepsSourceRegionOfInterestContent];
-[_PXTransformedViewContentZoomAnimationContext isMatchingRegionsOfInterest];
-[_PXTransformedViewContentZoomAnimationContext fromRegionOfInterest];
-[_PXTransformedViewContentZoomAnimationContext toRegionOfInterest];
-[_PXTransformedViewContentZoomAnimationContext initWithTransformedView:context:];
-[_PXTransformedViewContentZoomAnimationContext registerCleanupHandler:];
-[_PXTransformedViewContentZoomAnimationContext fromAlpha];
-[_PXTransformedViewContentZoomAnimationContext fromTransform];
-[_PXTransformedViewContentZoomAnimationContext toAlpha];
-[_PXTransformedViewContentZoomAnimationContext toTransform];
-[_PXTransformedViewContentZoomAnimationContext transformedView];

@end

@interface _PXUIAssetBadgeButton : UIButton

/* instance methods */
-[_PXUIAssetBadgeButton pointInside:withEvent:];

@end

@interface _PXUIAssetBadgeImageView : UIView {
    /* instance variables */
    @"UIImage" _image;
}

@property (T@"UIImage",&,N,V_image) image;

/* instance methods */
-[_PXUIAssetBadgeImageView initWithFrame:];
-[_PXUIAssetBadgeImageView setImage:];
-[_PXUIAssetBadgeImageView image];

@end

@interface _PXUIAssetBadgeTopLeftGroup : NSObject {
    /* instance variables */
    @"UIView" _backgroundView;
    @"UIImageView" _imageView;
    @"UILabel" _label;
    @"UIButton" _button;
    {PXAssetBadgeInfo="badges"Q"duration"d"count"q} _badgeInfo;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _frame;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _imageFrame;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _labelFrame;
    {CGRect="origin"{CGPoint="x"d"y"d}"size"{CGSize="width"d"height"d}} _buttonFrame;
}

@property (T@"UIView",&,N,V_backgroundView) backgroundView;
@property (T@"UIImageView",&,N,V_imageView) imageView;
@property (T@"UILabel",&,N,V_label) label;
@property (T@"UIButton",&,N,V_button) button;
@property (T{PXAssetBadgeInfo=Qdq},N,V_badgeInfo) badgeInfo;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_frame) frame;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_imageFrame) imageFrame;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_labelFrame) labelFrame;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},N,V_buttonFrame) buttonFrame;

/* instance methods */
-[_PXUIAssetBadgeTopLeftGroup setFrame:];
-[_PXUIAssetBadgeTopLeftGroup button];
-[_PXUIAssetBadgeTopLeftGroup frame];
-[_PXUIAssetBadgeTopLeftGroup setBackgroundView:];
-[_PXUIAssetBadgeTopLeftGroup backgroundView];
-[_PXUIAssetBadgeTopLeftGroup imageView];
-[_PXUIAssetBadgeTopLeftGroup label];
-[_PXUIAssetBadgeTopLeftGroup setLabel:];
-[_PXUIAssetBadgeTopLeftGroup labelFrame];
-[_PXUIAssetBadgeTopLeftGroup setImageView:];
-[_PXUIAssetBadgeTopLeftGroup setButton:];
-[_PXUIAssetBadgeTopLeftGroup imageFrame];
-[_PXUIAssetBadgeTopLeftGroup setBadgeInfo:];
-[_PXUIAssetBadgeTopLeftGroup badgeInfo];
-[_PXUIAssetBadgeTopLeftGroup setImageFrame:];
-[_PXUIAssetBadgeTopLeftGroup setLabelFrame:];
-[_PXUIAssetBadgeTopLeftGroup buttonFrame];
-[_PXUIAssetBadgeTopLeftGroup setButtonFrame:];

@end

@interface _PXUIRelatedPreviewOrbContext : NSObject {
    /* instance variables */
    @"UIViewController" _previewViewController;
    @"<PXRelatedEntry>" _relatedEntry;
}

@property (T@"UIViewController",&,N,V_previewViewController) previewViewController;
@property (T@"<PXRelatedEntry>",&,N,V_relatedEntry) relatedEntry;

/* instance methods */
-[_PXUIRelatedPreviewOrbContext previewViewController];
-[_PXUIRelatedPreviewOrbContext setPreviewViewController:];
-[_PXUIRelatedPreviewOrbContext relatedEntry];
-[_PXUIRelatedPreviewOrbContext setRelatedEntry:];

@end

@interface _PXUIScrollView : UIScrollView {
    /* instance variables */
    @"<PXUIScrollViewDelegate>" _px_delegate;
    {CGPoint="x"d"y"d} _pagingOriginOffset;
}

@property (T@"<PXUIScrollViewDelegate>",W,N,Spx_setDelegate:,V_px_delegate) px_delegate;
@property (T{CGPoint=dd},N,V_pagingOriginOffset) pagingOriginOffset;

/* instance methods */
-[_PXUIScrollView addSubview:];
-[_PXUIScrollView layoutSubviews];
-[_PXUIScrollView scrollRectToVisible:animated:];
-[_PXUIScrollView px_setDelegate:];
-[_PXUIScrollView px_addSubview:];
-[_PXUIScrollView setPagingOriginOffset:];
-[_PXUIScrollView px_delegate];
-[_PXUIScrollView _updatePagingOrigin];
-[_PXUIScrollView pagingOriginOffset];

@end

@interface _PXValueAnimation : NSObject {
    /* instance variables */
    d _startTime;
    d _duration;
    {_PXValueAnimationSpec="type"q"epsilon"d"stiffness"d"dampingRatio"d"initialVelocity"d} _spec;
}

@property (Td,R,N,V_duration) duration;
@property (T{_PXValueAnimationSpec=qdddd},R,N,V_spec) spec;
@property (Td,R,N) currentValue;
@property (TB,R,N) completed;

/* instance methods */
-[_PXValueAnimation init];
-[_PXValueAnimation duration];
-[_PXValueAnimation spec];
-[_PXValueAnimation elapsedTime];
-[_PXValueAnimation completed];
-[_PXValueAnimation currentValue];
-[_PXValueAnimation initWithDuration:spec:];

@end

@interface _PXValueSpringAnimation : _PXValueAnimation {
    /* instance variables */
    d _A;
    d _B;
    d _omega0;
}

/* class methods */
+[_PXValueSpringAnimation durationOfSpringAnimationWithMass:stiffness:damping:velocity:epsilon:];

/* instance methods */
-[_PXValueSpringAnimation currentValue];
-[_PXValueSpringAnimation initWithFromValue:spec:];
-[_PXValueSpringAnimation initWithDuration:spec:];

@end

@interface _PXWidgetCompositionElementScanner : NSObject <_PXWidgetCompositionRow> {
    /* instance variables */
    q _scanLocation;
    {_NSRange="location"Q"length"Q} _scannedRowRange;
    @"NSArray" _elements;
    @? _wantsEdgeToEdgeLayoutBlock;
    d _referenceWidth;
    d _interColumnSpacing;
    q _maximumNumberOfColumns;
}

@property (T@"NSArray",C,N,V_elements) elements;
@property (T@?,C,N,V_wantsEdgeToEdgeLayoutBlock) wantsEdgeToEdgeLayoutBlock;
@property (Td,N,V_referenceWidth) referenceWidth;
@property (Td,N,V_interColumnSpacing) interColumnSpacing;
@property (Tq,N,V_maximumNumberOfColumns) maximumNumberOfColumns;
@property (TB,R,N,GisAtEnd) atEnd;
@property (Tq,R,N) numberOfColumns;

/* instance methods */
-[_PXWidgetCompositionElementScanner numberOfColumns];
-[_PXWidgetCompositionElementScanner elements];
-[_PXWidgetCompositionElementScanner isAtEnd];
-[_PXWidgetCompositionElementScanner setElements:];
-[_PXWidgetCompositionElementScanner interColumnSpacing];
-[_PXWidgetCompositionElementScanner setInterColumnSpacing:];
-[_PXWidgetCompositionElementScanner setReferenceWidth:];
-[_PXWidgetCompositionElementScanner referenceWidth];
-[_PXWidgetCompositionElementScanner maximumNumberOfColumns];
-[_PXWidgetCompositionElementScanner setMaximumNumberOfColumns:];
-[_PXWidgetCompositionElementScanner setWantsEdgeToEdgeLayoutBlock:];
-[_PXWidgetCompositionElementScanner scanRow:];
-[_PXWidgetCompositionElementScanner enumerateElementsUsingBlock:];
-[_PXWidgetCompositionElementScanner _wantsEdgeToEdgeLayoutForElement:];
-[_PXWidgetCompositionElementScanner wantsEdgeToEdgeLayoutBlock];

@end

@interface _PXWidgetCompositionUIViewElementTileTransitionContext : NSObject {
    /* instance variables */
    @"PXBasicTileAnimationOptions" _animationOptions;
    @? _alongsideAnimation;
    @? _alongsideAnimationCompletion;
}

@property (T@"PXBasicTileAnimationOptions",&,N,V_animationOptions) animationOptions;
@property (T@?,C,N,V_alongsideAnimation) alongsideAnimation;
@property (T@?,C,N,V_alongsideAnimationCompletion) alongsideAnimationCompletion;

/* instance methods */
-[_PXWidgetCompositionUIViewElementTileTransitionContext animationOptions];
-[_PXWidgetCompositionUIViewElementTileTransitionContext setAnimationOptions:];
-[_PXWidgetCompositionUIViewElementTileTransitionContext alongsideAnimationCompletion];
-[_PXWidgetCompositionUIViewElementTileTransitionContext alongsideAnimation];
-[_PXWidgetCompositionUIViewElementTileTransitionContext setAlongsideAnimation:];
-[_PXWidgetCompositionUIViewElementTileTransitionContext setAlongsideAnimationCompletion:];

@end

@interface _PXZoomAnimationContext : NSObject <PXZoomAnimationContext> {
    /* instance variables */
    @"NSObject<OS_dispatch_group>" _animationGroup;
    @"NSMutableArray" _cleanupHandlers;
    B _matchingRegionsOfInterest;
    B _keepsSourceRegionOfInterestContent;
    q _animationType;
    d _animationDuration;
    d _fromAlpha;
    @"PXNonuniformTransform" _fromTransform;
    @"PXRegionOfInterest" _fromRegionOfInterest;
    d _toAlpha;
    @"PXNonuniformTransform" _toTransform;
    @"PXRegionOfInterest" _toRegionOfInterest;
    @? __allAnimationsCompletionHandler;
}

@property (T@?,C,N,S_setAllAnimationsCompletionHandler:,V__allAnimationsCompletionHandler) _allAnimationsCompletionHandler;
@property (Tq,N,V_animationType) animationType;
@property (Td,N,V_animationDuration) animationDuration;
@property (Td,N,V_fromAlpha) fromAlpha;
@property (T@"PXNonuniformTransform",&,N,V_fromTransform) fromTransform;
@property (T@"PXRegionOfInterest",&,N,V_fromRegionOfInterest) fromRegionOfInterest;
@property (Td,N,V_toAlpha) toAlpha;
@property (T@"PXNonuniformTransform",&,N,V_toTransform) toTransform;
@property (T@"PXRegionOfInterest",&,N,V_toRegionOfInterest) toRegionOfInterest;
@property (TB,N,GisMatchingRegionsOfInterest,V_matchingRegionsOfInterest) matchingRegionsOfInterest;
@property (TB,N,V_keepsSourceRegionOfInterestContent) keepsSourceRegionOfInterestContent;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_PXZoomAnimationContext init];
-[_PXZoomAnimationContext setAnimationDuration:];
-[_PXZoomAnimationContext animationDuration];
-[_PXZoomAnimationContext setAnimationType:];
-[_PXZoomAnimationContext cleanup];
-[_PXZoomAnimationContext animationType];
-[_PXZoomAnimationContext willBeginAnimation];
-[_PXZoomAnimationContext didEndAnimation:];
-[_PXZoomAnimationContext keepsSourceRegionOfInterestContent];
-[_PXZoomAnimationContext isMatchingRegionsOfInterest];
-[_PXZoomAnimationContext fromRegionOfInterest];
-[_PXZoomAnimationContext toRegionOfInterest];
-[_PXZoomAnimationContext setFromAlpha:];
-[_PXZoomAnimationContext setFromTransform:];
-[_PXZoomAnimationContext setFromRegionOfInterest:];
-[_PXZoomAnimationContext setToAlpha:];
-[_PXZoomAnimationContext setToTransform:];
-[_PXZoomAnimationContext setToRegionOfInterest:];
-[_PXZoomAnimationContext setMatchingRegionsOfInterest:];
-[_PXZoomAnimationContext setKeepsSourceRegionOfInterestContent:];
-[_PXZoomAnimationContext notifyWhenAllAnimationsCompleted:];
-[_PXZoomAnimationContext registerCleanupHandler:];
-[_PXZoomAnimationContext fromAlpha];
-[_PXZoomAnimationContext fromTransform];
-[_PXZoomAnimationContext toAlpha];
-[_PXZoomAnimationContext toTransform];
-[_PXZoomAnimationContext _allAnimationsCompletionHandler];
-[_PXZoomAnimationContext _setAllAnimationsCompletionHandler:];

@end

@interface __PXObject : NSObject

@end

@interface UILabel (PXAnimatedCounter)

/* instance methods */
-[UILabel  boundingRectForCharacterRange:];

@end

@interface NSString (PXAnimatedLabel)

/* instance methods */
-[NSString  rangeOfDigits];
-[NSString  digits];
-[NSString  containsDigits];
-[NSString  stringByRemovingDigits];

@end

@interface NSValue (PXAssetBadgeTypes)

/* class methods */
+[NSValue  valueWithPXAssetBadgeInfo:];

/* instance methods */
-[NSValue  PXAssetBadgeInfoValue];

@end

@interface UIViewController (PXBarAppearance)

/* class methods */
+[UIViewController  _px_prepareClassForBarAppearance];

/* instance methods */
-[UIViewController  px_enableBarAppearance];
-[UIViewController  px_barAppearance];
-[UIViewController  _pxswizzled_barAppearance_viewWillAppear:];
-[UIViewController  _pxswizzled_barAppearance_viewDidDisappear:];
-[UIViewController  _pxswizzled_barAppearance_prefersStatusBarHidden];
-[UIViewController  _pxswizzled_barAppearance_preferredStatusBarUpdateAnimation];

@end

@interface CLPlacemark (PXContextualMemoriesSettingsUI)

/* instance methods */
-[CLPlacemark  px_title];
-[CLPlacemark  px_subtitle];
-[CLPlacemark  _px_dynamicLocationString];

@end

@interface NSNumber (PXDataSourceIdentifier)

/* instance methods */
-[NSNumber  PXDataSourceIdentifierValue];

@end

@interface UIViewController (PXDiagnosticsEnvironment) <PXDiagnosticsEnvironment>

/* instance methods */
-[UIViewController  px_diagnosticsItemProvidersForPoint:inCoordinateSpace:];

@end

@interface UITabBarController (PXDiagnosticsEnvironment)

/* instance methods */
-[UITabBarController  px_diagnosticsItemProvidersForPoint:inCoordinateSpace:];

@end

@interface UINavigationController (PXDiagnosticsEnvironment)

/* instance methods */
-[UINavigationController  px_diagnosticsItemProvidersForPoint:inCoordinateSpace:];

@end

@interface PHAsset (PXDisplayAssetAdoption) <PXDisplayAsset>

/* instance methods */
-[PHAsset  isContentEqualTo:];

@end

@interface PHAssetCollection (PXDisplayAssetAdoption) <PXDisplayAssetCollection>

@end

@interface UIViewController (PXExtendedTraitCollection)

/* class methods */
+[UIViewController  _px_prepareClassForExtendedTraitCollection];

/* instance methods */
-[UIViewController  px_enableExtendedTraitCollection];
-[UIViewController  px_extendedTraitCollection];
-[UIViewController  _pxswizzled_viewControllerTraitCollection_viewDidLoad];
-[UIViewController  _pxswizzled_viewControllerTraitCollection_viewWillAppear:];
-[UIViewController  _pxswizzled_viewControllerTraitCollection_viewWillLayoutSubviews];
-[UIViewController  _pxswizzled_viewControllerTraitCollection_viewWillTransitionToSize:withTransitionCoordinator:];
-[UIViewController  _pxswizzled_viewControllerTraitCollection_traitCollectionDidChange:];

@end

@interface UIViewController (PXGridPresentation)

/* instance methods */
-[UIViewController  px_gridPresentation];

@end

@interface PHAsset (PXLayoutItemInputAdoption) <PXLayoutItemInput>

/* instance methods */
-[PHAsset  size];
-[PHAsset  weight];

@end

@interface NSValue (PXMemoryFontsSpecIdentifier)

/* class methods */
+[NSValue  px_valueWithMemoryFontsSpecIdentifier:];

/* instance methods */
-[NSValue  px_memoryFontsSpecIdentifierValue];

@end

@interface UIViewController (PXOneUpPresentation)

/* class methods */
+[UIViewController  _px_prepareClassForOneUpPresentation];

/* instance methods */
-[UIViewController  px_enableOneUpPresentation];
-[UIViewController  px_oneUpPresentation];
-[UIViewController  _pxswizzled_oneUpPresentation_viewWillAppear:];
-[UIViewController  _pxswizzled_oneUpPresentation_viewDidAppear:];
-[UIViewController  _pxswizzled_oneUpPresentation_viewWillDisappear:];
-[UIViewController  _pxswizzled_oneUpPresentation_viewDidDisappear:];

@end

@interface PHFaceCollection (PXPerson) <PXPerson>

/* instance methods */
-[PHFaceCollection  name];
-[PHFaceCollection  numberOfAssets];
-[PHFaceCollection  requestFaceTileImageWithTargetSize:cropFactor:round:cacheResult:completionBlock:];

@end

@interface PHPerson (PXPerson) <PXPerson>

/* instance methods */
-[PHPerson  numberOfAssets];
-[PHPerson  requestFaceTileImageWithTargetSize:cropFactor:round:cacheResult:completionBlock:];

@end

@interface PHAssetCollection (PXPhotosDataSource)

/* instance methods */
-[PHAssetCollection  px_supportsFastCuration];

@end

@interface NSObject (PXReusableObject)

/* instance methods */
-[NSObject  _px_setReuseIdentifier:];
-[NSObject  _px_reuseIdentifier];

@end

@interface UIViewController (PXSearchPresentation)

/* instance methods */
-[UIViewController  px_searchPresentation];

@end

@interface UIViewController (PXSettings)

/* instance methods */
-[UIViewController  _px_dismiss:];
-[UIViewController  px_presentViewControllerInNavigationController:animated:dimissButtonLocation:completion:];

@end

@interface UIViewController (PXSnapBackController)

/* instance methods */
-[UIViewController  px_isSnapBackDestination];
-[UIViewController  px_snapBackHistoryTitle];
-[UIViewController  px_snapBackHistorySubtitle];

@end

@interface UINavigationController (PXSnapBackController)

/* instance methods */
-[UINavigationController  px_snapBackController];

@end

@interface NSValue (PXTileGeometry)

/* class methods */
+[NSValue  valueWithPXTileGeometry:];

/* instance methods */
-[NSValue  PXTileGeometryValue];

@end

@interface NSValue (PXTileIdentifier)

/* class methods */
+[NSValue  valueWithPXTileIdentifier:];

/* instance methods */
-[NSValue  PXTileIdentifierValue];

@end

@interface UIViewController (PXUIViewControllerPinchTransition)

/* instance methods */
-[UIViewController  px_canPerformPinchTransitionWithDetailViewController:];
-[UIViewController  px_canPerformPinchTransitionWithMasterViewController:];

@end

@interface UINavigationController (PXUIViewControllerTransition)

/* class methods */
+[UINavigationController  px_navigationController:animationControllerForOperation:fromViewController:toViewController:];
+[UINavigationController  px_navigationControllerShouldUseBuiltinInteractionController:];
+[UINavigationController  px_navigationController:interactionControllerForAnimationController:];
+[UINavigationController  px_defaultDelegateForNavigationController:];

@end

@interface UIViewController (PXUIViewControllerTransition)

/* instance methods */
-[UIViewController  px_endPointForTransition:];

@end

@interface UIViewController (PXUIViewControllerTransition_Private)

/* instance methods */
-[UIViewController  px_setDefaultTransitionEndPoint:];
-[UIViewController  px_defaultTransitionEndPoint];

@end

@interface UIViewController (PXUIViewControllerZoomTransition)

/* instance methods */
-[UIViewController  px_canPerformZoomTransitionWithDetailViewController:];
-[UIViewController  px_canPerformZoomTransitionWithMasterViewController:];

@end

@interface UIView (PXVideoOverlayButton)

/* class methods */
+[UIView  px_videoOverlayButtonWithStyle:];
+[UIView  px_preloadResourcesForVideoOverlayButtonWithStyle:];
+[UIView  px_videoOverlayButtonSize];
+[UIView  px_videoOverlayButtonWithStyle:allowBackdropStatisticsSupression:];

@end

@interface UIView (PXViewSpec)

/* instance methods */
-[UIView  px_setSpec:];
-[UIView  px_spec];

@end

@interface NSValue (PXViewSpecDescriptor)

/* class methods */
+[NSValue  px_valueWithViewSpecDescriptor:];

/* instance methods */
-[NSValue  px_viewSpecDescriptorValue];

@end

@interface UIView (PXZoomAnimationContext)

/* instance methods */
-[UIView  px_transferToSuperview:forZoomTransitionWithContex:];
-[UIView  px_animateAlpha:transformType:withZoomTransitionContext:];
-[UIView  px_animateWithZoomTransitionContext:];

@end

@interface UITabBarController (PhotosUICore)

/* instance methods */
-[UITabBarController  px_frameForTabItem:inCoordinateSpace:];
-[UITabBarController  px_navigateToMemoryWithLocalIdentifier:];
-[UITabBarController  px_canPerformAddToTabAnimationForTab:];
-[UITabBarController  px_isTabBarHidden];
-[UITabBarController  px_performAddToTabAnimation:withSnapshotView:];

@end

@interface NSIndexPath (PhotosUICore)

/* class methods */
+[NSIndexPath  indexPathForItem:inSection:];
+[NSIndexPath  indexPathForItem:inSection:withKind:];
+[NSIndexPath  px_indexPathsForItems:inSection:];

/* instance methods */
-[NSIndexPath  section];
-[NSIndexPath  item];
-[NSIndexPath  kind];
-[NSIndexPath  px_alteredIndexPathAfterInsertingItemAtIndexPath:];
-[NSIndexPath  px_alteredIndexPathAfterDeletingItemAtIndexPath:];
-[NSIndexPath  px_indexPathByChangingIndexAtPosition:toIndex:];
-[NSIndexPath  px_alteredIndexPathAfterInsertingItemsAtIndexPaths:];
-[NSIndexPath  px_alteredIndexPathAfterDeletingItemsAtIndexPaths:];
-[NSIndexPath  px_alteredIndexPathAfterMovingItemAtIndexPath:toIndexPath:];
-[NSIndexPath  px_indexPathAfterInsertingItemAtIndexPath:];
-[NSIndexPath  px_indexPathAfterDeletingItemAtIndexPath:];

@end

@interface CADisplayLink (PhotosUICore)

/* class methods */
+[CADisplayLink  px_displayLinkWithWeakTarget:selector:];

@end

@interface CAFilter (PhotosUICore)

/* class methods */
+[CAFilter  px_filterWithPXCompositingFilterType:];

@end

@interface PHPerson (PhotosUICore)

/* class methods */
+[PHPerson  px_titleStringForPeople:];
+[PHPerson  _px_titleStringForPeople:singlePersonFallback:groupFallback:];
+[PHPerson  px_slideshowTitleStringForPeople:];
+[PHPerson  px_memoryTitleStringFromPeople:];

/* instance methods */
-[PHPerson  px_displayName];

@end

@interface UIScrollView (PhotosUICore)

/* instance methods */
-[UIScrollView  px_scrollToContentOffset:animated:];
-[UIScrollView  px_constrainedContentOffset:];
-[UIScrollView  px_isScrolledAtEdge:tolerance:];
-[UIScrollView  _px_isScrolledAtEdge:tolerance:];
-[UIScrollView  px_isScrolledAtEdge:];
-[UIScrollView  px_scrollToEdge:animated:];
-[UIScrollView  px_isPerformingScrollTest];

@end

@interface PTSModule (PhotosUICore)

/* class methods */
+[PTSModule  px_restoreDefaultsModule];

@end

@interface PTSRow (PhotosUICore)

/* class methods */
+[PTSRow  px_rowWithTitle:postDismissalAction:];
+[PTSRow  px_rowWithTitle:action:];
+[PTSRow  px_rowWithTitle:asynchronousOutputProducer:];
+[PTSRow  px_rowWithTitle:output:];
+[PTSRow  px_rowWithTitle:continuousOutputProducer:];

/* instance methods */
-[PTSRow  px_increment:];
-[PTSRow  px_conditionFormat:possibleValues:];

@end

@interface NSIndexSet (PhotosUICore)

/* instance methods */
-[NSIndexSet  _px_indexSetByUpdatingWithChangedIndexes:asInserts:];
-[NSIndexSet  px_shortDescription];
-[NSIndexSet  px_indexSetAdjustedForDeletions:];
-[NSIndexSet  px_indexSetAdjustedForInsertions:];
-[NSIndexSet  px_coveringRange];

@end

@interface NSMutableIndexSet (PhotosUICore)

/* instance methods */
-[NSMutableIndexSet  px_adjustIndexesForDeletions:];
-[NSMutableIndexSet  px_adjustIndexesForInsertions:];

@end

@interface PHMemoryChangeRequest (PhotosUICore)

/* class methods */
+[PHMemoryChangeRequest  px_creationRequestForAssetCollection:displayTitleInfo:people:];
+[PHMemoryChangeRequest  px_creationRequestForAssetCollection:];

@end

@interface NSDate (PhotosUICore)

/* instance methods */
-[NSDate  px_isSameDayAsDate:];

@end

@interface UIApplication (PhotosUICore)

/* instance methods */
-[UIApplication  px_navigateToMomentsViewRevealingAsset:completionHandler:];

@end

@interface PHAsset (PhotosUICore)

/* class methods */
+[PHAsset  px_fetchAssetsInArray:];
+[PHAsset  px_fetchPlacesAssetsInAssetCollection:options:];

/* instance methods */
-[PHAsset  faceAreaRect];
-[PHAsset  px_bestCropRectForAspectRatio:verticalContentMode:];
-[PHAsset  _px_adjustRectWithFaces:forAssetRect:verticalContentMode:];
-[PHAsset  px_postalAddressIncludeZipCode:];
-[PHAsset  px_mailingAddressIncludeZipCode:];
-[PHAsset  px_singleLineMailingAddressIncludeZipCode:];

@end

@interface UIColor (PhotosUICore)

/* class methods */
+[UIColor  alternateSelectedControlColor];

/* instance methods */
-[UIColor  px_isTransparent];

@end

@interface UIViewController (PhotosUICore)

/* instance methods */
-[UIViewController  px_isVisible];
-[UIViewController  px_canPresentViewControllerAnimated:];
-[UIViewController  px_subtitle];
-[UIViewController  px_setSubtitle:];
-[UIViewController  px_isDescendantOfViewController:];
-[UIViewController  px_enumerateDescendantViewControllersWithOptions:usingBlock:];

@end

@interface PHFace (PhotosUICore)

/* instance methods */
-[PHFace  px_cropRectWithCropFactor:];
-[PHFace  px_cropRectWithCropFactor:bounded:];

@end

@interface PHPhotoLibrary (PhotosUICore)

/* class methods */
+[PHPhotoLibrary  px_appPhotoLibrary];

/* instance methods */
-[PHPhotoLibrary  px_beginPausingChangesWithTimeout:];
-[PHPhotoLibrary  px_endPausingChanges:];
-[PHPhotoLibrary  px_unregisterChangeObserver:];
-[PHPhotoLibrary  px_registerChangeObserver:];
-[PHPhotoLibrary  px_changeDistributor];

@end

@interface UIImage (PhotosUICore)

/* class methods */
+[UIImage  px_imageFromSolidColor:];
+[UIImage  px_PhotosUICoreImageNamed:];
+[UIImage  px_playOverlayImage:];
+[UIImage  _px_createOverlayImageWithBackgroundWhite:backgroundAlpha:glyphAlpha:];
+[UIImage  px_preloadPlayOverlayGlyphsIfNeeded];

/* instance methods */
-[UIImage  px_drawInRect:withContentMode:];
-[UIImage  px_debugImageWithStrokeRect:];
-[UIImage  px_imageByCroppingEdgeInsets:];
-[UIImage  px_tintedImageWithColor:];
-[UIImage  px_imageByCroppingRect:pixelTargetSize:round:];
-[UIImage  px_ASTCCompressedImageWithBlockSize:];
-[UIImage  px_extractPlayOverlayBackgroundImageFromLocation:inViewportWithSize:contentMode:contentsRect:asynchronously:handler:];
-[UIImage  px_pixelSize];
-[UIImage  px_imageByCroppingRect:];
-[UIImage  px_isLargerThan:];
-[UIImage  px_imageWithDebugRect:];

@end

@interface NSLocale (PhotosUICore)

/* class methods */
+[NSLocale  px_currentCharacterDirection];

@end

@interface UINavigationController (PhotosUICore)

/* instance methods */
-[UINavigationController  px_preparePopToViewController:forced:];

@end

@interface UIButton (PhotosUICore)

/* instance methods */
-[UIButton  px_setTitle:orAttributedTitle:forState:];
-[UIButton  px_updateTitleUsingBlock:];

@end

@interface NSObject (PhotosUICore)

/* class methods */
+[NSObject  px_swizzleMethod:withMethod:];
+[NSObject  px_performOnceForFirstAncestorClassSubclassOf:context:block:];

@end

@interface NSBundle (PhotosUICore)

/* class methods */
+[NSBundle  px_PhotosUICoreFrameworkBundle];

@end

@interface UIGestureRecognizer (PhotosUICore)

/* instance methods */
-[UIGestureRecognizer  px_locationInCoordinateSpace:];
-[UIGestureRecognizer  px_cancel];

@end

@interface PHFetchOptions (PhotosUICore)

/* class methods */
+[PHFetchOptions  px_standardFetchOptions];

@end

@interface NSString (PhotosUICore)

/* instance methods */
-[NSString  px_stringByIndentingNewLines];
-[NSString  px_hasPrefixIgnoringCaseAndDiacritics:];
-[NSString  px_hasStringIgnoringCaseAndDiacritics:];
-[NSString  px_stringByApplyingCapitalization:];
-[NSString  px_platformAgnosticHash];

@end

@interface UIView (PhotosUICore)

/* class methods */
+[UIView  px_animateView:toCenter:bounds:transform:usingDefaultDampedSpringWithDelay:initialVelocity:options:completion:];
+[UIView  px_animateUsingDefaultDampedEaseInEaseOutWithDuration:animations:completion:];
+[UIView  _px_animateView:toCenter:bounds:transform:withInitialVelocity:usingSpringAnimation:completion:];
+[UIView  px_animateView:toCenter:bounds:transform:withDuration:delay:usingSpringWithDamping:initialVelocity:options:completion:];

/* instance methods */
-[UIView  px_screenScale];
-[UIView  px_enumerateDescendantSubviewsWithBlock:];

@end

@interface UINavigationController (PhotosUICore_PPT)

/* instance methods */
-[UINavigationController  ppt_notifyTransitionAnimationDidComplete];
-[UINavigationController  _ppt_transitionAnimationCompletionHandler];
-[UINavigationController  _ppt_setTransitionAnimationCompletionHandler:];
-[UINavigationController  ppt_installTransitionAnimationCompletionHandler:];

@end

@interface UIViewController (PhotosUI_CategoriesAvailability)

/* instance methods */
-[UIViewController  px_photosUICategoriesAvailable];

@end

@interface UIViewController (PrototypeTools_PhotosUICore)

/* class methods */
+[UIViewController  px_viewControllerWithAsynchronousOutputProducer:];
+[UIViewController  px_viewControllerWithSettings:];
+[UIViewController  px_viewControllerWithContinuousOutputProducer:];
+[UIViewController  px_viewControllerWithOutput:];

@end

