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

@protocol SHLibraryContentViewDelegate <NSObject>

@required

/* required instance methods */
-[SHLibraryContentViewDelegate contentView:didDeleteTrack:];
-[SHLibraryContentViewDelegate contentView:didSelectTrack:];
-[SHLibraryContentViewDelegate contentViewShouldPresentAccountUpgradeFlow];

@optional

@end

@protocol SHLibraryHeaderViewDelegate <NSObject>

@required

/* required instance methods */
-[SHLibraryHeaderViewDelegate headerViewAccountUpgradeHintTapped];

@optional

@end

@protocol SHManagedSessionDelegate <SHSessionDelegate>

@required

@optional

/* optional instance methods */
-[SHManagedSessionDelegate finishedManagedSession:];

@end

@protocol SHMediaLibrarySyncDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SHMediaLibrarySyncDelegate _library:didChangeWithSnapshot:];
-[SHMediaLibrarySyncDelegate _library:didProduceError:failedItemIdentifiers:];
-[SHMediaLibrarySyncDelegate _libraryDidCompleteSync:];
-[SHMediaLibrarySyncDelegate _libraryWillBeginSync:];

@end

@protocol SHModuleItem <NSObject>

@required

@property (T@"NSString",R,C,N) name;
@property (T@"NSString",R,C,N) identifier;
@property (Tq,R,N) type;

/* required instance methods */
-[SHModuleItem name];
-[SHModuleItem type];
-[SHModuleItem identifier];

@optional

@end

@protocol SHSessionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SHSessionDelegate session:didFindMatch:];
-[SHSessionDelegate session:didNotFindMatchForSignature:error:];

@end

@protocol SHToggleManagerDelegate <NSObject>

@required

/* required instance methods */
-[SHToggleManagerDelegate toggleManager:didToggleToState:];

@optional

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

@protocol UITableViewDataSourcePrefetching <NSObject>

@required

/* required instance methods */
-[UITableViewDataSourcePrefetching tableView:prefetchRowsAtIndexPaths:];

@optional

/* optional instance methods */
-[UITableViewDataSourcePrefetching tableView:cancelPrefetchingForRowsAtIndexPaths:];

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

@interface SHAppClip : NSObject

/* class methods */
+[SHAppClip requestAppClipForURL:withCompletionHandler:];

@end

@interface SHImageCache : NSObject {
    /* instance variables */
    @"NSCache" _cache;
}

@property (T@"NSCache",R,N,V_cache) cache;

/* class methods */
+[SHImageCache sharedInstance];

/* instance methods */
-[SHImageCache cache];
-[SHImageCache _init];
-[SHImageCache cacheImage:forURL:];
-[SHImageCache cachedImageForURL:];

@end

@interface SHLibraryContentView : UIView <UITableViewDelegate, UITableViewDataSourcePrefetching, SHLibraryHeaderViewDelegate> {
    /* instance variables */
    B _showAccountUpgradeHint;
    B _showItemCount;
    @"UITableView" _tableView;
    @"UITableViewDiffableDataSource" _diffableDataSource;
    @"SHLibraryHeaderView" _headerView;
    @"UIStackView" _containerStackView;
    @"SHLibraryDataSource" _dataSource;
    @"<SHLibraryContentViewDelegate>" _delegate;
}

