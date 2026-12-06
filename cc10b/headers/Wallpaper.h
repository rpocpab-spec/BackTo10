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

@protocol PSController <PSStateRestoration>

@required

/* required instance methods */
-[PSController specifier];
-[PSController suspend];
-[PSController setSpecifier:];
-[PSController rootController];
-[PSController setRootController:];
-[PSController showController:];
-[PSController showController:animate:];
-[PSController handleURL:];
-[PSController setPreferenceValue:specifier:];
-[PSController readPreferenceValue:];
-[PSController didLock];
-[PSController willUnlock];
-[PSController didUnlock];
-[PSController didWake];
-[PSController willResignActive];
-[PSController willBecomeActive];
-[PSController statusBarWillAnimateByHeight:];
-[PSController setParentController:];
-[PSController parentController];

@optional

/* optional instance methods */
-[PSController highlightSpecifierWithID:];
-[PSController prepareHandlingURLForSpecifierID:resourceDictionary:animatePush:];
-[PSController pushController:animate:];
-[PSController pushController:];

@end

@protocol PSStateRestoration <NSObject>

@required

/* required instance methods */
-[PSStateRestoration canBeShownFromSuspendedState];

@optional

@end

@interface PUPhotosPanoramaHeaderView : UICollectionReusableView {
    /* instance variables */
    @"UILabel" _titleLabel;
}

@property (T@"UILabel",&,N,V_titleLabel) titleLabel;

/* instance methods */
-[PUPhotosPanoramaHeaderView initWithFrame:];
-[PUPhotosPanoramaHeaderView layoutSubviews];
-[PUPhotosPanoramaHeaderView setTitle:];
-[PUPhotosPanoramaHeaderView titleLabel];
-[PUPhotosPanoramaHeaderView prepareForReuse];
-[PUPhotosPanoramaHeaderView setTitleLabel:];

@end

@interface WallpaperAlbumListTableViewController : PUAlbumListViewController <PSController> {
    /* instance variables */
    @"WallpaperAlbumListTableViewControllerSpec" _wallpaperAlbumListTableViewSpec;
    @"UIViewController<PSController>" _parentController;
    @"PSRootController" _rootController;
    @"PSSpecifier" _specifier;
    Q _albumCount;
}

@property (T@"WallpaperAlbumListTableViewControllerSpec",&,N,V_wallpaperAlbumListTableViewSpec) wallpaperAlbumListTableViewSpec;
@property (T@"UIViewController<PSController>",N,V_parentController) parentController;
@property (T@"PSRootController",N,V_rootController) rootController;
@property (T@"PSSpecifier",&,N,V_specifier) specifier;
@property (TQ,N,V_albumCount) albumCount;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[WallpaperAlbumListTableViewController specifier];
-[WallpaperAlbumListTableViewController tableView:heightForRowAtIndexPath:];
-[WallpaperAlbumListTableViewController tableView:didSelectRowAtIndexPath:];
-[WallpaperAlbumListTableViewController tableView:numberOfRowsInSection:];
-[WallpaperAlbumListTableViewController tableView:cellForRowAtIndexPath:];
-[WallpaperAlbumListTableViewController numberOfSectionsInTableView:];
-[WallpaperAlbumListTableViewController tableView:titleForHeaderInSection:];
-[WallpaperAlbumListTableViewController suspend];
-[WallpaperAlbumListTableViewController _preferredWhitePointAdaptivityStyle];
-[WallpaperAlbumListTableViewController tableViewStyle];
-[WallpaperAlbumListTableViewController setSpecifier:];
-[WallpaperAlbumListTableViewController rootController];
-[WallpaperAlbumListTableViewController formSheetViewWillDisappear];
-[WallpaperAlbumListTableViewController popupViewWillDisappear];
-[WallpaperAlbumListTableViewController setRootController:];
-[WallpaperAlbumListTableViewController showController:];
-[WallpaperAlbumListTableViewController showController:animate:];
-[WallpaperAlbumListTableViewController handleURL:];
-[WallpaperAlbumListTableViewController setPreferenceValue:specifier:];
-[WallpaperAlbumListTableViewController readPreferenceValue:];
-[WallpaperAlbumListTableViewController didLock];
-[WallpaperAlbumListTableViewController willUnlock];
-[WallpaperAlbumListTableViewController didUnlock];
-[WallpaperAlbumListTableViewController didWake];
-[WallpaperAlbumListTableViewController willResignActive];
-[WallpaperAlbumListTableViewController willBecomeActive];
-[WallpaperAlbumListTableViewController statusBarWillAnimateByHeight:];
-[WallpaperAlbumListTableViewController popupViewDidDisappear];
-[WallpaperAlbumListTableViewController formSheetViewDidDisappear];
-[WallpaperAlbumListTableViewController albumCount];
-[WallpaperAlbumListTableViewController setAlbumCount:];
-[WallpaperAlbumListTableViewController setParentController:];
-[WallpaperAlbumListTableViewController parentController];
-[WallpaperAlbumListTableViewController initWithSpec:];
-[WallpaperAlbumListTableViewController updateSpec];
-[WallpaperAlbumListTableViewController showsEmptyPlaceholderWhenEmpty];
-[WallpaperAlbumListTableViewController setTitleForCell:withCollection:];
-[WallpaperAlbumListTableViewController showsTopPlaceholdersSection];
-[WallpaperAlbumListTableViewController backgroundColorForTableView];
-[WallpaperAlbumListTableViewController canShowSyncProgress];
-[WallpaperAlbumListTableViewController handleMagicCategorySelection:];
-[WallpaperAlbumListTableViewController _navigateToDynamic];
-[WallpaperAlbumListTableViewController _navigateToVR];
-[WallpaperAlbumListTableViewController _navigateToPanorama];
-[WallpaperAlbumListTableViewController _navigateToStills];
-[WallpaperAlbumListTableViewController _navigateToMotion];
-[WallpaperAlbumListTableViewController wallpaperAlbumListTableViewSpec];
-[WallpaperAlbumListTableViewController navigateToAssetContainer:animated:completion:];
-[WallpaperAlbumListTableViewController _navigateToWallpaperGridControllerWithCategoryKey:andTitle:];
-[WallpaperAlbumListTableViewController _configureWallpaperViewControllerAllowedActions:];
-[WallpaperAlbumListTableViewController setWallpaperAlbumListTableViewSpec:];
-[WallpaperAlbumListTableViewController canBeShownFromSuspendedState];

