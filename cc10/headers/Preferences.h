@protocol CommerceRemoteUIDelegateDelegate <NSObject>

@required

/* required instance methods */
-[CommerceRemoteUIDelegateDelegate commerceDelegate:willPresentObjectModel:page:];
-[CommerceRemoteUIDelegateDelegate commerceDelegate:loadDidFailWithError:];
-[CommerceRemoteUIDelegateDelegate commerceDelegateDidCancel:];
-[CommerceRemoteUIDelegateDelegate commerceDelegate:didCompleteWithError:];

@optional

@end

@protocol DADiagnosticsSessionAvailabilityProtocol

@required

/* required instance methods */
-[DADiagnosticsSessionAvailabilityProtocol checkAvailabilityWithReply:];
-[DADiagnosticsSessionAvailabilityProtocol checkAvailabilityWithTicketNumber:response:];
-[DADiagnosticsSessionAvailabilityProtocol checkAvailabilityWithTicketNumber:timeout:response:];

@optional

@end

@protocol DSFilesystemMetadataSnapshotting <NSObject>

@required

/* required instance methods */
-[DSFilesystemMetadataSnapshotting saveFilesystemMetadataSnapshotWithReply:];

@optional

@end

@protocol KeychainSyncPasscodeFieldDelegate <NSObject>

@required

/* required instance methods */
-[KeychainSyncPasscodeFieldDelegate passcodeField:didUpdateEnteredPasscode:];

@optional

@end

@protocol KeychainSyncPhoneSettingsFragmentDelegate <NSObject>

@required

/* required instance methods */
-[KeychainSyncPhoneSettingsFragmentDelegate phoneSettingsFragment:didChangePhoneNumber:countryInfo:];

@optional

@end

@protocol KeychainSyncViewController

@required

/* required instance methods */
-[KeychainSyncViewController setDelegate:];

@optional

@end

@protocol KeychainSyncViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[KeychainSyncViewControllerDelegate keychainSyncController:didFinishWithResult:error:];

@optional

/* optional instance methods */
-[KeychainSyncViewControllerDelegate keychainSyncControllerCancel:];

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

@protocol PINEntryView <UITextFieldDelegate>

@required

/* required instance methods */
-[PINEntryView setDelegate:];
-[PINEntryView becomeFirstResponder];
-[PINEntryView appendString:];
-[PINEntryView stringValue];
-[PINEntryView setStringValue:];
-[PINEntryView deleteLastCharacter];
-[PINEntryView setBlocked:];
-[PINEntryView showFailedAttempts:];
-[PINEntryView hideFailedAttempts];
-[PINEntryView hideError];
-[PINEntryView setPINPolicyString:visible:];
-[PINEntryView setTextFieldKeyboardType:];
-[PINEntryView setTextFieldKeyboardAppearance:];
-[PINEntryView showError:animate:];
-[PINEntryView setTitle:font:];
-[PINEntryView hidePasscodeField:];
-[PINEntryView setShowsOptionsButton:];

@optional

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

@protocol PSHeaderFooterView

@required

/* required instance methods */
-[PSHeaderFooterView initWithSpecifier:];

@optional

/* optional instance methods */
-[PSHeaderFooterView preferredHeightForWidth:];
-[PSHeaderFooterView preferredHeightForWidth:inTableView:];

@end

@protocol PSPINEntryViewDelegate <NSObject>

@required

/* required instance methods */
-[PSPINEntryViewDelegate pinView:pinValueChanged:];
-[PSPINEntryViewDelegate pinView:pinEntered:];

@optional

@end

@protocol PSPasscodeFieldDelegate <NSObject>

@required

/* required instance methods */
-[PSPasscodeFieldDelegate passcodeField:enteredPasscode:];

@optional

/* optional instance methods */
-[PSPasscodeFieldDelegate passcodeField:shouldInsertText:];

@end

@protocol PSSearchIndexOperationDelegate <PSSpecifierObserver>

@required

/* required instance methods */
-[PSSearchIndexOperationDelegate searchIndexOperation:didFindSpecifierDataSource:];
-[PSSearchIndexOperationDelegate searchIndexOperationDidFinish:searchEntries:];

@optional

/* optional instance methods */
-[PSSearchIndexOperationDelegate searchIndexOperationDidCancel:];

@end

@protocol PSSearchModelDataSource <NSObject>

@required

/* required instance methods */
-[PSSearchModelDataSource rootSpecifiersForSearchModel:];

@optional

/* optional instance methods */
-[PSSearchModelDataSource rootSearchControllerClassForSearchModel:];

@end

@protocol PSSearchModelDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PSSearchModelDelegate searchModel:updatedWithNewResults:forQuery:];
-[PSSearchModelDelegate searchModelWillBeginIndexing:];
-[PSSearchModelDelegate searchModelDidFinishIndexing:];
-[PSSearchModelDelegate searchModelDidFinishQuery:];

@end

@protocol PSSearchOperationDelegate <NSObject>

@required

/* required instance methods */
-[PSSearchOperationDelegate searchOperationDidBegin:];
-[PSSearchOperationDelegate searchOperation:filteredEntriesForEntries:];
-[PSSearchOperationDelegate searchOperation:configureSearchResults:];
-[PSSearchOperationDelegate searchOperationDidFinish:withResults:];
-[PSSearchOperationDelegate searchOperationDidCancel:];

@optional

@end

@protocol PSSearchResultsControllerDelegate <NSObject>

@required

/* required instance methods */
-[PSSearchResultsControllerDelegate searchResultsController:didSelectSearchEntry:];
-[PSSearchResultsControllerDelegate searchResultsController:shouldShowSwitchForSearchEntry:];
-[PSSearchResultsControllerDelegate searchResultsController:switchActionForSearchEntry:];
-[PSSearchResultsControllerDelegate searchResultsController:iconForSearchEntry:];

@optional

@end

@protocol PSSettingsBoolDetail <PSSettingsDetail>

@required

/* class methods */
+[PSSettingsBoolDetail setEnabled:];
+[PSSettingsBoolDetail isEnabled];

@optional

@end

@protocol PSSettingsDetail <PSSettingsLink>

@required

/* class methods */
+[PSSettingsDetail iconImage];

@optional

@end

@protocol PSSettingsLink <NSObject>

@required

/* class methods */
+[PSSettingsLink preferencesURL];

@optional

@end

@protocol PSSpecifierDataSource <NSObject>

@required

/* class methods */
+[PSSpecifierDataSource sharedInstance];

/* required instance methods */
-[PSSpecifierDataSource addObserver:];
-[PSSpecifierDataSource removeObserver:];
-[PSSpecifierDataSource specifiersForSpecifier:observer:];

@optional

@end

@protocol PSSpecifierGroupController <NSObject>

@required

/* required instance methods */
-[PSSpecifierGroupController initWithListController:groupSpecifier:];
-[PSSpecifierGroupController specifiers];

@optional

@end

@protocol PSSpecifierObserver <NSObject>

@required

@property (Tq,R,N) observerType;

/* required instance methods */
-[PSSpecifierObserver dataSource:performUpdates:];
-[PSSpecifierObserver invalidateSpecifiersForDataSource:];
-[PSSpecifierObserver observerType];

@optional

@end

@protocol PSStateRestoration <NSObject>

@required

/* required instance methods */
-[PSStateRestoration canBeShownFromSuspendedState];

@optional

@end

@protocol PSTimeRangeCellDelegate

@required

@optional

/* optional instance methods */
-[PSTimeRangeCellDelegate fromDetailForCell:];
-[PSTimeRangeCellDelegate toDetailForCell:];

@end

@protocol PSUIWirelessDataOptionsDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[PSUIWirelessDataOptionsDelegate setAppCellularDataEnabled:forSpecifier:];
-[PSUIWirelessDataOptionsDelegate appCellularDataEnabledForSpecifier:];
-[PSUIWirelessDataOptionsDelegate setAppWirelessDataOption:forSpecifier:];
-[PSUIWirelessDataOptionsDelegate appWirelessDataOptionForSpecifier:];

@end

@protocol PSViewControllerOffsetProtocol

@required

/* required instance methods */
-[PSViewControllerOffsetProtocol setDesiredVerticalContentOffset:];
-[PSViewControllerOffsetProtocol setDesiredVerticalContentOffsetItemNamed:];
-[PSViewControllerOffsetProtocol verticalContentOffset];

@optional

@end

@protocol RemoteUIControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[RemoteUIControllerDelegate remoteUIController:shouldLoadRequest:redirectResponse:];
-[RemoteUIControllerDelegate remoteUIController:objectModel:shouldDisplayNamedElement:page:];
-[RemoteUIControllerDelegate remoteUIController:didFinishLoadWithError:];
-[RemoteUIControllerDelegate remoteUIController:didReceiveHTTPResponse:];
-[RemoteUIControllerDelegate remoteUIController:didReceiveChallenge:completionHandler:];
-[RemoteUIControllerDelegate remoteUIController:willPresentObjectModel:modally:];
-[RemoteUIControllerDelegate remoteUIController:didPresentObjectModel:modally:];
-[RemoteUIControllerDelegate remoteUIController:didRefreshObjectModel:];
-[RemoteUIControllerDelegate remoteUIController:didRemoveObjectModel:];
-[RemoteUIControllerDelegate remoteUIController:willPresentModalNavigationController:];
-[RemoteUIControllerDelegate remoteUIController:didDismissModalNavigationWithObjectModels:];
-[RemoteUIControllerDelegate remoteUIControllerDidDismiss:];
-[RemoteUIControllerDelegate remoteUIController:createPageWithName:attributes:];
-[RemoteUIControllerDelegate remoteUIController:didReceiveObjectModel:actionSignal:];
-[RemoteUIControllerDelegate remoteUIController:willLoadRequest:];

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

@protocol UIAlertViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIAlertViewDelegate alertView:clickedButtonAtIndex:];
-[UIAlertViewDelegate alertViewCancel:];
-[UIAlertViewDelegate willPresentAlertView:];
-[UIAlertViewDelegate didPresentAlertView:];
-[UIAlertViewDelegate alertView:willDismissWithButtonIndex:];
-[UIAlertViewDelegate alertView:didDismissWithButtonIndex:];
-[UIAlertViewDelegate alertViewShouldEnableFirstOtherButton:];

@end

@protocol UIAppearance <NSObject>

@required

/* class methods */
+[UIAppearance appearanceForTraitCollection:];
+[UIAppearance appearance];
+[UIAppearance appearanceWhenContainedInInstancesOfClasses:];
+[UIAppearance appearanceWhenContainedIn:];
+[UIAppearance appearanceForTraitCollection:whenContainedInInstancesOfClasses:];
+[UIAppearance appearanceForTraitCollection:whenContainedIn:];

@optional

@end

@protocol UIBarPositioningDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIBarPositioningDelegate positionForBar:];

@end

@protocol UIKeyInput <UITextInputTraits>

@required

@property (TB,R,N) hasText;

/* required instance methods */
-[UIKeyInput insertText:];
-[UIKeyInput deleteBackward];
-[UIKeyInput hasText];

@optional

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

@protocol UISearchBarDelegate <UIBarPositioningDelegate>

@required

@optional

/* optional instance methods */
-[UISearchBarDelegate searchBar:textDidChange:];
-[UISearchBarDelegate searchBar:selectedScopeButtonIndexDidChange:];
-[UISearchBarDelegate searchBarShouldBeginEditing:];
-[UISearchBarDelegate searchBarShouldEndEditing:];
-[UISearchBarDelegate searchBarCancelButtonClicked:];
-[UISearchBarDelegate searchBarBookmarkButtonClicked:];
-[UISearchBarDelegate searchBarResultsListButtonClicked:];
-[UISearchBarDelegate searchBarTextDidBeginEditing:];
-[UISearchBarDelegate searchBarTextDidEndEditing:];
-[UISearchBarDelegate searchBarSearchButtonClicked:];
-[UISearchBarDelegate searchBar:shouldChangeTextInRange:replacementText:];

@end

@protocol UISearchControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UISearchControllerDelegate willPresentSearchController:];
-[UISearchControllerDelegate didPresentSearchController:];
-[UISearchControllerDelegate willDismissSearchController:];
-[UISearchControllerDelegate didDismissSearchController:];
-[UISearchControllerDelegate presentSearchController:];

@end

@protocol UISearchResultsUpdating <NSObject>

@required

/* required instance methods */
-[UISearchResultsUpdating updateSearchResultsForSearchController:];

@optional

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

@protocol UITextContentViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UITextContentViewDelegate textContentViewDidEndEditing:];
-[UITextContentViewDelegate textContentViewShouldBeginEditing:];
-[UITextContentViewDelegate textContentViewShouldEndEditing:];
-[UITextContentViewDelegate textContentView:shouldScrollForPendingContentSize:];
-[UITextContentViewDelegate textContentView:shouldChangeSizeForContentSize:];
-[UITextContentViewDelegate textContentView:didChangeSize:];
-[UITextContentViewDelegate textContentView:shouldChangeTextInRange:replacementText:];
-[UITextContentViewDelegate textContentViewDidChange:];
-[UITextContentViewDelegate textContentViewDidChangeSelection:];
-[UITextContentViewDelegate textContentViewDidBeginEditing:];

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

@protocol UITextInputTraits <NSObject>

@required

@property (Tq,N) autocapitalizationType;
@property (Tq,N) autocorrectionType;
@property (Tq,N) spellCheckingType;
@property (Tq,N) keyboardType;
@property (Tq,N) keyboardAppearance;
@property (Tq,N) returnKeyType;
@property (TB,N) enablesReturnKeyAutomatically;
@property (TB,N,GisSecureTextEntry) secureTextEntry;
@property (T@"NSString",C,N) textContentType;

@optional

/* optional instance methods */
-[UITextInputTraits autocapitalizationType];
-[UITextInputTraits setAutocapitalizationType:];
-[UITextInputTraits autocorrectionType];
-[UITextInputTraits setAutocorrectionType:];
-[UITextInputTraits spellCheckingType];
-[UITextInputTraits setSpellCheckingType:];
-[UITextInputTraits keyboardType];
-[UITextInputTraits setKeyboardType:];
-[UITextInputTraits keyboardAppearance];
-[UITextInputTraits setKeyboardAppearance:];
-[UITextInputTraits returnKeyType];
-[UITextInputTraits setReturnKeyType:];
-[UITextInputTraits enablesReturnKeyAutomatically];
-[UITextInputTraits setEnablesReturnKeyAutomatically:];
-[UITextInputTraits isSecureTextEntry];
-[UITextInputTraits setSecureTextEntry:];
-[UITextInputTraits textContentType];
-[UITextInputTraits setTextContentType:];

@end

@protocol UITextViewDelegate <NSObject, UIScrollViewDelegate>

@required

@optional

/* optional instance methods */
-[UITextViewDelegate textViewDidBeginEditing:];
-[UITextViewDelegate textViewDidEndEditing:];
-[UITextViewDelegate textViewShouldBeginEditing:];
-[UITextViewDelegate textViewShouldEndEditing:];
-[UITextViewDelegate textView:shouldChangeTextInRange:replacementText:];
-[UITextViewDelegate textViewDidChange:];
-[UITextViewDelegate textViewDidChangeSelection:];
-[UITextViewDelegate textView:shouldInteractWithURL:inRange:interaction:];
-[UITextViewDelegate textView:shouldInteractWithURL:inRange:];
-[UITextViewDelegate textView:shouldInteractWithTextAttachment:inRange:interaction:];
-[UITextViewDelegate textView:shouldInteractWithTextAttachment:inRange:];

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

@protocol UIWebViewDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIWebViewDelegate webView:didFailLoadWithError:];
-[UIWebViewDelegate webView:shouldStartLoadWithRequest:navigationType:];
-[UIWebViewDelegate webViewDidStartLoad:];
-[UIWebViewDelegate webViewDidFinishLoad:];

@end

@interface AlphanumericPINTableViewCell : UITableViewCell {
    /* instance variables */
    @"AlphanumericPINTextField" _pinTextField;
}

@property (T@"AlphanumericPINTextField",&,N,V_pinTextField) pinTextField;

/* instance methods */
-[AlphanumericPINTableViewCell layoutSubviews];
-[AlphanumericPINTableViewCell initWithStyle:reuseIdentifier:];
-[AlphanumericPINTableViewCell pinTextField];
-[AlphanumericPINTableViewCell setPinTextField:];

@end

@interface AlphanumericPINTextField : UITextField

/* instance methods */
-[AlphanumericPINTextField canPerformAction:withSender:];

@end

@interface AppWirelessDataUsageManager : NSObject {
    /* instance variables */
    B _showInternalDetails;
    B _cancelled;
    @"NSArray" _managedBundleIDs;
}

@property (TB,GisCancelled,V_cancelled) cancelled;
@property (T@"NSArray",R,N,V_managedBundleIDs) managedBundleIDs;
@property (TB,R,N,V_showInternalDetails) showInternalDetails;

/* class methods */
+[AppWirelessDataUsageManager displayNameForAppProxy:];
+[AppWirelessDataUsageManager displayNameForBundleIdentifier:];
+[AppWirelessDataUsageManager coverBundleIdentifiersForBundleIdentifierDict];
+[AppWirelessDataUsageManager displayNameForBundleIdentifiers:];
+[AppWirelessDataUsageManager coverDisplayNameForAppProxy:];
+[AppWirelessDataUsageManager dataUsageWorkspace];
+[AppWirelessDataUsageManager forcedBundleIdentiferForBundleIdentifier:];
+[AppWirelessDataUsageManager omittedBundleIdentifiers];
+[AppWirelessDataUsageManager retrieveDataUsageWorkspaceInfo:];
+[AppWirelessDataUsageManager setAppCellularDataEnabled:forBundleIdentifier:completionHandler:];
+[AppWirelessDataUsageManager appCellularDataEnabledForBundleIdentifier:modificationAllowed:];
+[AppWirelessDataUsageManager setAppWirelessDataOption:forBundleIdentifier:completionHandler:];
+[AppWirelessDataUsageManager appWirelessDataOptionForBundleIdentifier:];

/* instance methods */
-[AppWirelessDataUsageManager init];
-[AppWirelessDataUsageManager cancel];
-[AppWirelessDataUsageManager dealloc];
-[AppWirelessDataUsageManager isCancelled];
-[AppWirelessDataUsageManager setCancelled:];
-[AppWirelessDataUsageManager managedCellularDataBundleIdentifiers];
-[AppWirelessDataUsageManager managedBundleIDs];
-[AppWirelessDataUsageManager alwaysDisplayedBundleIdentifiers];
-[AppWirelessDataUsageManager _categorizeApps:callback:];
-[AppWirelessDataUsageManager _handleDataUsageInfoChanged];
-[AppWirelessDataUsageManager _handleSIMStatusReady];
-[AppWirelessDataUsageManager calculateDataUsageWithWorkspace:completionHandler:];
-[AppWirelessDataUsageManager showInternalDetails];

@end

@interface AppWirelessDataUsageSpecifierFactory : NSObject

/* class methods */
+[AppWirelessDataUsageSpecifierFactory specifierForAppName:identifier:icon:cellClass:enabled:delegate:];
+[AppWirelessDataUsageSpecifierFactory _setAppWirelessDataOption:forSpecifier:];
+[AppWirelessDataUsageSpecifierFactory _appWirelessDataOptionForSpecifier:];
+[AppWirelessDataUsageSpecifierFactory systemPolicySpecifierForAppName:identifier:icon:cellClass:enabled:delegate:];

@end

@interface BlkTraceController : PSListController

/* instance methods */
-[BlkTraceController setTracingEnabled:specifier:];
-[BlkTraceController tracingEnabled:];
-[BlkTraceController specifiers];

@end

@interface DevicePINController : PSDetailController {
    /* instance variables */
    i _mode;
    i _substate;
    @"NSString" _oldPassword;
    @"NSString" _lastEntry;
    B _success;
    @ _pinDelegate;
    @"UIBarButtonItem" _cancelButton;
    @"UIBarButtonItem" _nextButton;
    @"UIBarButtonItem" _doneButton;
    @"NSString" _error1;
    @"NSString" _error2;
    B _hasBeenDismissed;
    q _sepOnceToken;
    @"NSDictionary" _sepLockInfo;
    B _useSEPLockInfo;
    @"NSNumber" _requiresKeyboard;
    @"NSNumber" _pinLength;
    @"NSNumber" _simplePIN;
    @"NSNumber" _numericPIN;
    B _hidesNavigationButtons;
    B _hidesCancelButton;
    B _shouldDismissWhenDone;
    B _allowOptionsButton;
    @"NSString" _doneButtonTitle;
}

@property (T@"<DevicePINControllerDelegate>",W,N,V_pinDelegate) pinDelegate;
@property (TB,N,V_hidesNavigationButtons) hidesNavigationButtons;
@property (TB,N,V_hidesCancelButton) hidesCancelButton;
@property (TB,N,V_shouldDismissWhenDone) shouldDismissWhenDone;
@property (T@"NSString",C,N,V_doneButtonTitle) doneButtonTitle;
@property (TB,N) requiresKeyboard;
@property (Ti,N) pinLength;
@property (TB,N) simplePIN;
@property (TB,N,GisNumericPIN) numericPIN;
@property (TB,N,V_allowOptionsButton) allowOptionsButton;

/* class methods */
+[DevicePINController settingEnabled];

/* instance methods */
-[DevicePINController init];
-[DevicePINController dealloc];
-[DevicePINController title];
-[DevicePINController suspend];
-[DevicePINController loadView];
-[DevicePINController viewWillAppear:];
-[DevicePINController viewDidAppear:];
-[DevicePINController viewWillDisappear:];
-[DevicePINController viewWillLayoutSubviews];
-[DevicePINController setMode:];
-[DevicePINController mode];
-[DevicePINController _dismiss];
-[DevicePINController setSpecifier:];
-[DevicePINController setAllowOptionsButton:];
-[DevicePINController willUnlock];
-[DevicePINController requiresKeyboard];
-[DevicePINController useProgressiveDelays];
-[DevicePINController _rereadBlockedState];
-[DevicePINController defaultsID];
-[DevicePINController overallContentSizeForViewInPopover];
-[DevicePINController validatePIN:];
-[DevicePINController _createAndShowAnimatedNavBarSpinner];
-[DevicePINController isCreatingPasscode];
-[DevicePINController isNumericPIN];
-[DevicePINController _getScreenType];
-[DevicePINController _simplePasscodeType];
-[DevicePINController failedAttemptsKey];
-[DevicePINController blockTimeIntervalKey];
-[DevicePINController blockedStateKey];
-[DevicePINController _sepLockInfo];
-[DevicePINController _useSEPLockInfo];
-[DevicePINController _invalidateSEPLockInfo];
-[DevicePINController blockedTimeRemaining];
-[DevicePINController unblockTime];
-[DevicePINController numberOfFailedAttempts];
-[DevicePINController _setNumberOfFailedAttempts:];
-[DevicePINController _secondsToBlockForFailedAttempts:];
-[DevicePINController _setUnblockTime:];
-[DevicePINController _clearBlockedState];
-[DevicePINController _adjustUnblockTime];
-[DevicePINController stringsBundle];
-[DevicePINController stringsTable];
-[DevicePINController _showFailedAttempts];
-[DevicePINController _updateErrorTextAndFailureCount:];
-[DevicePINController cancelButtonTapped];
-[DevicePINController simplePIN];
-[DevicePINController showSimplePINCancelButtonOnLeft];
-[DevicePINController adjustButtonsForPasswordLength:];
-[DevicePINController pinPane];
-[DevicePINController pinLength];
-[DevicePINController _shouldShowOptionsButton];
-[DevicePINController _updatePINButtons];
-[DevicePINController pinIsAcceptable:outError:];
-[DevicePINController setLastEntry:];
-[DevicePINController _slidePasscodeFieldLeft:];
-[DevicePINController _showUnacceptablePINError:password:];
-[DevicePINController completedInputIsValid:];
-[DevicePINController performActionAfterPINSet];
-[DevicePINController pinDelegate];
-[DevicePINController _asyncSetPinCompatible];
-[DevicePINController setPIN:completion:];
-[DevicePINController setPIN:];
-[DevicePINController _showPINConfirmationError];
-[DevicePINController attemptValidationWithPIN:];
-[DevicePINController setOldPassword:];
-[DevicePINController _removePinWithOldPassword:];
-[DevicePINController performActionAfterPINEntry];
-[DevicePINController _preflightPasswordForWeakness:withCompletion:];
-[DevicePINController performActionAfterPINRemove];
-[DevicePINController _shouldCheckForWeakness];
-[DevicePINController passcodeOptionsAlertController];
-[DevicePINController setPinLength:];
-[DevicePINController setSimplePIN:];
-[DevicePINController setNumericPIN:];
-[DevicePINController _setPINPaneToSimple:simpleLength:numeric:requiresKeyboard:];
-[DevicePINController showPasscodeOptions:];
-[DevicePINController setRequiresKeyboard:];
-[DevicePINController pinEntered:];
-[DevicePINController pinInstructionsPrompt];
-[DevicePINController pinInstructionsPromptFont];
-[DevicePINController setPinDelegate:];
-[DevicePINController hidesNavigationButtons];
-[DevicePINController setHidesNavigationButtons:];
-[DevicePINController hidesCancelButton];
-[DevicePINController setHidesCancelButton:];
-[DevicePINController shouldDismissWhenDone];
-[DevicePINController setShouldDismissWhenDone:];
-[DevicePINController doneButtonTitle];
-[DevicePINController setDoneButtonTitle:];
-[DevicePINController allowOptionsButton];
-[DevicePINController setSuccess:];
-[DevicePINController success];
-[DevicePINController _updateUI];
-[DevicePINController isBlocked];
-[DevicePINController setPane:];

@end

@interface DevicePINKeypad : UIKeyboard

/* instance methods */
-[DevicePINKeypad isMinimized];
-[DevicePINKeypad setMinimized:];

@end

@interface DevicePINPane : PSEditingPane <UIKeyInput, UITextInputTraits, PSPINEntryViewDelegate> {
    /* instance variables */
    @"UITransitionView" _transitionView;
    B _transitioning;
    @"UIView<PINEntryView>" _pinView;
    @"UIKeyboard" _keypad;
    B _keypadActive;
    q _autocapitalizationType;
    q _autocorrectionType;
    q _keyboardType;
    q _keyboardAppearance;
    B _playSound;
    B _isBlocked;
    B _simplePIN;
    B _numericKeyboard;
    I _PINLength;
    @? _passcodeOptionsHandler;
}

@property (T@"UIView<PINEntryView>",&,N,V_pinView) pinView;
@property (TI,N,V_PINLength) PINLength;
@property (T@?,C,N,V_passcodeOptionsHandler) passcodeOptionsHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Tq,N,V_autocapitalizationType) autocapitalizationType;
@property (Tq,N,V_autocorrectionType) autocorrectionType;
@property (Tq,N) spellCheckingType;
@property (Tq,N,V_keyboardType) keyboardType;
@property (Tq,N,V_keyboardAppearance) keyboardAppearance;
@property (Tq,N) returnKeyType;
@property (TB,N) enablesReturnKeyAutomatically;
@property (TB,N,GisSecureTextEntry) secureTextEntry;
@property (T@"NSString",C,N) textContentType;
@property (TB,R,N) hasText;

/* instance methods */
-[DevicePINPane initWithFrame:];
-[DevicePINPane layoutSubviews];
-[DevicePINPane dealloc];
-[DevicePINPane setTitle:];
-[DevicePINPane resignFirstResponder];
-[DevicePINPane becomeFirstResponder];
-[DevicePINPane text];
-[DevicePINPane setText:];
-[DevicePINPane canBecomeFirstResponder];
-[DevicePINPane insertText:];
-[DevicePINPane deleteBackward];
-[DevicePINPane hasText];
-[DevicePINPane autocapitalizationType];
-[DevicePINPane setAutocapitalizationType:];
-[DevicePINPane autocorrectionType];
-[DevicePINPane setAutocorrectionType:];
-[DevicePINPane keyboardType];
-[DevicePINPane setKeyboardType:];
-[DevicePINPane keyboardAppearance];
-[DevicePINPane setKeyboardAppearance:];
-[DevicePINPane isSecureTextEntry];
-[DevicePINPane transitionViewDidComplete:];
-[DevicePINPane requiresKeyboard];
-[DevicePINPane specifierLabel];
-[DevicePINPane deactivateKeypadView];
-[DevicePINPane dismissKeypad];
-[DevicePINPane showFailedAttempts:];
-[DevicePINPane showError:error:isBlocked:animate:];
-[DevicePINPane hideFailedAttempts];
-[DevicePINPane hideError];
-[DevicePINPane setPINPolicyString:visible:];
-[DevicePINPane simplePIN];
-[DevicePINPane okButtonPressed];
-[DevicePINPane slideToNewPasscodeField:requiresKeyboard:numericOnly:transition:showsOptionsButton:];
-[DevicePINPane clearPassword];
-[DevicePINPane setPasscodeOptionsHandler:];
-[DevicePINPane setSimplePIN:requiresKeyboard:numericOnly:showsOptions:];
-[DevicePINPane pinView:pinValueChanged:];
-[DevicePINPane pinView:pinEntered:];
-[DevicePINPane passcodeOptionsHandler];
-[DevicePINPane _setPlaysKeyboardClicks:];
-[DevicePINPane pinView];
-[DevicePINPane PINLength];
-[DevicePINPane setPinView:];
-[DevicePINPane setKeyboardIsNumeric:];
-[DevicePINPane _setKeypadState:animated:];
-[DevicePINPane setSimplePIN:requiresKeyboard:numericOnly:];
-[DevicePINPane transitionToSimplePIN:requiresKeyboard:numericOnly:showsOptions:];
-[DevicePINPane activateKeypadView];
-[DevicePINPane setKeyboardUserInteractionEnabled:];
-[DevicePINPane slideToNewPasscodeField:requiresKeyboard:numericOnly:];
-[DevicePINPane delayForTextEntryAnimationsWithCompletion:];
-[DevicePINPane setSimplePIN:requiresKeyboard:];
-[DevicePINPane slideToNewPasscodeField:withKeyboard:];
-[DevicePINPane password];
-[DevicePINPane setPINLength:];

@end

@interface DevicePINSetupController : PSSetupController {
    /* instance variables */
    B _success;
    B _allowOptionsButton;
}

@property (TB,N,V_allowOptionsButton) allowOptionsButton;