@property (T@"UITableView",R,N,V_tableView) tableView;
@property (T@"UITableViewDiffableDataSource",R,N,V_diffableDataSource) diffableDataSource;
@property (T@"SHLibraryDataSource",&,N,V_dataSource) dataSource;
@property (T@"SHLibraryHeaderView",R,N,V_headerView) headerView;
@property (T@"UIStackView",R,N,V_containerStackView) containerStackView;
@property (TB,N,V_showAccountUpgradeHint) showAccountUpgradeHint;
@property (TB,N,V_showItemCount) showItemCount;
@property (T@"<SHLibraryContentViewDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SHLibraryContentView diffableDataSource];
-[SHLibraryContentView setDataSource:];
-[SHLibraryContentView tableView];
-[SHLibraryContentView commonInit];
-[SHLibraryContentView setDelegate:];
-[SHLibraryContentView tableView:trailingSwipeActionsConfigurationForRowAtIndexPath:];
-[SHLibraryContentView delegate];
-[SHLibraryContentView tableView:didSelectRowAtIndexPath:];
-[SHLibraryContentView dataSource];
-[SHLibraryContentView initWithCoder:];
-[SHLibraryContentView headerView];
-[SHLibraryContentView init];
-[SHLibraryContentView initWithFrame:];
-[SHLibraryContentView tableView:prefetchRowsAtIndexPaths:];
-[SHLibraryContentView updateSnapshot];
-[SHLibraryContentView containerStackView];
-[SHLibraryContentView headerViewAccountUpgradeHintTapped];
-[SHLibraryContentView setShowAccountUpgradeHint:];
-[SHLibraryContentView setShowItemCount:];
-[SHLibraryContentView showAccountUpgradeHint];
-[SHLibraryContentView showItemCount];
-[SHLibraryContentView tableView:cellForRowAtIndexPath:track:];
-[SHLibraryContentView updateItemCount:];

@end

@interface SHLibraryDataSource : NSObject {
    /* instance variables */
    @"NSMutableOrderedSet" _dataSource;
    @"NSMutableSet" _dataToReconfigure;
    @"NSLock" _dataSourceLock;
}

@property (T@"NSMutableOrderedSet",R,N,V_dataSource) dataSource;
@property (T@"NSMutableSet",R,N,V_dataToReconfigure) dataToReconfigure;
@property (T@"NSLock",R,N,V_dataSourceLock) dataSourceLock;
@property (Tq,R,N) count;

/* instance methods */
-[SHLibraryDataSource count];
-[SHLibraryDataSource applyChanges:];
-[SHLibraryDataSource dataSource];
-[SHLibraryDataSource init];
-[SHLibraryDataSource currentSnapshot];
-[SHLibraryDataSource appendTrack:];
-[SHLibraryDataSource dataSourceLock];
-[SHLibraryDataSource dataToReconfigure];
-[SHLibraryDataSource deleteTrack:];
-[SHLibraryDataSource insertTrack:];
-[SHLibraryDataSource insertTrack:atIndex:];
-[SHLibraryDataSource trackAtIndex:];
-[SHLibraryDataSource updateTrack:atIndex:];

@end

@interface SHLibraryHeaderView : UIView {
    /* instance variables */
    B _showAccountUpgradeHint;
    @"UILabel" _countLabel;
    @"<SHLibraryHeaderViewDelegate>" _delegate;
    @"UILabel" _historyLabel;
    @"UIImageView" _accountWarningImageView;
    @"UIButton" _accountUpdateButton;
}

@property (T@"UILabel",&,N,V_countLabel) countLabel;
@property (T@"UILabel",&,N,V_historyLabel) historyLabel;
@property (T@"UIImageView",&,N,V_accountWarningImageView) accountWarningImageView;
@property (T@"UIButton",&,N,V_accountUpdateButton) accountUpdateButton;
@property (TB,N,V_showAccountUpgradeHint) showAccountUpgradeHint;
@property (T@"<SHLibraryHeaderViewDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[SHLibraryHeaderView setDelegate:];
-[SHLibraryHeaderView delegate];
-[SHLibraryHeaderView awakeFromNib];
-[SHLibraryHeaderView countLabel];
-[SHLibraryHeaderView setCountLabel:];
-[SHLibraryHeaderView accountUpdateButton];
-[SHLibraryHeaderView accountWarningImageView];
-[SHLibraryHeaderView didTapOnWarningButton:];
-[SHLibraryHeaderView historyLabel];
-[SHLibraryHeaderView setAccountUpdateButton:];
-[SHLibraryHeaderView setAccountWarningImageView:];
-[SHLibraryHeaderView setHistoryLabel:];
-[SHLibraryHeaderView setShowAccountUpgradeHint:];
-[SHLibraryHeaderView showAccountUpgradeHint];

@end

@interface SHLibraryTableViewDiffableDataSource : UITableViewDiffableDataSource

/* instance methods */
-[SHLibraryTableViewDiffableDataSource tableView:canEditRowAtIndexPath:];

@end

@interface SHLibraryTrackTableViewCell : UITableViewCell {
    /* instance variables */
    @"NSString" _dataID;
    @"UILabel" _titleLabel;
    @"UILabel" _subtitleLabel;
    @"UIImageView" _artworkImageView;
    @"UILabel" _attributionLabel;
    @"UIVisualEffectView" _attributionBackgroundView;
    @"UIVisualEffectView" _highlightedBackgroundView;
}

@property (T@"UIImageView",&,N,V_artworkImageView) artworkImageView;
@property (T@"UILabel",&,N,V_attributionLabel) attributionLabel;
@property (T@"UIVisualEffectView",&,N,V_attributionBackgroundView) attributionBackgroundView;
@property (T@"UIVisualEffectView",&,N,V_highlightedBackgroundView) highlightedBackgroundView;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UILabel",&,N,V_subtitleLabel) subtitleLabel;
@property (T@"NSString",C,N,V_dataID) dataID;

/* instance methods */
-[SHLibraryTrackTableViewCell prepareForReuse];
-[SHLibraryTrackTableViewCell subtitleLabel];
-[SHLibraryTrackTableViewCell titleLabel];
-[SHLibraryTrackTableViewCell setSubtitleLabel:];
-[SHLibraryTrackTableViewCell artworkImageView];
-[SHLibraryTrackTableViewCell setArtworkImageView:];
-[SHLibraryTrackTableViewCell setTitleLabel:];
-[SHLibraryTrackTableViewCell awakeFromNib];
-[SHLibraryTrackTableViewCell attributionLabel];
-[SHLibraryTrackTableViewCell setAttributionLabel:];
-[SHLibraryTrackTableViewCell setAttributionText:];
-[SHLibraryTrackTableViewCell highlightedBackgroundView];
-[SHLibraryTrackTableViewCell setHighlightedBackgroundView:];
-[SHLibraryTrackTableViewCell attributionBackgroundView];
-[SHLibraryTrackTableViewCell dataID];
-[SHLibraryTrackTableViewCell setArtworkURL:forDataID:];
-[SHLibraryTrackTableViewCell setAttributionBackgroundView:];
-[SHLibraryTrackTableViewCell setDataID:];

@end

@interface SHModuleItemProvider : NSObject

/* class methods */
+[SHModuleItemProvider availableModuleItems];

@end

@interface SHShazamModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
    @"SHShazamModuleViewController" _shazamModuleViewController;
}

@property (T@"SHShazamModuleViewController",&,N,V_shazamModuleViewController) shazamModuleViewController;
@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SHShazamModule contentViewControllerForContext:];
-[SHShazamModule setContentModuleContext:];
-[SHShazamModule setShazamModuleViewController:];
-[SHShazamModule shazamModuleViewController];