@end

@interface WallpaperAlbumListTableViewControllerPadSpec : WallpaperAlbumListTableViewControllerSpec

/* instance methods */
-[WallpaperAlbumListTableViewControllerPadSpec panoramaSpec];
-[WallpaperAlbumListTableViewControllerPadSpec albumListSpec];
-[WallpaperAlbumListTableViewControllerPadSpec magicCellSpec];
-[WallpaperAlbumListTableViewControllerPadSpec magicSpec];
-[WallpaperAlbumListTableViewControllerPadSpec albumViewSpec];

@end

@interface WallpaperAlbumListTableViewControllerPhoneSpec : WallpaperAlbumListTableViewControllerSpec

/* instance methods */
-[WallpaperAlbumListTableViewControllerPhoneSpec panoramaSpec];
-[WallpaperAlbumListTableViewControllerPhoneSpec albumListSpec];
-[WallpaperAlbumListTableViewControllerPhoneSpec magicCellSpec];
-[WallpaperAlbumListTableViewControllerPhoneSpec magicSpec];
-[WallpaperAlbumListTableViewControllerPhoneSpec albumViewSpec];

@end

@interface WallpaperAlbumListTableViewControllerSpec : NSObject

/* instance methods */
-[WallpaperAlbumListTableViewControllerSpec cellHeight];
-[WallpaperAlbumListTableViewControllerSpec thumbnailSize];
-[WallpaperAlbumListTableViewControllerSpec panoramaSpec];
-[WallpaperAlbumListTableViewControllerSpec albumListSpec];
-[WallpaperAlbumListTableViewControllerSpec magicCellSpec];
-[WallpaperAlbumListTableViewControllerSpec cellContentViewXInset];
-[WallpaperAlbumListTableViewControllerSpec magicSpec];
-[WallpaperAlbumListTableViewControllerSpec albumViewSpec];

@end

@interface WallpaperAlbumViewController : PUPhotosAlbumViewController <PSController> {
    /* instance variables */
    @"WallpaperAlbumViewControllerSpec" _wallpaperAlbumSpec;
    @"UIViewController<PSController>" _parentController;
    @"PSRootController" _rootController;
    @"PSSpecifier" _specifier;
    @"PLStaticWallpaperImageViewController" _imageViewController;
    @"PUPhotosGridDownloadHelper" _downloadHelper;
}