/* instance methods */
-[DevicePINSetupController init];
-[DevicePINSetupController preferredContentSize];
-[DevicePINSetupController usePopupStyle];
-[DevicePINSetupController popupStyleIsModal];
-[DevicePINSetupController showController:animate:];
-[DevicePINSetupController setAllowOptionsButton:];
-[DevicePINSetupController allowOptionsButton];
-[DevicePINSetupController success];
-[DevicePINSetupController canBeShownFromSuspendedState];

@end

@interface DiagnosticDataController : PSListController

/* instance methods */
-[DiagnosticDataController init];
-[DiagnosticDataController viewDidLoad];
-[DiagnosticDataController specifiers];

@end

@interface DiscreteSlider : PSSegmentableSlider

/* instance methods */
-[DiscreteSlider trackRectForBounds:];
-[DiscreteSlider thumbRectForBounds:trackRect:value:];
-[DiscreteSlider trackInset];

@end

@interface FailureBarView : UIImageView {
    /* instance variables */
    @"UILabel" _titleLabel;
}

/* instance methods */
-[FailureBarView initWithFrame:];
-[FailureBarView setFailureCount:];

@end

@interface FontSizeSliderCell : PSSliderTableCell {
    /* instance variables */
    @"UILabel" _smallSizeLabel;
    @"UILabel" _largeSizeLabel;
    @"UILabel" _veryLargeSizeLabel;
}

/* instance methods */
-[FontSizeSliderCell layoutSubviews];
-[FontSizeSliderCell newControl];
-[FontSizeSliderCell initWithStyle:reuseIdentifier:specifier:];

@end

@interface KeychainSyncAdvancedSecurityCodeController : PSKeychainSyncViewController <UIAlertViewDelegate> {
    /* instance variables */
    d _cellTextWidth;
    @"UIFont" _cellFont;
    B _showsDisableRecoveryOption;
}

@property (TB,N,V_showsDisableRecoveryOption) showsDisableRecoveryOption;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[KeychainSyncAdvancedSecurityCodeController tableView:heightForRowAtIndexPath:];
-[KeychainSyncAdvancedSecurityCodeController tableView:didSelectRowAtIndexPath:];
-[KeychainSyncAdvancedSecurityCodeController tableView:cellForRowAtIndexPath:];
-[KeychainSyncAdvancedSecurityCodeController tableView:shouldDrawTopSeparatorForSection:];
-[KeychainSyncAdvancedSecurityCodeController viewDidLoad];
-[KeychainSyncAdvancedSecurityCodeController nextPressed];
-[KeychainSyncAdvancedSecurityCodeController setShowsDisableRecoveryOption:];
-[KeychainSyncAdvancedSecurityCodeController _finishedWithSpecifier:];
-[KeychainSyncAdvancedSecurityCodeController showsDisableRecoveryOption];
-[KeychainSyncAdvancedSecurityCodeController specifiers];

@end

@interface KeychainSyncAppleSupportController : PSKeychainSyncViewController

/* instance methods */
-[KeychainSyncAppleSupportController viewDidLoad];
-[KeychainSyncAppleSupportController specifiers];

@end

@interface KeychainSyncCountryInfo : NSObject <NSCopying> {
    /* instance variables */
    @"NSString" _countryCode;
    @"NSString" _countryName;
    @"NSString" _localizedCountryName;
    @"NSString" _dialingPrefix;
}

@property (T@"NSString",&,N,V_countryCode) countryCode;
@property (T@"NSString",&,N,V_countryName) countryName;
@property (T@"NSString",&,N,V_dialingPrefix) dialingPrefix;
@property (T@"NSString",&,N,V_localizedCountryName) localizedCountryName;

/* class methods */
+[KeychainSyncCountryInfo countryInfoWithDictionary:];
+[KeychainSyncCountryInfo _loadCountriesIfNeeded];
+[KeychainSyncCountryInfo allCountries];
+[KeychainSyncCountryInfo countryInfoForCountryCode:dialingPrefix:];

/* instance methods */
-[KeychainSyncCountryInfo isEqual:];
-[KeychainSyncCountryInfo description];
-[KeychainSyncCountryInfo copyWithZone:];
-[KeychainSyncCountryInfo countryCode];
-[KeychainSyncCountryInfo setCountryCode:];
-[KeychainSyncCountryInfo setLocalizedCountryName:];
-[KeychainSyncCountryInfo localizedCountryName];
-[KeychainSyncCountryInfo setDialingPrefix:];
-[KeychainSyncCountryInfo dialingPrefix];
-[KeychainSyncCountryInfo setCountryName:];
-[KeychainSyncCountryInfo countryName];

@end

@interface KeychainSyncDevicePINController : PSKeychainSyncTextEntryController {
    /* instance variables */
    @"DevicePINController" _devicePINController;
    B _showingBlockedMessage;
    @"NSString" _enterPasscodeTitle;
    @"NSString" _enterPasscodeReason;
    @"UIKeyboard" _disabledKeyboard;
}

@property (T@"UIKeyboard",&,N,V_disabledKeyboard) disabledKeyboard;
@property (T@"NSString",&,N,V_enterPasscodeTitle) enterPasscodeTitle;
@property (T@"NSString",&,N,V_enterPasscodeReason) enterPasscodeReason;

/* instance methods */
-[KeychainSyncDevicePINController init];
-[KeychainSyncDevicePINController dealloc];
-[KeychainSyncDevicePINController viewWillAppear:];
-[KeychainSyncDevicePINController viewWillDisappear:];
-[KeychainSyncDevicePINController tableView:titleAlignmentForFooterInSection:];
-[KeychainSyncDevicePINController didFinishEnteringText:];
-[KeychainSyncDevicePINController setEnterPasscodeTitle:];
-[KeychainSyncDevicePINController setEnterPasscodeReason:];
-[KeychainSyncDevicePINController updateBlockedState:];
-[KeychainSyncDevicePINController setDisabledKeyboard:];
-[KeychainSyncDevicePINController enterPasscodeTitle];
-[KeychainSyncDevicePINController enterPasscodeReason];
-[KeychainSyncDevicePINController disabledKeyboard];
-[KeychainSyncDevicePINController specifiers];

@end

@interface KeychainSyncPhoneNumberController : PSKeychainSyncViewController <KeychainSyncPhoneSettingsFragmentDelegate, UIAlertViewDelegate, KeychainSyncViewController> {
    /* instance variables */
    @"KeychainSyncPhoneSettingsFragment" _phoneSettingsFragment;
    @"UILabel" _footerLabel;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[KeychainSyncPhoneNumberController loadView];
-[KeychainSyncPhoneNumberController viewWillAppear:];
-[KeychainSyncPhoneNumberController viewDidAppear:];
-[KeychainSyncPhoneNumberController viewWillDisappear:];
-[KeychainSyncPhoneNumberController viewDidLayoutSubviews];
-[KeychainSyncPhoneNumberController phoneSettingsFragment:didChangePhoneNumber:countryInfo:];
-[KeychainSyncPhoneNumberController reloadSpecifiers];
-[KeychainSyncPhoneNumberController nextPressed];
-[KeychainSyncPhoneNumberController controllerDone];
-[KeychainSyncPhoneNumberController specifiers];

@end

@interface KeychainSyncPhoneSettingsFragment : NSObject {
    /* instance variables */
    @"NSArray" _specifiers;
    @"PSPhoneNumberSpecifier" _phoneNumberSpecifier;
    @"PSSpecifier" _countrySpecifier;
    @"PSListController" _listController;
    @"NSString" _phoneNumber;
    @"KeychainSyncCountryInfo" _countryInfo;
    @"<KeychainSyncPhoneSettingsFragmentDelegate>" _delegate;
    @"NSString" _title;
}

@property (T@"NSArray",R,N) specifiers;
@property (T@"NSString",&,N,V_phoneNumber) phoneNumber;
@property (T@"KeychainSyncCountryInfo",&,N,V_countryInfo) countryInfo;
@property (T@"PSEditableTableCell",R,N) phoneNumberCell;
@property (T@"<KeychainSyncPhoneSettingsFragmentDelegate>",W,N,V_delegate) delegate;
@property (T@"NSString",&,N,V_title) title;

/* instance methods */
-[KeychainSyncPhoneSettingsFragment setDelegate:];
-[KeychainSyncPhoneSettingsFragment dealloc];
-[KeychainSyncPhoneSettingsFragment setTitle:];
-[KeychainSyncPhoneSettingsFragment delegate];
-[KeychainSyncPhoneSettingsFragment title];
-[KeychainSyncPhoneSettingsFragment resignFirstResponder];
-[KeychainSyncPhoneSettingsFragment phoneNumber];
-[KeychainSyncPhoneSettingsFragment setDialingCountryInfo:forSpecifier:];
-[KeychainSyncPhoneSettingsFragment dialingCountryInfoForSpecifier:];
-[KeychainSyncPhoneSettingsFragment setPhoneNumber:forSpecifier:];
-[KeychainSyncPhoneSettingsFragment phoneNumberForSpecifier:];
-[KeychainSyncPhoneSettingsFragment phoneNumberCell];
-[KeychainSyncPhoneSettingsFragment countryInfo];
-[KeychainSyncPhoneSettingsFragment initWithListController:];
-[KeychainSyncPhoneSettingsFragment reloadSpecifiers];
-[KeychainSyncPhoneSettingsFragment setCountryInfo:];
-[KeychainSyncPhoneSettingsFragment textFieldChanged:];
-[KeychainSyncPhoneSettingsFragment setPhoneNumber:];
-[KeychainSyncPhoneSettingsFragment unformattedPhoneNumber];
-[KeychainSyncPhoneSettingsFragment specifiers];

@end

@interface KeychainSyncSMSVerificationController : PSKeychainSyncTextEntryController <UIAlertViewDelegate> {
    /* instance variables */
    @"UIButton" _footerButton;
    @"NSString" _phoneNumber;
    @"NSString" _dialingPrefix;
    @"NSString" _countryCode;
    @"PSKeychainSyncManager" _keychainSyncManager;
}

@property (T@"NSString",&,N,V_phoneNumber) phoneNumber;
@property (T@"NSString",&,N,V_dialingPrefix) dialingPrefix;
@property (T@"NSString",&,N,V_countryCode) countryCode;
@property (T@"PSKeychainSyncManager",W,N,V_keychainSyncManager) keychainSyncManager;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[KeychainSyncSMSVerificationController init];
-[KeychainSyncSMSVerificationController loadView];
-[KeychainSyncSMSVerificationController viewDidLayoutSubviews];
-[KeychainSyncSMSVerificationController phoneNumber];
-[KeychainSyncSMSVerificationController countryCode];
-[KeychainSyncSMSVerificationController setCountryCode:];
-[KeychainSyncSMSVerificationController setDialingPrefix:];
-[KeychainSyncSMSVerificationController dialingPrefix];
-[KeychainSyncSMSVerificationController dismissAlerts];
-[KeychainSyncSMSVerificationController setKeychainSyncManager:];
-[KeychainSyncSMSVerificationController showSupportVerification];
-[KeychainSyncSMSVerificationController keychainSyncManager];
-[KeychainSyncSMSVerificationController setPhoneNumber:];
-[KeychainSyncSMSVerificationController specifiers];

@end

@interface KeychainSyncSecurityCodeCell : PSEditableTableCell {
    /* instance variables */
    @"UILabel" _bulletTextLabel;
    i _securityCodeType;
    i _mode;
    @"NSString" _firstPasscodeEntry;
}

@property (Ti,N,V_securityCodeType) securityCodeType;
@property (Ti,N,V_mode) mode;
@property (T@"NSString",&,N,V_firstPasscodeEntry) firstPasscodeEntry;

/* instance methods */
-[KeychainSyncSecurityCodeCell layoutSubviews];
-[KeychainSyncSecurityCodeCell textFieldShouldBeginEditing:];
-[KeychainSyncSecurityCodeCell setMode:];
-[KeychainSyncSecurityCodeCell mode];
-[KeychainSyncSecurityCodeCell textField:shouldChangeCharactersInRange:replacementString:];
-[KeychainSyncSecurityCodeCell setBulletText:];
-[KeychainSyncSecurityCodeCell securityCodeType];
-[KeychainSyncSecurityCodeCell setSecurityCodeType:];
-[KeychainSyncSecurityCodeCell firstPasscodeEntry];
-[KeychainSyncSecurityCodeCell setFirstPasscodeEntry:];

@end

@interface KeychainSyncSetupController : PSSetupController {
    /* instance variables */
    @"PSKeychainSyncManager" _manager;
}

/* instance methods */
-[KeychainSyncSetupController initWithManager:];
-[KeychainSyncSetupController showController:];
-[KeychainSyncSetupController cancelPressed];

@end

@interface PINView : UIView <PINEntryView> {
    /* instance variables */
    @"UILabel" _titleLabel;
    @"UILabel" _errorTitleLabel;
    @"FailureBarView" _failureView;
    @"UILabel" _pinPolicyLabel;
    B _error;
    @"UIButton" _optionsButton;
    @"<PSPINEntryViewDelegate>" _delegate;
    @? _passcodeOptionsHandler;
}

@property (T@"<PSPINEntryViewDelegate>",W,N,V_delegate) delegate;
@property (T@?,C,N,V_passcodeOptionsHandler) passcodeOptionsHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PINView layoutSubviews];
-[PINView setDelegate:];
-[PINView delegate];
-[PINView becomeFirstResponder];
-[PINView appendString:];
-[PINView stringValue];
-[PINView setStringValue:];
-[PINView deleteLastCharacter];
-[PINView setBlocked:];
-[PINView showFailedAttempts:];
-[PINView hideFailedAttempts];
-[PINView hideError];
-[PINView setPINPolicyString:visible:];
-[PINView setPasscodeOptionsHandler:];
-[PINView passcodeOptionsHandler];
-[PINView optionsButton];
-[PINView optionsButtonTapped];
-[PINView setTextFieldKeyboardType:];
-[PINView setTextFieldKeyboardAppearance:];
-[PINView showError:animate:];
-[PINView setTitle:font:];
-[PINView hidePasscodeField:];
-[PINView setShowsOptionsButton:];
-[PINView notifyDelegatePINChanged];
-[PINView notifyDelegatePINEntered];

@end

@interface PSAboutHTMLSheetViewController : UIViewController <UIWebViewDelegate>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSAboutHTMLSheetViewController presentAboutSheetTitled:HTMLContent:fromViewController:];

/* instance methods */
-[PSAboutHTMLSheetViewController dealloc];
-[PSAboutHTMLSheetViewController loadView];
-[PSAboutHTMLSheetViewController webView:shouldStartLoadWithRequest:navigationType:];
-[PSAboutHTMLSheetViewController viewDidBecomeVisible];
-[PSAboutHTMLSheetViewController donePressed];
-[PSAboutHTMLSheetViewController setHTMLContent:isFragment:];

@end

@interface PSAboutTextSheetViewController : UIViewController

/* class methods */
+[PSAboutTextSheetViewController presentAboutSheetTitled:attributedText:fromViewController:];

/* instance methods */
-[PSAboutTextSheetViewController setAttributedText:];
-[PSAboutTextSheetViewController loadView];
-[PSAboutTextSheetViewController donePressed];

@end

@interface PSAccessibilitySettingsDetail : NSObject <PSSettingsDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSAccessibilitySettingsDetail iconImage];
+[PSAccessibilitySettingsDetail preferencesURL];

@end

@interface PSAccountSecurityController : PSListController <KeychainSyncViewControllerDelegate, KeychainSyncPhoneSettingsFragmentDelegate, UIAlertViewDelegate> {
    /* instance variables */
    @"PSSpecifier" _recoverySwitch;
    @"NSArray" _passcodeSpecifiers;
    @"PSSetupController" _devicePasscodeChangeSetupController;
    @"KeychainSyncDevicePINController" _devicePINController;
    @"KeychainSyncPhoneSettingsFragment" _phoneSettingsFragment;
    @"NSString" _SMSTarget;
    @"KeychainSyncCountryInfo" _SMSTargetCountryInfo;
    B _secureBackupEnabled;
    @"PSKeychainSyncManager" _manager;
    i _securityCodeType;
    @"NSString" _securityCode;
}

@property (Ti,N,V_securityCodeType) securityCodeType;
@property (T@"NSString",&,N,V_securityCode) securityCode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSAccountSecurityController init];
-[PSAccountSecurityController viewDidAppear:];
-[PSAccountSecurityController viewWillDisappear:];
-[PSAccountSecurityController phoneSettingsFragment:didChangePhoneNumber:countryInfo:];
-[PSAccountSecurityController reloadSpecifiers];
-[PSAccountSecurityController securityCodeType];
-[PSAccountSecurityController setSecurityCodeType:];
-[PSAccountSecurityController keychainSyncController:didFinishWithResult:error:];
-[PSAccountSecurityController handleBurnedRecord];
-[PSAccountSecurityController changeSecurityCode:];
-[PSAccountSecurityController setUseRecovery:specifier:];
-[PSAccountSecurityController useRecoveryForSepecifier:];
-[PSAccountSecurityController passcodeSpecifiers];
-[PSAccountSecurityController _setShowsDoneButton:];
-[PSAccountSecurityController setSecurityCode:];
-[PSAccountSecurityController _showSecurityCodeChangeSheetOnSpecifier:];
-[PSAccountSecurityController disableRecovery];
-[PSAccountSecurityController securityCode];
-[PSAccountSecurityController saveSMSTargetChanges];
-[PSAccountSecurityController navCancelPressed];
-[PSAccountSecurityController navDonePressed];
-[PSAccountSecurityController cancelPressed];
-[PSAccountSecurityController specifiers];

@end

@interface PSAccountsClientListCell : PSTableCell

/* class methods */
+[PSAccountsClientListCell cellStyle];

/* instance methods */
-[PSAccountsClientListCell refreshCellContentsWithSpecifier:];
-[PSAccountsClientListCell canReload];

@end

@interface PSAccountsClientListController : PSListController {
    /* instance variables */
    B _noAccountsSetUp;
    B _showExtraVC;
    @"PSSpecifier" _accountSpecifier;
    @ _acObserver;
}

/* instance methods */
-[PSAccountsClientListController init];
-[PSAccountsClientListController dealloc];
-[PSAccountsClientListController viewWillAppear:];
-[PSAccountsClientListController specifierForID:];
-[PSAccountsClientListController setSpecifiers:];
-[PSAccountsClientListController updateAccountSpecifier];
-[PSAccountsClientListController requestedAccountDataclass];
-[PSAccountsClientListController _visibleAccountTypeIDs];
-[PSAccountsClientListController _isAccountModificationDisabledByRestrictions];

@end

@interface PSAirplaneModeSettingsDetail : NSObject <PSSettingsBoolDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSAirplaneModeSettingsDetail setEnabled:];
+[PSAirplaneModeSettingsDetail isEnabled];
+[PSAirplaneModeSettingsDetail iconImage];
+[PSAirplaneModeSettingsDetail preferencesURL];

@end

@interface PSAppListController : PSListController {
    /* instance variables */
    @"PSSystemPolicyForApp" _systemPolicy;
}

@property (T@"PSSystemPolicyForApp",&,N,V_systemPolicy) systemPolicy;

/* class methods */
+[PSAppListController groupSpecifierFromDictionary:stringsTable:parentSpecifier:target:];
+[PSAppListController _localizedTitlesFromUnlocalizedTitles:stringsTable:parentSpecifier:];
+[PSAppListController textFieldSpecifierFromDictionary:stringsTable:parentSpecifier:target:];
+[PSAppListController toggleSwitchSpecifierFromDictionary:stringsTable:parentSpecifier:target:];
+[PSAppListController sliderSpecifierFromDictionary:stringsTable:parentSpecifier:target:];
+[PSAppListController titleValueSpecifierFromDictionary:stringsTable:parentSpecifier:target:];
+[PSAppListController multiValueSpecifierFromDictionary:stringsTable:parentSpecifier:target:];
+[PSAppListController childPaneSpecifierFromDictionary:stringsTable:parentSpecifier:target:];
+[PSAppListController radioGroupSpecifiersFromDictionary:stringsTable:parentSpecifier:target:];
+[PSAppListController specifiersFromDictionary:stringsTable:parentSpecifier:target:];

/* instance methods */
-[PSAppListController tableView:didSelectRowAtIndexPath:];
-[PSAppListController viewWillAppear:];
-[PSAppListController bundle];
-[PSAppListController setPreferenceValue:specifier:];
-[PSAppListController _uiValueFromValue:specifier:];
-[PSAppListController _valueFromUIValue:specifier:];
-[PSAppListController postThirdPartySettingDidChangeNotificationForSpecifier:];
-[PSAppListController _readToggleSwitchSpecifierValue:];
-[PSAppListController _setToggleSwitchSpecifierValue:specifier:];
-[PSAppListController setSystemPolicy:];
-[PSAppListController systemPolicy];
-[PSAppListController specifiers];

@end

@interface PSAppleIDSplashViewController : PSListController <RemoteUIControllerDelegate> {
    /* instance variables */
    @"AKAppleIDAuthenticationController" _authController;
    @"UIImageView" _silhouetteView;
    @"UIActivityIndicatorView" _spinner;
    @"UIBarButtonItem" _spinnerBarItem;
    @"UIBarButtonItem" _nextButtonBarItem;
    @"UIBarButtonItem" _cancelButtonBarItem;
    @"ABMonogrammer" _monogrammer;
    @"PSSpecifier" _createNewAccountButtonSpecifier;
    @"PSSpecifier" _signInButtonSpecifier;
    @"NSString" _username;
    @"NSString" _password;
    @ _textFieldTextDidChangeObserver;
    B _isPasswordDirty;
    B _shouldHideBackButton;
    ^v _powerAssertion;
    @"NSTimer" _idleJiggleTimer;
    @"RemoteUIController" _remoteUIController;
    @? _remoteUICompletion;
    B _isPresentedModally;
    B _shouldShowCreateAppleIDButton;
}

@property (TB,N,SsetPresentedModally:,V_isPresentedModally) isPresentedModally;
@property (T@"AKAppleIDAuthenticationController",R,N) authenticationController;
@property (TB,N,V_shouldShowCreateAppleIDButton) shouldShowCreateAppleIDButton;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSAppleIDSplashViewController dealloc];
-[PSAppleIDSplashViewController tableView:heightForHeaderInSection:];
-[PSAppleIDSplashViewController tableView:cellForRowAtIndexPath:];
-[PSAppleIDSplashViewController title];
-[PSAppleIDSplashViewController viewWillAppear:];
-[PSAppleIDSplashViewController viewDidLayoutSubviews];
-[PSAppleIDSplashViewController viewDidLoad];
-[PSAppleIDSplashViewController willMoveToParentViewController:];
-[PSAppleIDSplashViewController _idleTimerFired];
-[PSAppleIDSplashViewController serviceName];
-[PSAppleIDSplashViewController _specifierForGroupWithiForgotLink];
-[PSAppleIDSplashViewController _specifiersForLoginForm];
-[PSAppleIDSplashViewController _specifiersForSignInButton];
-[PSAppleIDSplashViewController _specifiersForCreateNewAccount];
-[PSAppleIDSplashViewController _setUsername:withSpecifier:];
-[PSAppleIDSplashViewController _usernameForSpecifier:];
-[PSAppleIDSplashViewController _setPassword:withSpecifier:];
-[PSAppleIDSplashViewController _passwordForSpecifier:];
-[PSAppleIDSplashViewController _signInButtonWasTapped:];
-[PSAppleIDSplashViewController _runningInMail];
-[PSAppleIDSplashViewController _presentAppleIDPrivacyInformationPane];
-[PSAppleIDSplashViewController _createNewAppleIDButtonWasTapped:];
-[PSAppleIDSplashViewController _iForgotButtonWasTapped:];
-[PSAppleIDSplashViewController _cancelButtonWasTapped:];
-[PSAppleIDSplashViewController _monogrammer];
-[PSAppleIDSplashViewController _updateSignInButton];
-[PSAppleIDSplashViewController _heightForCreateNewAccountFooterWithWidth:];
-[PSAppleIDSplashViewController willBeginAuthWithContext:];
-[PSAppleIDSplashViewController authenticationController];
-[PSAppleIDSplashViewController didFinishAuthWithContext:results:error:];
-[PSAppleIDSplashViewController showBusyUI];
-[PSAppleIDSplashViewController handleAuthCompletionWithResults:];
-[PSAppleIDSplashViewController hideBusyUI];
-[PSAppleIDSplashViewController _signInWithUsername:password:];
-[PSAppleIDSplashViewController _beginiCloudCreationFlowWithContinuationData:completion:];
-[PSAppleIDSplashViewController _openWebBasedCredentialRecoveryFlow];
-[PSAppleIDSplashViewController createNewAppleIDWithCompletion:];
-[PSAppleIDSplashViewController _textFieldValueDidChange:];
-[PSAppleIDSplashViewController _setInteractionEnabled:];
-[PSAppleIDSplashViewController _preventSleepAndDimming];
-[PSAppleIDSplashViewController _allowSleepAndDimming];
-[PSAppleIDSplashViewController _presentInvalidUsernameAlert];
-[PSAppleIDSplashViewController serviceDescription];
-[PSAppleIDSplashViewController serviceIcon];
-[PSAppleIDSplashViewController _shouldShowCancelDone];
-[PSAppleIDSplashViewController setPresentedModally:];
-[PSAppleIDSplashViewController shouldShowCreateAppleIDButton];
-[PSAppleIDSplashViewController setShouldShowCreateAppleIDButton:];
-[PSAppleIDSplashViewController isPresentedModally];
-[PSAppleIDSplashViewController returnPressedAtEnd];
-[PSAppleIDSplashViewController specifiers];
-[PSAppleIDSplashViewController remoteUIControllerDidDismiss:];

@end

@interface PSAssistiveTouchSettingsDetail : NSObject <PSSettingsBoolDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSAssistiveTouchSettingsDetail setEnabled:];
+[PSAssistiveTouchSettingsDetail isEnabled];
+[PSAssistiveTouchSettingsDetail iconImage];
+[PSAssistiveTouchSettingsDetail preferencesURL];

@end

@interface PSAutoLockSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSAutoLockSettingsDetail preferencesURL];

@end

@interface PSBadgedTableCell : PSTableCell {
    /* instance variables */
    @"UIImageView" _badgeImageView;
    @"UILabel" _badgeNumberLabel;
    q _badgeInt;
}

/* class methods */
+[PSBadgedTableCell reuseIdentifierForClassAndType:];
+[PSBadgedTableCell badgePadding];
+[PSBadgedTableCell badgeNumberLabelTextColor];
+[PSBadgedTableCell unreadBubbleImage];

/* instance methods */
-[PSBadgedTableCell layoutSubviews];
-[PSBadgedTableCell dealloc];
-[PSBadgedTableCell setHighlighted:animated:];
-[PSBadgedTableCell setSelected:animated:];
-[PSBadgedTableCell badgeWithInteger:];
-[PSBadgedTableCell resetLocale];
-[PSBadgedTableCell _shouldUseRoundStyle];
-[PSBadgedTableCell initWithStyle:reuseIdentifier:specifier:];
-[PSBadgedTableCell refreshCellContentsWithSpecifier:];

@end

@interface PSBarButtonSpinnerView : UIBarButtonItem {
    /* instance variables */
    @"UIActivityIndicatorView" _spinner;
}

/* instance methods */
-[PSBarButtonSpinnerView init];
-[PSBarButtonSpinnerView stopAnimating];
-[PSBarButtonSpinnerView startAnimating];

@end

@interface PSBiometricIdentity : NSObject

/* class methods */
+[PSBiometricIdentity removeIdentity:];
+[PSBiometricIdentity nameForIdentity:];
+[PSBiometricIdentity maximumIdentityCount];
+[PSBiometricIdentity setName:forIdentity:];
+[PSBiometricIdentity nextIdentityName];
+[PSBiometricIdentity identities];

@end

@interface PSBluetoothSettingsDetail : NSObject <PSSettingsBoolDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSBluetoothSettingsDetail setEnabled:];
+[PSBluetoothSettingsDetail isEnabled];
+[PSBluetoothSettingsDetail iconImage];
+[PSBluetoothSettingsDetail preferencesURL];

@end

@interface PSBrightnessController : NSObject {
    /* instance variables */
    @? _isTracking;
    @? _brightnessChangedExternally;
}

@property (T@?,C,N,V_isTracking) isTracking;
@property (T@?,C,N,V_brightnessChangedExternally) brightnessChangedExternally;

/* class methods */
+[PSBrightnessController sharedController];

/* instance methods */
-[PSBrightnessController isTracking];
-[PSBrightnessController setIsTracking:];
-[PSBrightnessController brightnessChangedExternally];
-[PSBrightnessController setBrightnessChangedExternally:];

@end

@interface PSBrightnessSettingsDetail : NSObject <PSSettingsDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSBrightnessSettingsDetail setValue:];
+[PSBrightnessSettingsDetail iconImage];
+[PSBrightnessSettingsDetail incrementedBrightnessValue:];
+[PSBrightnessSettingsDetail incrementBrightnessValue:];
+[PSBrightnessSettingsDetail beginBrightnessAdjustmentTransaction];
+[PSBrightnessSettingsDetail endBrightnessAdjustmentTransaction];
+[PSBrightnessSettingsDetail beginObservingExternalBrightnessChanges:changedAction:];
+[PSBrightnessSettingsDetail endObservingExternalBrightnessChanges];
+[PSBrightnessSettingsDetail deviceSupportsAutoBrightness];
+[PSBrightnessSettingsDetail setAutoBrightnessEnabled:];
+[PSBrightnessSettingsDetail autoBrightnessEnabled];
+[PSBrightnessSettingsDetail currentValue];
+[PSBrightnessSettingsDetail preferencesURL];

@end

@interface PSBulletedPINView : PINView <PSPasscodeFieldDelegate> {
    /* instance variables */
    @"PSPasscodeField" _passcodeField;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSBulletedPINView initWithFrame:];
-[PSBulletedPINView layoutSubviews];
-[PSBulletedPINView dealloc];
-[PSBulletedPINView resignFirstResponder];
-[PSBulletedPINView becomeFirstResponder];
-[PSBulletedPINView appendString:];
-[PSBulletedPINView canBecomeFirstResponder];
-[PSBulletedPINView isFirstResponder];
-[PSBulletedPINView stringValue];
-[PSBulletedPINView setStringValue:];
-[PSBulletedPINView deleteLastCharacter];
-[PSBulletedPINView setBlocked:];
-[PSBulletedPINView passcodeField:enteredPasscode:];
-[PSBulletedPINView hidePasscodeField:];
-[PSBulletedPINView initWithFrame:numberOfFields:];

@end

@interface PSBundleController : NSObject {
    /* instance variables */
    @"PSListController" _parent;
}