@end

@interface SHShazamModuleViewController : CCUIMenuModuleViewController <SHToggleManagerDelegate, SHMediaLibrarySyncDelegate, SHLibraryContentViewDelegate> {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
    B _selectedOnExpansion;
    @"_SHMediaLibrary" _library;
    @"SHToggleManager" _toggleManager;
    @"SHLibraryContentView" _libraryContentView;
}

@property (T@"_SHMediaLibrary",&,N,V_library) library;
@property (T@"SHToggleManager",&,N,V_toggleManager) toggleManager;
@property (T@"SHLibraryContentView",&,N,V_libraryContentView) libraryContentView;
@property (TB,N,V_selectedOnExpansion) selectedOnExpansion;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SHShazamModuleViewController library];
-[SHShazamModuleViewController buttonTapped:forEvent:];
-[SHShazamModuleViewController didTransitionToExpandedContentMode:];
-[SHShazamModuleViewController willTransitionToExpandedContentMode:];
-[SHShazamModuleViewController viewDidLoad];
-[SHShazamModuleViewController setContentModuleContext:];
-[SHShazamModuleViewController viewWillAppear:];
-[SHShazamModuleViewController initWithNibName:bundle:];
-[SHShazamModuleViewController setLibrary:];
-[SHShazamModuleViewController shouldBeginTransitionToExpandedContentModule];
-[SHShazamModuleViewController isDeviceUnlocked];
-[SHShazamModuleViewController _canShowWhileLocked];
-[SHShazamModuleViewController refreshState];
-[SHShazamModuleViewController updateSnapshot];
-[SHShazamModuleViewController setupContentView];
-[SHShazamModuleViewController preferredContentHeight];
-[SHShazamModuleViewController _library:didChangeWithSnapshot:];
-[SHShazamModuleViewController _library:didProduceError:failedItemIdentifiers:];
-[SHShazamModuleViewController _libraryDidCompleteSync:];
-[SHShazamModuleViewController requestAuthenticationIfLockedWithCompletionHandler:];
-[SHShazamModuleViewController toggleManager:didToggleToState:];
-[SHShazamModuleViewController contentView:didDeleteTrack:];
-[SHShazamModuleViewController contentView:didSelectTrack:];
-[SHShazamModuleViewController contentViewShouldPresentAccountUpgradeFlow];
-[SHShazamModuleViewController libraryContentView];
-[SHShazamModuleViewController loadLibraryContent];
-[SHShazamModuleViewController openFallbackShazamURL:];
-[SHShazamModuleViewController preferredExpandedContentSize];
-[SHShazamModuleViewController refreshStateWithSelected:expanded:];
-[SHShazamModuleViewController selectedOnExpansion];
-[SHShazamModuleViewController setLibraryContentView:];
-[SHShazamModuleViewController setModuleStateToBusy:];
-[SHShazamModuleViewController setSelectedOnExpansion:];
-[SHShazamModuleViewController setToggleManager:];
-[SHShazamModuleViewController tearDownContentView];
-[SHShazamModuleViewController toggleManager];
-[SHShazamModuleViewController updateStatusMessage];