@property (T@"WallpaperAlbumViewControllerSpec",&,N,V_wallpaperAlbumSpec) wallpaperAlbumSpec;
@property (T@"UIViewController<PSController>",N,V_parentController) parentController;
@property (T@"PSRootController",N,V_rootController) rootController;
@property (T@"PSSpecifier",&,N,V_specifier) specifier;
@property (T@"PLStaticWallpaperImageViewController",&,N,V_imageViewController) imageViewController;
@property (T@"PUPhotosGridDownloadHelper",R,N,V_downloadHelper) downloadHelper;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[WallpaperAlbumViewController specifier];
-[WallpaperAlbumViewController dealloc];
-[WallpaperAlbumViewController collectionView:shouldSelectItemAtIndexPath:];
-[WallpaperAlbumViewController suspend];
-[WallpaperAlbumViewController viewWillAppear:];
-[WallpaperAlbumViewController _preferredWhitePointAdaptivityStyle];
-[WallpaperAlbumViewController setSpecifier:];
-[WallpaperAlbumViewController rootController];
-[WallpaperAlbumViewController formSheetViewWillDisappear];
-[WallpaperAlbumViewController popupViewWillDisappear];
-[WallpaperAlbumViewController setRootController:];
-[WallpaperAlbumViewController showController:];
-[WallpaperAlbumViewController showController:animate:];
-[WallpaperAlbumViewController handleURL:];
-[WallpaperAlbumViewController setPreferenceValue:specifier:];
-[WallpaperAlbumViewController readPreferenceValue:];
-[WallpaperAlbumViewController didLock];
-[WallpaperAlbumViewController willUnlock];
-[WallpaperAlbumViewController didUnlock];
-[WallpaperAlbumViewController didWake];
-[WallpaperAlbumViewController willResignActive];
-[WallpaperAlbumViewController willBecomeActive];
-[WallpaperAlbumViewController statusBarWillAnimateByHeight:];
-[WallpaperAlbumViewController popupViewDidDisappear];
-[WallpaperAlbumViewController formSheetViewDidDisappear];
-[WallpaperAlbumViewController editImageViewController:didEditImageWithOptions:];
-[WallpaperAlbumViewController editImageViewControllerDidCancel:];
-[WallpaperAlbumViewController setParentController:];
-[WallpaperAlbumViewController parentController];
-[WallpaperAlbumViewController initWithSpec:];
-[WallpaperAlbumViewController canNavigateToPhotoInteractively:];
-[WallpaperAlbumViewController newGridLayout];
-[WallpaperAlbumViewController updateLayoutMetrics];
-[WallpaperAlbumViewController wantsGlobalFooter];
-[WallpaperAlbumViewController allowSlideshowButton];
-[WallpaperAlbumViewController allowsPeeking];
-[WallpaperAlbumViewController isPreheatingEnabled];
-[WallpaperAlbumViewController navigateToPhoto:inAssetContainer:animated:];
-[WallpaperAlbumViewController imageForAsset:outIsPlaceholder:];
-[WallpaperAlbumViewController shouldShowMenu];
-[WallpaperAlbumViewController setAlbum:existingFetchResult:];
-[WallpaperAlbumViewController setImageViewController:];
-[WallpaperAlbumViewController imageViewController];
-[WallpaperAlbumViewController dismissDidSetWallpaper:];
-[WallpaperAlbumViewController wallpaperAlbumSpec];
-[WallpaperAlbumViewController _wallpaperThumbnailSize];
-[WallpaperAlbumViewController downloadHelper];
-[WallpaperAlbumViewController _showWallpaperImageViewControllerForPhoto:];
-[WallpaperAlbumViewController setWallpaperAlbumSpec:];
-[WallpaperAlbumViewController canBeShownFromSuspendedState];

@end

@interface WallpaperAlbumViewControllerPadSpec : WallpaperAlbumViewControllerSpec

/* instance methods */
-[WallpaperAlbumViewControllerPadSpec gridSpec];
-[WallpaperAlbumViewControllerPadSpec configureCollectionViewGridLayout:forWidth:];
-[WallpaperAlbumViewControllerPadSpec configureFactoryGridLayout:forWidth:andThumbnailSize:];
-[WallpaperAlbumViewControllerPadSpec _gridMargins];
-[WallpaperAlbumViewControllerPadSpec _defaultItemSize];
-[WallpaperAlbumViewControllerPadSpec _minimumItemSpacing];
-[WallpaperAlbumViewControllerPadSpec _maximumItemSpacing];

@end

@interface WallpaperAlbumViewControllerPhoneSpec : WallpaperAlbumViewControllerSpec

/* instance methods */
-[WallpaperAlbumViewControllerPhoneSpec gridSpec];
-[WallpaperAlbumViewControllerPhoneSpec configureCollectionViewGridLayout:forWidth:];
-[WallpaperAlbumViewControllerPhoneSpec configureFactoryGridLayout:forWidth:andThumbnailSize:];

@end

@interface WallpaperAlbumViewControllerSpec : NSObject