/* instance methods */
-[PSBundleController init];
-[PSBundleController load];
-[PSBundleController initWithParentListController:];
-[PSBundleController specifiersWithSpecifier:];
-[PSBundleController initWithParentListController:properties:];
-[PSBundleController unload];

@end

@interface PSCapabilityManager : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _overrides;
}

@property (T@"NSMutableDictionary",&,N,V_overrides) overrides;

/* class methods */
+[PSCapabilityManager sharedManager];

/* instance methods */
-[PSCapabilityManager init];
-[PSCapabilityManager capabilityBoolAnswer:];
-[PSCapabilityManager setOverrides:];
-[PSCapabilityManager overrides];
-[PSCapabilityManager preferencesCapabilityAnswer:];
-[PSCapabilityManager capabilityAnswer:];
-[PSCapabilityManager supportsDisplayZoomCapability];
-[PSCapabilityManager applicationDisplayIdentifiers];
-[PSCapabilityManager supportsRaiseToWakeCapability];
-[PSCapabilityManager supportsAutoWhiteBalanceCapability];
-[PSCapabilityManager supportsNightShiftCapability];
-[PSCapabilityManager supportsInStoreDemoModeCapability];
-[PSCapabilityManager supportsInEDUModeCapability];
-[PSCapabilityManager supportsEmergencySOSCapability];
-[PSCapabilityManager supportsEmergencySOSSelectableNumberOfClicksCapability];
-[PSCapabilityManager setOverrideValue:forKey:];
-[PSCapabilityManager resetOverrides];
-[PSCapabilityManager hasCapabilities:];

@end

@interface PSCastleSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSCastleSettingsDetail preferencesURL];

@end

@interface PSCellularDataSettingsDetail : NSObject <PSSettingsBoolDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSCellularDataSettingsDetail setEnabled:];
+[PSCellularDataSettingsDetail isEnabled];
+[PSCellularDataSettingsDetail iconImage];
+[PSCellularDataSettingsDetail deviceSupportsCellularData];
+[PSCellularDataSettingsDetail preferencesURL];

@end

@interface PSClearBackgroundCell : PSTableCell

/* instance methods */
-[PSClearBackgroundCell initWithStyle:reuseIdentifier:];

@end

@interface PSCloudStorageOffersManager : NSObject <CommerceRemoteUIDelegateDelegate> {
    /* instance variables */
    @"CommerceRemoteUIDelegate" _commerceDelegate;
    B _skipCompletionAlert;
    B _supportsModernAlerts;
    @"<PSCloudStorageOffersManagerDelegate>" _delegate;
    Q _requiredStorageThreshold;
}

@property (T@"<PSCloudStorageOffersManagerDelegate>",W,N,V_delegate) delegate;
@property (TQ,N,V_requiredStorageThreshold) requiredStorageThreshold;
@property (TB,N,V_skipCompletionAlert) skipCompletionAlert;
@property (TB,N,V_supportsModernAlerts) supportsModernAlerts;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSCloudStorageOffersManager setDelegate:];
-[PSCloudStorageOffersManager dealloc];
-[PSCloudStorageOffersManager delegate];
-[PSCloudStorageOffersManager skipCompletionAlert];
-[PSCloudStorageOffersManager setSkipCompletionAlert:];
-[PSCloudStorageOffersManager supportsModernAlerts];
-[PSCloudStorageOffersManager setSupportsModernAlerts:];
-[PSCloudStorageOffersManager _setupFlowWithNavigationController:modally:];
-[PSCloudStorageOffersManager requiredStorageThreshold];
-[PSCloudStorageOffersManager commerceDelegate:willPresentObjectModel:page:];
-[PSCloudStorageOffersManager commerceDelegate:loadDidFailWithError:];
-[PSCloudStorageOffersManager commerceDelegateDidCancel:];
-[PSCloudStorageOffersManager commerceDelegate:didCompleteWithError:];
-[PSCloudStorageOffersManager beginFlowWithNavigationController:purchaseToken:buyParameters:requestHeaders:modally:];
-[PSCloudStorageOffersManager setRequiredStorageThreshold:];
-[PSCloudStorageOffersManager beginFlowWithNavigationController:modally:];
-[PSCloudStorageOffersManager cancelLoad];

@end

@interface PSCloudStorageQuotaManager : NSObject

/* class methods */
+[PSCloudStorageQuotaManager sharedManager];

/* instance methods */
-[PSCloudStorageQuotaManager getQuotaInfoForPrimaryAccountCompletion:];

@end

@interface PSCompassSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSCompassSettingsDetail preferencesURL];

@end

@interface PSConfirmationSpecifier : PSSpecifier {
    /* instance variables */
    @"NSString" _title;
    @"NSString" _prompt;
    @"NSString" _okButton;
    @"NSString" _cancelButton;
}

@property (T@"NSString",&,N,V_title) title;
@property (T@"NSString",&,N,V_prompt) prompt;
@property (T@"NSString",&,N,V_okButton) okButton;
@property (T@"NSString",&,N,V_cancelButton) cancelButton;

/* class methods */
+[PSConfirmationSpecifier specifierWithSpecifier:];
+[PSConfirmationSpecifier preferenceSpecifierNamed:target:set:get:detail:cell:edit:];

/* instance methods */
-[PSConfirmationSpecifier setTitle:];
-[PSConfirmationSpecifier title];
-[PSConfirmationSpecifier prompt];
-[PSConfirmationSpecifier setPrompt:];
-[PSConfirmationSpecifier isDestructive];
-[PSConfirmationSpecifier setCancelButton:];
-[PSConfirmationSpecifier cancelButton];
-[PSConfirmationSpecifier okButton];
-[PSConfirmationSpecifier isEqualToSpecifier:];
-[PSConfirmationSpecifier setOkButton:];
-[PSConfirmationSpecifier setupWithDictionary:];

@end

@interface PSControlCenterSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSControlCenterSettingsDetail preferencesURL];

@end

@interface PSControlTableCell : PSTableCell {
    /* instance variables */
    @"UIControl" _control;
}

@property (T@"UIControl",&,N) control;

/* instance methods */
-[PSControlTableCell dealloc];
-[PSControlTableCell valueLabel];
-[PSControlTableCell newControl];
-[PSControlTableCell controlChanged:];
-[PSControlTableCell controlValue];
-[PSControlTableCell control];
-[PSControlTableCell setControl:];
-[PSControlTableCell initWithStyle:reuseIdentifier:specifier:];
-[PSControlTableCell refreshCellContentsWithSpecifier:];
-[PSControlTableCell canReload];

@end

@interface PSDNDSettingsDetail : NSObject <PSSettingsBoolDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSDNDSettingsDetail setEnabled:];
+[PSDNDSettingsDetail isEnabled];
+[PSDNDSettingsDetail iconImage];
+[PSDNDSettingsDetail loadStateWithCompletion:];
+[PSDNDSettingsDetail preferencesURL];

@end

@interface PSDUETSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSDUETSettingsDetail preferencesURL];

@end

@interface PSDetailController : PSViewController {
    /* instance variables */
    @"PSEditingPane" _pane;
}

@property (T@"PSEditingPane",W,N) pane;

/* instance methods */
-[PSDetailController dealloc];
-[PSDetailController title];
-[PSDetailController suspend];
-[PSDetailController loadView];
-[PSDetailController viewWillAppear:];
-[PSDetailController viewDidAppear:];
-[PSDetailController viewWillDisappear:];
-[PSDetailController viewDidLayoutSubviews];
-[PSDetailController viewDidUnload];
-[PSDetailController willRotateToInterfaceOrientation:duration:];
-[PSDetailController willAnimateRotationToInterfaceOrientation:duration:];
-[PSDetailController didRotateFromInterfaceOrientation:];
-[PSDetailController statusBarWillAnimateByHeight:];
-[PSDetailController paneFrame];
-[PSDetailController loadPane];
-[PSDetailController saveChanges];
-[PSDetailController setPane:];
-[PSDetailController pane];

@end

@interface PSEditableListController : PSListController {
    /* instance variables */
    B _editable;
    B _editingDisabled;
}

/* instance methods */
-[PSEditableListController init];
-[PSEditableListController tableView:willSelectRowAtIndexPath:];
-[PSEditableListController tableView:editingStyleForRowAtIndexPath:];
-[PSEditableListController tableView:commitEditingStyle:forRowAtIndexPath:];
-[PSEditableListController suspend];
-[PSEditableListController viewWillAppear:];
-[PSEditableListController setEditable:];
-[PSEditableListController editable];
-[PSEditableListController showController:animate:];
-[PSEditableListController didLock];
-[PSEditableListController editDoneTapped];
-[PSEditableListController _editButtonBarItem];
-[PSEditableListController _setEditable:animated:];
-[PSEditableListController performDeletionActionForSpecifier:];
-[PSEditableListController setEditingButtonHidden:animated:];
-[PSEditableListController setEditButtonEnabled:];
-[PSEditableListController _updateNavigationBar];

@end

@interface PSEditableTableCell : PSTableCell <UITextViewDelegate, UITextFieldDelegate> {
    /* instance variables */
    @"UIColor" _textColor;
    @ _delegate;
    B _forceFirstResponder;
    B _delaySpecifierRelease;
    : _targetSetter;
    @ _realTarget;
    B _valueChanged;
    B _returnKeyTapped;
    @"PSListController" _controllerDelegate;
}

@property (TB,R,N,V_returnKeyTapped) returnKeyTapped;
@property (T@"PSListController",W,N,V_controllerDelegate) controllerDelegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSEditableTableCell cellStyle];

/* instance methods */
-[PSEditableTableCell layoutSubviews];
-[PSEditableTableCell setDelegate:];
-[PSEditableTableCell dealloc];
-[PSEditableTableCell setTitle:];
-[PSEditableTableCell resignFirstResponder];
-[PSEditableTableCell becomeFirstResponder];
-[PSEditableTableCell value];
-[PSEditableTableCell setValue:];
-[PSEditableTableCell canBecomeFirstResponder];
-[PSEditableTableCell isFirstResponder];
-[PSEditableTableCell isEditing];
-[PSEditableTableCell prepareForReuse];
-[PSEditableTableCell canResignFirstResponder];
-[PSEditableTableCell textFieldDidBeginEditing:];
-[PSEditableTableCell textFieldDidEndEditing:];
-[PSEditableTableCell textFieldShouldClear:];
-[PSEditableTableCell textFieldShouldReturn:];
-[PSEditableTableCell textField];
-[PSEditableTableCell controllerDelegate];
-[PSEditableTableCell setControllerDelegate:];
-[PSEditableTableCell cellRemovedFromView];
-[PSEditableTableCell setCellEnabled:];
-[PSEditableTableCell setValueChangedTarget:action:specifier:];
-[PSEditableTableCell controlChanged:];
-[PSEditableTableCell isTextFieldEditing];
-[PSEditableTableCell _setValueChanged];
-[PSEditableTableCell _saveForExit];
-[PSEditableTableCell endEditingAndSave];
-[PSEditableTableCell _cellIsEditing];
-[PSEditableTableCell returnKeyTapped];
-[PSEditableTableCell _defaultTextColor];
-[PSEditableTableCell setPlaceholderText:];
-[PSEditableTableCell initWithStyle:reuseIdentifier:specifier:];
-[PSEditableTableCell refreshCellContentsWithSpecifier:];
-[PSEditableTableCell canReload];

@end

@interface PSEditingPane : UIView {
    /* instance variables */
    @"PSSpecifier" _specifier;
    @ _delegate;
    b1 _requiresKeyboard;
    @"UIViewController" _viewController;
}

@property (T@"UIViewController",W,N,V_viewController) viewController;

/* class methods */
+[PSEditingPane preferredHeight];
+[PSEditingPane defaultBackgroundColor];

/* instance methods */
-[PSEditingPane initWithFrame:];
-[PSEditingPane setDelegate:];
-[PSEditingPane setViewController:];
-[PSEditingPane viewController];
-[PSEditingPane willRotateToInterfaceOrientation:duration:];
-[PSEditingPane willAnimateRotationToInterfaceOrientation:duration:];
-[PSEditingPane didRotateFromInterfaceOrientation:];
-[PSEditingPane contentRect];
-[PSEditingPane childViewControllerForHostingViewController];
-[PSEditingPane shouldInsetContent];
-[PSEditingPane insetContent];
-[PSEditingPane requiresKeyboard];
-[PSEditingPane layoutInsetContent:];
-[PSEditingPane setPreferenceSpecifier:];
-[PSEditingPane setPreferenceValue:];
-[PSEditingPane viewDidBecomeVisible];
-[PSEditingPane preferenceSpecifier];
-[PSEditingPane preferenceValue];
-[PSEditingPane handlesDoneButton];
-[PSEditingPane scrollViewToBeInsetted];
-[PSEditingPane specifierLabel];
-[PSEditingPane wantsNewButton];
-[PSEditingPane addNewValue];
-[PSEditingPane doneEditing];
-[PSEditingPane changed];
-[PSEditingPane editMode];

@end

@interface PSExpandableAppListGroupController : PSExpandableListGroupController

/* instance methods */
-[PSExpandableAppListGroupController showAllSpecifier];

@end

@interface PSExpandableListGroupController : NSObject <PSSpecifierGroupController> {
    /* instance variables */
    @"PSListController" _listController;
    @"PSSpecifier" _groupSpecifier;
    q _collaspeAfterCount;
    @"NSMutableArray" _specifiers;
    B _showAll;
    @"PSSpecifier" _showAllSpecifier;
    @"PSSpecifier" _spinnerSpecifier;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSExpandableListGroupController reloadSpecifier:];
-[PSExpandableListGroupController _groupIndex];
-[PSExpandableListGroupController spinnerSpecifier];
-[PSExpandableListGroupController initWithListController:groupSpecifier:collapseAfterCount:];
-[PSExpandableListGroupController showAllSpecifier];
-[PSExpandableListGroupController showAll];
-[PSExpandableListGroupController initWithListController:groupSpecifier:];
-[PSExpandableListGroupController addSpecifiers:];
-[PSExpandableListGroupController removeAllSpecifiers];
-[PSExpandableListGroupController specifiers];

@end

@interface PSFaceTimeSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSFaceTimeSettingsDetail preferencesURL];

@end

@interface PSFacebookSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSFacebookSettingsDetail preferencesURL];

@end

@interface PSFlickrSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSFlickrSettingsDetail preferencesURL];

@end

@interface PSFooterHyperlinkView : UIView <PSHeaderFooterView, UITextViewDelegate> {
    /* instance variables */
    @"UITextView" _textView;
    @"NSString" _text;
    @"NSURL" _URL;
    {_NSRange="location"Q"length"Q} _linkRange;
    @ _target;
    : _action;
    @"UIImageView" _iconView;
}

@property (T@"NSString",&) text;
@property (T{_NSRange=QQ}) linkRange;
@property (T@,W,V_target) target;
@property (T:,V_action) action;
@property (T@"NSURL",&) URL;
@property (T@"UIImageView",&,V_iconView) iconView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSFooterHyperlinkView layoutSubviews];
-[PSFooterHyperlinkView sizeThatFits:];
-[PSFooterHyperlinkView action];
-[PSFooterHyperlinkView text];
-[PSFooterHyperlinkView setText:];
-[PSFooterHyperlinkView URL];
-[PSFooterHyperlinkView setURL:];
-[PSFooterHyperlinkView setTarget:];
-[PSFooterHyperlinkView target];
-[PSFooterHyperlinkView setAction:];
-[PSFooterHyperlinkView textView:shouldInteractWithURL:inRange:];
-[PSFooterHyperlinkView setLinkRange:];
-[PSFooterHyperlinkView _linkify];
-[PSFooterHyperlinkView linkRange];
-[PSFooterHyperlinkView iconView];
-[PSFooterHyperlinkView textInsets];
-[PSFooterHyperlinkView initWithSpecifier:];
-[PSFooterHyperlinkView preferredHeightForWidth:];
-[PSFooterHyperlinkView setIconView:];

@end

@interface PSGameCenterSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSGameCenterSettingsDetail preferencesURL];

@end

@interface PSGuidedAccessSettingsDetail : NSObject <PSSettingsDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSGuidedAccessSettingsDetail iconImage];
+[PSGuidedAccessSettingsDetail guidedAccessHasPasscode];
+[PSGuidedAccessSettingsDetail setGuidedAccessSwitchEnabled:];
+[PSGuidedAccessSettingsDetail enterGuidedAccessMode];
+[PSGuidedAccessSettingsDetail guidedAccessAvailability];
+[PSGuidedAccessSettingsDetail preferencesURL];

@end

@interface PSIconMarginTableCell : PSTableCell

/* instance methods */
-[PSIconMarginTableCell layoutSubviews];
-[PSIconMarginTableCell iconMargin];

@end

@interface PSInternationalController : PSListController

@end

@interface PSInternationalLanguageController : PSViewController <UITableViewDataSource, UITableViewDelegate, UISearchBarDelegate> {
    /* instance variables */
    @"UISearchBar" _searchBar;
    @"UITableView" _tableView;
    @"UIView" _contentView;
    B _searchIsActive;
    @"PSLanguageSelector" _languageSelector;
    @"PSLocaleSelector" _localeSelector;
    @"PSLanguage" _checkedLanguage;
    @"NSArray" _deviceLanguages;
    @"NSArray" _filteredDeviceLanguages;
    @"NSString" _savedSearchTerm;
}

@property (T@"PSLanguage",&,N,V_checkedLanguage) checkedLanguage;
@property (T@"NSArray",&,N,V_deviceLanguages) deviceLanguages;
@property (T@"NSArray",&,N,V_filteredDeviceLanguages) filteredDeviceLanguages;
@property (T@"NSString",&,N,V_savedSearchTerm) savedSearchTerm;
@property (TB,N,V_searchIsActive) searchIsActive;
@property (T@"PSLanguageSelector",&,N,V_languageSelector) languageSelector;
@property (T@"PSLocaleSelector",&,N,V_localeSelector) localeSelector;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSInternationalLanguageController dealloc];
-[PSInternationalLanguageController tableView:didSelectRowAtIndexPath:];
-[PSInternationalLanguageController tableView:numberOfRowsInSection:];
-[PSInternationalLanguageController tableView:cellForRowAtIndexPath:];
-[PSInternationalLanguageController numberOfSectionsInTableView:];
-[PSInternationalLanguageController loadView];
-[PSInternationalLanguageController viewWillAppear:];
-[PSInternationalLanguageController viewDidAppear:];
-[PSInternationalLanguageController searchBar:textDidChange:];
-[PSInternationalLanguageController searchBarCancelButtonClicked:];
-[PSInternationalLanguageController searchBarTextDidBeginEditing:];
-[PSInternationalLanguageController searchBarTextDidEndEditing:];
-[PSInternationalLanguageController loadData];
-[PSInternationalLanguageController cancelButtonTapped];
-[PSInternationalLanguageController updateNavigationItem];
-[PSInternationalLanguageController generateLanguageCells];
-[PSInternationalLanguageController setFilteredDeviceLanguages:];
-[PSInternationalLanguageController _mainContentView];
-[PSInternationalLanguageController languageSelector];
-[PSInternationalLanguageController localeSelector];
-[PSInternationalLanguageController setCheckedLanguage:];
-[PSInternationalLanguageController setDeviceLanguages:];
-[PSInternationalLanguageController filteredDeviceLanguages];
-[PSInternationalLanguageController deviceLanguages];
-[PSInternationalLanguageController checkedLanguage];
-[PSInternationalLanguageController doneButtonTapped];
-[PSInternationalLanguageController filteredLanguagesForLanguageList:searchString:];
-[PSInternationalLanguageController reloadDataAndScrollToCheckedLanguageWithAnimation:];
-[PSInternationalLanguageController setLanguageSelector:];
-[PSInternationalLanguageController setLocaleSelector:];
-[PSInternationalLanguageController savedSearchTerm];
-[PSInternationalLanguageController setSavedSearchTerm:];
-[PSInternationalLanguageController setSearchIsActive:];
-[PSInternationalLanguageController searchIsActive];

@end

@interface PSInternationalLanguageSetupController : PSSetupController {
    /* instance variables */
    @"PSLanguageSelector" _languageSelector;
}

@property (T@"PSLanguageSelector",&,N,V_languageSelector) languageSelector;

/* instance methods */
-[PSInternationalLanguageSetupController commit];
-[PSInternationalLanguageSetupController setupController];
-[PSInternationalLanguageSetupController languageSelector];
-[PSInternationalLanguageSetupController setLanguage:specifier:];
-[PSInternationalLanguageSetupController setLanguageSelector:];

@end

@interface PSInvertColorsSettingsDetail : NSObject <PSSettingsBoolDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSInvertColorsSettingsDetail setEnabled:];
+[PSInvertColorsSettingsDetail isEnabled];
+[PSInvertColorsSettingsDetail iconImage];
+[PSInvertColorsSettingsDetail preferencesURL];

@end

@interface PSKeyboardSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSKeyboardSettingsDetail preferencesURL];

@end

@interface PSKeychainSyncHeaderView : UIView <PSHeaderFooterView> {
    /* instance variables */
    @"UILabel" _titleLabel;
    @"UILabel" _detailLabel;
    B _usesCompactLayout;
}

@property (TB,N,V_usesCompactLayout) usesCompactLayout;

/* instance methods */
-[PSKeychainSyncHeaderView layoutSubviews];
-[PSKeychainSyncHeaderView setTitleText:];
-[PSKeychainSyncHeaderView setDetailText:];
-[PSKeychainSyncHeaderView setUsesCompactLayout:];
-[PSKeychainSyncHeaderView usesCompactLayout];
-[PSKeychainSyncHeaderView initWithSpecifier:];
-[PSKeychainSyncHeaderView preferredHeightForWidth:inTableView:];

@end

@interface PSKeychainSyncManager : NSObject <KeychainSyncViewControllerDelegate> {
    /* instance variables */
    B _joiningCircle;
    B _joiningCircleAfterRecovery;
    i _circleNotificationToken;
    i _flow;
    @"KeychainSyncDevicePINController" _devicePinController;
    @"PSKeychainSyncSecurityCodeController" _simpleSecurityCodeController;
    @"PSKeychainSyncSecurityCodeController" _complexSecurityCodeController;
    @"KeychainSyncAdvancedSecurityCodeController" _advancedSecurityCodeChoiceController;
    @"PSKeychainSyncSecurityCodeController" _securityCodeRecoveryController;
    @"KeychainSyncPhoneNumberController" _phoneNumberController;
    @"KeychainSyncSMSVerificationController" _smsValidationController;
    @"UIView" _spinningView;
    I _spinnerCount;
    @"NSTimer" _credentialExpirationTimer;
    @"NSTimer" _joinAfterRecoveryTimeoutTimer;
    B _circleWasReset;
    i _stagedSecurityCodeType;
    @"NSString" _appleIDUsername;
    @"NSString" _appleIDRawPassword;
    @"NSString" _appleIDPasswordOrEquivalentToken;
    @? _completion;
    @? _passwordPromptCompletion;
    @? _changeSecurityCodeCompletion;
    @? _resetCompletion;
    @? _circleJoinCompletion;
    @"UIViewController" _resetPromptControllerHost;
    @"UIViewController" _hostViewController;
    @"PSSetupController" _settingsSetupController;
    @"PSRootController" _buddyNavigationController;
    @"NSString" _securityCodeRecoveryAttempt;
    @"NSString" _stagedSecurityCode;
}

@property (T@?,C,N,V_completion) completion;
@property (T@?,C,N,V_passwordPromptCompletion) passwordPromptCompletion;
@property (T@?,C,N,V_changeSecurityCodeCompletion) changeSecurityCodeCompletion;
@property (T@?,C,N,V_resetCompletion) resetCompletion;
@property (T@?,C,N,V_circleJoinCompletion) circleJoinCompletion;
@property (T@"UIViewController",&,N,V_resetPromptControllerHost) resetPromptControllerHost;
@property (T@"UIViewController",W,N,V_hostViewController) hostViewController;
@property (T@"PSSetupController",&,N,V_settingsSetupController) settingsSetupController;
@property (T@"PSRootController",&,N,V_buddyNavigationController) buddyNavigationController;
@property (T@"NSString",&,N,V_securityCodeRecoveryAttempt) securityCodeRecoveryAttempt;
@property (T@"NSString",R,N,V_stagedSecurityCode) stagedSecurityCode;
@property (Ti,R,N,V_stagedSecurityCodeType) stagedSecurityCodeType;
@property (TB,N,V_circleWasReset) circleWasReset;
@property (TB,R,N,GisRunningInBuddy) runningInBuddy;
@property (T@"NSString",C,N,V_appleIDUsername) appleIDUsername;
@property (T@"NSString",C,N,V_appleIDRawPassword) appleIDRawPassword;
@property (T@"NSString",R,N,V_appleIDPasswordOrEquivalentToken) appleIDPasswordOrEquivalentToken;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSKeychainSyncManager getStatusWithCompletion:];
+[PSKeychainSyncManager sharedManager];

/* instance methods */
-[PSKeychainSyncManager init];
-[PSKeychainSyncManager dealloc];
-[PSKeychainSyncManager navigationController];
-[PSKeychainSyncManager _cleanup];
-[PSKeychainSyncManager completion];
-[PSKeychainSyncManager setCompletion:];
-[PSKeychainSyncManager showController:];
-[PSKeychainSyncManager keychainSyncControllerCancel:];
-[PSKeychainSyncManager isRunningInBuddy];
-[PSKeychainSyncManager keychainSyncController:didFinishWithResult:error:];
-[PSKeychainSyncManager showEnableSyncFlowWithSpecifier:overController:completion:];
-[PSKeychainSyncManager showRecoveryFlowWithSpecifier:overController:completion:];
-[PSKeychainSyncManager _cleanupAppleIDCredentials];
-[PSKeychainSyncManager showNetworkReachabilityError];
-[PSKeychainSyncManager joinCircleWithCompletion:];
-[PSKeychainSyncManager makeSettingsSetupControllerWithSpecifier:parent:initialController:];
-[PSKeychainSyncManager _finishedWithStatus:error:];
-[PSKeychainSyncManager _showResetFlowOverController:withEnableBackupText:withCompletion:];
-[PSKeychainSyncManager _preSetupCancelledWithCurrentStatus];
-[PSKeychainSyncManager showAlert:];
-[PSKeychainSyncManager showPinChoiceAlert];
-[PSKeychainSyncManager promptForPasswordIfNeededForWritingOverController:withCompletion:];
-[PSKeychainSyncManager setBuddyNavigationController:];
-[PSKeychainSyncManager setChangeSecurityCodeCompletion:];
-[PSKeychainSyncManager setResetPromptControllerHost:];
-[PSKeychainSyncManager setResetCompletion:];
-[PSKeychainSyncManager startNavigationSpinnerInViewController:];
-[PSKeychainSyncManager _resetCircleAndDisableBackupWithError:];
-[PSKeychainSyncManager stopNavigationSpinner];
-[PSKeychainSyncManager showResetAcknowledgementIfNeededWithCompletion:];
-[PSKeychainSyncManager setCircleWasReset:];
-[PSKeychainSyncManager _disableCDPKeychainSyncOverController:deletingSafariPasswords:withCompletion:];
-[PSKeychainSyncManager _promptUserToDeleteSafariSavedContentWithCompletion:];
-[PSKeychainSyncManager _disableKeychainSyncOverController:deletingSafariPasswords:withCompletion:];
-[PSKeychainSyncManager _deleteSafariAutoFillPasswords];
-[PSKeychainSyncManager _errorRequiresPasswordPrompt:];
-[PSKeychainSyncManager promptForPasswordOverController:withCompletion:];
-[PSKeychainSyncManager appleIDRawPassword];
-[PSKeychainSyncManager appleIDPasswordOrEquivalentToken];
-[PSKeychainSyncManager _registerUserCredentialsName:rawPassword:error:];
-[PSKeychainSyncManager setAppleIDUsername:];
-[PSKeychainSyncManager setAppleIDRawPassword:equivalentToken:];
-[PSKeychainSyncManager _showGenericFlowErrorAlert];
-[PSKeychainSyncManager promptForPasswordIfNeededOverController:withCompletion:];
-[PSKeychainSyncManager appleIDUsername];
-[PSKeychainSyncManager setSettingsSetupController:];
-[PSKeychainSyncManager handleCircleChangedNotification];
-[PSKeychainSyncManager setCircleJoinCompletion:];
-[PSKeychainSyncManager pinChoiceAlertDidChooseToUseDevicePasscode:];
-[PSKeychainSyncManager preferencesApp];
-[PSKeychainSyncManager _changeSecurityCode:type:smsTarget:smsTargetCountryInfo:username:passwordOrEquivalentToken:error:];
-[PSKeychainSyncManager _showInvalidPhoneNumberAlertWithDigits:countryInfo:];
-[PSKeychainSyncManager setStagedSecurityCode:type:];
-[PSKeychainSyncManager stagedSecurityCode];
-[PSKeychainSyncManager stagedSecurityCodeType];
-[PSKeychainSyncManager promptForPasswordIfCredentialsNotCachedOverController:withCompletion:];
-[PSKeychainSyncManager _showGenericFlowErrorAlertWithDismissalHandler:];
-[PSKeychainSyncManager circleWasReset];
-[PSKeychainSyncManager viewControllerForPresentingAlerts];
-[PSKeychainSyncManager dismissAppleSupportPane:];
-[PSKeychainSyncManager _registerForCircleChangeNotificationsWithCompletion:];
-[PSKeychainSyncManager _defaultKeychainViewSet];
-[PSKeychainSyncManager joinCircleAfterRecovery:withCompletion:];
-[PSKeychainSyncManager showContactAppleSupportPane];
-[PSKeychainSyncManager _peerApprovalFromRecoveryFlow];
-[PSKeychainSyncManager _resetFromRecoveryFlow];
-[PSKeychainSyncManager _startCircleJoinAfterRecoveryTimer];
-[PSKeychainSyncManager _stopCircleJoinAfterRecoveryTimer];
-[PSKeychainSyncManager _circleJoinAfterRecoveryTimerFired:];
-[PSKeychainSyncManager _callCompletionWithStatus:error:];
-[PSKeychainSyncManager setSecurityCodeRecoveryAttempt:];
-[PSKeychainSyncManager _autoVetSMSValidationWithToken:];
-[PSKeychainSyncManager _recoverWithSecurityCode:verificationCode:];
-[PSKeychainSyncManager _changeToNewSecurityCode:type:smsTarget:smsTargetCountryInfo:];
-[PSKeychainSyncManager joinCircleAndEnableSecureBackupWithPhoneNumber:countryInfo:];
-[PSKeychainSyncManager keychainSyncPhoneNumberController:didCompleteWithPhoneNumber:countryInfo:];
-[PSKeychainSyncManager securityCodeRecoveryAttempt];
-[PSKeychainSyncManager _enableSecureBackupWithPhoneNumber:countryInfo:];
-[PSKeychainSyncManager showEnableEscrowFlowWithSpecifier:overController:completion:];
-[PSKeychainSyncManager showRecoveryFlowWithNavigationController:completion:];
-[PSKeychainSyncManager showChangeSecurityCodeFlowWithSpecifier:overController:completion:];
-[PSKeychainSyncManager showEnableFlowWithNavigationController:completion:];
-[PSKeychainSyncManager showResetAndJoinFlowOverController:withCompletion:];
-[PSKeychainSyncManager disableKeychainSyncOverController:withCompletion:];
-[PSKeychainSyncManager promptForPasswordIfNeededWithCompletion:];
-[PSKeychainSyncManager promptForDevicePasscodeChangeToPasscode:overController:completion:];
-[PSKeychainSyncManager setAppleIDRawPassword:];
-[PSKeychainSyncManager passwordPromptCompletion];
-[PSKeychainSyncManager setPasswordPromptCompletion:];
-[PSKeychainSyncManager changeSecurityCodeCompletion];
-[PSKeychainSyncManager resetCompletion];
-[PSKeychainSyncManager circleJoinCompletion];
-[PSKeychainSyncManager resetPromptControllerHost];
-[PSKeychainSyncManager settingsSetupController];
-[PSKeychainSyncManager buddyNavigationController];
-[PSKeychainSyncManager _registerForCircleChangeNotifications];
-[PSKeychainSyncManager hostViewController];
-[PSKeychainSyncManager setHostViewController:];