@end

@interface SHSpinnerViewController : UIViewController {
    /* instance variables */
    @"UIActivityIndicatorView" _spinnerView;
}

@property (T@"UIActivityIndicatorView",&,N,V_spinnerView) spinnerView;

/* instance methods */
-[SHSpinnerViewController viewDidLoad];
-[SHSpinnerViewController commonInit];
-[SHSpinnerViewController initWithNibName:bundle:];
-[SHSpinnerViewController initWithCoder:];
-[SHSpinnerViewController init];
-[SHSpinnerViewController spinnerView];
-[SHSpinnerViewController setSpinnerView:];

@end

@interface SHTimeIntervalModuleItem : NSObject <SHModuleItem> {
    /* instance variables */
    @"NSString" _name;
    @"NSString" _identifier;
    d _timeInterval;
}

@property (Td,R,N,V_timeInterval) timeInterval;
@property (T@"NSString",R,C,N,V_name) name;
@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (Tq,R,N) type;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SHTimeIntervalModuleItem timeInterval];
-[SHTimeIntervalModuleItem name];
-[SHTimeIntervalModuleItem type];
-[SHTimeIntervalModuleItem identifier];
-[SHTimeIntervalModuleItem initWithName:identifier:timeInterval:];

@end

@interface SHToggleManager : NSObject <SHManagedSessionDelegate> {
    /* instance variables */
    @"<SHToggleManagerDelegate>" delegate;
    @"SHManagedSession" _session;
    @"<SHModuleItem>" _currentModuleItem;
    q _toggleState;
}

@property (Tq,N,V_toggleState) toggleState;
@property (T@"<SHModuleItem>",&,N,V_currentModuleItem) currentModuleItem;
@property (T@"SHManagedSession",R,N,V_session) session;
@property (T@"<SHToggleManagerDelegate>",W,N,Vdelegate) delegate;
@property (TB,R,N) isToggleOn;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SHToggleManager session];
-[SHToggleManager setDelegate:];
-[SHToggleManager delegate];
-[SHToggleManager init];
-[SHToggleManager setToggleState:];
-[SHToggleManager toggleState];
-[SHToggleManager session:didFindMatch:];
-[SHToggleManager session:didNotFindMatchForSignature:error:];
-[SHToggleManager finishedManagedSession:];
-[SHToggleManager switchToggleOff];
-[SHToggleManager currentModuleItem];
-[SHToggleManager isToggleOn];
-[SHToggleManager playStartRecordingSystemSound];
-[SHToggleManager playStopRecordingSystemSound];
-[SHToggleManager playSystemSoundWithID:completion:];
-[SHToggleManager recognitionDidFinish];
-[SHToggleManager setCurrentModuleItem:];
-[SHToggleManager setState:withModuleItem:];
-[SHToggleManager toggleToNextState];
-[SHToggleManager toggleToNextStateWithModuleItem:];

@end

@interface UIImageView (Async)

/* instance methods */
-[UIImageView  fetchImageForURL:completionHandler:];
-[UIImageView  imageInFlightTask];
-[UIImageView  setImageInFlightTask:];
-[UIImageView  sh_setImageFromURL:placeholderImage:shouldUpdateImageBlock:];

@end