/* instance methods */
-[WallpaperAlbumViewControllerSpec gridSpec];
-[WallpaperAlbumViewControllerSpec configureCollectionViewGridLayout:forWidth:];
-[WallpaperAlbumViewControllerSpec configureFactoryGridLayout:forWidth:andThumbnailSize:];

@end

@interface WallpaperController : PSListController {
    /* instance variables */
    B __wallpaperThumbnailsAreValid;
    @"UIImage" __homeScreenImage;
    @"UIImage" __lockScreenImage;
    @"PLWallpaperImageViewController" _wallpaperImageViewController;
}

@property (T@"UIImage",&,N,S_setHomeScreenImage:,V__homeScreenImage) _homeScreenImage;
@property (T@"UIImage",&,N,S_setLockScreenImage:,V__lockScreenImage) _lockScreenImage;
@property (TB,N,S_setWallpaperThumbnailsAreValid:,V__wallpaperThumbnailsAreValid) _wallpaperThumbnailsAreValid;
@property (T@"PLWallpaperImageViewController",&,N,V_wallpaperImageViewController) wallpaperImageViewController;

/* instance methods */
-[WallpaperController init];
-[WallpaperController dealloc];
-[WallpaperController tableView:heightForRowAtIndexPath:];
-[WallpaperController tableView:didSelectRowAtIndexPath:];
-[WallpaperController tableView:cellForRowAtIndexPath:];
-[WallpaperController tableView:titleForFooterInSection:];
-[WallpaperController loadView];
-[WallpaperController viewWillAppear:];
-[WallpaperController _preferredWhitePointAdaptivityStyle];
-[WallpaperController editImageViewController:didEditImageWithOptions:];
-[WallpaperController editImageViewControllerDidCancel:];
-[WallpaperController _wallpaperDidChange:];
-[WallpaperController _setWallpaperThumbnailsAreValid:];
-[WallpaperController _updateImagesSynchronously:];
-[WallpaperController _updatePreviewCellWithImages];
-[WallpaperController _wallpaperThumbnailsAreValid];
-[WallpaperController _setHomeScreenImage:];
-[WallpaperController _setLockScreenImage:];
-[WallpaperController _homeScreenImage];
-[WallpaperController _lockScreenImage];
-[WallpaperController _thumbnailTapped:];
-[WallpaperController setWallpaperImageViewController:];
-[WallpaperController _updateButtonTargets];
-[WallpaperController _pushAppropriateController];
-[WallpaperController _pushFactoryStillsController];
-[WallpaperController _pushAlbumListTableViewController];
-[WallpaperController _requiredHeight];
-[WallpaperController wallpaperImageViewController];
-[WallpaperController specifiers];

@end

@interface WallpaperMagicAlbumViewControllerPadSpec : WallpaperMagicGridViewControllerSpec

/* instance methods */
-[WallpaperMagicAlbumViewControllerPadSpec configureCollectionViewGridLayout:forWidth:];
-[WallpaperMagicAlbumViewControllerPadSpec albumViewSpec];

@end

@interface WallpaperMagicAlbumViewControllerPhoneSpec : WallpaperMagicGridViewControllerSpec

/* instance methods */
-[WallpaperMagicAlbumViewControllerPhoneSpec configureCollectionViewGridLayout:forWidth:];
-[WallpaperMagicAlbumViewControllerPhoneSpec albumViewSpec];

@end

@interface WallpaperMagicGridViewController : PUPhotosGridViewController {
    /* instance variables */
    @"WallpaperMagicGridViewControllerSpec" _wallpaperSpec;
    @"NSString" _magicWallpaperCategoryKey;
    @"NSDictionary" __allWallpapersEnum;
    @"NSDictionary" _variantBeingPreviewed;
    @"NSDictionary" _optionsBeingPreviewed;
    @"NSArray" __wallpaperVariants;
    @"PLWallpaperImageViewController" _imageViewController;
}

@property (T@"WallpaperMagicGridViewControllerSpec",&,N,V_wallpaperSpec) wallpaperSpec;
@property (T@"NSDictionary",&,N,S_setAllWallpapersEnum:,V__allWallpapersEnum) _allWallpapersEnum;
@property (T@"NSDictionary",&,N,S_setVariantBeingPreviewed:,V_variantBeingPreviewed) variantBeingPreviewed;
@property (T@"NSDictionary",&,N,S_setOptionsBeingPreviewed:,V_optionsBeingPreviewed) optionsBeingPreviewed;
@property (T@"NSArray",&,N,S_setWallpaperVariants:,V__wallpaperVariants) _wallpaperVariants;
@property (T@"PLWallpaperImageViewController",&,N,V_imageViewController) imageViewController;
@property (T@"NSString",C,N,V_magicWallpaperCategoryKey) magicWallpaperCategoryKey;