@end

@interface PSKeychainSyncPhoneNumber : NSObject {
    /* instance variables */
    @"NSString" _digits;
    @"KeychainSyncCountryInfo" _countryInfo;
}

@property (T@"NSString",&,N,V_digits) digits;
@property (T@"KeychainSyncCountryInfo",&,N,V_countryInfo) countryInfo;

/* class methods */
+[PSKeychainSyncPhoneNumber phoneNumberWithDigits:countryInfo:];

/* instance methods */
-[PSKeychainSyncPhoneNumber countryInfo];
-[PSKeychainSyncPhoneNumber setCountryInfo:];
-[PSKeychainSyncPhoneNumber setDigits:];
-[PSKeychainSyncPhoneNumber _stringByAddingDialingPrefixToString:];
-[PSKeychainSyncPhoneNumber formattedStringWithDialingPrefix];
-[PSKeychainSyncPhoneNumber formattedAndObfuscatedString];
-[PSKeychainSyncPhoneNumber formattedString];
-[PSKeychainSyncPhoneNumber digits];

@end

@interface PSKeychainSyncSecurityCodeController : PSKeychainSyncTextEntryController {
    /* instance variables */
    @"UIButton" _footerButton;
    @"UILabel" _footerLabel;
    @"NSString" _generatedCode;
    d _keyboardHeight;
    B _showsAdvancedSettings;
    i _mode;
    i _securityCodeType;
    @"NSString" _firstPasscodeEntry;
}

@property (T@"NSString",&,N,V_firstPasscodeEntry) firstPasscodeEntry;
@property (Ti,N,V_mode) mode;
@property (Ti,N,V_securityCodeType) securityCodeType;
@property (TB,N,V_showsAdvancedSettings) showsAdvancedSettings;

/* instance methods */
-[PSKeychainSyncSecurityCodeController init];
-[PSKeychainSyncSecurityCodeController dealloc];
-[PSKeychainSyncSecurityCodeController viewWillAppear:];
-[PSKeychainSyncSecurityCodeController viewDidLayoutSubviews];
-[PSKeychainSyncSecurityCodeController viewDidLoad];
-[PSKeychainSyncSecurityCodeController setMode:];
-[PSKeychainSyncSecurityCodeController mode];
-[PSKeychainSyncSecurityCodeController securityCodeType];
-[PSKeychainSyncSecurityCodeController setSecurityCodeType:];
-[PSKeychainSyncSecurityCodeController firstPasscodeEntry];
-[PSKeychainSyncSecurityCodeController setFirstPasscodeEntry:];
-[PSKeychainSyncSecurityCodeController textEntryCellClass];
-[PSKeychainSyncSecurityCodeController textEntryCell];
-[PSKeychainSyncSecurityCodeController _configureTextEntryCell];
-[PSKeychainSyncSecurityCodeController showAdvancedOptions];
-[PSKeychainSyncSecurityCodeController generateRandomCode];
-[PSKeychainSyncSecurityCodeController forgotSecurityCode];
-[PSKeychainSyncSecurityCodeController updateNextButton];
-[PSKeychainSyncSecurityCodeController animatePasscodeFieldLeft:];
-[PSKeychainSyncSecurityCodeController textEntryViewDidChange:];
-[PSKeychainSyncSecurityCodeController didFinishEnteringText:];
-[PSKeychainSyncSecurityCodeController dismissAlerts];
-[PSKeychainSyncSecurityCodeController showsAdvancedSettings];
-[PSKeychainSyncSecurityCodeController setShowsAdvancedSettings:];
-[PSKeychainSyncSecurityCodeController keyboardWillShow:];
-[PSKeychainSyncSecurityCodeController placeholderText];
-[PSKeychainSyncSecurityCodeController specifiers];

@end

@interface PSKeychainSyncTextEntryController : PSKeychainSyncViewController <KeychainSyncPasscodeFieldDelegate> {
    /* instance variables */
    @"PSTableCell" _textEntryCell;
    @"UIView<UIKeyInput>" _textEntryView;
    @"PSSpecifier" _textEntrySpecifier;
    B _hidesNextButton;
    B _secureTextEntry;
    B _textFieldHasRoundBorder;
    B _convertsNumeralsToASCII;
    i _textEntryType;
    Q _numberOfPasscodeFields;
    @"NSString" _textValue;
}

@property (T@"NSString",&,N,V_textValue) textValue;
@property (Ti,N,V_textEntryType) textEntryType;
@property (TB,N,V_hidesNextButton) hidesNextButton;
@property (TB,N,V_secureTextEntry) secureTextEntry;
@property (TB,N,V_textFieldHasRoundBorder) textFieldHasRoundBorder;
@property (TB,N,V_convertsNumeralsToASCII) convertsNumeralsToASCII;
@property (TQ,N,V_numberOfPasscodeFields) numberOfPasscodeFields;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSKeychainSyncTextEntryController init];
-[PSKeychainSyncTextEntryController dealloc];
-[PSKeychainSyncTextEntryController tableView:heightForRowAtIndexPath:];
-[PSKeychainSyncTextEntryController tableView:cellForRowAtIndexPath:];
-[PSKeychainSyncTextEntryController becomeFirstResponder];
-[PSKeychainSyncTextEntryController loadView];
-[PSKeychainSyncTextEntryController viewWillAppear:];
-[PSKeychainSyncTextEntryController viewWillDisappear:];
-[PSKeychainSyncTextEntryController viewDidDisappear:];
-[PSKeychainSyncTextEntryController setSecureTextEntry:];
-[PSKeychainSyncTextEntryController secureTextEntry];
-[PSKeychainSyncTextEntryController setTextEntryType:];
-[PSKeychainSyncTextEntryController setHidesNextButton:];
-[PSKeychainSyncTextEntryController textEntryType];
-[PSKeychainSyncTextEntryController textEntryCellClass];
-[PSKeychainSyncTextEntryController textEntryCell];
-[PSKeychainSyncTextEntryController nextPressed];
-[PSKeychainSyncTextEntryController setTextFieldHasRoundBorder:];
-[PSKeychainSyncTextEntryController updateNextButton];
-[PSKeychainSyncTextEntryController setTextEntryText:];
-[PSKeychainSyncTextEntryController textEntryText];
-[PSKeychainSyncTextEntryController setNumberOfPasscodeFields:];
-[PSKeychainSyncTextEntryController textEntryViewDidChange:];
-[PSKeychainSyncTextEntryController didFinishEnteringText:];
-[PSKeychainSyncTextEntryController willBecomeActive];
-[PSKeychainSyncTextEntryController setConvertsNumeralsToASCII:];
-[PSKeychainSyncTextEntryController passcodeField:didUpdateEnteredPasscode:];
-[PSKeychainSyncTextEntryController convertsNumeralsToASCII];
-[PSKeychainSyncTextEntryController hidesNextButton];
-[PSKeychainSyncTextEntryController textValue];
-[PSKeychainSyncTextEntryController setTextValue:];
-[PSKeychainSyncTextEntryController textEntrySpecifier];
-[PSKeychainSyncTextEntryController setTextValue:forSpecifier:];
-[PSKeychainSyncTextEntryController getTextValueForSpecifier:];
-[PSKeychainSyncTextEntryController numberOfPasscodeFields];
-[PSKeychainSyncTextEntryController textFieldHasRoundBorder];
-[PSKeychainSyncTextEntryController textFieldChanged:];
-[PSKeychainSyncTextEntryController placeholderText];
-[PSKeychainSyncTextEntryController textEntryView];
-[PSKeychainSyncTextEntryController specifiers];

@end

@interface PSKeychainSyncViewController : PSListController <KeychainSyncViewController> {
    /* instance variables */
    @"PSKeychainSyncHeaderView" _headerView;
    @"PSSpecifier" _groupSpecifier;
    @"<KeychainSyncViewControllerDelegate>" _delegate;
}

@property (T@"<KeychainSyncViewControllerDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[PSKeychainSyncViewController setDelegate:];
-[PSKeychainSyncViewController setTitle:];
-[PSKeychainSyncViewController delegate];
-[PSKeychainSyncViewController heightForHeaderInTableView:];
-[PSKeychainSyncViewController viewForHeaderInTableView:];
-[PSKeychainSyncViewController headerView];
-[PSKeychainSyncViewController groupSpecifier];
-[PSKeychainSyncViewController specifiers];

@end

@interface PSLanguage : NSObject {
    /* instance variables */
    @"NSString" _languageCode;
    @"NSString" _languageName;
    @"NSString" _localizedLanguageName;
}

@property (T@"NSString",&,N,V_languageCode) languageCode;
@property (T@"NSString",&,N,V_languageName) languageName;
@property (T@"NSString",&,N,V_localizedLanguageName) localizedLanguageName;

/* class methods */
+[PSLanguage languageWithCode:name:localizedName:];

/* instance methods */
-[PSLanguage localizedLanguageName];
-[PSLanguage languageCode];
-[PSLanguage setLanguageCode:];
-[PSLanguage setLanguageName:];
-[PSLanguage setLocalizedLanguageName:];
-[PSLanguage languageName];
-[PSLanguage displayNamesAreEqual];

@end

@interface PSLanguageSelector : NSObject

/* instance methods */
-[PSLanguageSelector preferredLanguages];
-[PSLanguageSelector systemLanguages];
-[PSLanguageSelector deviceLanguageIdentifier];
-[PSLanguageSelector setLanguage:fallback:];

@end

@interface PSLargeTextController : PSListController {
    /* instance variables */
    @"UILabel" _bodyExampleLabel;
    @"UILabel" _headlineExampleLabel;
    q _selectedCategoryIndex;
    @"NSArray" _contentSizeCategories;
    @"PSSpecifier" _sliderGroupSpecifier;
    B _usesExtendedRange;
    B _showsExtendedRangeSwitch;
}

@property (TB,N,V_showsExtendedRangeSwitch) showsExtendedRangeSwitch;

/* instance methods */
-[PSLargeTextController dealloc];
-[PSLargeTextController tableView:heightForRowAtIndexPath:];
-[PSLargeTextController tableView:heightForHeaderInSection:];
-[PSLargeTextController loadView];
-[PSLargeTextController viewDidLayoutSubviews];
-[PSLargeTextController sizeCategoryDidChange:];
-[PSLargeTextController setUsesExtendedRange:forSpecifier:];
-[PSLargeTextController usesExtendedRangeForSpecifier:];
-[PSLargeTextController setDynamicTypeValue:forSpecifier:];
-[PSLargeTextController getDynamicTypeValueForSpecifier:];
-[PSLargeTextController setShowsExtendedRangeSwitch:];
-[PSLargeTextController showsExtendedRangeSwitch];
-[PSLargeTextController specifiers];

@end

@interface PSLazyImagePromise : NSObject {
    /* instance variables */
    @"NSString" _imagePath;
    @"NSString" _imageName;
    @"NSBundle" _imageBundle;
    @? _loadBlock;
    @"UIImage" _image;
    B _imageLoaded;
}

@property (T@"UIImage",R,N) image;
@property (TB,R,N,GisImageLoaded,V_imageLoaded) imageLoaded;

/* class methods */
+[PSLazyImagePromise imagePromiseWithImageNamed:inBundle:];
+[PSLazyImagePromise imagePromiseWithImagePath:];
+[PSLazyImagePromise imagePromiseWithLoadBlock:];

/* instance methods */
-[PSLazyImagePromise image];
-[PSLazyImagePromise loadImage];
-[PSLazyImagePromise isImageLoaded];

@end

@interface PSLegalMessagePane : PSEditingPane <UIWebViewDelegate> {
    /* instance variables */
    @"UIWebView" _webView;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSLegalMessagePane initWithFrame:];
-[PSLegalMessagePane dealloc];
-[PSLegalMessagePane webView:shouldStartLoadWithRequest:navigationType:];
-[PSLegalMessagePane shouldInsetContent];
-[PSLegalMessagePane layoutInsetContent:];
-[PSLegalMessagePane viewDidBecomeVisible];
-[PSLegalMessagePane handlesDoneButton];
-[PSLegalMessagePane scrollViewToBeInsetted];
-[PSLegalMessagePane htmlFileLocation];
-[PSLegalMessagePane markupString];

@end

@interface PSListContainerView : UIView {
    /* instance variables */
    @"PSListController" _delegate;
}

@property (T@"PSListController",W,N,V_delegate) delegate;

/* instance methods */
-[PSListContainerView setDelegate:];
-[PSListContainerView delegate];
-[PSListContainerView layoutMarginsDidChange];

@end

@interface PSListController : PSViewController <UIAppearance, UITableViewDelegate, UITableViewDataSource, UIAlertViewDelegate, UIPopoverPresentationControllerDelegate, PSSpecifierObserver, PSViewControllerOffsetProtocol> {
    /* instance variables */
    @"NSMutableArray" _prequeuedReusablePSTableCells;
    @"NSMutableDictionary" _cells;
    B _cachesCells;
    B _reusesCells;
    B _forceSynchronousIconLoadForCreatedCells;
    @"PSListContainerView" _containerView;
    @"UITableView" _table;
    @"NSArray" _specifiers;
    @"NSMutableDictionary" _specifiersByID;
    @"NSMutableArray" _groups;
    @"NSString" _specifierID;
    @"NSMutableArray" _bundleControllers;
    B _bundlesLoaded;
    B _showingSetupController;
    B _keyboardWasVisible;
    @"UIKeyboard" _keyboard;
    B _popupIsModal;
    B _popupIsDismissing;
    B _hasAppeared;
    f _verticalContentOffset;
    @"NSString" _offsetItemName;
    {CGPoint="x"d"y"d} _contentOffsetWithKeyboard;
    @"NSString" _highlightItemName;
    B _isVisible;
    @"<PSSpecifierDataSource>" _dataSource;
    B _requestingSpecifiersFromDataSource;
    B _sectionContentInsetInitialized;
    @"NSIndexPath" _savedSelectedIndexPath;
    B _edgeToEdgeCells;
    B _usesDarkTheme;
    @"NSDictionary" _pendingURLResourceDictionary;
    @"NSString" _specifierIDPendingPush;
    @"UIColor" _backgroundColor;
    @"UIColor" _foregroundColor;
    @"UIColor" _separatorColor;
    @"UIColor" _cellHighlightColor;
    @"UIColor" _cellAccessoryColor;
    @"UIColor" _cellAccessoryHighlightColor;
    @"UIColor" _textColor;
    @"UIColor" _altTextColor;
    @"UIColor" _buttonTextColor;
    @"UIColor" _editableTextColor;
    @"UIColor" _editablePlaceholderTextColor;
    @"UIColor" _editableInsertionPointColor;
    @"UIColor" _editableSelectionBarColor;
    @"UIColor" _editableSelectionHighlightColor;
    @"UIColor" _footerHyperlinkColor;
    @"UIColor" _segmentedSliderTrackColor;
}

@property (TB,N,V_usesDarkTheme) usesDarkTheme;
@property (T@"UIColor",&,N,V_backgroundColor) backgroundColor;
@property (T@"UIColor",&,N,V_foregroundColor) foregroundColor;
@property (T@"UIColor",&,N,V_separatorColor) separatorColor;
@property (T@"UIColor",&,N,V_cellHighlightColor) cellHighlightColor;
@property (T@"UIColor",&,N,V_cellAccessoryColor) cellAccessoryColor;
@property (T@"UIColor",&,N,V_cellAccessoryHighlightColor) cellAccessoryHighlightColor;
@property (T@"UIColor",&,N,V_textColor) textColor;
@property (T@"UIColor",&,N,V_altTextColor) altTextColor;
@property (T@"UIColor",&,N,V_buttonTextColor) buttonTextColor;
@property (T@"UIColor",&,N,V_editableTextColor) editableTextColor;
@property (T@"UIColor",&,N,V_editablePlaceholderTextColor) editablePlaceholderTextColor;
@property (T@"UIColor",&,N,V_editableInsertionPointColor) editableInsertionPointColor;
@property (T@"UIColor",&,N,V_editableSelectionBarColor) editableSelectionBarColor;
@property (T@"UIColor",&,N,V_editableSelectionHighlightColor) editableSelectionHighlightColor;
@property (T@"UIColor",&,N,V_footerHyperlinkColor) footerHyperlinkColor;
@property (T@"UIColor",&,N,V_segmentedSliderTrackColor) segmentedSliderTrackColor;
@property (T@"<PSSpecifierDataSource>",&,N) specifierDataSource;
@property (TB,N,V_forceSynchronousIconLoadForCreatedCells) forceSynchronousIconLoadForCreatedCells;
@property (TB,N,V_edgeToEdgeCells) edgeToEdgeCells;
@property (T@"NSDictionary",&,N,V_pendingURLResourceDictionary) pendingURLResourceDictionary;
@property (T@"NSString",C,N,V_specifierIDPendingPush) specifierIDPendingPush;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Tq,R,N) observerType;

/* class methods */
+[PSListController appearanceForTraitCollection:];
+[PSListController appearance];
+[PSListController appearanceWhenContainedInInstancesOfClasses:];
+[PSListController appearanceWhenContainedIn:];
+[PSListController appearanceForTraitCollection:whenContainedInInstancesOfClasses:];
+[PSListController appearanceForTraitCollection:whenContainedIn:];
+[PSListController displaysButtonBar];

/* instance methods */
-[PSListController specifier];
-[PSListController init];
-[PSListController setBackgroundColor:];
-[PSListController backgroundColor];
-[PSListController dealloc];
-[PSListController tableView:didEndDisplayingCell:forRowAtIndexPath:];
-[PSListController tableView:heightForRowAtIndexPath:];
-[PSListController tableView:heightForHeaderInSection:];
-[PSListController tableView:heightForFooterInSection:];
-[PSListController tableView:estimatedHeightForRowAtIndexPath:];
-[PSListController tableView:viewForHeaderInSection:];
-[PSListController tableView:viewForFooterInSection:];
-[PSListController tableView:didSelectRowAtIndexPath:];
-[PSListController description];
-[PSListController tableView:numberOfRowsInSection:];
-[PSListController tableView:cellForRowAtIndexPath:];
-[PSListController numberOfSectionsInTableView:];
-[PSListController tableView:titleForHeaderInSection:];
-[PSListController tableView:titleForFooterInSection:];
-[PSListController tableView:canEditRowAtIndexPath:];
-[PSListController reload];
-[PSListController setTextColor:];
-[PSListController loadView];
-[PSListController viewWillAppear:];
-[PSListController viewDidAppear:];
-[PSListController viewWillDisappear:];
-[PSListController viewDidDisappear:];
-[PSListController viewDidLayoutSubviews];
-[PSListController textColor];
-[PSListController separatorColor];
-[PSListController setSeparatorColor:];
-[PSListController tableView:detailTextForHeaderInSection:];
-[PSListController tableView:titleAlignmentForHeaderInSection:];
-[PSListController tableView:titleAlignmentForFooterInSection:];
-[PSListController beginUpdates];
-[PSListController endUpdates];
-[PSListController viewDidLoad];
-[PSListController viewDidUnload];
-[PSListController dismissPopoverAnimated:];
-[PSListController _keyboardWillShow:];
-[PSListController _keyboardWillHide:];
-[PSListController _setContentInset:];
-[PSListController table];
-[PSListController tableViewStyle];
-[PSListController bundle];
-[PSListController _keyboardDidHide:];
-[PSListController popoverPresentationControllerShouldDismissPopover:];
-[PSListController foregroundColor];
-[PSListController setForegroundColor:];
-[PSListController usesDarkTheme];
-[PSListController indexForIndexPath:];
-[PSListController setUsesDarkTheme:];
-[PSListController clearCache];
-[PSListController reloadSpecifier:];
-[PSListController reloadSpecifiers];
-[PSListController _updateSectionContentInsetWithAnimation:];
-[PSListController setCachesCells:];
-[PSListController setReusesCells:];
-[PSListController loadSpecifiersFromPlistName:target:bundle:];
-[PSListController setSpecifierID:];
-[PSListController loadSpecifiersFromPlistName:target:];
-[PSListController indexOfSpecifier:];
-[PSListController setSpecifier:];
-[PSListController setSpecifierDataSource:];
-[PSListController prepareSpecifiersMetadata];
-[PSListController getGroup:row:ofSpecifierAtIndex:];
-[PSListController indexPathForIndex:];
-[PSListController createGroupIndices];
-[PSListController specifiersInGroup:];
-[PSListController reloadSpecifierAtIndex:animated:];
-[PSListController reloadSpecifier:animated:];
-[PSListController specifierForID:];
-[PSListController reloadSpecifierID:animated:];
-[PSListController specifierAtIndex:];
-[PSListController getGroup:row:ofSpecifier:];
-[PSListController getGroupSpecifierForSpecifier:];
-[PSListController _getGroup:row:ofSpecifierAtIndex:groups:];
-[PSListController rowsForGroup:];
-[PSListController indexOfSpecifierID:];
-[PSListController insertContiguousSpecifiers:atIndex:animated:];
-[PSListController insertSpecifier:atIndex:animated:];
-[PSListController insertSpecifier:afterSpecifier:animated:];
-[PSListController insertSpecifier:afterSpecifierID:animated:];
-[PSListController insertSpecifier:atEndOfGroup:animated:];
-[PSListController _addIdentifierForSpecifier:];
-[PSListController _insertContiguousSpecifiers:atIndex:animated:];
-[PSListController insertContiguousSpecifiers:afterSpecifier:animated:];
-[PSListController insertContiguousSpecifiers:afterSpecifierID:animated:];
-[PSListController insertContiguousSpecifiers:atEndOfGroup:animated:];
-[PSListController addSpecifier:animated:];
-[PSListController addSpecifiersFromArray:animated:];
-[PSListController removeContiguousSpecifiers:animated:];
-[PSListController removeSpecifier:animated:];
-[PSListController removeSpecifierID:animated:];
-[PSListController removeSpecifierAtIndex:animated:];
-[PSListController removeLastSpecifierAnimated:];
-[PSListController _removeIdentifierForSpecifier:];
-[PSListController _removeContiguousSpecifiers:animated:];
-[PSListController replaceContiguousSpecifiers:withSpecifiers:animated:];
-[PSListController updateSpecifiersInRange:withSpecifiers:];
-[PSListController _nextGroupInSpecifiersAfterIndex:inArray:];
-[PSListController dismissConfirmationViewAnimated:];
-[PSListController _unloadBundleControllers];
-[PSListController _returnKeyPressed:];
-[PSListController contentSizeDidChange:];
-[PSListController contentSizeChangedNotificationPosted:];
-[PSListController tableViewClass];
-[PSListController edgeToEdgeCells];
-[PSListController _isRegularWidth];
-[PSListController _createGroupIndices:];
-[PSListController migrateSpecifierMetadataFrom:to:];
-[PSListController setForceSynchronousIconLoadForCreatedCells:];
-[PSListController cachedCellForSpecifier:];
-[PSListController _customViewForSpecifier:class:isHeader:];
-[PSListController _tableView:heightForCustomInSection:isHeader:];
-[PSListController _tableView:viewForCustomInSection:isHeader:];
-[PSListController _scrollToSpecifierWithID:animated:];
-[PSListController _loadBundleControllers];
-[PSListController shouldSelectResponderOnAppearance];
-[PSListController findFirstVisibleResponder];
-[PSListController _performHighlightForSpecifierWithID:tryAgainIfFailed:];
-[PSListController formSheetViewWillDisappear];
-[PSListController popupViewWillDisappear];
-[PSListController confirmationViewAcceptedForSpecifier:];
-[PSListController confirmationViewCancelledForSpecifier:];
-[PSListController showConfirmationViewForSpecifier:useAlert:];
-[PSListController performConfirmationActionForSpecifier:];
-[PSListController performConfirmationCancelActionForSpecifier:];
-[PSListController controllerForSpecifier:];
-[PSListController performActionForSpecifier:];
-[PSListController performButtonActionForSpecifier:];
-[PSListController performLoadActionForSpecifier:];
-[PSListController indexPathForSpecifier:];
-[PSListController showConfirmationViewForSpecifier:];
-[PSListController showController:];
-[PSListController setEdgeToEdgeCells:];
-[PSListController showController:animate:];
-[PSListController shouldDeferPushForSpecifierID:];
-[PSListController setPendingURLResourceDictionary:];
-[PSListController setSpecifierIDPendingPush:];
-[PSListController handleURL:];
-[PSListController clearPendingURL];
-[PSListController setDesiredVerticalContentOffset:];
-[PSListController setDesiredVerticalContentOffsetItemNamed:];
-[PSListController verticalContentOffset];
-[PSListController highlightSpecifierWithID:];
-[PSListController prepareHandlingURLForSpecifierID:resourceDictionary:animatePush:];
-[PSListController reloadIconForSpecifierForBundle:];
-[PSListController _getKeyboardIntersectionHeightFromUserInfo:];
-[PSListController _performHighlightForSpecifierWithID:];
-[PSListController performSpecifierUpdates:];
-[PSListController _moveSpecifierAtIndex:toIndex:animated:];
-[PSListController dataSource:performUpdates:];
-[PSListController invalidateSpecifiersForDataSource:];
-[PSListController observerType];
-[PSListController setSpecifiers:];
-[PSListController reloadSpecifierAtIndex:];
-[PSListController reloadSpecifierID:];
-[PSListController containsSpecifier:];
-[PSListController specifierAtIndexPath:];
-[PSListController getGroupSpecifierForSpecifierID:];
-[PSListController getGroup:row:ofSpecifierID:];
-[PSListController indexForRow:inGroup:];
-[PSListController rangeOfSpecifiersInGroupID:];
-[PSListController insertSpecifier:atIndex:];
-[PSListController insertSpecifier:afterSpecifier:];
-[PSListController insertSpecifier:afterSpecifierID:];
-[PSListController insertSpecifier:atEndOfGroup:];
-[PSListController insertContiguousSpecifiers:atIndex:];
-[PSListController insertContiguousSpecifiers:afterSpecifier:];
-[PSListController insertContiguousSpecifiers:afterSpecifierID:];
-[PSListController insertContiguousSpecifiers:atEndOfGroup:];
-[PSListController addSpecifier:];
-[PSListController addSpecifiersFromArray:];
-[PSListController removeSpecifier:];
-[PSListController removeSpecifierID:];
-[PSListController removeSpecifierAtIndex:];
-[PSListController removeLastSpecifier];
-[PSListController removeContiguousSpecifiers:];
-[PSListController replaceContiguousSpecifiers:withSpecifiers:];
-[PSListController updateSpecifiers:withSpecifiers:];
-[PSListController initForContentSize:];
-[PSListController loseFocus];
-[PSListController specifierID];
-[PSListController cachedCellForSpecifierID:];
-[PSListController createPrequeuedPSTableCells:];
-[PSListController _scrollToSpecifierNamed:];
-[PSListController showConfirmationViewForSpecifier:useAlert:swapAlertButtons:];
-[PSListController lazyLoadBundle:];
-[PSListController controllerForRowAtIndexPath:];
-[PSListController specifiersForIDs:];
-[PSListController dismissPopover];
-[PSListController pushController:animate:];
-[PSListController handlePendingURL];
-[PSListController selectRowForSpecifier:];
-[PSListController shouldReloadSpecifiersOnResume];
-[PSListController _setNotShowingSetupController];
-[PSListController specifierDataSource];
-[PSListController forceSynchronousIconLoadForCreatedCells];
-[PSListController pendingURLResourceDictionary];
-[PSListController specifierIDPendingPush];
-[PSListController setCellHighlightColor:];
-[PSListController setCellAccessoryColor:];
-[PSListController setCellAccessoryHighlightColor:];
-[PSListController segmentedSliderTrackColor];
-[PSListController setSegmentedSliderTrackColor:];
-[PSListController showPINSheet:allowOptionsButton:];
-[PSListController showPINSheet:];
-[PSListController popupStylePopoverController];
-[PSListController numberOfGroups];
-[PSListController returnPressedAtEnd];
-[PSListController altTextColor];
-[PSListController footerHyperlinkColor];
-[PSListController editableTextColor];
-[PSListController editablePlaceholderTextColor];
-[PSListController buttonTextColor];
-[PSListController setAltTextColor:];
-[PSListController setButtonTextColor:];
-[PSListController setEditableTextColor:];
-[PSListController setEditablePlaceholderTextColor:];
-[PSListController setEditableInsertionPointColor:];
-[PSListController setEditableSelectionBarColor:];
-[PSListController setEditableSelectionHighlightColor:];
-[PSListController setFooterHyperlinkColor:];
-[PSListController cellHighlightColor];
-[PSListController cellAccessoryColor];
-[PSListController cellAccessoryHighlightColor];
-[PSListController editableInsertionPointColor];
-[PSListController editableSelectionBarColor];
-[PSListController editableSelectionHighlightColor];
-[PSListController specifiers];
-[PSListController indexOfGroup:];

@end

@interface PSListItemsController : PSListController {
    /* instance variables */
    q _rowToSelect;
    B _deferItemSelection;
    B _restrictionList;
    @"PSSpecifier" _lastSelectedSpecifier;
    @ _retainedTarget;
}

/* instance methods */
-[PSListItemsController tableView:didSelectRowAtIndexPath:];
-[PSListItemsController tableView:cellForRowAtIndexPath:];
-[PSListItemsController suspend];
-[PSListItemsController viewWillAppear:];
-[PSListItemsController viewWillDisappear:];
-[PSListItemsController prepareSpecifiersMetadata];
-[PSListItemsController didLock];
-[PSListItemsController scrollToSelectedCell];
-[PSListItemsController setValueForSpecifier:defaultValue:];
-[PSListItemsController setRowToSelect];
-[PSListItemsController listItemSelected:];
-[PSListItemsController _addStaticText:];
-[PSListItemsController itemsFromParent];
-[PSListItemsController itemsFromDataSource];
-[PSListItemsController isRestrictionList];
-[PSListItemsController setIsRestrictionList:];
-[PSListItemsController specifiers];

@end

@interface PSLocaleController : PSViewController <UITableViewDataSource, UITableViewDelegate, UISearchBarDelegate> {
    /* instance variables */
    @"UITableView" _tableView;
    @"UIView" _contentView;
    @"UISearchBar" _searchBar;
    B _searchMode;
    B _hideKeyboardInSearchMode;
    @"PSLocaleSelector" _localeSelector;
    @"NSArray" _filteredListContent;
    @"NSArray" _sections;
    @"NSArray" _regionsList;
    @"PSRegion" _currentRegion;
}

@property (T@"NSArray",&,N,V_filteredListContent) filteredListContent;
@property (T@"NSArray",&,N,V_sections) sections;
@property (T@"NSArray",&,N,V_regionsList) regionsList;
@property (T@"PSRegion",&,N,V_currentRegion) currentRegion;
@property (T@"PSLocaleSelector",&,N,V_localeSelector) localeSelector;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSLocaleController dealloc];
-[PSLocaleController tableView:didSelectRowAtIndexPath:];
-[PSLocaleController scrollViewWillBeginDragging:];
-[PSLocaleController tableView:numberOfRowsInSection:];
-[PSLocaleController tableView:cellForRowAtIndexPath:];
-[PSLocaleController numberOfSectionsInTableView:];
-[PSLocaleController tableView:titleForHeaderInSection:];
-[PSLocaleController sectionIndexTitlesForTableView:];
-[PSLocaleController loadView];
-[PSLocaleController viewWillAppear:];
-[PSLocaleController viewDidLayoutSubviews];
-[PSLocaleController viewDidLoad];
-[PSLocaleController searchBar:textDidChange:];
-[PSLocaleController searchBarTextDidBeginEditing:];
-[PSLocaleController searchBarTextDidEndEditing:];
-[PSLocaleController setSections:];
-[PSLocaleController sections];
-[PSLocaleController _mainContentView];
-[PSLocaleController localeSelector];
-[PSLocaleController setLocaleSelector:];
-[PSLocaleController regionsList];
-[PSLocaleController reloadDataAndScrollToCheckedRegionAnimated:];
-[PSLocaleController setCurrentRegion:];
-[PSLocaleController setRegionsList:];
-[PSLocaleController loadRegions];
-[PSLocaleController reloadSections];
-[PSLocaleController filteredListContent];
-[PSLocaleController currentRegion];
-[PSLocaleController updateChecked:];
-[PSLocaleController setFilteredListContent:];
-[PSLocaleController filteredRegionsForRegionList:searchString:];

@end

@interface PSLocaleSelector : NSObject

/* instance methods */
-[PSLocaleSelector currentLocale];
-[PSLocaleSelector setLocaleFromLanguageIdentifier:];
-[PSLocaleSelector setLocaleFromRegionCode:];
-[PSLocaleSelector availableLocaleIdentifiers];

@end

@interface PSLocationServicesSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSLocationServicesSettingsDetail preferencesURL];

@end

@interface PSLowPowerModeSettingsDetail : NSObject <PSSettingsBoolDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSLowPowerModeSettingsDetail setEnabled:];
+[PSLowPowerModeSettingsDetail isEnabled];
+[PSLowPowerModeSettingsDetail iconImage];
+[PSLowPowerModeSettingsDetail preferencesURL];

@end

@interface PSMCCSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSMCCSettingsDetail preferencesURL];

@end

@interface PSMagnifyController : PSListController <UIScrollViewDelegate, UIWebViewDelegate> {
    /* instance variables */
    @"PSMagnifyMode" _originalMagnifyMode;
    @"PSMagnifyMode" _selectedMagnifyMode;
    @"UISegmentedControl" _magnifyModePicker;
    @"UIScrollView" _previewsScroller;
    q _scrolledPreviewPage;
    @"UIPageControl" _pageControl;
    @"UIView" _dividerLine;
    @"NSURL" _HTMLResourceBaseURL;
    @"NSMutableDictionary" _webViewsForMagnifyMode;
    @"NSObject<OS_dispatch_semaphore>" _firstLoadSemaphore;
    B _loaded;
    @"PSMagnifyMode" _initialMagnifyMode;
    B _doneButtonCommits;
    B _alwaysShowCancelButton;
    @"<PSMagnifyControllerDelegate>" _delegate;
}

@property (TB,N,V_doneButtonCommits) doneButtonCommits;
@property (T@"<PSMagnifyControllerDelegate>",W,N,V_delegate) delegate;
@property (TB,N,V_alwaysShowCancelButton) alwaysShowCancelButton;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSMagnifyController shouldShowMagnify];
+[PSMagnifyController commitMagnifyMode:withRelaunchURL:];
+[PSMagnifyController localizedMagnifyModeName];
+[PSMagnifyController currentMagnifyMode];
+[PSMagnifyController commitMagnifyMode:];

/* instance methods */
-[PSMagnifyController init];
-[PSMagnifyController setDelegate:];
-[PSMagnifyController scrollViewDidScroll:];
-[PSMagnifyController delegate];
-[PSMagnifyController loadView];
-[PSMagnifyController viewWillAppear:];
-[PSMagnifyController viewDidLayoutSubviews];
-[PSMagnifyController viewWillTransitionToSize:withTransitionCoordinator:];
-[PSMagnifyController webViewDidFinishLoad:];
-[PSMagnifyController initWithZoomedSelected:];
-[PSMagnifyController currentWebViewSet];
-[PSMagnifyController arrayOfWebViewsWithCount:];
-[PSMagnifyController localizedCSSStringFromUnlocalizedCSSString:];
-[PSMagnifyController magnifyModeSelectionChanged:];
-[PSMagnifyController setSelectedMagnifyMode:];
-[PSMagnifyController xOriginForPage:];
-[PSMagnifyController doneButtonCommits];
-[PSMagnifyController magnifyModeConfirmed:];
-[PSMagnifyController finishDone:];
-[PSMagnifyController finishCancel:];
-[PSMagnifyController setDoneButtonCommits:];
-[PSMagnifyController alwaysShowCancelButton];
-[PSMagnifyController setAlwaysShowCancelButton:];
-[PSMagnifyController updateNavigationButtons];
-[PSMagnifyController specifiers];

@end

@interface PSMagnifyMode : NSObject <NSCopying> {
    /* instance variables */
    B _zoomed;
    @"NSString" _localizedName;
    @"NSString" _name;
    @"NSArray" _previewHTMLStrings;
    @"NSArray" _previewStyleSheets;
    {CGSize="width"d"height"d} _size;
}

@property (T@"NSString",&,N,V_name) name;
@property (T@"NSArray",&,N,V_previewHTMLStrings) previewHTMLStrings;
@property (T@"NSArray",&,N,V_previewStyleSheets) previewStyleSheets;
@property (T{CGSize=dd},N,V_size) size;
@property (T@"NSString",&,N,V_localizedName) localizedName;
@property (TB,N,GisZoomed,V_zoomed) zoomed;

/* class methods */
+[PSMagnifyMode magnifyModeWithSize:name:localizedName:isZoomed:];

/* instance methods */
-[PSMagnifyMode size];
-[PSMagnifyMode isEqual:];
-[PSMagnifyMode hash];
-[PSMagnifyMode description];
-[PSMagnifyMode setName:];
-[PSMagnifyMode name];
-[PSMagnifyMode copyWithZone:];
-[PSMagnifyMode setSize:];
-[PSMagnifyMode localizedName];
-[PSMagnifyMode isZoomed];
-[PSMagnifyMode setZoomed:];
-[PSMagnifyMode previewHTMLStrings];
-[PSMagnifyMode setPreviewHTMLStrings:];
-[PSMagnifyMode previewStyleSheets];
-[PSMagnifyMode setPreviewStyleSheets:];
-[PSMagnifyMode setLocalizedName:];

@end

@interface PSMapsSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSMapsSettingsDetail preferencesURL];

@end

@interface PSMessagesSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSMessagesSettingsDetail preferencesURL];

@end

@interface PSMigratorUtilities : NSObject

/* instance methods */
-[PSMigratorUtilities _migrateKey:domain:toKey:toDomain:migrateCloud:];

@end

@interface PSMusicSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSMusicSettingsDetail preferencesURL];

@end

@interface PSNavBarSpinnerManager : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _savedRightItems;
    @"NSMutableDictionary" _savedLeftItems;
    @"NSMutableDictionary" _navigationItems;
}

/* class methods */
+[PSNavBarSpinnerManager sharedSpinnerManager];

/* instance methods */
-[PSNavBarSpinnerManager init];
-[PSNavBarSpinnerManager startAnimatingInNavItem:forIdentifier:hideBackButton:];
-[PSNavBarSpinnerManager startAnimatingInNavItem:forIdentifier:];
-[PSNavBarSpinnerManager stopAnimatingForIdentifier:];

@end

@interface PSNonMovableTapGestureRecognizer : UITapGestureRecognizer

/* instance methods */
-[PSNonMovableTapGestureRecognizer touchesMoved:withEvent:];

@end

@interface PSNotesSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSNotesSettingsDetail preferencesURL];

@end

@interface PSNotificationSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSNotificationSettingsDetail preferencesURL];

@end

@interface PSPasscodeField : UIView <UIKeyInput> {
    /* instance variables */
    @"NSMutableArray" _dotOutlineViews;
    @"NSMutableArray" _dotFullViews;
    @"NSMutableArray" _dashViews;
    @"NSMutableArray" _digitViews;
    @"NSMutableString" _stringValue;
    B _securePasscodeEntry;
    B _enabled;
    B _shouldBecomeFirstResponderOnTap;
    @"<PSPasscodeFieldDelegate>" _delegate;
    Q _numberOfEntryFields;
    @"UIColor" _foregroundColor;
    q _keyboardAppearance;
    @"NSArray" _fieldSpacing;
}

@property (T@"<PSPasscodeFieldDelegate>",W,N,V_delegate) delegate;
@property (TQ,N,V_numberOfEntryFields) numberOfEntryFields;
@property (TB,N,V_securePasscodeEntry) securePasscodeEntry;
@property (T@"UIColor",&,N,V_foregroundColor) foregroundColor;
@property (Tq,N,V_keyboardAppearance) keyboardAppearance;
@property (T@"NSArray",&,N,V_fieldSpacing) fieldSpacing;
@property (TB,N,GisEnabled,V_enabled) enabled;
@property (TB,N,V_shouldBecomeFirstResponderOnTap) shouldBecomeFirstResponderOnTap;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Tq,N) autocapitalizationType;
@property (Tq,N) autocorrectionType;
@property (Tq,N) spellCheckingType;
@property (Tq,N) keyboardType;
@property (Tq,N) returnKeyType;
@property (TB,N) enablesReturnKeyAutomatically;
@property (TB,N,GisSecureTextEntry) secureTextEntry;
@property (T@"NSString",C,N) textContentType;
@property (TB,R,N) hasText;

/* instance methods */
-[PSPasscodeField layoutSubviews];
-[PSPasscodeField setDelegate:];
-[PSPasscodeField sizeThatFits:];
-[PSPasscodeField delegate];
-[PSPasscodeField becomeFirstResponder];
-[PSPasscodeField setEnabled:];
-[PSPasscodeField isEnabled];
-[PSPasscodeField canBecomeFirstResponder];
-[PSPasscodeField insertText:];
-[PSPasscodeField deleteBackward];
-[PSPasscodeField hasText];
-[PSPasscodeField keyboardType];
-[PSPasscodeField keyboardAppearance];
-[PSPasscodeField setKeyboardAppearance:];
-[PSPasscodeField isSecureTextEntry];
-[PSPasscodeField setSecureTextEntry:];
-[PSPasscodeField stringValue];
-[PSPasscodeField setStringValue:];
-[PSPasscodeField numberOfEntryFields];
-[PSPasscodeField setNumberOfEntryFields:];
-[PSPasscodeField foregroundColor];
-[PSPasscodeField setForegroundColor:];
-[PSPasscodeField passcodeFieldTapped:];
-[PSPasscodeField securePasscodeEntry];
-[PSPasscodeField shouldBecomeFirstResponderOnTap];
-[PSPasscodeField setSecurePasscodeEntry:];
-[PSPasscodeField _delegateEnteredPasscode:];
-[PSPasscodeField initWithNumberOfEntryFields:];
-[PSPasscodeField setFieldSpacing:];
-[PSPasscodeField fieldSpacing];
-[PSPasscodeField setShouldBecomeFirstResponderOnTap:];

@end

@interface PSPasscodeSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSPasscodeSettingsDetail preferencesURL];

@end

@interface PSPhoneNumberSpecifier : PSTextFieldSpecifier <UITextFieldDelegate> {
    /* instance variables */
    @"NSString" _countryCode;
}

@property (T@"NSString",&,N,V_countryCode) countryCode;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSPhoneNumberSpecifier textFieldDidEndEditing:];
-[PSPhoneNumberSpecifier textField:shouldChangeCharactersInRange:replacementString:];
-[PSPhoneNumberSpecifier setProperty:forKey:];
-[PSPhoneNumberSpecifier countryCode];
-[PSPhoneNumberSpecifier setCountryCode:];

@end

@interface PSPhoneNumberTableCell : PSEditableTableCell

/* instance methods */
-[PSPhoneNumberTableCell layoutSubviews];

@end

@interface PSPhoneSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSPhoneSettingsDetail preferencesURL];

@end

@interface PSPhotosAndCameraSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSPhotosAndCameraSettingsDetail preferencesURL];

@end

@interface PSPowerlogListController : PSListItemsController

/* instance methods */
-[PSPowerlogListController tableView:didSelectRowAtIndexPath:];
-[PSPowerlogListController specifiers];

@end

@interface PSPrivacySettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSPrivacySettingsDetail preferencesURL];

@end

@interface PSQuotaInfo : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _mediaKindDict;
    Q _totalStorage;
    Q _usedStorage;
}

@property (TQ,N,V_totalStorage) totalStorage;
@property (TQ,N,V_usedStorage) usedStorage;

/* instance methods */
-[PSQuotaInfo init];
-[PSQuotaInfo setStorageInUse:forMediaKind:];
-[PSQuotaInfo setTotalStorage:];
-[PSQuotaInfo setUsedStorage:];
-[PSQuotaInfo storageInUseForMediaKind:];
-[PSQuotaInfo totalStorage];
-[PSQuotaInfo usedStorage];

@end

@interface PSRegion : NSObject {
    /* instance variables */
    @"NSString" _regionName;
    @"NSString" _regionCode;
}

@property (T@"NSString",&,N,V_regionName) regionName;
@property (T@"NSString",&,N,V_regionCode) regionCode;

/* class methods */
+[PSRegion regionWithName:code:];

/* instance methods */
-[PSRegion setRegionName:];
-[PSRegion regionName];
-[PSRegion setRegionCode:];
-[PSRegion regionCode];

@end

@interface PSRemindersSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSRemindersSettingsDetail preferencesURL];

@end

@interface PSRestrictionsController : NSObject

/* class methods */
+[PSRestrictionsController restrictionSpecifiers];
+[PSRestrictionsController setSpringBoardCapability:enabled:];
+[PSRestrictionsController TCCServices];
+[PSRestrictionsController resetRestrictions];
+[PSRestrictionsController resetRestrictionsPassword];

@end

@interface PSRestrictionsPasscodeController : NSObject

/* class methods */
+[PSRestrictionsPasscodeController validatePIN:];
+[PSRestrictionsPasscodeController setPIN:];
+[PSRestrictionsPasscodeController _keychainPasswordForRestrictions];
+[PSRestrictionsPasscodeController _removeKeychainPasswordForRestrictions];
+[PSRestrictionsPasscodeController _restrictionPasswordDictionary];
+[PSRestrictionsPasscodeController _generateSalt];
+[PSRestrictionsPasscodeController newHashDataForPassword:andSalt:];
+[PSRestrictionsPasscodeController setPasswordForRestrictions:];
+[PSRestrictionsPasscodeController removePasswordForRestrictions];
+[PSRestrictionsPasscodeController passwordForRestrictions];
+[PSRestrictionsPasscodeController legacyRestrictionsInEffect];
+[PSRestrictionsPasscodeController migrateRestrictionsPasscode];
+[PSRestrictionsPasscodeController saltForRestrictions];
+[PSRestrictionsPasscodeController settingEnabled];

@end

@interface PSRootController : UINavigationController <PSController, UINavigationControllerDelegate> {
    /* instance variables */
    @"PSSpecifier" _specifier;
    @"NSMutableSet" _tasks;
    B _deallocating;
    @"PSStackPushAnimationController" _stackAnimationController;
    Q _supportedOrientationsOverride;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSRootController setPreferenceValue:specifier:];
+[PSRootController readPreferenceValue:];
+[PSRootController writePreference:];
+[PSRootController processedBundle:parentController:parentSpecifier:bundleControllers:settings:];

/* instance methods */
-[PSRootController specifier];
-[PSRootController dealloc];
-[PSRootController respondsToSelector:];
-[PSRootController popViewControllerAnimated:];
-[PSRootController supportedInterfaceOrientations];
-[PSRootController setSupportedInterfaceOrientations:];
-[PSRootController suspend];
-[PSRootController viewDidDisappear:];
-[PSRootController showLeftButton:withStyle:rightButton:withStyle:];
-[PSRootController navigationController:willShowViewController:animated:];
-[PSRootController navigationController:animationControllerForOperation:fromViewController:toViewController:];
-[PSRootController setViewControllers:animated:];
-[PSRootController _setNavigationBarHidden:edge:duration:];
-[PSRootController popToViewController:animated:];
-[PSRootController popToRootViewControllerAnimated:];
-[PSRootController addTask:];
-[PSRootController setSpecifier:];
-[PSRootController rootController];
-[PSRootController aggregateDictionaryPath];
-[PSRootController setRootController:];
-[PSRootController showController:];
-[PSRootController showController:animate:];
-[PSRootController handleURL:];
-[PSRootController pushControllersAsStack:];
-[PSRootController pushController:animate:];
-[PSRootController setPreferenceValue:specifier:];
-[PSRootController readPreferenceValue:];
-[PSRootController didLock];
-[PSRootController willUnlock];
-[PSRootController didUnlock];
-[PSRootController didWake];
-[PSRootController willResignActive];
-[PSRootController willBecomeActive];
-[PSRootController statusBarWillAnimateByHeight:];
-[PSRootController pushController:];
-[PSRootController sendWillBecomeActive];
-[PSRootController sendWillResignActive];
-[PSRootController statusBarWillChangeHeight:];
-[PSRootController _delayedControllerReleaseAfterPop:];
-[PSRootController initWithTitle:identifier:];
-[PSRootController tasksDescription];
-[PSRootController taskIsRunning:];
-[PSRootController taskFinished:];
-[PSRootController contentViewForTopController];
-[PSRootController deallocating];
-[PSRootController willDismissPopupView];
-[PSRootController didDismissPopupView];
-[PSRootController willDismissFormSheetView];
-[PSRootController didDismissFormSheetView];
-[PSRootController setParentController:];
-[PSRootController parentController];
-[PSRootController busy];
-[PSRootController specifiers];
-[PSRootController canBeShownFromSuspendedState];

@end

@interface PSSafariSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSSafariSettingsDetail preferencesURL];

@end

@interface PSSearchController : NSObject <PSSearchModelDelegate, PSSearchModelDataSource, PSSearchResultsControllerDelegate, UISearchResultsUpdating, UISearchControllerDelegate> {
    /* instance variables */
    @"UISearchController" _searchController;
    @"PSSearchResultsController" _resultsController;
    B _searchEnabled;
    i _notifyToken;
    @"PSListController" _listController;
    @"<PSSearchControllerDelegate>" _delegate;
    @? _iconForSearchEntryHandler;
}