/* instance methods */
-[WallpaperMagicGridViewController collectionView:numberOfItemsInSection:];
-[WallpaperMagicGridViewController numberOfSectionsInCollectionView:];
-[WallpaperMagicGridViewController collectionView:shouldSelectItemAtIndexPath:];
-[WallpaperMagicGridViewController _preferredWhitePointAdaptivityStyle];
-[WallpaperMagicGridViewController editImageViewController:didEditImageWithOptions:];
-[WallpaperMagicGridViewController editImageViewControllerDidCancel:];
-[WallpaperMagicGridViewController initWithSpec:];
-[WallpaperMagicGridViewController updatePeripheralInterfaceAnimated:];
-[WallpaperMagicGridViewController canNavigateToPhotoInteractively:];
-[WallpaperMagicGridViewController configureGridCell:forItemAtIndexPath:];
-[WallpaperMagicGridViewController newGridLayout];
-[WallpaperMagicGridViewController updateLayoutMetrics];
-[WallpaperMagicGridViewController allowSlideshowButton];
-[WallpaperMagicGridViewController allowsPeeking];
-[WallpaperMagicGridViewController isPreheatingEnabled];
-[WallpaperMagicGridViewController shouldShowMenu];
-[WallpaperMagicGridViewController setMagicWallpaperCategoryKey:];
-[WallpaperMagicGridViewController _allWallpapersEnum];
-[WallpaperMagicGridViewController _setWallpaperVariants:];
-[WallpaperMagicGridViewController wallpaperSpec];
-[WallpaperMagicGridViewController _wallpaperVariants];
-[WallpaperMagicGridViewController _setVariantBeingPreviewed:];
-[WallpaperMagicGridViewController setImageViewController:];
-[WallpaperMagicGridViewController imageViewController];
-[WallpaperMagicGridViewController variantBeingPreviewed];
-[WallpaperMagicGridViewController dismissDidSetWallpaper:];
-[WallpaperMagicGridViewController setWallpaperSpec:];
-[WallpaperMagicGridViewController magicWallpaperCategoryKey];
-[WallpaperMagicGridViewController _setAllWallpapersEnum:];
-[WallpaperMagicGridViewController optionsBeingPreviewed];
-[WallpaperMagicGridViewController _setOptionsBeingPreviewed:];
-[WallpaperMagicGridViewController canBeShownFromSuspendedState];

@end

@interface WallpaperMagicGridViewControllerSpec : NSObject

/* instance methods */
-[WallpaperMagicGridViewControllerSpec configureCollectionViewGridLayout:forWidth:];
-[WallpaperMagicGridViewControllerSpec thumbnailSize];
-[WallpaperMagicGridViewControllerSpec albumViewSpec];

@end

@interface WallpaperMagicTableCategoryButton : UIButton

/* instance methods */
-[WallpaperMagicTableCategoryButton initWithFrame:];

@end

@interface WallpaperMagicTableCategoryLabel : UILabel

/* instance methods */
-[WallpaperMagicTableCategoryLabel initWithFrame:];

@end

@interface WallpaperMagicTableViewCell : UITableViewCell {
    /* instance variables */
    @"UIButton" _dynamicButton;
    @"UIButton" _vrButton;
    @"UIButton" _panoramaButton;
    @"UILabel" _dynamicLabel;
    @"UILabel" _vrLabel;
    @"UILabel" _panoramaLabel;
    @"UIButton" _stillsButton;
    @"UILabel" _stillsLabel;
    @"UIButton" _irisButton;
    @"UILabel" _irisLabel;
    @"<WallpaperMagicButtonActionHandler>" _selectionTarget;
    @"WallpaperMagicTableViewCellSpec" _cellSpec;
    {CGSize="width"d"height"d} _buttonSize;
}

@property (T@"UIButton",&,N,V_dynamicButton) dynamicButton;
@property (T@"UIButton",&,N,V_vrButton) vrButton;
@property (T@"UIButton",&,N,V_panoramaButton) panoramaButton;
@property (T@"UILabel",&,N,V_dynamicLabel) dynamicLabel;
@property (T@"UILabel",&,N,V_vrLabel) vrLabel;
@property (T@"UILabel",&,N,V_panoramaLabel) panoramaLabel;
@property (T@"UIButton",&,N,V_stillsButton) stillsButton;
@property (T@"UILabel",&,N,V_stillsLabel) stillsLabel;
@property (T@"UIButton",&,N,V_irisButton) irisButton;
@property (T@"UILabel",&,N,V_irisLabel) irisLabel;
@property (T{CGSize=dd},N,V_buttonSize) buttonSize;
@property (T@"<WallpaperMagicButtonActionHandler>",W,N,V_selectionTarget) selectionTarget;
@property (T@"WallpaperMagicTableViewCellSpec",&,N,V_cellSpec) cellSpec;

/* instance methods */
-[WallpaperMagicTableViewCell layoutSubviews];
-[WallpaperMagicTableViewCell initWithSpec:];
-[WallpaperMagicTableViewCell setButtonSize:];
-[WallpaperMagicTableViewCell buttonSize];
-[WallpaperMagicTableViewCell vrButton];
-[WallpaperMagicTableViewCell panoramaButton];
-[WallpaperMagicTableViewCell dynamicButton];
-[WallpaperMagicTableViewCell stillsButton];
-[WallpaperMagicTableViewCell setCellSpec:];
-[WallpaperMagicTableViewCell vrLabel];
-[WallpaperMagicTableViewCell panoramaLabel];
-[WallpaperMagicTableViewCell dynamicLabel];
-[WallpaperMagicTableViewCell stillsLabel];
-[WallpaperMagicTableViewCell irisLabel];
-[WallpaperMagicTableViewCell _rectForMagicWallpaperElement:atIndex:];
-[WallpaperMagicTableViewCell cellSpec];
-[WallpaperMagicTableViewCell setSelectionTarget:];
-[WallpaperMagicTableViewCell setDynamicButton:];
-[WallpaperMagicTableViewCell setVrButton:];
-[WallpaperMagicTableViewCell setPanoramaButton:];
-[WallpaperMagicTableViewCell setDynamicLabel:];
-[WallpaperMagicTableViewCell setVrLabel:];
-[WallpaperMagicTableViewCell setPanoramaLabel:];
-[WallpaperMagicTableViewCell setStillsButton:];
-[WallpaperMagicTableViewCell setStillsLabel:];
-[WallpaperMagicTableViewCell setIrisLabel:];
-[WallpaperMagicTableViewCell selectionTarget];
-[WallpaperMagicTableViewCell setIrisButton:];
-[WallpaperMagicTableViewCell irisButton];

@end

@interface WallpaperMagicTableViewCellPadSpec : WallpaperMagicTableViewCellSpec

/* instance methods */
-[WallpaperMagicTableViewCellPadSpec stillsThumbnailImageName];
-[WallpaperMagicTableViewCellPadSpec magicButtonHorizontalMarginForWidth:];

@end

@interface WallpaperMagicTableViewCellPhoneSpec : WallpaperMagicTableViewCellSpec

/* instance methods */
-[WallpaperMagicTableViewCellPhoneSpec stillsThumbnailImageName];
-[WallpaperMagicTableViewCellPhoneSpec magicButtonHorizontalMarginForWidth:];

@end

@interface WallpaperMagicTableViewCellSpec : NSObject

/* instance methods */
-[WallpaperMagicTableViewCellSpec motionThumbnailImageName];
-[WallpaperMagicTableViewCellSpec stillsThumbnailImageName];
-[WallpaperMagicTableViewCellSpec magicButtonHorizontalMarginForWidth:];
-[WallpaperMagicTableViewCellSpec magicButtonVerticalMargin];
-[WallpaperMagicTableViewCellSpec magicLabelHeight];

@end

@interface WallpaperMotionGridViewController : PUPhotosGridViewController {
    /* instance variables */
    @"WallpaperMagicGridViewControllerSpec" _wallpaperSpec;
    @"NSArray" _photoIrisAssets;
    @"PLWallpaperImageViewController" _imageViewController;
}

@property (T@"NSArray",&,N,V_photoIrisAssets) photoIrisAssets;
@property (T@"WallpaperMagicGridViewControllerSpec",&,N,V_wallpaperSpec) wallpaperSpec;
@property (T@"PLWallpaperImageViewController",&,N,V_imageViewController) imageViewController;