@property (T@?,C,N,V_iconForSearchEntryHandler) iconForSearchEntryHandler;
@property (T@"UISearchBar",R,N) searchBar;
@property (T@"PSListController",R,W,N,V_listController) listController;
@property (T@"<PSSearchControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSSearchController setDelegate:];
-[PSSearchController dealloc];
-[PSSearchController delegate];
-[PSSearchController isActive];
-[PSSearchController searchBar];
-[PSSearchController setActive:];
-[PSSearchController willPresentSearchController:];
-[PSSearchController didDismissSearchController:];
-[PSSearchController updateSearchResultsForSearchController:];
-[PSSearchController initWithListController:];
-[PSSearchController rootSpecifiersForSearchModel:];
-[PSSearchController rootSearchControllerClassForSearchModel:];
-[PSSearchController searchModel:updatedWithNewResults:forQuery:];
-[PSSearchController searchModelWillBeginIndexing:];
-[PSSearchController searchModelDidFinishIndexing:];
-[PSSearchController _reloadSettings:];
-[PSSearchController _buildSearchUIIfNecessary];
-[PSSearchController _setBoolValue:forIvar:];
-[PSSearchController _updateListControllerHeaderView:];
-[PSSearchController _updateSearchResultsWithText:];
-[PSSearchController searchResultsController:didSelectSearchEntry:];
-[PSSearchController searchResultsController:shouldShowSwitchForSearchEntry:];
-[PSSearchController searchResultsController:switchActionForSearchEntry:];
-[PSSearchController searchResultsController:iconForSearchEntry:];
-[PSSearchController setSearchBarVisible:animated:];
-[PSSearchController activateWithInitialText:animated:];
-[PSSearchController addRootSpecifiers:];
-[PSSearchController reloadRootSpecifiers:];
-[PSSearchController removeRootSpecifiers:];
-[PSSearchController listController];
-[PSSearchController iconForSearchEntryHandler];
-[PSSearchController setIconForSearchEntryHandler:];

@end

@interface PSSearchEntry : NSObject {
    /* instance variables */
    @"PSSpecifier" _specifier;
    @"NSString" _name;
    @"NSURL" _url;
    B _isRootURL;
    @"NSString" _identifier;
    @"NSString" _sectionIdentifier;
    B _isSection;
    B _hasDetailController;
    B _hasListController;
    @"NSArray" _additionalDetailTextComponents;
    @"PSSearchEntry" _parentEntry;
    @"NSMutableSet" _childEntries;
    @"NSString" _groupName;
    @"NSString" _plistName;
    @"NSString" _bundleName;
    @"NSString" _manifestBundleName;
    @"NSMutableArray" _keywords;
    @"PSSpecifierAction" _action;
    @"PSSpecifier" _groupSpecifier;
}

@property (T@"PSSpecifier",R,N,V_specifier) specifier;
@property (T@"PSSpecifier",&,N,V_groupSpecifier) groupSpecifier;
@property (T@"PSSearchEntry",W,N,V_parentEntry) parentEntry;
@property (T@"NSMutableSet",R,N,V_childEntries) childEntries;
@property (T@"NSString",R,C,N) identifier;
@property (T@"NSString",R,C,N) name;
@property (T@"NSURL",R,C,N) url;
@property (T@"NSString",R,C,N,V_sectionIdentifier) sectionIdentifier;
@property (TB,R,N,V_isRootURL) isRootURL;
@property (T@"NSString",C,N,V_groupName) groupName;
@property (T@"NSString",C,N,V_plistName) plistName;
@property (T@"NSString",C,N,V_bundleName) bundleName;
@property (T@"NSString",C,N,V_manifestBundleName) manifestBundleName;
@property (T@"NSMutableArray",R,N,V_keywords) keywords;
@property (T@"PSSpecifierAction",&,N,V_action) action;

/* class methods */
+[PSSearchEntry schemeNameOverride];
+[PSSearchEntry setSchemeNameOverride:];

/* instance methods */
-[PSSearchEntry specifier];
-[PSSearchEntry description];
-[PSSearchEntry debugDescription];
-[PSSearchEntry name];
-[PSSearchEntry identifier];
-[PSSearchEntry url];
-[PSSearchEntry action];
-[PSSearchEntry recursiveDescription];
-[PSSearchEntry groupName];
-[PSSearchEntry setGroupName:];
-[PSSearchEntry setAction:];
-[PSSearchEntry setParentEntry:];
-[PSSearchEntry parentEntry];
-[PSSearchEntry groupSpecifier];
-[PSSearchEntry childEntries];
-[PSSearchEntry rootEntry];
-[PSSearchEntry isSectionEntry];
-[PSSearchEntry sectionEntry];
-[PSSearchEntry hasListController];
-[PSSearchEntry finishIndexing];
-[PSSearchEntry isRootEntry];
-[PSSearchEntry ancestorEntries];
-[PSSearchEntry plistName];
-[PSSearchEntry initWithSpecifier:parent:];
-[PSSearchEntry setPlistName:];
-[PSSearchEntry setGroupSpecifier:];
-[PSSearchEntry setManifestBundleName:];
-[PSSearchEntry isRootURL];
-[PSSearchEntry detailTextWithEffectiveTitle:];
-[PSSearchEntry _specifier:hasDetailController:];
-[PSSearchEntry hasFinishedIndexing];
-[PSSearchEntry _prefsURLIsRoot:];
-[PSSearchEntry hasDetailController];
-[PSSearchEntry hierarchyDescription];
-[PSSearchEntry recursiveDescriptionForLevel:];
-[PSSearchEntry isRootUrl];
-[PSSearchEntry manifestBundleName];
-[PSSearchEntry setBundleName:];
-[PSSearchEntry bundleName];
-[PSSearchEntry sectionIdentifier];
-[PSSearchEntry keywords];

@end

@interface PSSearchIndexOperation : NSOperation {
    /* instance variables */
    @"PSSearchEntry" _searchEntry;
    @"<PSSearchIndexOperationDelegate>" _delegate;
}

@property (T@"PSSearchEntry",R,N,V_searchEntry) searchEntry;
@property (T@"<PSSearchIndexOperationDelegate>",W,V_delegate) delegate;

/* class methods */
+[PSSearchIndexOperation _bundleForSearchEntry:thirdPartyApp:];
+[PSSearchIndexOperation _loadThirdPartySearchEntriesForEntry:bundle:];
+[PSSearchIndexOperation _loadSearchEntriesFromPlistForEntry:bundle:];
+[PSSearchIndexOperation topLevelManifestBundlePath];
+[PSSearchIndexOperation possibleBundleRoots];
+[PSSearchIndexOperation setPossibleBundleRoots:];
+[PSSearchIndexOperation setTopLevelManifestBundlePath:];

/* instance methods */
-[PSSearchIndexOperation setDelegate:];
-[PSSearchIndexOperation dealloc];
-[PSSearchIndexOperation delegate];
-[PSSearchIndexOperation main];
-[PSSearchIndexOperation _cancel];
-[PSSearchIndexOperation initWithSearchEntry:delegate:];
-[PSSearchIndexOperation _finishedIndexingWithEntries:cancelled:];
-[PSSearchIndexOperation searchEntry];

@end

@interface PSSearchModel : NSObject <PSSearchIndexOperationDelegate, PSSearchOperationDelegate, PSSpecifierObserver> {
    /* instance variables */
    @"NSMutableSet" _delegates;
    @"NSMapTable" _specifierDataSources;
    @"NSMutableArray" _rootEntries;
    @"NSMutableSet" _entriesBeingIndexed;
    @"NSMutableSet" _indexingEntriesWithLoadedDataSources;
    @"NSMutableSet" _removedEntriesStillIndexing;
    @"NSMutableArray" _deferredSpecifierUpdates;
    @"PSSearchResults" _currentResults;
    @"NSString" _queryForCurrentResults;
    @"NSMutableSet" _entriesPendingSearch;
    @"NSMutableSet" _removedEntriesStillSearching;
    @"NSObject<OS_dispatch_queue>" _searchStateAccessQueue;
    B _hasLoadedRootEntries;
    B _hasStartedIndexing;
    @"NSOperationQueue" _indexOperationQueue;
    @"NSOperationQueue" _searchOperationQueue;
    B _indexing;
    B _waitUntilFinished;
    B _showSectionInDetailText;
    @"<PSSearchModelDataSource>" _dataSource;
    @"NSString" _currentQuery;
    @"PSSearchOperation" _activeSearchOperation;
}

@property (T@"NSString",C,V_currentQuery) currentQuery;
@property (T@"PSSearchOperation",&,V_activeSearchOperation) activeSearchOperation;
@property (TB,N,V_showSectionInDetailText) showSectionInDetailText;
@property (T@"NSArray",R,N,V_rootEntries) rootEntries;
@property (T@"<PSSearchModelDataSource>",W,N,V_dataSource) dataSource;
@property (T@"PSSearchResults",R) currentResults;
@property (TB,R,N,GisLoadingResults) loadingResults;
@property (TB,R,N,GisIndexing,V_indexing) indexing;
@property (TB,R,N) hasCompletedIndexing;
@property (TB,N,V_waitUntilFinished) waitUntilFinished;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (Tq,R,N) observerType;

/* class methods */
+[PSSearchModel sharedInstance];

/* instance methods */
-[PSSearchModel init];
-[PSSearchModel setDataSource:];
-[PSSearchModel dealloc];
-[PSSearchModel dataSource];
-[PSSearchModel recursiveDescription];
-[PSSearchModel preheat];
-[PSSearchModel dataSource:performUpdates:];
-[PSSearchModel invalidateSpecifiersForDataSource:];
-[PSSearchModel observerType];
-[PSSearchModel _rootSpecifiers];
-[PSSearchModel _beginIndexingIfNecessary];
-[PSSearchModel _addSearchEntries:parent:usingBlock:];
-[PSSearchModel removeRootSpecifier:];
-[PSSearchModel addRootSpecifier:];
-[PSSearchModel _removeSearchEntries:usingBlock:];
-[PSSearchModel _beginSearchingEntriesForCurrentQuery:newSearch:];
-[PSSearchModel _updatedEntry:withChildren:];
-[PSSearchModel _removeSearchEntries:usingBlock:forReload:];
-[PSSearchModel currentResults];
-[PSSearchModel _enumerateDelegatesUsingBlock:];
-[PSSearchModel _loadChildrenForEntry:];
-[PSSearchModel _reloadSearchEntries:];
-[PSSearchModel _performSpecifierUpdates:forSearchEntries:];
-[PSSearchModel _performDeferredUpdatesForEntry:];
-[PSSearchModel _addSpecifierDataSource:forSearchEntry:];
-[PSSearchModel _finishedIndexingEntry:];
-[PSSearchModel activeSearchOperation];
-[PSSearchModel setActiveSearchOperation:];
-[PSSearchModel _cancelAllSearchOperations];
-[PSSearchModel _updateWithNewSearchResults:forQuery:newSearch:];
-[PSSearchModel rootEntries];
-[PSSearchModel _defaultSearchResultsSectionComparator];
-[PSSearchModel _searchEntriesForSpecifierDataSource:];
-[PSSearchModel searchIndexOperation:didFindSpecifierDataSource:];
-[PSSearchModel searchIndexOperationDidFinish:searchEntries:];
-[PSSearchModel searchIndexOperationDidCancel:];
-[PSSearchModel searchOperationDidBegin:];
-[PSSearchModel searchOperation:filteredEntriesForEntries:];
-[PSSearchModel searchOperation:configureSearchResults:];
-[PSSearchModel searchOperationDidFinish:withResults:];
-[PSSearchModel searchOperationDidCancel:];
-[PSSearchModel reloadRootSpecifier:];
-[PSSearchModel hasCompletedIndexing];
-[PSSearchModel isLoadingResults];
-[PSSearchModel searchForQuery:];
-[PSSearchModel isIndexing];
-[PSSearchModel setWaitUntilFinished:];
-[PSSearchModel showSectionInDetailText];
-[PSSearchModel setShowSectionInDetailText:];
-[PSSearchModel waitUntilFinished];
-[PSSearchModel setCurrentQuery:];
-[PSSearchModel currentQuery];
-[PSSearchModel addDelegate:];
-[PSSearchModel removeDelegate:];

@end

@interface PSSearchOperation : NSOperation {
    /* instance variables */
    B _newQuery;
    @"NSString" _query;
    @"NSSet" _rootEntries;
    @"PSSearchResults" _currentResults;
    @"<PSSearchOperationDelegate>" _delegate;
}

@property (T@"NSString",R,C,N,V_query) query;
@property (T@"NSSet",R,C,N,V_rootEntries) rootEntries;
@property (T@"PSSearchResults",R,C,V_currentResults) currentResults;
@property (TB,N,GisNewQuery,V_newQuery) newQuery;
@property (T@"<PSSearchOperationDelegate>",W,V_delegate) delegate;

/* class methods */
+[PSSearchOperation _wordBoundaryTokenizer];

/* instance methods */
-[PSSearchOperation setDelegate:];
-[PSSearchOperation dealloc];
-[PSSearchOperation description];
-[PSSearchOperation debugDescription];
-[PSSearchOperation delegate];
-[PSSearchOperation query];
-[PSSearchOperation main];
-[PSSearchOperation currentResults];
-[PSSearchOperation isNewQuery];
-[PSSearchOperation initWithSearchQuery:rootEntries:];
-[PSSearchOperation setNewQuery:];
-[PSSearchOperation rootEntries];
-[PSSearchOperation _searchEntries:forQuery:];
-[PSSearchOperation _filterEntriesMatchingQuery:forQuery:];
-[PSSearchOperation _systemLanguageHasContinuousScript];
-[PSSearchOperation _didCancel];

@end

@interface PSSearchResults : NSObject <NSCopying> {
    /* instance variables */
    @"NSMutableArray" _sectionEntries;
    @"NSMutableSet" _explicitlyAddedSectionEntries;
    @"NSMutableDictionary" _entriesBySection;
    B _needsSorting;
    B _treatSectionEntriesAsRegularEntries;
    @? _sectionComparator;
    @? _entryComparator;
}

@property (T@?,C,N,V_sectionComparator) sectionComparator;
@property (T@?,C,N,V_entryComparator) entryComparator;
@property (TB,N,V_treatSectionEntriesAsRegularEntries) treatSectionEntriesAsRegularEntries;

/* instance methods */
-[PSSearchResults init];
-[PSSearchResults description];
-[PSSearchResults copyWithZone:];
-[PSSearchResults addEntries:];
-[PSSearchResults addEntry:];
-[PSSearchResults removeEntries:];
-[PSSearchResults sortResults];
-[PSSearchResults resultsByMergingWithResults:];
-[PSSearchResults mergeWithResults:];
-[PSSearchResults removeEntry:];
-[PSSearchResults setSectionComparator:];
-[PSSearchResults _initForCopyWithSectionEntries:entriesBySection:explicitlyAddedSectionEntries:];
-[PSSearchResults entriesInSectionAtIndex:];
-[PSSearchResults numberOfSectionEntries];
-[PSSearchResults numberOfEntriesInSectionAtIndex:];
-[PSSearchResults totalNumberOfEntries];
-[PSSearchResults sectionEntryAtIndex:];
-[PSSearchResults entryAtIndexPath:];
-[PSSearchResults allSectionEntries];
-[PSSearchResults setEntryComparator:];
-[PSSearchResults sectionComparator];
-[PSSearchResults entryComparator];
-[PSSearchResults treatSectionEntriesAsRegularEntries];
-[PSSearchResults setTreatSectionEntriesAsRegularEntries:];

@end

@interface PSSearchResultsCell : UITableViewCell {
    /* instance variables */
    B _shouldIndentContent;
    B _shouldIndentSeparator;
}

@property (TB,N,V_shouldIndentContent) shouldIndentContent;
@property (TB,N,V_shouldIndentSeparator) shouldIndentSeparator;

/* class methods */
+[PSSearchResultsCell reuseIdentifier];

/* instance methods */
-[PSSearchResultsCell initWithStyle:reuseIdentifier:];
-[PSSearchResultsCell prepareForReuse];
-[PSSearchResultsCell setShouldIndentSeparator:];
-[PSSearchResultsCell setShouldIndentContent:];
-[PSSearchResultsCell _resetIndentation];
-[PSSearchResultsCell shouldIndentContent];
-[PSSearchResultsCell shouldIndentSeparator];

@end

@interface PSSearchResultsController : UIViewController <UITableViewDataSource, UITableViewDelegate> {
    /* instance variables */
    @"UITableView" _tableView;
    @"NSMutableDictionary" _iconViewMap;
    @"NSMutableArray" _reusableIconViews;
    @"PSSearchResults" _searchResults;
    @"<PSSearchResultsControllerDelegate>" _delegate;
}

@property (T@"PSSearchResults",&,N,V_searchResults) searchResults;
@property (T@"<PSSearchResultsControllerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSSearchResultsController init];
-[PSSearchResultsController setDelegate:];
-[PSSearchResultsController reloadData];
-[PSSearchResultsController tableView:heightForRowAtIndexPath:];
-[PSSearchResultsController tableView:estimatedHeightForRowAtIndexPath:];
-[PSSearchResultsController tableView:didSelectRowAtIndexPath:];
-[PSSearchResultsController scrollViewDidScroll:];
-[PSSearchResultsController tableView:numberOfRowsInSection:];
-[PSSearchResultsController tableView:cellForRowAtIndexPath:];
-[PSSearchResultsController numberOfSectionsInTableView:];
-[PSSearchResultsController delegate];
-[PSSearchResultsController loadView];
-[PSSearchResultsController viewWillLayoutSubviews];
-[PSSearchResultsController tableViewDidFinishReload:];
-[PSSearchResultsController _shouldShowSwitchForSearchEntry:];
-[PSSearchResultsController _removeIconViewForSection:];
-[PSSearchResultsController _updateIconViews:];
-[PSSearchResultsController setSearchResults:];
-[PSSearchResultsController searchResults];

@end

@interface PSSearchResultsSwitchCell : PSSearchResultsCell {
    /* instance variables */
    @"UISwitch" _switch;
    @"PSSpecifierAction" _action;
    @"PSSpecifier" _specifier;
}

@property (T@"PSSpecifierAction",C,N,V_action) action;
@property (T@"PSSpecifier",&,N,V_specifier) specifier;

/* instance methods */
-[PSSearchResultsSwitchCell specifier];
-[PSSearchResultsSwitchCell initWithStyle:reuseIdentifier:];
-[PSSearchResultsSwitchCell action];
-[PSSearchResultsSwitchCell setAction:];
-[PSSearchResultsSwitchCell prepareForReuse];
-[PSSearchResultsSwitchCell setSpecifier:];
-[PSSearchResultsSwitchCell reloadValue:];
-[PSSearchResultsSwitchCell _switchValueChanged:];

@end

@interface PSSegmentTableCell : PSControlTableCell {
    /* instance variables */
    @"NSArray" _values;
    @"NSDictionary" _titleDict;
}

/* instance methods */
-[PSSegmentTableCell layoutSubviews];
-[PSSegmentTableCell setValue:];
-[PSSegmentTableCell titleLabel];
-[PSSegmentTableCell setBackgroundView:];
-[PSSegmentTableCell prepareForReuse];
-[PSSegmentTableCell newControl];
-[PSSegmentTableCell controlValue];
-[PSSegmentTableCell setValues:titleDictionary:];
-[PSSegmentTableCell initWithStyle:reuseIdentifier:specifier:];
-[PSSegmentTableCell refreshCellContentsWithSpecifier:];
-[PSSegmentTableCell canReload];

@end

@interface PSSegmentableSlider : UISlider {
    /* instance variables */
    @"UIColor" _trackMarkersColor;
    B _segmented;
    B _locksToSegment;
    B _snapsToSegment;
    Q _segmentCount;
    @"_UIFeedbackRetargetBehavior" _retargetFeedback;
}

@property (T@"_UIFeedbackRetargetBehavior",&,N,V_retargetFeedback) retargetFeedback;
@property (TB,N,GisSegmented,V_segmented) segmented;
@property (TB,N,V_locksToSegment) locksToSegment;
@property (TB,N,V_snapsToSegment) snapsToSegment;
@property (TQ,N,V_segmentCount) segmentCount;

/* instance methods */
-[PSSegmentableSlider initWithFrame:];
-[PSSegmentableSlider drawRect:];
-[PSSegmentableSlider trackRectForBounds:];
-[PSSegmentableSlider setValue:animated:];
-[PSSegmentableSlider setSegmented:];
-[PSSegmentableSlider setLocksToSegment:];
-[PSSegmentableSlider setSnapsToSegment:];
-[PSSegmentableSlider sliderTapped:];
-[PSSegmentableSlider controlInteractionBegan:];
-[PSSegmentableSlider controlInteractionEnded:];
-[PSSegmentableSlider numberOfTicks];
-[PSSegmentableSlider offsetBetweenTicksForNumberOfTicks:];
-[PSSegmentableSlider isSegmented];
-[PSSegmentableSlider locksToSegment];
-[PSSegmentableSlider snapsToSegment];
-[PSSegmentableSlider retargetFeedback];
-[PSSegmentableSlider setRetargetFeedback:];
-[PSSegmentableSlider segmentCount];
-[PSSegmentableSlider setSegmentCount:];

@end

@interface PSSettingsFunctions : NSObject

@end

@interface PSSetupController : PSRootController {
    /* instance variables */
    @"NSDictionary" _rootInfo;
    @"UIViewController<PSController>" _parentController;
    @"PSRootController" _parentRootController;
}

/* instance methods */
-[PSSetupController init];
-[PSSetupController viewWillDisappear:];
-[PSSetupController viewDidDisappear:];
-[PSSetupController dismiss];
-[PSSetupController dismissAnimated:];
-[PSSetupController controller];
-[PSSetupController setupController];
-[PSSetupController usePopupStyle];
-[PSSetupController popupStyleIsModal];
-[PSSetupController showController:animate:];
-[PSSetupController handleURL:];
-[PSSetupController statusBarWillChangeHeight:];
-[PSSetupController pushControllerOnParentWithSpecifier:];
-[PSSetupController popControllerOnParent];
-[PSSetupController setParentController:];
-[PSSetupController parentController];
-[PSSetupController dismissWithCompletion:];
-[PSSetupController dismissAnimated:completion:];

@end

@interface PSSinaWeiboSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSSinaWeiboSettingsDetail preferencesURL];

@end

@interface PSSiriSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSSiriSettingsDetail preferencesURL];

@end

@interface PSSliderTableCell : PSControlTableCell {
    /* instance variables */
    @"UIView" _disabledView;
}

/* instance methods */
-[PSSliderTableCell layoutSubviews];
-[PSSliderTableCell setValue:];
-[PSSliderTableCell titleLabel];
-[PSSliderTableCell prepareForReuse];
-[PSSliderTableCell setCellEnabled:];
-[PSSliderTableCell newControl];
-[PSSliderTableCell controlValue];
-[PSSliderTableCell initWithStyle:reuseIdentifier:specifier:];
-[PSSliderTableCell refreshCellContentsWithSpecifier:];
-[PSSliderTableCell canReload];

@end

@interface PSSoftwareUpdateAnimatedIcon : UIView {
    /* instance variables */
    @"UIImageView" _innerGearView;
    @"UIImageView" _outerGearShadowView;
    @"UIImageView" _outerGearView;
    B _animating;
}

@property (T@"UIImageView",R,N) innerGearView;
@property (T@"UIImageView",R,N) outerGearShadowView;
@property (T@"UIImageView",R,N) outerGearView;

/* instance methods */
-[PSSoftwareUpdateAnimatedIcon initWithFrame:];
-[PSSoftwareUpdateAnimatedIcon setAnimating:];
-[PSSoftwareUpdateAnimatedIcon innerGearView];
-[PSSoftwareUpdateAnimatedIcon outerGearShadowView];
-[PSSoftwareUpdateAnimatedIcon outerGearView];
-[PSSoftwareUpdateAnimatedIcon createConstraints];

@end

@interface PSSoftwareUpdateReleaseNotesDetail : PSListController <UIWebViewDelegate> {
    /* instance variables */
    @"NSString" _releaseNotes;
}

@property (T@"NSString",&,N,V_releaseNotes) releaseNotes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSSoftwareUpdateReleaseNotesDetail init];
-[PSSoftwareUpdateReleaseNotesDetail loadView];
-[PSSoftwareUpdateReleaseNotesDetail webView:shouldStartLoadWithRequest:navigationType:];
-[PSSoftwareUpdateReleaseNotesDetail releaseNotes];
-[PSSoftwareUpdateReleaseNotesDetail setReleaseNotes:];
-[PSSoftwareUpdateReleaseNotesDetail specifiers];

@end

@interface PSSoftwareUpdateTableView : UITableView {
    /* instance variables */
    i _state;
    @"NSString" _currentVersion;
    @"NSString" _sourceOfUpdateRestriction;
    @"UILabel" _checkingStatusLabel;
    @"UILabel" _subtitleLabel;
    @"UIActivityIndicatorView" _checkingForUpdateSpinner;
}

@property (T@"UIActivityIndicatorView",&,N,V_checkingForUpdateSpinner) checkingForUpdateSpinner;
@property (T@"UILabel",&,N,V_checkingStatusLabel) checkingStatusLabel;
@property (T@"UILabel",&,N,V_subtitleLabel) subtitleLabel;
@property (Ti,N,V_state) state;
@property (T@"NSString",&,N,V_currentVersion) currentVersion;
@property (T@"NSString",&,N,V_sourceOfUpdateRestriction) sourceOfUpdateRestriction;

/* instance methods */
-[PSSoftwareUpdateTableView layoutSubviews];
-[PSSoftwareUpdateTableView state];
-[PSSoftwareUpdateTableView setState:];
-[PSSoftwareUpdateTableView initWithFrame:style:];
-[PSSoftwareUpdateTableView sourceOfUpdateRestriction];
-[PSSoftwareUpdateTableView setCurrentVersion:];
-[PSSoftwareUpdateTableView setSourceOfUpdateRestriction:];
-[PSSoftwareUpdateTableView checkingStatusLabel];
-[PSSoftwareUpdateTableView setCheckingStatusLabel:];
-[PSSoftwareUpdateTableView checkingForUpdateSpinner];
-[PSSoftwareUpdateTableView setCheckingForUpdateSpinner:];
-[PSSoftwareUpdateTableView currentVersion];
-[PSSoftwareUpdateTableView setSubtitleLabel:];
-[PSSoftwareUpdateTableView subtitleLabel];

@end

@interface PSSoftwareUpdateTermsManager : NSObject <RemoteUIControllerDelegate> {
    /* instance variables */
    @"RemoteUIController" _termsRemoteUI;
    @? _termsCompletion;
    @"SUDescriptor" _update;
    B _overrideNextRUIAction;
    @"UINavigationController" _showProgressViewController;
    @"UIViewController" _hostController;
    @"UIViewController" _presentedViewController;
    @"RUIStyle" _serverFlowStyle;
}

@property (T@"RUIStyle",&,N,V_serverFlowStyle) serverFlowStyle;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSSoftwareUpdateTermsManager cancelLoadingTerms:];
-[PSSoftwareUpdateTermsManager _presentModalController:];
-[PSSoftwareUpdateTermsManager showLoadingSpinnerViewController];
-[PSSoftwareUpdateTermsManager _loadRemoteUITermsWithCloudAtURL:];
-[PSSoftwareUpdateTermsManager _loadTermsRemoteUIFailureWithError:];
-[PSSoftwareUpdateTermsManager _loadTermsFromUpdateAsset];
-[PSSoftwareUpdateTermsManager _finishTermsWithAcceptance:error:];
-[PSSoftwareUpdateTermsManager _termsDisagree];
-[PSSoftwareUpdateTermsManager _acceptedTermsFromAsset];
-[PSSoftwareUpdateTermsManager _handleAgreeFromObjectModel:];
-[PSSoftwareUpdateTermsManager _acceptedTermsVersion:];
-[PSSoftwareUpdateTermsManager presentTermsIfNecessaryForUpdate:overController:showLoadSpinner:completion:];
-[PSSoftwareUpdateTermsManager serverFlowStyle];
-[PSSoftwareUpdateTermsManager setServerFlowStyle:];
-[PSSoftwareUpdateTermsManager remoteUIController:didFinishLoadWithError:];
-[PSSoftwareUpdateTermsManager remoteUIController:willPresentObjectModel:modally:];
-[PSSoftwareUpdateTermsManager remoteUIControllerDidDismiss:];
-[PSSoftwareUpdateTermsManager remoteUIController:didReceiveObjectModel:actionSignal:];

@end

@interface PSSoftwareUpdateTitleCell : PSTableCell {
    /* instance variables */
    i _progressStyle;
    @"PSSoftwareUpdateAnimatedIcon" _animatedGearView;
    B _animatingGearView;
    @"UIImageView" _gearBackgroundImageView;
    @"UIProgressView" _progressBar;
    @"UILabel" _updateStatusLabel;
    @"PSWebContainerView" _releaseNotesSummaryView;
    @"NSLayoutConstraint" _updateStatusLabelVerticalConstraint;
}

@property (T@"NSLayoutConstraint",&,N,V_updateStatusLabelVerticalConstraint) updateStatusLabelVerticalConstraint;
@property (T@"UIImage",R,N) gearBackgroundImage;
@property (T@"UIImageView",&,N,V_gearBackgroundImageView) gearBackgroundImageView;
@property (T@"UIProgressView",R,N,V_progressBar) progressBar;
@property (Ti,N) progressDisplayStyle;
@property (T@"UILabel",R,N,V_updateStatusLabel) updateStatusLabel;
@property (T@"PSWebContainerView",R,N,V_releaseNotesSummaryView) releaseNotesSummaryView;

/* class methods */
+[PSSoftwareUpdateTitleCell cellStyle];

/* instance methods */
-[PSSoftwareUpdateTitleCell animationDidStop:finished:];
-[PSSoftwareUpdateTitleCell didMoveToSuperview];
-[PSSoftwareUpdateTitleCell setProgress:];
-[PSSoftwareUpdateTitleCell updateConstraints];
-[PSSoftwareUpdateTitleCell setupViews];
-[PSSoftwareUpdateTitleCell configureImageView];
-[PSSoftwareUpdateTitleCell configureAnimatedGearViewFromImageSize:];
-[PSSoftwareUpdateTitleCell createGearIconConstraints];
-[PSSoftwareUpdateTitleCell configureUpdateNameLabel];
-[PSSoftwareUpdateTitleCell configurePublisherLabel];
-[PSSoftwareUpdateTitleCell configureUpdateStatusLabel];
-[PSSoftwareUpdateTitleCell configureReleaseNotesSummaryView];
-[PSSoftwareUpdateTitleCell configureProgressBar];
-[PSSoftwareUpdateTitleCell newGearBackgroundImageView];
-[PSSoftwareUpdateTitleCell newSoftwareUpdateAnimatedIconWithFrame:];
-[PSSoftwareUpdateTitleCell newUpdateStatusLabel];
-[PSSoftwareUpdateTitleCell newProgressBar];
-[PSSoftwareUpdateTitleCell updateProgressTintColor];
-[PSSoftwareUpdateTitleCell setAnimatingGearView:];
-[PSSoftwareUpdateTitleCell gearBackgroundImage];
-[PSSoftwareUpdateTitleCell preferredHeightWithTable:];
-[PSSoftwareUpdateTitleCell setProgressDisplayStyle:];
-[PSSoftwareUpdateTitleCell progressDisplayStyle];
-[PSSoftwareUpdateTitleCell setReleaseNotesSummary:];
-[PSSoftwareUpdateTitleCell setUpdateName:];
-[PSSoftwareUpdateTitleCell setPublisherText:];
-[PSSoftwareUpdateTitleCell gearBackgroundImageView];
-[PSSoftwareUpdateTitleCell setGearBackgroundImageView:];
-[PSSoftwareUpdateTitleCell updateStatusLabel];
-[PSSoftwareUpdateTitleCell releaseNotesSummaryView];
-[PSSoftwareUpdateTitleCell updateStatusLabelVerticalConstraint];
-[PSSoftwareUpdateTitleCell setUpdateStatusLabelVerticalConstraint:];
-[PSSoftwareUpdateTitleCell setStatusMessage:];
-[PSSoftwareUpdateTitleCell progressBar];
-[PSSoftwareUpdateTitleCell initWithStyle:reuseIdentifier:specifier:];

@end

@interface PSSoundsSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSSoundsSettingsDetail preferencesURL];

@end

@interface PSSpecifier : NSObject {
    /* instance variables */
    @ target;
    : getter;
    : setter;
    : action;
    : cancel;
    # detailControllerClass;
    q cellType;
    # editPaneClass;
    q keyboardType;
    q autoCapsType;
    q autoCorrectionType;
    Q textFieldType;
    @"NSString" _name;
    @"NSArray" _values;
    @"NSDictionary" _titleDict;
    @"NSDictionary" _shortTitleDict;
    @ _userInfo;
    @"NSMutableDictionary" _properties;
    : _confirmationAction;
    : _confirmationCancelAction;
    : _buttonAction;
    : _controllerLoadAction;
    B _showContentString;
}