/* instance methods */
-[WallpaperMotionGridViewController collectionView:numberOfItemsInSection:];
-[WallpaperMotionGridViewController numberOfSectionsInCollectionView:];
-[WallpaperMotionGridViewController collectionView:shouldSelectItemAtIndexPath:];
-[WallpaperMotionGridViewController viewDidLoad];
-[WallpaperMotionGridViewController _preferredWhitePointAdaptivityStyle];
-[WallpaperMotionGridViewController editImageViewController:didEditImageWithOptions:];
-[WallpaperMotionGridViewController editImageViewControllerDidCancel:];
-[WallpaperMotionGridViewController initWithSpec:];
-[WallpaperMotionGridViewController updatePeripheralInterfaceAnimated:];
-[WallpaperMotionGridViewController canNavigateToPhotoInteractively:];
-[WallpaperMotionGridViewController configureGridCell:forItemAtIndexPath:];
-[WallpaperMotionGridViewController newGridLayout];
-[WallpaperMotionGridViewController updateLayoutMetrics];
-[WallpaperMotionGridViewController allowSlideshowButton];
-[WallpaperMotionGridViewController allowsPeeking];
-[WallpaperMotionGridViewController isPreheatingEnabled];
-[WallpaperMotionGridViewController shouldShowMenu];
-[WallpaperMotionGridViewController wallpaperSpec];
-[WallpaperMotionGridViewController setImageViewController:];
-[WallpaperMotionGridViewController imageViewController];
-[WallpaperMotionGridViewController dismissDidSetWallpaper:];
-[WallpaperMotionGridViewController setWallpaperSpec:];
-[WallpaperMotionGridViewController _irisAssetsPath];
-[WallpaperMotionGridViewController _idForIrisAssetFilename:];
-[WallpaperMotionGridViewController _isMovieFile:];
-[WallpaperMotionGridViewController setPhotoIrisAssets:];
-[WallpaperMotionGridViewController photoIrisAssets];

@end

@interface WallpaperMotionItem : NSObject {
    /* instance variables */
    @"NSString" _motionKey;
    @"NSString" _videoPath;
    @"NSString" _imagePath;
    @"NSNumber" _stillPositionInVideo;
    @"NSString" _thumbnailPath;
    @"UIImage" _cachedThumbnailImage;
}

@property (T@"NSString",&,N,V_motionKey) motionKey;
@property (T@"NSString",&,N,V_videoPath) videoPath;
@property (T@"NSString",&,N,V_imagePath) imagePath;
@property (T@"NSNumber",&,N,V_stillPositionInVideo) stillPositionInVideo;
@property (T@"NSString",&,N,V_thumbnailPath) thumbnailPath;
@property (T@"UIImage",&,N,V_cachedThumbnailImage) cachedThumbnailImage;

/* instance methods */
-[WallpaperMotionItem videoPath];
-[WallpaperMotionItem setVideoPath:];
-[WallpaperMotionItem setImagePath:];
-[WallpaperMotionItem imagePath];
-[WallpaperMotionItem thumbnailPath];
-[WallpaperMotionItem cachedThumbnailImage];
-[WallpaperMotionItem motionKey];
-[WallpaperMotionItem setMotionKey:];
-[WallpaperMotionItem stillPositionInVideo];
-[WallpaperMotionItem setStillPositionInVideo:];
-[WallpaperMotionItem setThumbnailPath:];
-[WallpaperMotionItem setCachedThumbnailImage:];

@end

@interface WallpaperPanoramaViewController : PUPhotosPanoramaViewController {
    /* instance variables */
    B _mineOnly;
    @"WallpaperPanoramaViewControllerSpec" __wallpaperPanoramaSpec;
    @"NSDictionary" __variantBeingPreviewed;
    @"NSDictionary" __optionsBeingPreviewed;
    @"NSArray" __wallpaperVariants;
    @"SBSUIWallpaperPreviewViewController" __previewController;
    @"PLWallpaperImageViewController" __imageViewController;
}

@property (T@"WallpaperPanoramaViewControllerSpec",&,N,S_setWallpaperPanoramaSpec:,V__wallpaperPanoramaSpec) _wallpaperPanoramaSpec;
@property (T@"NSDictionary",&,N,S_setVariantBeingPreviewed:,V__variantBeingPreviewed) _variantBeingPreviewed;
@property (T@"NSDictionary",&,N,S_setOptionsBeingPreviewed:,V__optionsBeingPreviewed) _optionsBeingPreviewed;
@property (T@"NSArray",&,N,S_setWallpaperVariants:,V__wallpaperVariants) _wallpaperVariants;
@property (TB,N,V_mineOnly) mineOnly;
@property (T@"SBSUIWallpaperPreviewViewController",&,N,S_setPreviewController:,V__previewController) _previewController;
@property (T@"PLWallpaperImageViewController",&,N,S_setImageViewController:,V__imageViewController) _imageViewController;

/* instance methods */
-[WallpaperPanoramaViewController collectionView:numberOfItemsInSection:];
-[WallpaperPanoramaViewController numberOfSectionsInCollectionView:];
-[WallpaperPanoramaViewController collectionView:shouldSelectItemAtIndexPath:];
-[WallpaperPanoramaViewController loadView];
-[WallpaperPanoramaViewController isEmpty];
-[WallpaperPanoramaViewController _preferredWhitePointAdaptivityStyle];
-[WallpaperPanoramaViewController editImageViewController:didEditImageWithOptions:];
-[WallpaperPanoramaViewController editImageViewControllerDidCancel:];
-[WallpaperPanoramaViewController initWithSpec:];
-[WallpaperPanoramaViewController configureSupplementaryView:ofKind:forIndexPath:animated:];
-[WallpaperPanoramaViewController canNavigateToPhotoInteractively:];
-[WallpaperPanoramaViewController configureGridCell:forItemAtIndexPath:];
-[WallpaperPanoramaViewController newGridLayout];
-[WallpaperPanoramaViewController updateLayoutMetrics];
-[WallpaperPanoramaViewController allowSlideshowButton];
-[WallpaperPanoramaViewController allowsPeeking];
-[WallpaperPanoramaViewController isPreheatingEnabled];
-[WallpaperPanoramaViewController shouldShowMenu];
-[WallpaperPanoramaViewController _itemSizeForWidth:];
-[WallpaperPanoramaViewController initWithSpec:mineOnly:];
-[WallpaperPanoramaViewController _setWallpaperVariants:];
-[WallpaperPanoramaViewController _wallpaperVariants];
-[WallpaperPanoramaViewController _setVariantBeingPreviewed:];
-[WallpaperPanoramaViewController dismissDidSetWallpaper:];
-[WallpaperPanoramaViewController _setOptionsBeingPreviewed:];
-[WallpaperPanoramaViewController _variantBeingPreviewed];
-[WallpaperPanoramaViewController _optionsBeingPreviewed];
-[WallpaperPanoramaViewController _imageViewController];
-[WallpaperPanoramaViewController _setWallpaperPanoramaSpec:];
-[WallpaperPanoramaViewController navigateToFactoryWallpaperAtIndex:];
-[WallpaperPanoramaViewController navigateToPhoto:];
-[WallpaperPanoramaViewController _setImageViewController:];
-[WallpaperPanoramaViewController presentPreviewControllerWithWallpaperDict:photo:andOptions:];
-[WallpaperPanoramaViewController _wallpaperPanoramaSpec];
-[WallpaperPanoramaViewController mineOnly];
-[WallpaperPanoramaViewController setMineOnly:];
-[WallpaperPanoramaViewController _previewController];
-[WallpaperPanoramaViewController _setPreviewController:];
-[WallpaperPanoramaViewController canBeShownFromSuspendedState];

@end

@interface WallpaperPanoramaViewControllerPadSpec : WallpaperPanoramaViewControllerSpec

/* instance methods */
-[WallpaperPanoramaViewControllerPadSpec panoramaSpec];

@end

@interface WallpaperPanoramaViewControllerPhoneSpec : WallpaperPanoramaViewControllerSpec

/* instance methods */
-[WallpaperPanoramaViewControllerPhoneSpec panoramaSpec];

@end

@interface WallpaperPanoramaViewControllerSpec : NSObject

/* instance methods */
-[WallpaperPanoramaViewControllerSpec configureCollectionViewGridLayout:];
-[WallpaperPanoramaViewControllerSpec panoramaSpec];
-[WallpaperPanoramaViewControllerSpec combinedSidePadding];

@end

@interface WallpaperPreviewCell : PSTableCell {
    /* instance variables */
    @"UIButton" __homeScreenThumbnailButton;
    @"UIButton" __lockScreenThumbnailButton;
    {CGSize="width"d"height"d} __thumbnailSize;
}

@property (T@"UIButton",&,N,S_setHomeScreenThumbnailButton:,V__homeScreenThumbnailButton) _homeScreenThumbnailButton;
@property (T@"UIButton",&,N,S_setLockScreenThumbnailButton:,V__lockScreenThumbnailButton) _lockScreenThumbnailButton;
@property (T{CGSize=dd},N,S_setThumbnailSize:,V__thumbnailSize) _thumbnailSize;

/* instance methods */
-[WallpaperPreviewCell layoutSubviews];
-[WallpaperPreviewCell dealloc];
-[WallpaperPreviewCell _thumbnailSize];
-[WallpaperPreviewCell _homeScreenThumbnailButton];
-[WallpaperPreviewCell _setHomeScreenThumbnailButton:];
-[WallpaperPreviewCell _lockScreenThumbnailButton];
-[WallpaperPreviewCell _setLockScreenThumbnailButton:];
-[WallpaperPreviewCell _setThumbnailSize:];
-[WallpaperPreviewCell initWithStyle:reuseIdentifier:specifier:];

@end

@interface WallpaperPreviewNavigationController : UINavigationController

/* instance methods */
-[WallpaperPreviewNavigationController supportedInterfaceOrientations];

@end