@property (T@"NSArray",&,N,V_values) values;
@property (T@"NSString",&,N,V_name) name;
@property (T@,&,N,V_userInfo) userInfo;
@property (T@"NSDictionary",&,N,V_titleDict) titleDictionary;
@property (T@"NSDictionary",&,N,V_shortTitleDict) shortTitleDictionary;
@property (T@"NSString",&,N) identifier;
@property (T@,W,N,Vtarget) target;
@property (T#,N,VdetailControllerClass) detailControllerClass;
@property (Tq,N,VcellType) cellType;
@property (T#,N,VeditPaneClass) editPaneClass;
@property (T:,N,V_confirmationAction) confirmationAction;
@property (T:,N,V_confirmationCancelAction) confirmationCancelAction;
@property (T:,N,V_buttonAction) buttonAction;
@property (T:,N,V_controllerLoadAction) controllerLoadAction;
@property (TB,N,V_showContentString) showContentString;

/* class methods */
+[PSSpecifier emptyGroupSpecifier];
+[PSSpecifier groupSpecifierWithID:name:];
+[PSSpecifier specifierWithSpecifier:];
+[PSSpecifier autoCorrectionTypeForNumber:];
+[PSSpecifier autoCapsTypeForString:];
+[PSSpecifier keyboardTypeForString:];
+[PSSpecifier deleteButtonSpecifierWithName:target:action:];
+[PSSpecifier preferenceSpecifierNamed:target:set:get:detail:cell:edit:];
+[PSSpecifier groupSpecifierWithName:];
+[PSSpecifier groupSpecifierWithID:];

/* instance methods */
-[PSSpecifier init];
-[PSSpecifier description];
-[PSSpecifier objectForKeyedSubscript:];
-[PSSpecifier setObject:forKeyedSubscript:];
-[PSSpecifier setName:];
-[PSSpecifier name];
-[PSSpecifier identifier];
-[PSSpecifier userInfo];
-[PSSpecifier setTarget:];
-[PSSpecifier target];
-[PSSpecifier values];
-[PSSpecifier setValues:];
-[PSSpecifier setIdentifier:];
-[PSSpecifier setUserInfo:];
-[PSSpecifier setProperties:];
-[PSSpecifier propertyForKey:];
-[PSSpecifier removePropertyForKey:];
-[PSSpecifier setProperty:forKey:];
-[PSSpecifier properties];
-[PSSpecifier setButtonAction:];
-[PSSpecifier buttonAction];
-[PSSpecifier setValues:titles:];
-[PSSpecifier setKeyboardType:autoCaps:autoCorrection:];
-[PSSpecifier showContentString];
-[PSSpecifier performLegacyAction];
-[PSSpecifier performControllerLoadAction];
-[PSSpecifier performButtonAction];
-[PSSpecifier confirmationAction];
-[PSSpecifier performConfirmationAction];
-[PSSpecifier confirmationCancelAction];
-[PSSpecifier performConfirmationCancelAction];
-[PSSpecifier legacyCancel];
-[PSSpecifier setLegacyAction:];
-[PSSpecifier legacyAction];
-[PSSpecifier setupIconImageWithPath:];
-[PSSpecifier detailControllerClass];
-[PSSpecifier setDetailControllerClass:];
-[PSSpecifier editPaneClass];
-[PSSpecifier setEditPaneClass:];
-[PSSpecifier setLegacyCancel:];
-[PSSpecifier setConfirmationAction:];
-[PSSpecifier setConfirmationCancelAction:];
-[PSSpecifier setShowContentString:];
-[PSSpecifier titleDictionary];
-[PSSpecifier setTitleDictionary:];
-[PSSpecifier shortTitleDictionary];
-[PSSpecifier setShortTitleDictionary:];
-[PSSpecifier hasValidSetter];
-[PSSpecifier hasValidGetter];
-[PSSpecifier setValues:titles:shortTitles:];
-[PSSpecifier performSetterWithValue:];
-[PSSpecifier performGetter];
-[PSSpecifier loadValuesAndTitlesFromDataSource];
-[PSSpecifier setValues:titles:shortTitles:usingLocalizedTitleSorting:];
-[PSSpecifier setupIconImageWithBundle:];
-[PSSpecifier titleCompare:];
-[PSSpecifier isEqualToSpecifier:];
-[PSSpecifier setCellType:];
-[PSSpecifier cellType];
-[PSSpecifier setControllerLoadAction:];
-[PSSpecifier controllerLoadAction];

@end

@interface PSSpecifierAction : NSObject <NSCopying> {
    /* instance variables */
    @? _getter;
    @? _setter;
}

@property (T@?,C,N,V_getter) getter;
@property (T@?,C,N,V_setter) setter;

/* class methods */
+[PSSpecifierAction actionWithGetter:setter:];
+[PSSpecifierAction actionWithTarget:getterSelector:setterSelector:];
+[PSSpecifierAction actionWithBoolDetailClass:];

/* instance methods */
-[PSSpecifierAction copyWithZone:];
-[PSSpecifierAction setGetter:];
-[PSSpecifierAction getter];
-[PSSpecifierAction setter];
-[PSSpecifierAction setSetter:];

@end

@interface PSSpecifierDataSource : NSObject <PSSpecifierDataSource> {
    /* instance variables */
    @"NSMutableSet" _observerRefs;
    B _specifiersLoaded;
    @"NSMutableArray" _specifiers;
}

@property (T@"NSMutableArray",R,N,V_specifiers) specifiers;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSSpecifierDataSource sharedInstance];
+[PSSpecifierDataSource loadSpecifiersFromPlist:inBundle:target:stringsTable:];

/* instance methods */
-[PSSpecifierDataSource init];
-[PSSpecifierDataSource addObserver:];
-[PSSpecifierDataSource removeObserver:];
-[PSSpecifierDataSource observers];
-[PSSpecifierDataSource reloadSpecifiers];
-[PSSpecifierDataSource specifiersForSpecifier:observer:];
-[PSSpecifierDataSource specifierForID:];
-[PSSpecifierDataSource setPreferenceValue:specifier:];
-[PSSpecifierDataSource readPreferenceValue:];
-[PSSpecifierDataSource observersOfClass:];
-[PSSpecifierDataSource enumerateObserversOfClass:usingBlock:];
-[PSSpecifierDataSource areSpecifiersLoaded];
-[PSSpecifierDataSource loadSpecifiers];
-[PSSpecifierDataSource _clearAllSpecifiers];
-[PSSpecifierDataSource _invalidateSpecifiersForObservers];
-[PSSpecifierDataSource performUpdates:];
-[PSSpecifierDataSource performUpdatesAnimated:usingBlock:];
-[PSSpecifierDataSource specifiers];
-[PSSpecifierDataSource enumerateObserversUsingBlock:];

@end

@interface PSSpecifierGroupIndex : NSObject <NSCopying> {
    /* instance variables */
    @"NSMutableArray" _specifiers;
    @"NSMutableArray" _groupSections;
    @"NSMutableArray" _groupSpecifiers;
    @"NSMutableArray" _ungroupedPrefixSpecifiers;
    B _wantsDebugCallbacks;
}

@property (T@"NSArray",R,C,N,V_specifiers) specifiers;
@property (T@"NSArray",R,C,N) groupSpecifiers;

/* class methods */
+[PSSpecifierGroupIndex _wantsDebuggingCallbacks];
+[PSSpecifierGroupIndex groupIndexWithSpecifiers:];

/* instance methods */
-[PSSpecifierGroupIndex init];
-[PSSpecifierGroupIndex description];
-[PSSpecifierGroupIndex _init];
-[PSSpecifierGroupIndex copyWithZone:];
-[PSSpecifierGroupIndex getGroup:row:ofSpecifierAtIndex:];
-[PSSpecifierGroupIndex specifiersInGroup:];
-[PSSpecifierGroupIndex getGroup:row:ofSpecifier:];
-[PSSpecifierGroupIndex indexPathForSpecifier:];
-[PSSpecifierGroupIndex performSpecifierUpdates:];
-[PSSpecifierGroupIndex specifierAtIndexPath:];
-[PSSpecifierGroupIndex initWithSpecifiers:];
-[PSSpecifierGroupIndex performUpdateOperation:];
-[PSSpecifierGroupIndex indexOfSpecifierAtIndexPath:forInsertion:];
-[PSSpecifierGroupIndex rangeOfSpecifiersInGroupAtGroupIndex:];
-[PSSpecifierGroupIndex groupSpecifiers];
-[PSSpecifierGroupIndex indexOfSpecifierAtIndexPath:];
-[PSSpecifierGroupIndex groupIndexOfGroup:];
-[PSSpecifierGroupIndex groupIndexOfGroupWithID:];
-[PSSpecifierGroupIndex performSpecifierUpdatesUsingBlock:];
-[PSSpecifierGroupIndex _createGroupIndex];
-[PSSpecifierGroupIndex _initForCopyWithGroupIndex:];
-[PSSpecifierGroupIndex _ungroupedPrefixSpecifiers];
-[PSSpecifierGroupIndex reloadWithSpecifiers:];
-[PSSpecifierGroupIndex performUpdateOperation:forSpecifierUpdates:];
-[PSSpecifierGroupIndex _willPerformOperation:forSpecifierUpdates:];
-[PSSpecifierGroupIndex _getSection:row:forSpecifierAtIndex:forInsertion:];
-[PSSpecifierGroupIndex _didPerformOperation:forSpecifierUpdates:];
-[PSSpecifierGroupIndex _getSection:row:forSpecifierAtIndex:forInsertion:allowGroupSpecifiers:];
-[PSSpecifierGroupIndex _indexOfSpecifierInSection:row:forInsertion:];
-[PSSpecifierGroupIndex indexPathForSpecifierAtIndex:forInsertion:];
-[PSSpecifierGroupIndex indexPathForSpecifierAtIndex:];
-[PSSpecifierGroupIndex specifiersInGroupAtGroupIndex:];
-[PSSpecifierGroupIndex indexOfGroupAtGroupIndex:];
-[PSSpecifierGroupIndex _tabStringOfDepth:];
-[PSSpecifierGroupIndex _appendDescriptionOfArray:toString:withTabLevel:];
-[PSSpecifierGroupIndex numberOfRowsInGroupAtIndex:];
-[PSSpecifierGroupIndex _manuallyFindSection:row:forSpecifierAtIndex:];
-[PSSpecifierGroupIndex indexPathForSpecifierWithID:];
-[PSSpecifierGroupIndex getGroup:row:ofSpecifierWithID:];
-[PSSpecifierGroupIndex rangeOfSpecifiersInGroup:];
-[PSSpecifierGroupIndex rangeOfSpecifiersInGroupWithID:];
-[PSSpecifierGroupIndex specifiersInGroupWithID:];
-[PSSpecifierGroupIndex indexOfGroupWithID:];
-[PSSpecifierGroupIndex _groupSections];
-[PSSpecifierGroupIndex _synthesizedSpecifiersFromGroupIndex];
-[PSSpecifierGroupIndex numberOfGroups];
-[PSSpecifierGroupIndex specifiers];
-[PSSpecifierGroupIndex indexOfGroup:];

@end

@interface PSSpecifierUpdateContext : NSObject <NSCopying> {
    /* instance variables */
    B _animated;
    B _updateModelOnly;
    @"NSDictionary" _userInfo;
}

@property (TB,N,V_animated) animated;
@property (TB,N,V_updateModelOnly) updateModelOnly;
@property (T@"NSDictionary",C,N,V_userInfo) userInfo;

/* class methods */
+[PSSpecifierUpdateContext context];
+[PSSpecifierUpdateContext contextWithUserInfo:];

/* instance methods */
-[PSSpecifierUpdateContext description];
-[PSSpecifierUpdateContext userInfo];
-[PSSpecifierUpdateContext copyWithZone:];
-[PSSpecifierUpdateContext animated];
-[PSSpecifierUpdateContext setAnimated:];
-[PSSpecifierUpdateContext setUserInfo:];
-[PSSpecifierUpdateContext updateModelOnly];
-[PSSpecifierUpdateContext setUpdateModelOnly:];

@end

@interface PSSpecifierUpdateOperation : NSObject <NSCopying> {
    /* instance variables */
    q _operation;
    @"PSSpecifier" _specifier;
    @"NSNumber" _index;
    @"NSNumber" _toIndex;
}

@property (Tq,R,N,V_operation) operation;
@property (T@"PSSpecifier",&,N,V_specifier) specifier;
@property (T@"NSNumber",&,N,V_index) index;
@property (T@"NSNumber",&,N,V_toIndex) toIndex;

/* class methods */
+[PSSpecifierUpdateOperation insertOperationWithSpecifier:atIndex:];
+[PSSpecifierUpdateOperation removeOperationWithSpecifier:atIndex:];
+[PSSpecifierUpdateOperation reloadOperationWithSpecifier:atIndex:];
+[PSSpecifierUpdateOperation moveOperationWithSpecifier:fromIndex:toIndex:];

/* instance methods */
-[PSSpecifierUpdateOperation specifier];
-[PSSpecifierUpdateOperation description];
-[PSSpecifierUpdateOperation operation];
-[PSSpecifierUpdateOperation copyWithZone:];
-[PSSpecifierUpdateOperation index];
-[PSSpecifierUpdateOperation applyToArray:];
-[PSSpecifierUpdateOperation setIndex:];
-[PSSpecifierUpdateOperation setSpecifier:];
-[PSSpecifierUpdateOperation toIndex];
-[PSSpecifierUpdateOperation initWithOperation:specifier:index:];
-[PSSpecifierUpdateOperation initWithOperation:specifier:fromIndex:toIndex:];
-[PSSpecifierUpdateOperation setToIndex:];

@end

@interface PSSpecifierUpdates : NSObject <NSCopying> {
    /* instance variables */
    @"NSMutableArray" _currentSpecifiers;
    @"NSMutableArray" _updates;
    @"PSSpecifierGroupIndex" _groupIndex;
    B _wantsDebugCallbacks;
    @"NSArray" _originalSpecifiers;
    @"PSSpecifierUpdateContext" _context;
}

@property (T@"NSArray",R,C,N,V_originalSpecifiers) originalSpecifiers;
@property (T@"NSArray",R,C,N) currentSpecifiers;
@property (T@"NSArray",R,C,N) updates;
@property (T@"PSSpecifierUpdateContext",C,N,V_context) context;
@property (T@"PSSpecifierGroupIndex",R,C,N) groupIndex;

/* class methods */
+[PSSpecifierUpdates _wantsDebugCallbacks];
+[PSSpecifierUpdates _groupIndexClass];
+[PSSpecifierUpdates updatesWithSpecifiers:];
+[PSSpecifierUpdates _assertSpecifierIDsAreUnique:];
+[PSSpecifierUpdates updatesByDiffingSpecifiers:withSpecifiers:changedBlock:];

/* instance methods */
-[PSSpecifierUpdates init];
-[PSSpecifierUpdates description];
-[PSSpecifierUpdates _init];
-[PSSpecifierUpdates copyWithZone:];
-[PSSpecifierUpdates context];
-[PSSpecifierUpdates setContext:];
-[PSSpecifierUpdates updates];
-[PSSpecifierUpdates reloadSpecifier:];
-[PSSpecifierUpdates indexOfSpecifier:];
-[PSSpecifierUpdates specifierForID:];
-[PSSpecifierUpdates originalSpecifiers];
-[PSSpecifierUpdates currentSpecifiers];
-[PSSpecifierUpdates enumerateUpdatesUsingBlock:];
-[PSSpecifierUpdates reloadSpecifierAtIndex:];
-[PSSpecifierUpdates insertSpecifier:atIndex:];
-[PSSpecifierUpdates insertSpecifier:afterSpecifier:];
-[PSSpecifierUpdates insertContiguousSpecifiers:atIndex:];
-[PSSpecifierUpdates insertContiguousSpecifiers:afterSpecifier:];
-[PSSpecifierUpdates removeSpecifier:];
-[PSSpecifierUpdates removeSpecifierAtIndex:];
-[PSSpecifierUpdates initWithSpecifiers:];
-[PSSpecifierUpdates initWithSpecifiers:applyUpdates:];
-[PSSpecifierUpdates _addAndApplyOperation:];
-[PSSpecifierUpdates _initForCopyWithOriginalSpecifiers:currentSpecifiers:updates:];
-[PSSpecifierUpdates _groupIndexCreatingIfNecessary];
-[PSSpecifierUpdates indexOfSpecifierWithID:];
-[PSSpecifierUpdates _didApplyOperation:];
-[PSSpecifierUpdates _operationFailed:reason:];
-[PSSpecifierUpdates _enumerateArrayWithConjuctionalResult:usingBlock:];
-[PSSpecifierUpdates appendSpecifier:];
-[PSSpecifierUpdates appendSpecifiers:toGroupAtGroupIndex:];
-[PSSpecifierUpdates appendSpecifiers:toGroup:];
-[PSSpecifierUpdates appendSpecifiers:toGroupWithID:];
-[PSSpecifierUpdates removeSpecifierWithID:];
-[PSSpecifierUpdates removeSpecifiersInRange:];
-[PSSpecifierUpdates removeSpecifiersInGroupAtGroupIndex:];
-[PSSpecifierUpdates reloadSpecifiersInRange:];
-[PSSpecifierUpdates reloadSpecifiersInGroupAtGroupIndex:];
-[PSSpecifierUpdates reloadSpecifierWithID:];
-[PSSpecifierUpdates moveSpecifierAtIndex:toIndex:];
-[PSSpecifierUpdates swapSpecifierAtIndex:withSpecifierAtIndex:];
-[PSSpecifierUpdates groupIndex];
-[PSSpecifierUpdates insertSpecifier:atIndexPath:];
-[PSSpecifierUpdates insertSpecifier:afterSpecifierWithID:];
-[PSSpecifierUpdates insertContiguousSpecifiers:afterSpecifierWithID:];
-[PSSpecifierUpdates appendSpecifiers:];
-[PSSpecifierUpdates appendSpecifier:toGroupAtGroupIndex:];
-[PSSpecifierUpdates appendSpecifier:toGroup:];
-[PSSpecifierUpdates appendSpecifier:toGroupWithID:];
-[PSSpecifierUpdates removeSpecifiers:];
-[PSSpecifierUpdates removeSpecifiersWithIDs:];
-[PSSpecifierUpdates removeSpecifierAtIndexPath:];
-[PSSpecifierUpdates removeSpecifiersInGroup:];
-[PSSpecifierUpdates removeSpecifiersInGroupWithID:];
-[PSSpecifierUpdates reloadSpecifiers:];
-[PSSpecifierUpdates reloadSpecifiersInGroup:];
-[PSSpecifierUpdates reloadSpecifiersInGroupWithID:];
-[PSSpecifierUpdates reloadSpecifiersWithIDs:];
-[PSSpecifierUpdates reloadSpecifierAtIndexPath:];
-[PSSpecifierUpdates moveSpecifierAtIndexPath:toIndexPath:];
-[PSSpecifierUpdates moveSpecifier:toIndex:];
-[PSSpecifierUpdates swapSpecifier:withSpecifier:];
-[PSSpecifierUpdates stepByStepDescription];
-[PSSpecifierUpdates specifiersAfterApplyingUpdatesToIndex:];

@end

@interface PSSpinnerTableCell : PSTableCell {
    /* instance variables */
    @"UIActivityIndicatorView" _spinner;
}

/* instance methods */
-[PSSpinnerTableCell layoutSubviews];
-[PSSpinnerTableCell initWithStyle:reuseIdentifier:];

@end

@interface PSSplitViewController : UISplitViewController {
    /* instance variables */
    @"<PSSplitViewControllerNavigationDelegate>" _navigationDelegate;
    @"PSRootController" _containerNavigationController;
}

@property (T@"PSRootController",&,N,V_containerNavigationController) containerNavigationController;
@property (T@"<PSSplitViewControllerNavigationDelegate>",W,N,V_navigationDelegate) navigationDelegate;

/* instance methods */
-[PSSplitViewController supportedInterfaceOrientations];
-[PSSplitViewController childViewControllerForStatusBarStyle];
-[PSSplitViewController popRecursivelyToRootController];
-[PSSplitViewController containerNavigationController];
-[PSSplitViewController setupControllerForToolbar:];
-[PSSplitViewController showInitialViewController:];
-[PSSplitViewController navigationDelegate];
-[PSSplitViewController setContainerNavigationController:];
-[PSSplitViewController setNavigationDelegate:];

@end

@interface PSStackPushAnimationController : NSObject <UIViewControllerAnimatedTransitioning> {
    /* instance variables */
    @"NSArray" _snapshots;
    @"NSMutableArray" _animationsToRunAlongsideToVC;
    B _hasStartedAnimation;
    @"NSArray" _viewControllers;
    @"UINavigationController" _navigationController;
    @? _completionBlock;
    q _animationPreset;
    d _startStagger;
    d _completionStagger;
    d _pushDuration;
    d _springDamping;
}

@property (T@"NSArray",&,N,V_viewControllers) viewControllers;
@property (T@"UINavigationController",W,N,V_navigationController) navigationController;
@property (T@?,C,N,V_completionBlock) completionBlock;
@property (Tq,N,V_animationPreset) animationPreset;
@property (Td,N,V_startStagger) startStagger;
@property (Td,N,V_completionStagger) completionStagger;
@property (Td,N,V_pushDuration) pushDuration;
@property (Td,N,V_springDamping) springDamping;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSStackPushAnimationController controllerWithViewControllerStack:navigationController:];
+[PSStackPushAnimationController _snapshotOfViewController:withNavigationBar:prevViewController:];
+[PSStackPushAnimationController _animationParametersForPreset:];
+[PSStackPushAnimationController setDefaultAnimationPreset:];
+[PSStackPushAnimationController resetDefaultAnimationParameters];

/* instance methods */
-[PSStackPushAnimationController init];
-[PSStackPushAnimationController transitionDuration:];
-[PSStackPushAnimationController animateTransition:];
-[PSStackPushAnimationController animationEnded:];
-[PSStackPushAnimationController completionBlock];
-[PSStackPushAnimationController setCompletionBlock:];
-[PSStackPushAnimationController navigationController];
-[PSStackPushAnimationController viewControllers];
-[PSStackPushAnimationController setViewControllers:];
-[PSStackPushAnimationController setNavigationController:];
-[PSStackPushAnimationController animateAlongsideToViewController:];
-[PSStackPushAnimationController _loadDefaultValues];
-[PSStackPushAnimationController _shouldSkipFirstPush];
-[PSStackPushAnimationController _desiredDuration];
-[PSStackPushAnimationController _actualDuration];
-[PSStackPushAnimationController _addAnimation:forViewAtIndex:count:];
-[PSStackPushAnimationController _valueForAnimationParameter:];
-[PSStackPushAnimationController animationPreset];
-[PSStackPushAnimationController setAnimationPreset:];
-[PSStackPushAnimationController startStagger];
-[PSStackPushAnimationController setStartStagger:];
-[PSStackPushAnimationController completionStagger];
-[PSStackPushAnimationController setCompletionStagger:];
-[PSStackPushAnimationController setPushDuration:];
-[PSStackPushAnimationController springDamping];
-[PSStackPushAnimationController setSpringDamping:];
-[PSStackPushAnimationController pushDuration];

@end

@interface PSStoreSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSStoreSettingsDetail preferencesURL];

@end

@interface PSSubtitleDisclosureTableCell : PSTableCell {
    /* instance variables */
    @"UILabel" _valueLabel;
}

/* class methods */
+[PSSubtitleDisclosureTableCell cellStyle];

/* instance methods */
-[PSSubtitleDisclosureTableCell layoutSubviews];
-[PSSubtitleDisclosureTableCell _valueLabelForSpecifier:];
-[PSSubtitleDisclosureTableCell initWithStyle:reuseIdentifier:specifier:];
-[PSSubtitleDisclosureTableCell refreshCellContentsWithSpecifier:];
-[PSSubtitleDisclosureTableCell canReload];

@end

@interface PSSubtitleSwitchTableCell : PSSwitchTableCell

/* class methods */
+[PSSubtitleSwitchTableCell cellStyle];

/* instance methods */
-[PSSubtitleSwitchTableCell refreshCellContentsWithSpecifier:];
-[PSSubtitleSwitchTableCell canReload];

@end

@interface PSSwitchTableCell : PSControlTableCell {
    /* instance variables */
    @"UIActivityIndicatorView" _activityIndicator;
}

@property (TB,N) loading;

/* instance methods */
-[PSSwitchTableCell layoutSubviews];
-[PSSwitchTableCell setValue:];
-[PSSwitchTableCell prepareForReuse];
-[PSSwitchTableCell reloadWithSpecifier:animated:];
-[PSSwitchTableCell setCellEnabled:];
-[PSSwitchTableCell newControl];
-[PSSwitchTableCell controlValue];
-[PSSwitchTableCell loading];
-[PSSwitchTableCell setLoading:];
-[PSSwitchTableCell initWithStyle:reuseIdentifier:specifier:];
-[PSSwitchTableCell refreshCellContentsWithSpecifier:];
-[PSSwitchTableCell canReload];

@end

@interface PSSystemConfiguration : NSObject {
    /* instance variables */
    ^{__SCPreferences=} _prefs;
}

/* class methods */
+[PSSystemConfiguration sharedInstance];
+[PSSystemConfiguration releaseSharedInstance];

/* instance methods */
-[PSSystemConfiguration dealloc];
-[PSSystemConfiguration synchronizeForWriting:];
-[PSSystemConfiguration cleanupPrefs];
-[PSSystemConfiguration dataServiceID];
-[PSSystemConfiguration voicemailServiceID];
-[PSSystemConfiguration getServiceIDForPDPContext:];
-[PSSystemConfiguration interfaceConfigurationValueForKey:serviceID:];
-[PSSystemConfiguration setInterfaceConfigurationValue:forKey:serviceID:];
-[PSSystemConfiguration protocolConfiguration:serviceID:];
-[PSSystemConfiguration setProtocolConfiguration:protocolType:serviceID:];
-[PSSystemConfiguration protocolConfigurationValueForKey:protocolType:serviceID:];
-[PSSystemConfiguration setProtocolConfigurationValue:forKey:protocolType:serviceID:];

@end

@interface PSSystemConfigurationDynamicStoreEthernetWatcher : NSObject {
    /* instance variables */
    ^{__SCDynamicStore=} _dynamicStore;
    ^{__CFRunLoopSource=} _dynamicStoreSource;
}

/* class methods */
+[PSSystemConfigurationDynamicStoreEthernetWatcher sharedManager];

/* instance methods */
-[PSSystemConfigurationDynamicStoreEthernetWatcher init];
-[PSSystemConfigurationDynamicStoreEthernetWatcher dealloc];
-[PSSystemConfigurationDynamicStoreEthernetWatcher registerForEthernetAdapterNotifications];
-[PSSystemConfigurationDynamicStoreEthernetWatcher ethernetNetworkInterfaces];
-[PSSystemConfigurationDynamicStoreEthernetWatcher isNCMInterface:];
-[PSSystemConfigurationDynamicStoreEthernetWatcher hasEthernetNetworkInterfaces];
-[PSSystemConfigurationDynamicStoreEthernetWatcher ethernetDynamicStoreDidChange];

@end

@interface PSSystemConfigurationDynamicStoreNETRBWatcher : NSObject {
    /* instance variables */
    ^{__CFRunLoopSource=} _scRunLoopSource;
    ^{__SCDynamicStore=} _scDynamicStore;
    i _netrbState;
    i _netrbReason;
}

/* class methods */
+[PSSystemConfigurationDynamicStoreNETRBWatcher sharedManager];

/* instance methods */
-[PSSystemConfigurationDynamicStoreNETRBWatcher init];
-[PSSystemConfigurationDynamicStoreNETRBWatcher dealloc];
-[PSSystemConfigurationDynamicStoreNETRBWatcher readNETRBState:andReason:];
-[PSSystemConfigurationDynamicStoreNETRBWatcher getNETRBState:andReason:];
-[PSSystemConfigurationDynamicStoreNETRBWatcher sendStateUpdate];

@end

@interface PSSystemConfigurationDynamicStoreWifiWatcher : NSObject {
    /* instance variables */
    ^{__SCDynamicStore=} _prefs;
    ^{__CFString=} _wifiKey;
    ^{__CFString=} _wifiInterface;
    ^{__CFString=} _tetheringLink;
}

/* class methods */
+[PSSystemConfigurationDynamicStoreWifiWatcher sharedInstance];
+[PSSystemConfigurationDynamicStoreWifiWatcher releaseSharedInstance];
+[PSSystemConfigurationDynamicStoreWifiWatcher wifiEnabled];

/* instance methods */
-[PSSystemConfigurationDynamicStoreWifiWatcher init];
-[PSSystemConfigurationDynamicStoreWifiWatcher dealloc];
-[PSSystemConfigurationDynamicStoreWifiWatcher wifiConfig];
-[PSSystemConfigurationDynamicStoreWifiWatcher findKeysAirPortState:andTetheringState:];
-[PSSystemConfigurationDynamicStoreWifiWatcher _wifiNameWithState:];
-[PSSystemConfigurationDynamicStoreWifiWatcher _wifiPowerWithState:];
-[PSSystemConfigurationDynamicStoreWifiWatcher _wifiTetheringWithState:];

@end

@interface PSSystemPolicyForApp : NSObject <PSUIWirelessDataOptionsDelegate> {
    /* instance variables */
    Q _policyOptions;
    B _forcePolicyOptions;
    @"NSString" _bundleIdentifier;
}

@property (T@"NSString",C,N,V_bundleIdentifier) bundleIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSSystemPolicyForApp isServiceRestricted:];

/* instance methods */
-[PSSystemPolicyForApp bundleIdentifier];
-[PSSystemPolicyForApp initWithBundleIdentifier:];
-[PSSystemPolicyForApp setBundleIdentifier:];
-[PSSystemPolicyForApp setAppCellularDataEnabled:forSpecifier:];
-[PSSystemPolicyForApp appCellularDataEnabledForSpecifier:];
-[PSSystemPolicyForApp specifiersForPolicyOptions:force:];
-[PSSystemPolicyForApp privacySpecifiers];
-[PSSystemPolicyForApp notificationSpecifier];
-[PSSystemPolicyForApp privacySpecifierForService:];
-[PSSystemPolicyForApp backgroundAppRefreshSpecifier];
-[PSSystemPolicyForApp wirelessDataSpecifierWithAppName:];
-[PSSystemPolicyForApp _sectionInfo];
-[PSSystemPolicyForApp dataUsageWorkspaceInfo];
-[PSSystemPolicyForApp isCellularBundleID:];
-[PSSystemPolicyForApp _isWirelessDataRestricted];
-[PSSystemPolicyForApp _supportsBackgroundAppRefresh];
-[PSSystemPolicyForApp setBackgroundRefreshEnabled:forSpecifier:];
-[PSSystemPolicyForApp isBackgroundRefreshEnabled:];
-[PSSystemPolicyForApp _isBackgroundAppRefreshAllowed];
-[PSSystemPolicyForApp locationStatus:];
-[PSSystemPolicyForApp _isLocationServicesRestricted];
-[PSSystemPolicyForApp authLevelStringForStatus:];
-[PSSystemPolicyForApp locationServicesSpecifier];
-[PSSystemPolicyForApp _privacyAccessForService:];
-[PSSystemPolicyForApp setPrivacyAccess:forSpecifier:];
-[PSSystemPolicyForApp privacyAccessForSpecifier:];
-[PSSystemPolicyForApp copyTCCBundleForService:];
-[PSSystemPolicyForApp specifiers];

@end

@interface PSSystemPolicyManager : NSObject

/* class methods */
+[PSSystemPolicyManager thirdPartyApplicationProxies];
+[PSSystemPolicyManager thirdPartyApplicationProxyForBundleID:];
+[PSSystemPolicyManager _populateBBSectionIDs];
+[PSSystemPolicyManager _shouldIncludeProxy:];
+[PSSystemPolicyManager _systemSettingsNeededForProxy:];
+[PSSystemPolicyManager _privacySettingsNeededForProxy:];
+[PSSystemPolicyManager _locationSettingsNeededForBundleID:];
+[PSSystemPolicyManager _backgroundAppRefreshSettingsNeededForProxy:];
+[PSSystemPolicyManager _cellularDataSettingsNeededForBundleID:];
+[PSSystemPolicyManager _notificationSettingsNeededForBundleID:];
+[PSSystemPolicyManager _dataUsageWorkspaceInfo];
+[PSSystemPolicyManager thirdPartyApplications];
+[PSSystemPolicyManager thirdPartyApplicationForBundleID:];

@end

@interface PSTableCell : UITableViewCell {
    /* instance variables */
    @ _value;
    @"UIImageView" _checkedImageView;
    B _checked;
    B _shouldHideTitle;
    @"NSString" _hiddenTitle;
    i _alignment;
    : _pAction;
    @ _pTarget;
    B _cellEnabled;
    @"PSSpecifier" _specifier;
    q _type;
    B _lazyIcon;
    B _lazyIconDontUnload;
    B _lazyIconForceSynchronous;
    @"NSString" _lazyIconAppID;
    B _reusedCell;
    @"PSTableCellHighlightContext" _customHighlightContext;
    @"NSURLSession" _urlSession;
    @"NSURL" _lazyIconURL;
    B _forceHideDisclosureIndicator;
    B _isCopyable;
    @"UILongPressGestureRecognizer" _longTapRecognizer;
}

@property (TB,N,V_isCopyable) isCopyable;
@property (T@"UILongPressGestureRecognizer",&,N,V_longTapRecognizer) longTapRecognizer;
@property (Tq,N,V_type) type;
@property (T@"PSSpecifier",&,N,V_specifier) specifier;
@property (TB,N,V_reusedCell) reusedCell;
@property (TB,N,V_forceHideDisclosureIndicator) forceHideDisclosureIndicator;

/* class methods */
+[PSTableCell reuseIdentifierForSpecifier:];
+[PSTableCell cellClassForSpecifier:];
+[PSTableCell stringFromCellType:];
+[PSTableCell reuseIdentifierForClassAndType:];
+[PSTableCell reuseIdentifierForBasicCellTypes:];
+[PSTableCell cellTypeFromString:];
+[PSTableCell defaultCellHeight];
+[PSTableCell cellStyle];

/* instance methods */
-[PSTableCell specifier];
-[PSTableCell layoutSubviews];
-[PSTableCell setAlignment:];
-[PSTableCell dealloc];
-[PSTableCell setChecked:];
-[PSTableCell setTitle:];
-[PSTableCell title];
-[PSTableCell canPerformAction:withSender:];
-[PSTableCell setType:];
-[PSTableCell type];
-[PSTableCell action];
-[PSTableCell value];
-[PSTableCell setValue:];
-[PSTableCell setTarget:];
-[PSTableCell target];
-[PSTableCell canBecomeFirstResponder];
-[PSTableCell scriptingInfoWithChildren];
-[PSTableCell titleLabel];
-[PSTableCell setAction:];
-[PSTableCell setHighlighted:animated:];
-[PSTableCell setSelected:animated:];
-[PSTableCell prepareForReuse];
-[PSTableCell _contentString];
-[PSTableCell copy:];
-[PSTableCell setIcon:];
-[PSTableCell _disclosureChevronImage:];
-[PSTableCell _checkmarkImage:];
-[PSTableCell textFieldOffset];
-[PSTableCell iconImageView];
-[PSTableCell isChecked];
-[PSTableCell valueLabel];
-[PSTableCell setSpecifier:];
-[PSTableCell reloadWithSpecifier:animated:];
-[PSTableCell setReusedCell:];
-[PSTableCell forceSynchronousIconLoadOnNextIconLoad];
-[PSTableCell cellRemovedFromView];
-[PSTableCell canBeChecked];
-[PSTableCell highlightCellForDuration:animateUnighlight:];
-[PSTableCell _invalidateHighlightContext];
-[PSTableCell _copyableText];
-[PSTableCell _updateAccessoryTypeForSpecifier:];
-[PSTableCell longPressed:];
-[PSTableCell setShouldHideTitle:];
-[PSTableCell blankIcon];
-[PSTableCell getLazyIcon];
-[PSTableCell getLazyIconID];
-[PSTableCell lazyIconQueue:];
-[PSTableCell setCellEnabled:];
-[PSTableCell setValueChangedTarget:action:specifier:];
-[PSTableCell setCellTarget:];
-[PSTableCell setCellAction:];
-[PSTableCell _urlSession];
-[PSTableCell cellTarget];
-[PSTableCell cellAction];
-[PSTableCell setForceHideDisclosureIndicator:];
-[PSTableCell titleTextLabel];
-[PSTableCell getIcon];
-[PSTableCell cellEnabled];
-[PSTableCell reusedCell];
-[PSTableCell forceHideDisclosureIndicator];
-[PSTableCell isCopyable];
-[PSTableCell setIsCopyable:];
-[PSTableCell longTapRecognizer];
-[PSTableCell setLongTapRecognizer:];
-[PSTableCell _automationID];
-[PSTableCell initWithStyle:reuseIdentifier:specifier:];
-[PSTableCell refreshCellContentsWithSpecifier:];
-[PSTableCell canReload];

@end

@interface PSTableCellHighlightContext : NSObject {
    /* instance variables */
    @"NSTimer" _timer;
    B _animateUnhighlight;
    B _valid;
    @"UITableViewCell" _cell;
    q _originalSelectionStyle;
}

@property (T@"UITableViewCell",W,N,V_cell) cell;
@property (TB,R,N,V_animateUnhighlight) animateUnhighlight;
@property (Tq,N,V_originalSelectionStyle) originalSelectionStyle;
@property (TB,R,N,V_valid) valid;

/* class methods */
+[PSTableCellHighlightContext contextWithCell:];

/* instance methods */
-[PSTableCellHighlightContext invalidate];
-[PSTableCellHighlightContext dealloc];
-[PSTableCellHighlightContext cell];
-[PSTableCellHighlightContext valid];
-[PSTableCellHighlightContext setCell:];
-[PSTableCellHighlightContext _timerFired];
-[PSTableCellHighlightContext _killTimer];
-[PSTableCellHighlightContext performHighlightForDuration:animateUnhighlight:];
-[PSTableCellHighlightContext animateUnhighlight];
-[PSTableCellHighlightContext originalSelectionStyle];
-[PSTableCellHighlightContext setOriginalSelectionStyle:];

@end

@interface PSTencentWeiboSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSTencentWeiboSettingsDetail preferencesURL];

@end

@interface PSTextEditingCell : UITableViewCell

/* instance methods */
-[PSTextEditingCell layoutSubviews];

@end

@interface PSTextEditingPane : PSEditingPane <UITableViewDelegate, UITableViewDataSource> {
    /* instance variables */
    @"UITableView" _table;
    @"PSTextEditingCell" _cell;
    @"UITextField" _textField;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSTextEditingPane initWithFrame:];
-[PSTextEditingPane layoutSubviews];
-[PSTextEditingPane dealloc];
-[PSTextEditingPane tableView:numberOfRowsInSection:];
-[PSTextEditingPane tableView:cellForRowAtIndexPath:];
-[PSTextEditingPane becomeFirstResponder];
-[PSTextEditingPane setPreferenceSpecifier:];
-[PSTextEditingPane setPreferenceValue:];
-[PSTextEditingPane preferenceValue];

@end

@interface PSTextFieldPINView : PINView <UITableViewDataSource> {
    /* instance variables */
    @"UITextField" _passcodeField;
    @"AlphanumericPINTableViewCell" _cell;
    @"UITableView" _table;
    B _usesNumericKeyboard;
}

@property (TB,N,V_usesNumericKeyboard) usesNumericKeyboard;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSTextFieldPINView initWithFrame:];
-[PSTextFieldPINView layoutSubviews];
-[PSTextFieldPINView dealloc];
-[PSTextFieldPINView tableView:numberOfRowsInSection:];
-[PSTextFieldPINView tableView:cellForRowAtIndexPath:];
-[PSTextFieldPINView resignFirstResponder];
-[PSTextFieldPINView becomeFirstResponder];
-[PSTextFieldPINView appendString:];
-[PSTextFieldPINView canBecomeFirstResponder];
-[PSTextFieldPINView isFirstResponder];
-[PSTextFieldPINView keyboardInputChanged:];
-[PSTextFieldPINView stringValue];
-[PSTextFieldPINView textFieldShouldReturn:];
-[PSTextFieldPINView setStringValue:];
-[PSTextFieldPINView deleteLastCharacter];
-[PSTextFieldPINView setBlocked:];
-[PSTextFieldPINView setTextFieldKeyboardType:];
-[PSTextFieldPINView setTextFieldKeyboardAppearance:];
-[PSTextFieldPINView showError:animate:];
-[PSTextFieldPINView hidePasscodeField:];
-[PSTextFieldPINView okButtonPressed:];
-[PSTextFieldPINView setUsesNumericKeyboard:];
-[PSTextFieldPINView usesNumericKeyboard];

@end

@interface PSTextFieldSpecifier : PSSpecifier {
    /* instance variables */
    : bestGuess;
    @"NSString" _placeholder;
}

/* class methods */
+[PSTextFieldSpecifier specifierWithSpecifier:];
+[PSTextFieldSpecifier preferenceSpecifierNamed:target:set:get:detail:cell:edit:];

/* instance methods */
-[PSTextFieldSpecifier setPlaceholder:];
-[PSTextFieldSpecifier placeholder];
-[PSTextFieldSpecifier isEqualToSpecifier:];

@end

@interface PSTextSizeSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSTextSizeSettingsDetail preferencesURL];

@end

@interface PSTextView : UITextContentView {
    /* instance variables */
    @"PSTextViewTableCell" _cell;
}

/* instance methods */
-[PSTextView setCell:];

@end

@interface PSTextViewPane : PSEditingPane {
    /* instance variables */
    @"UITextView" _textView;
}

/* instance methods */
-[PSTextViewPane initWithFrame:];
-[PSTextViewPane setText:];
-[PSTextViewPane setPreferenceSpecifier:];
-[PSTextViewPane handlesDoneButton];

@end

@interface PSTextViewTableCell : PSTableCell <UITextContentViewDelegate> {
    /* instance variables */
    @"PSTextView" _textView;
}

@property (T@"PSTextView",&,N) textView;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSTextViewTableCell layoutSubviews];
-[PSTextViewTableCell resignFirstResponder];
-[PSTextViewTableCell becomeFirstResponder];
-[PSTextViewTableCell setValue:];
-[PSTextViewTableCell canBecomeFirstResponder];
-[PSTextViewTableCell setTextView:];
-[PSTextViewTableCell textContentViewDidEndEditing:];
-[PSTextViewTableCell textContentViewDidChange:];
-[PSTextViewTableCell textView];
-[PSTextViewTableCell cellRemovedFromView];
-[PSTextViewTableCell _adjustTextView:updateTable:withSpecifier:];
-[PSTextViewTableCell drawTitleInRect:selected:];
-[PSTextViewTableCell initWithStyle:reuseIdentifier:specifier:];

@end

@interface PSThirdPartyApp : NSObject {
    /* instance variables */
    @"NSString" _localizedName;
    @"LSApplicationProxy" _proxy;
}

@property (T@"LSApplicationProxy",R,N,V_proxy) proxy;

/* instance methods */
-[PSThirdPartyApp description];
-[PSThirdPartyApp localizedName];
-[PSThirdPartyApp load];
-[PSThirdPartyApp proxy];
-[PSThirdPartyApp initWithApplicationProxy:];

@end

@interface PSThirdPartySettingsDetail : NSObject

/* class methods */
+[PSThirdPartySettingsDetail preferencesURLForBundleID:forSettingType:];

@end

@interface PSTimeRangeCell : PSTableCell {
    /* instance variables */
    @"UILabel" _fromTitle;
    @"UILabel" _toTitle;
    @"UILabel" _fromTime;
    @"UILabel" _toTime;
    @"NSArray" _constraints;
    @"<PSTimeRangeCellDelegate>" _delegate;
}

/* instance methods */
-[PSTimeRangeCell layoutSubviews];
-[PSTimeRangeCell updateConstraints];
-[PSTimeRangeCell initWithStyle:reuseIdentifier:specifier:];

@end

@interface PSTorchSettingsDetail : NSObject <PSSettingsBoolDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSTorchSettingsDetail setEnabled:];
+[PSTorchSettingsDetail isEnabled];
+[PSTorchSettingsDetail iconImage];
+[PSTorchSettingsDetail torchState];
+[PSTorchSettingsDetail preferencesURL];

@end

@interface PSTwitterSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSTwitterSettingsDetail preferencesURL];

@end

@interface PSUICellularUsageApp : NSObject {
    /* instance variables */
    @"NSString" _bundleIdentifier;
    @"NSString" _displayName;
    d _totalBytesUsed;
    d _roamingBytesUsed;
}

@property (T@"NSString",&,N,V_bundleIdentifier) bundleIdentifier;
@property (T@"NSString",&,N,V_displayName) displayName;
@property (Td,N,V_totalBytesUsed) totalBytesUsed;
@property (Td,N,V_roamingBytesUsed) roamingBytesUsed;

/* instance methods */
-[PSUICellularUsageApp description];
-[PSUICellularUsageApp bundleIdentifier];
-[PSUICellularUsageApp setBundleIdentifier:];
-[PSUICellularUsageApp displayName];
-[PSUICellularUsageApp setDisplayName:];
-[PSUICellularUsageApp totalBytesUsed];
-[PSUICellularUsageApp roamingBytesUsed];
-[PSUICellularUsageApp setTotalBytesUsed:];
-[PSUICellularUsageApp setRoamingBytesUsed:];

@end

@interface PSUISearchController : UISearchController

/* instance methods */
-[PSUISearchController preferredStatusBarStyle];

@end

@interface PSUIWirelessDataOptionsListController : PSListItemsController

/* instance methods */
-[PSUIWirelessDataOptionsListController init];
-[PSUIWirelessDataOptionsListController setSpecifier:];
-[PSUIWirelessDataOptionsListController _adjustTitle];
-[PSUIWirelessDataOptionsListController specifiers];

@end

@interface PSUsageBundleApp : NSObject {
    /* instance variables */
    @"PSWeakReference" _storageReporterReference;
    B _deletionRestricted;
    f _totalSize;
    @"NSString" _name;
    @"NSString" _bundleIdentifier;
    @"NSArray" _categories;
}

@property (T@"<PSStorageReporting>",W,N) usageBundleStorageReporter;
@property (T@"NSString",&,N,V_name) name;
@property (T@"NSString",&,N,V_bundleIdentifier) bundleIdentifier;
@property (T@"NSArray",&,N,V_categories) categories;
@property (Tf,N,V_totalSize) totalSize;
@property (TB,N,GisDeletionRestricted,V_deletionRestricted) deletionRestricted;

/* class methods */
+[PSUsageBundleApp usageBundleAppForBundleWithIdentifier:withTotalSize:andCategories:];
+[PSUsageBundleApp usageBundleAppForBundleWithIdentifier:withTotalSize:];

/* instance methods */
-[PSUsageBundleApp description];
-[PSUsageBundleApp setName:];
-[PSUsageBundleApp name];
-[PSUsageBundleApp bundleIdentifier];
-[PSUsageBundleApp categories];
-[PSUsageBundleApp setBundleIdentifier:];
-[PSUsageBundleApp setUsageBundleStorageReporter:];
-[PSUsageBundleApp usageBundleStorageReporter];
-[PSUsageBundleApp isDeletionRestricted];
-[PSUsageBundleApp setDeletionRestricted:];
-[PSUsageBundleApp setCategories:];
-[PSUsageBundleApp totalSize];
-[PSUsageBundleApp setTotalSize:];

@end

@interface PSUsageBundleCategory : NSObject {
    /* instance variables */
    @"PSUsageBundleApp" _usageBundleApp;
    @"NSString" _identifier;
    @"NSString" _name;
}

@property (T@"PSUsageBundleApp",W,N,V_usageBundleApp) usageBundleApp;
@property (T@"NSString",&,N,V_identifier) identifier;
@property (T@"NSString",&,N,V_name) name;

/* class methods */
+[PSUsageBundleCategory categoryNamed:withIdentifier:forUsageBundleApp:];

/* instance methods */
-[PSUsageBundleCategory description];
-[PSUsageBundleCategory setName:];
-[PSUsageBundleCategory name];
-[PSUsageBundleCategory identifier];
-[PSUsageBundleCategory setIdentifier:];
-[PSUsageBundleCategory usageBundleApp];
-[PSUsageBundleCategory setUsageBundleApp:];

@end

@interface PSUsageBundleCell : PSTableCell

/* instance methods */
-[PSUsageBundleCell layoutSubviews];
-[PSUsageBundleCell refreshCellContentsWithSpecifier:];
-[PSUsageBundleCell canReload];

@end

@interface PSUsageBundleDetailController : PSEditableListController

/* class methods */
+[PSUsageBundleDetailController setupSpecifier:forMediaGroups:];
+[PSUsageBundleDetailController mediaGroups];

/* instance methods */
-[PSUsageBundleDetailController tableView:editingStyleForRowAtIndexPath:];
-[PSUsageBundleDetailController tableView:shouldIndentWhileEditingRowAtIndexPath:];
-[PSUsageBundleDetailController tableView:commitEditingStyle:forRowAtIndexPath:];
-[PSUsageBundleDetailController loadView];
-[PSUsageBundleDetailController needsToShowToolbarInPrefsAppRoot];
-[PSUsageBundleDetailController updateSizesAfterDeletingSize:shouldPop:];
-[PSUsageBundleDetailController sizeForSpecifier:];
-[PSUsageBundleDetailController size:];
-[PSUsageBundleDetailController specifiers];
-[PSUsageBundleDetailController canBeShownFromSuspendedState];

@end

@interface PSUsageBundleManager : NSObject {
    /* instance variables */
    @"NSDictionary" _bundleMap;
    @"NSArray" _usageBundleApps;
    @"NSMutableArray" _storageReporters;
}

/* instance methods */
-[PSUsageBundleManager _loadUsageBundlesWithHandler:];
-[PSUsageBundleManager allUsageBundleApps];
-[PSUsageBundleManager vendUsageBundleAppsWithHandler:];

@end

@interface PSUsageSizeHeader : UIView <PSHeaderFooterView> {
    /* instance variables */
    @"UILabel" _sizeLabel;
    @"UILabel" _titleLabel;
    d _height;
}

/* instance methods */
-[PSUsageSizeHeader layoutSubviews];
-[PSUsageSizeHeader setSize:];
-[PSUsageSizeHeader setSizeLabelHidden:];
-[PSUsageSizeHeader initWithSpecifier:];
-[PSUsageSizeHeader preferredHeightForWidth:];

@end

@interface PSVideoSubscriberPrivacyCell : PSSwitchTableCell

/* class methods */
+[PSVideoSubscriberPrivacyCell identityProviderDisplayName];
+[PSVideoSubscriberPrivacyCell cellStyle];

/* instance methods */
-[PSVideoSubscriberPrivacyCell refreshCellContentsWithSpecifier:];

@end

@interface PSVideosSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSVideosSettingsDetail preferencesURL];

@end

@interface PSViewController : UIViewController <PSController> {
    /* instance variables */
    @"UIViewController<PSController>" _parentController;
    @"PSRootController" _rootController;
    @"PSSpecifier" _specifier;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSViewController specifier];
-[PSViewController suspend];
-[PSViewController setSpecifier:];
-[PSViewController rootController];
-[PSViewController formSheetViewWillDisappear];
-[PSViewController popupViewWillDisappear];
-[PSViewController setRootController:];
-[PSViewController showController:];
-[PSViewController showController:animate:];
-[PSViewController handleURL:];
-[PSViewController pushController:animate:];
-[PSViewController setPreferenceValue:specifier:];
-[PSViewController readPreferenceValue:];
-[PSViewController didLock];
-[PSViewController willUnlock];
-[PSViewController didUnlock];
-[PSViewController didWake];
-[PSViewController willResignActive];
-[PSViewController willBecomeActive];
-[PSViewController statusBarWillAnimateByHeight:];
-[PSViewController pushController:];
-[PSViewController popupViewDidDisappear];
-[PSViewController formSheetViewDidDisappear];
-[PSViewController setParentController:];
-[PSViewController parentController];
-[PSViewController canBeShownFromSuspendedState];

@end

@interface PSVimeoSettingsDetail : NSObject <PSSettingsLink>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSVimeoSettingsDetail preferencesURL];

@end

@interface PSVoiceOverSettingsDetail : NSObject <PSSettingsBoolDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSVoiceOverSettingsDetail setEnabled:];
+[PSVoiceOverSettingsDetail isEnabled];
+[PSVoiceOverSettingsDetail iconImage];
+[PSVoiceOverSettingsDetail preferencesURL];

@end

@interface PSWeakReference : NSObject <NSCopying> {
    /* instance variables */
    @ _location;
}

/* class methods */
+[PSWeakReference weakReferenceWithObject:];

/* instance methods */
-[PSWeakReference isEqual:];
-[PSWeakReference hash];
-[PSWeakReference object];
-[PSWeakReference copyWithZone:];
-[PSWeakReference forwardingTargetForSelector:];
-[PSWeakReference initWithObject:];

@end

@interface PSWebContainerView : UIView <UIWebViewDelegate> {
    /* instance variables */
    @"UIWebView" _webView;
    @"NSData" _content;
}

@property (T@"UIWebView",R,N,V_webView) webView;
@property (T@"NSData",&,N,V_content) content;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PSWebContainerView init];
-[PSWebContainerView layoutSubviews];
-[PSWebContainerView content];
-[PSWebContainerView webView];
-[PSWebContainerView setUserStyleSheet:];
-[PSWebContainerView uiWebView:previewIsAllowedForPosition:];
-[PSWebContainerView webView:shouldStartLoadWithRequest:navigationType:];
-[PSWebContainerView setContent:];
-[PSWebContainerView heightForWidth:];

@end

@interface PSWiFiSettingsDetail : NSObject <PSSettingsBoolDetail>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[PSWiFiSettingsDetail setEnabled:];
+[PSWiFiSettingsDetail isEnabled];
+[PSWiFiSettingsDetail iconImage];
+[PSWiFiSettingsDetail preferencesURL];

@end

@interface PasscodeFieldCell : PSTableCell <PSPasscodeFieldDelegate> {
    /* instance variables */
    @"PSPasscodeField" _passcodeField;
    B _convertsNumeralsToASCII;
    B _denyFirstResponder;
    @"<KeychainSyncPasscodeFieldDelegate>" _delegate;
}

@property (T@"<KeychainSyncPasscodeFieldDelegate>",W,N,V_delegate) delegate;
@property (TB,N,V_convertsNumeralsToASCII) convertsNumeralsToASCII;
@property (TB,N,V_denyFirstResponder) denyFirstResponder;
@property (T@"PSPasscodeField",R,N,V_passcodeField) passcodeField;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[PasscodeFieldCell layoutSubviews];
-[PasscodeFieldCell setDelegate:];
-[PasscodeFieldCell delegate];
-[PasscodeFieldCell becomeFirstResponder];
-[PasscodeFieldCell deleteBackward];
-[PasscodeFieldCell hasText];
-[PasscodeFieldCell keyboardType];
-[PasscodeFieldCell passcodeField:shouldInsertText:];
-[PasscodeFieldCell passcodeField];
-[PasscodeFieldCell passcodeField:enteredPasscode:];
-[PasscodeFieldCell setConvertsNumeralsToASCII:];
-[PasscodeFieldCell denyFirstResponder];
-[PasscodeFieldCell convertsNumeralsToASCII];
-[PasscodeFieldCell _setSecureTextEntry:];
-[PasscodeFieldCell setPasscodeText:];
-[PasscodeFieldCell passcodeText];
-[PasscodeFieldCell setDenyFirstResponder:];
-[PasscodeFieldCell cellTapped:];
-[PasscodeFieldCell initWithStyle:reuseIdentifier:specifier:];

@end

@interface PopBackListItemsController : PSListItemsController

/* instance methods */
-[PopBackListItemsController prepareSpecifiersMetadata];
-[PopBackListItemsController listItemSelected:];

@end

@interface PrefsUILinkLabel : UILabel {
    /* instance variables */
    @"NSURL" _url;
    B _touchingURL;
    @"NSURL" _URL;
    @ _target;
    : _action;
}

@property (T@"NSURL",&,N,V_URL) URL;
@property (T@,W,N,V_target) target;
@property (T:,N,V_action) action;

/* instance methods */
-[PrefsUILinkLabel initWithFrame:];
-[PrefsUILinkLabel touchesBegan:withEvent:];
-[PrefsUILinkLabel touchesMoved:withEvent:];
-[PrefsUILinkLabel touchesEnded:withEvent:];
-[PrefsUILinkLabel touchesCancelled:withEvent:];
-[PrefsUILinkLabel openURL:];
-[PrefsUILinkLabel action];
-[PrefsUILinkLabel URL];
-[PrefsUILinkLabel setURL:];
-[PrefsUILinkLabel setTarget:];
-[PrefsUILinkLabel target];
-[PrefsUILinkLabel setAction:];
-[PrefsUILinkLabel tappedLink:];
-[PrefsUILinkLabel color:byMultiplyingSubComponentsBy:];

@end

@interface ProblemReportingAboutController : UIViewController

/* instance methods */
-[ProblemReportingAboutController donePressed];
-[ProblemReportingAboutController initWithTitle:content:];

@end

@interface ProblemReportingController : PSListController {
    /* instance variables */
    @"PrefsUILinkLabel" _aboutDiagnosticsLinkLabel;
    @"PSSpecifier" _filesystemMetadataSnapshotSpecifier;
    @"NSArray" _appActivitySpecifiers;
    @"NSArray" _iCloudSpecifiers;
    @"PSSpecifier" _spinnerSpecifier;
    @"NSArray" _healthDataSpecifiers;
    @"NSArray" _wheelchairDataSpecifiers;
}

@property (T@"PSSpecifier",R) spinnerSpecifier;
@property (T@"PSSpecifier",R) filesystemMetadataSnapshotSpecifier;
@property (T@"NSArray",R) appActivitySpecifiers;
@property (T@"NSArray",R,V_healthDataSpecifiers) healthDataSpecifiers;
@property (T@"NSArray",R,V_wheelchairDataSpecifiers) wheelchairDataSpecifiers;

/* class methods */
+[ProblemReportingController isProblemReportingEnabled];

/* instance methods */
-[ProblemReportingController tableView:willSelectRowAtIndexPath:];
-[ProblemReportingController dismissAboutSheet:];
-[ProblemReportingController showAboutSheetWithTitle:content:];
-[ProblemReportingController setProblemReportingEnabled:];
-[ProblemReportingController appActivitySpecifiers];
-[ProblemReportingController spinnerSpecifier];
-[ProblemReportingController filesystemMetadataSnapshotSpecifier];
-[ProblemReportingController snapshot:];
-[ProblemReportingController setShouldShareAppActivityWithAppDevelopers:specifier:];
-[ProblemReportingController shouldShareAppActivityWithAppDevelopers];
-[ProblemReportingController setBoolValue:forIdMSConfigKey:completion:];
-[ProblemReportingController setShouldShareiCloudAnalytics:specifier:];
-[ProblemReportingController shouldShareiCloudAnalytics:];
-[ProblemReportingController setShouldShareHealthData:specifier:];
-[ProblemReportingController shouldShareHealthDataForSpecifier:];
-[ProblemReportingController setShouldShareWheelchairData:specifier:];
-[ProblemReportingController shouldShareWheelchairDataForSpecifier:];
-[ProblemReportingController setProblemReportingEnabled:forSpecifier:];
-[ProblemReportingController problemReportingEnabled:];
-[ProblemReportingController iCloudSpecifiers];
-[ProblemReportingController healthDataSpecifiers];
-[ProblemReportingController wheelchairDataSpecifiers];
-[ProblemReportingController checkDiagnosticsSessionAvailability];
-[ProblemReportingController updateiCloudAnalyticsForSpecifierID:];
-[ProblemReportingController launchDiagnosticsSession:];
-[ProblemReportingController showAboutDiagnosticsSheet];
-[ProblemReportingController showAboutAppAnalyticsSheet];
-[ProblemReportingController showAboutiCloudAnalyticsSheet];
-[ProblemReportingController showAboutHealthDataSheet];
-[ProblemReportingController showAboutWheelchairDataSheet];
-[ProblemReportingController specifiers];

@end

@interface QuietHoursStateController : NSObject {
    /* instance variables */
    Q _mode;
    @"NSArray" _overrides;
    Q _privilegeTypes;
    i _recordID;
    @"NSDateComponents" _fromComponents;
    @"NSDateComponents" _toComponents;
    @"BBSettingsGateway" _bbGateway;
    Q _overrideType;
    B _valid;
    B _isEffectiveWhileUnlocked;
    @"NSArray" _behaviorOverrides;
    q _overrideStatus;
}

@property (TB,N,V_valid) valid;
@property (TQ,N,V_mode) mode;
@property (T@"NSArray",C,N,V_behaviorOverrides) behaviorOverrides;
@property (T@"NSArray",C,N,V_overrides) overrides;
@property (TB,N,V_isEffectiveWhileUnlocked) isEffectiveWhileUnlocked;
@property (TQ,N,V_privilegeTypes) privilegeTypes;
@property (Ti,N,V_recordID) recordID;
@property (T@"NSDateComponents",&,N,V_fromComponents) fromComponents;
@property (T@"NSDateComponents",&,N,V_toComponents) toComponents;
@property (T@"BBSettingsGateway",R,N,V_bbGateway) bbGateway;
@property (TQ,N,V_overrideType) overrideType;
@property (Tq,N,V_overrideStatus) overrideStatus;

/* class methods */
+[QuietHoursStateController sharedController];
+[QuietHoursStateController isDNDScheduled];
+[QuietHoursStateController setManualEnabled:];
+[QuietHoursStateController setScheduledEnabled:];
+[QuietHoursStateController setScheduledRangeFrom:to:];

/* instance methods */
-[QuietHoursStateController init];
-[QuietHoursStateController dealloc];
-[QuietHoursStateController setMode:];
-[QuietHoursStateController mode];
-[QuietHoursStateController valid];
-[QuietHoursStateController recordID];
-[QuietHoursStateController bbGateway];
-[QuietHoursStateController setOverrides:];
-[QuietHoursStateController overrides];
-[QuietHoursStateController fromComponents];
-[QuietHoursStateController toComponents];
-[QuietHoursStateController setOverrideStatus:];
-[QuietHoursStateController setFromComponents:];
-[QuietHoursStateController setToComponents:];
-[QuietHoursStateController privilegeTypes];
-[QuietHoursStateController overrideType];
-[QuietHoursStateController overrideStatus];
-[QuietHoursStateController setPrivilegeTypes:];
-[QuietHoursStateController resetToFallbackRange];
-[QuietHoursStateController repeatedCalls];
-[QuietHoursStateController manualModeEnabled];
-[QuietHoursStateController setRepeatedCalls:];
-[QuietHoursStateController allowedGroupType];
-[QuietHoursStateController userSelectedGroupID];
-[QuietHoursStateController setAllowedGroup:recordID:groupName:];
-[QuietHoursStateController behaviorOverrides];
-[QuietHoursStateController setBehaviorOverrides:];
-[QuietHoursStateController isEffectiveWhileUnlocked];
-[QuietHoursStateController setIsEffectiveWhileUnlocked:];
-[QuietHoursStateController setOverrideType:];
-[QuietHoursStateController setValid:];
-[QuietHoursStateController setRecordID:];

@end

@interface WirelessDataUsageWorkspace : NSObject {
    /* instance variables */
    B _pendingProcessAnalytics;
    @"AnalyticsWorkspace" _analyticsWorkspace;
    @"ProcessAnalytics" _processAnalytics;
    @"NSNumber" _subscriberTag;
}

@property (TB,V_pendingProcessAnalytics) pendingProcessAnalytics;
@property (T@"AnalyticsWorkspace",&,N,V_analyticsWorkspace) analyticsWorkspace;
@property (T@"ProcessAnalytics",&,N,V_processAnalytics) processAnalytics;
@property (T@"NSNumber",&,N,V_subscriberTag) subscriberTag;

/* instance methods */
-[WirelessDataUsageWorkspace valid];
-[WirelessDataUsageWorkspace analyticsWorkspace];
-[WirelessDataUsageWorkspace processAnalytics];
-[WirelessDataUsageWorkspace pendingProcessAnalytics];
-[WirelessDataUsageWorkspace subscriberTag];
-[WirelessDataUsageWorkspace setAnalyticsWorkspace:];
-[WirelessDataUsageWorkspace setProcessAnalytics:];
-[WirelessDataUsageWorkspace setSubscriberTag:];
-[WirelessDataUsageWorkspace setPendingProcessAnalytics:];

@end

@interface _PSDeferredUpdates : NSObject {
    /* instance variables */
    B _invalidatedSpecifiers;
    @"NSMutableSet" _searchEntries;
    @"PSSpecifierUpdates" _specifierUpdates;
}

@property (T@"NSMutableSet",&,N,V_searchEntries) searchEntries;
@property (T@"PSSpecifierUpdates",&,N,V_specifierUpdates) specifierUpdates;
@property (TB,N,V_invalidatedSpecifiers) invalidatedSpecifiers;

/* class methods */
+[_PSDeferredUpdates deferredUpdatesWithEntries:specifierUpdates:];
+[_PSDeferredUpdates deferredInvalidationUpdatesWithEntries:];

/* instance methods */
-[_PSDeferredUpdates initWithSearchEntries:specifierUpdates:invalidatedSpecifiers:];
-[_PSDeferredUpdates searchEntries];
-[_PSDeferredUpdates setSearchEntries:];
-[_PSDeferredUpdates specifierUpdates];
-[_PSDeferredUpdates setSpecifierUpdates:];
-[_PSDeferredUpdates invalidatedSpecifiers];
-[_PSDeferredUpdates setInvalidatedSpecifiers:];

@end

@interface _PSDeleteButtonCell : PSTableCell

/* instance methods */
-[_PSDeleteButtonCell layoutSubviews];
-[_PSDeleteButtonCell initWithStyle:reuseIdentifier:specifier:];

@end

@interface _PSSpinnerHandlingNavigationController : UINavigationController <UINavigationControllerDelegate>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_PSSpinnerHandlingNavigationController initWithNibName:bundle:];
-[_PSSpinnerHandlingNavigationController pushViewController:animated:];
-[_PSSpinnerHandlingNavigationController navigationController:didShowViewController:animated:];
-[_PSSpinnerHandlingNavigationController _removeSpinnerViewControllerIfNeeded];

@end

@interface _PSSpinnerViewController : PSViewController {
    /* instance variables */
    @"UIActivityIndicatorView" _spinner;
}

/* instance methods */
-[_PSSpinnerViewController loadView];
-[_PSSpinnerViewController updateViewConstraints];

@end

@interface NSMutableArray (PSAdditions)

/* instance methods */
-[NSMutableArray  ps_addPossibleObject:];

@end

@interface UIViewController (PSControllerAdditions)

/* instance methods */
-[UIViewController  popRecursivelyToRootController];

@end

@interface UINavigationController (PSControllerAdditions)

/* instance methods */
-[UINavigationController  popRecursivelyToRootController];

@end

@interface NSSet (PSSearchAdditions)

/* instance methods */
-[NSSet  setByIntersectingWithSet:];

@end

@interface NSArray (PSSpecifierUpdates)

/* instance methods */
-[NSArray  arrayByPerformingSpecifierUpdatesUsingBlock:];

@end

@interface NSMutableArray (PSSpecifierUpdates)

/* instance methods */
-[NSMutableArray  performSpecifierUpdatesUsingBlock:];

@end

@interface NSArray (PreferencesAdditions)

/* instance methods */
-[NSArray  specifierForID:];
-[NSArray  indexOfSpecifierWithID:];

@end

@interface NSMutableArray (PreferencesAdditions)

/* instance methods */
-[NSMutableArray  ps_insertObject:afterObject:];
-[NSMutableArray  ps_insertObjectsFromArray:afterObject:];

@end

@interface NSDictionary (Protection)

/* instance methods */
-[NSDictionary  writeToProtectedFile:atomically:];

@end

