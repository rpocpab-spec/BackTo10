@protocol AAUIGenericTermsRemoteUIDelegate <NSObject>

@required

/* required instance methods */
-[AAUIGenericTermsRemoteUIDelegate genericTermsRemoteUI:didFinishWithSuccess:];

@optional

/* optional instance methods */
-[AAUIGenericTermsRemoteUIDelegate genericTermsRemoteUI:acceptedTermsInfo:];

@end

@protocol BSXPCSecureCoding <NSObject>

@required

/* class methods */
+[BSXPCSecureCoding supportsBSXPCSecureCoding];

/* required instance methods */
-[BSXPCSecureCoding encodeWithBSXPCCoder:];
-[BSXPCSecureCoding initWithBSXPCCoder:];

@optional

@end

@protocol CBCentralManagerDelegate <NSObject>

@required

/* required instance methods */
-[CBCentralManagerDelegate centralManagerDidUpdateState:];

@optional

/* optional instance methods */
-[CBCentralManagerDelegate centralManager:didFailToConnectPeripheral:error:];
-[CBCentralManagerDelegate centralManager:didConnectPeripheral:];
-[CBCentralManagerDelegate centralManager:didDiscoverPeripheral:advertisementData:RSSI:];
-[CBCentralManagerDelegate centralManager:willRestoreState:];
-[CBCentralManagerDelegate centralManager:didDisconnectPeripheral:error:];
-[CBCentralManagerDelegate centralManager:connectionEventDidOccur:forPeripheral:];
-[CBCentralManagerDelegate centralManager:didDisconnectPeripheral:timestamp:isReconnecting:error:];
-[CBCentralManagerDelegate centralManager:didUpdateANCSAuthorizationForPeripheral:];

@end

@protocol CBScalablePipeManagerDelegate <NSObject>

@required

/* required instance methods */
-[CBScalablePipeManagerDelegate scalablePipeManagerDidUpdateState:];

@optional

/* optional instance methods */
-[CBScalablePipeManagerDelegate scalablePipeManager:pipeDidDisconnect:error:];
-[CBScalablePipeManagerDelegate scalablePipeManager:pipeDidConnect:];
-[CBScalablePipeManagerDelegate scalablePipeManager:didRegisterEndpoint:error:];
-[CBScalablePipeManagerDelegate scalablePipeManager:didUnregisterEndpoint:];

@end

@protocol CDPRecoveryKeyUIProvider <NSObject>

@required

@optional

/* optional instance methods */
-[CDPRecoveryKeyUIProvider cdpContext:presentRecoveryKeyWithValidator:completion:];
-[CDPRecoveryKeyUIProvider cdpContext:promptForRecoveryKeyWithSecretValidator:completion:];
-[CDPRecoveryKeyUIProvider cdpContext:promptForRecoveryKeyWithValidator:completion:];

@end

@protocol CDPStateUIProvider <CDPRecoveryKeyUIProvider>

@required

/* required instance methods */
-[CDPStateUIProvider cdpContext:promptForAdoptionOfMultipleICSC:];
-[CDPStateUIProvider cdpContext:promptForBeneficiaryAccessKeyWithCompletion:];
-[CDPStateUIProvider cdpContext:promptForICSCWithIsNumeric:numericLength:isRandom:validator:];
-[CDPStateUIProvider cdpContext:promptForInteractiveAuthenticationWithCompletion:];
-[CDPStateUIProvider cdpContext:promptForRemoteSecretWithDevices:offeringRemoteApproval:validator:];
-[CDPStateUIProvider cdpRecoveryFlowContext:promptForRemoteSecretWithDevices:validator:];

@optional

/* optional instance methods */
-[CDPStateUIProvider cdpContext:presentRemoteApprovalWithCompletion:];
-[CDPStateUIProvider cdpContext:promptForLocalSecretWithCompletion:];
-[CDPStateUIProvider cdpContext:promptToInformUserOfAccountLockOutWithCompletion:];
-[CDPStateUIProvider cdpContext:promptToInformUserOfAccountUnlockWithCompletion:];
-[CDPStateUIProvider cdpContext:showError:withCompletion:];
-[CDPStateUIProvider cdpContext:showError:withDefaultIndex:withCompletion:];
-[CDPStateUIProvider cdpContext:showResetCompletedAlertWithCompletion:];
-[CDPStateUIProvider dismissRemoteApprovalWaitingScreenWithAction:];

@end

@protocol CDPUIDelegate <NSObject>

@required

/* required instance methods */
-[CDPUIDelegate uiController:didPresentRootViewController:];

@optional

/* optional instance methods */
-[CDPUIDelegate uiController:prepareAlertContext:];
-[CDPUIDelegate uiController:preparePresentationContext:];

@end

@protocol ESIMProxTransferControllerDelegate

@required

/* required instance methods */
-[ESIMProxTransferControllerDelegate didComplete];
-[ESIMProxTransferControllerDelegate didRequestPresentationForProxCard:];

@optional

@end

@protocol HMAccessoryBrowserDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[HMAccessoryBrowserDelegate accessoryBrowser:didFindNewAccessory:];
-[HMAccessoryBrowserDelegate accessoryBrowser:didRemoveNewAccessory:];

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

@protocol HMHomeManagerDelegatePrivate <HMHomeManagerDelegate>

@required

@optional

/* optional instance methods */
-[HMHomeManagerDelegatePrivate homeManagerDidUpdateDataSyncState:];
-[HMHomeManagerDelegatePrivate homeManagerDidUpdateCurrentHome:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateStatus:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateThisDeviceIsResidentCapable:];
-[HMHomeManagerDelegatePrivate homeManager:didRemoveHomePermanently:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateAccessAllowedWhenLocked:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateDevices:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateHH2MigrationAvailableState:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateHH2MigrationInProgressState:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateHH2State:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateHomeSafetySecurityEnabled:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateMultiUserStatus:reason:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateResidentEnabledForThisDevice:];
-[HMHomeManagerDelegatePrivate homeManager:didUpdateStateForIncomingInvitations:];
-[HMHomeManagerDelegatePrivate homeManager:residentProvisioningStatusChanged:];
-[HMHomeManagerDelegatePrivate homeManagerDidEndBatchNotifications:];
-[HMHomeManagerDelegatePrivate homeManagerDidRemoveCurrentAccessory:];
-[HMHomeManagerDelegatePrivate homeManagerDidUpdateApplicationData:];
-[HMHomeManagerDelegatePrivate homeManagerDidUpdateAssistantIdentifiers:];
-[HMHomeManagerDelegatePrivate homeManagerDidUpdateDataSyncInProgress:];
-[HMHomeManagerDelegatePrivate homeManagerWillStartBatchNotifications:];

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

@protocol NSFastEnumeration

@required

/* required instance methods */
-[NSFastEnumeration countByEnumeratingWithState:objects:count:];

@optional

@end

@protocol NSFilePresenter <NSObject>

@required

@property (T@"NSURL",R,C) presentedItemURL;
@property (T@"NSOperationQueue",R,&) presentedItemOperationQueue;
@property (T@"NSURL",?,R,C) primaryPresentedItemURL;
@property (T@"NSSet",?,R) observedPresentedItemUbiquityAttributes;

/* required instance methods */
-[NSFilePresenter presentedItemURL];
-[NSFilePresenter presentedItemOperationQueue];

@optional

/* optional instance methods */
-[NSFilePresenter relinquishPresentedItemToReader:];
-[NSFilePresenter accommodatePresentedSubitemDeletionAtURL:completionHandler:];
-[NSFilePresenter presentedItemDidMoveToURL:];
-[NSFilePresenter relinquishPresentedItemToWriter:];
-[NSFilePresenter accommodatePresentedItemDeletionWithCompletionHandler:];
-[NSFilePresenter savePresentedItemChangesWithCompletionHandler:];
-[NSFilePresenter presentedSubitemDidAppearAtURL:];
-[NSFilePresenter presentedSubitemDidChangeAtURL:];
-[NSFilePresenter accommodatePresentedItemEvictionWithCompletionHandler:];
-[NSFilePresenter observedPresentedItemUbiquityAttributes];
-[NSFilePresenter presentedItemDidChange];
-[NSFilePresenter presentedItemDidChangeUbiquityAttributes:];
-[NSFilePresenter presentedItemDidGainVersion:];
-[NSFilePresenter presentedItemDidLoseVersion:];
-[NSFilePresenter presentedItemDidResolveConflictVersion:];
-[NSFilePresenter presentedSubitemAtURL:didGainVersion:];
-[NSFilePresenter presentedSubitemAtURL:didLoseVersion:];
-[NSFilePresenter presentedSubitemAtURL:didMoveToURL:];
-[NSFilePresenter presentedSubitemAtURL:didResolveConflictVersion:];
-[NSFilePresenter primaryPresentedItemURL];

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

@protocol NSXPCConnectionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[NSXPCConnectionDelegate connection:handleInvocation:isReply:];
-[NSXPCConnectionDelegate replacementObjectForXPCConnection:encoder:object:];

@end

@protocol NSXPCListenerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[NSXPCListenerDelegate listener:shouldAcceptNewConnection:];

@end

@protocol NSXPCProxyCreating

@required

/* required instance methods */
-[NSXPCProxyCreating remoteObjectProxy];
-[NSXPCProxyCreating remoteObjectProxyWithErrorHandler:];

@optional

/* optional instance methods */
-[NSXPCProxyCreating synchronousRemoteObjectProxyWithErrorHandler:];

@end

@protocol OS_os_activity <NSObject>

@required

@optional

@end

@protocol PASUIGuardianViewPresenterDelegate <NSObject>

@required

/* required instance methods */
-[PASUIGuardianViewPresenterDelegate proximitySetupCompletedWithResult:];

@optional

@end

@protocol RTIInputSystemClientDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[RTIInputSystemClientDelegate performDocumentRequest:completion:];
-[RTIInputSystemClientDelegate defaultDocumentRequestDidChange:];
-[RTIInputSystemClientDelegate performTextOperations:];
-[RTIInputSystemClientDelegate connectionInvalidated:];
-[RTIInputSystemClientDelegate performTextOperations:resultHandler:];
-[RTIInputSystemClientDelegate connectionInterrupted:];

@end

@protocol RTIInputSystemDelegate <NSObject>

@required

/* required instance methods */
-[RTIInputSystemDelegate inputSystemService:didCreateInputSession:];

@optional

/* optional instance methods */
-[RTIInputSystemDelegate inputSystemService:inputSessionDidDie:];
-[RTIInputSystemDelegate inputSystemService:inputSessionDidBegin:];
-[RTIInputSystemDelegate inputSystemService:inputSessionDidEnd:];
-[RTIInputSystemDelegate inputSystemService:inputSessionDidUnpause:withReason:];
-[RTIInputSystemDelegate inputSystemService:inputSessionDocumentDidChange:];
-[RTIInputSystemDelegate inputSystemService:inputSessionDidPause:withReason:];
-[RTIInputSystemDelegate inputSystemService:inputSession:didAddRTISupplementalLexicon:];
-[RTIInputSystemDelegate inputSystemService:inputSession:didAddSupplementalLexicon:];
-[RTIInputSystemDelegate inputSystemService:inputSession:didRemoveRTISupplementalLexicon:];
-[RTIInputSystemDelegate inputSystemService:inputSession:didRemoveSupplementalLexicon:];
-[RTIInputSystemDelegate inputSystemService:inputSession:documentStateDidChange:];
-[RTIInputSystemDelegate inputSystemService:inputSession:documentTraitsDidChange:];
-[RTIInputSystemDelegate inputSystemService:inputSession:performInputOperation:];
-[RTIInputSystemDelegate inputSystemService:inputSession:performInputOperation:withResponse:];
-[RTIInputSystemDelegate inputSystemService:inputSession:textSuggestionsChanged:];
-[RTIInputSystemDelegate inputSystemService:inputSessionDidBegin:options:];
-[RTIInputSystemDelegate inputSystemService:inputSessionDidEnd:options:];
-[RTIInputSystemDelegate inputSystemService:inputSessionDidEnd:options:completion:];
-[RTIInputSystemDelegate inputSystemService:prepareForInputSession:options:];

@end

@protocol RTIInputSystemPayloadDelegate <NSObject>

@required

/* required instance methods */
-[RTIInputSystemPayloadDelegate handleTextActionPayload:];

@optional

/* optional instance methods */
-[RTIInputSystemPayloadDelegate performDocumentRequest:completion:];

@end

@protocol RTIInputSystemSessionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[RTIInputSystemSessionDelegate inputSession:documentStateDidChange:];
-[RTIInputSystemSessionDelegate inputSession:performInputOperation:];
-[RTIInputSystemSessionDelegate inputSession:textSuggestionsChanged:];
-[RTIInputSystemSessionDelegate inputSession:performInputOperation:withResponse:];
-[RTIInputSystemSessionDelegate inputSessionDidDie:];
-[RTIInputSystemSessionDelegate inputSession:didRemoveRTISupplementalLexicon:];
-[RTIInputSystemSessionDelegate prepareForInputSession:options:];
-[RTIInputSystemSessionDelegate inputSession:didAddRTISupplementalLexicon:];
-[RTIInputSystemSessionDelegate inputSession:documentTraitsDidChange:];
-[RTIInputSystemSessionDelegate inputSession:didRemoveSupplementalLexicon:];
-[RTIInputSystemSessionDelegate inputSession:didChangePause:withReason:];
-[RTIInputSystemSessionDelegate inputSessionDidEnd:options:];
-[RTIInputSystemSessionDelegate inputSessionDidEnd:options:completion:];
-[RTIInputSystemSessionDelegate inputSessionDidBegin:options:];
-[RTIInputSystemSessionDelegate inputSession:didAddSupplementalLexicon:];
-[RTIInputSystemSessionDelegate inputSessionDidBegin:];
-[RTIInputSystemSessionDelegate inputSessionDidEnd:];

@end

@protocol SBSRemoteAlertHandleObserver <NSObject>

@required

@optional

/* optional instance methods */
-[SBSRemoteAlertHandleObserver remoteAlertHandleDidDeactivate:];
-[SBSRemoteAlertHandleObserver remoteAlertHandleDidActivate:];
-[SBSRemoteAlertHandleObserver remoteAlertHandle:didInvalidateWithError:];

@end

@protocol SDAirDropClassroomTransferManagerProtocol <SDXPCDaemonProtocol>

@required

/* required instance methods */
-[SDAirDropClassroomTransferManagerProtocol updateTransferWithIdentifier:withState:information:completionHandler:];

@optional

@end

@protocol SDAirDropTransferManagerProtocol <SDXPCDaemonProtocol>

@required

/* required instance methods */
-[SDAirDropTransferManagerProtocol transfer:actionTriggeredForAction:];

@optional

@end

@protocol SDXPCAppleIDAuthInterface

@required

/* required instance methods */
-[SDXPCAppleIDAuthInterface accountForAppleID:withCompletion:];
-[SDXPCAppleIDAuthInterface myAccountWithCompletion:];
-[SDXPCAppleIDAuthInterface personInfoWithEmailOrPhone:completion:];
-[SDXPCAppleIDAuthInterface requestWithInfo:completion:];
-[SDXPCAppleIDAuthInterface statusInfoWithCompletion:];

@optional

@end

@protocol SDXPCB389NFCPromptSessionInterface <SFXPCB389NFCPromptConfigurationReceiving>

@required

/* required instance methods */
-[SDXPCB389NFCPromptSessionInterface b389NFCPromptDidRequestPresentationWithConfiguration:responseHandler:];
-[SDXPCB389NFCPromptSessionInterface dismissCurrentB389NFCPrompt];

@optional

@end

@protocol SDXPCClientInterface

@required

/* required instance methods */
-[SDXPCClientInterface getPeopleSuggestions:completion:];
-[SDXPCClientInterface reenableProxCardType:completion:];
-[SDXPCClientInterface openSetupURL:completion:];
-[SDXPCClientInterface triggerProximityAutoFillDetectedWithURL:completion:];
-[SDXPCClientInterface hashManagerControl:completion:];
-[SDXPCClientInterface activateAssertionWithIdentifier:];
-[SDXPCClientInterface triggerHomeKitDeviceDetectedWithURL:completion:];
-[SDXPCClientInterface displayStringForContactIdentifier:deviceIdentifier:completion:];
-[SDXPCClientInterface clearXPCHelperImageCacheWithCompletion:];
-[SDXPCClientInterface setAudioRoutingScore:completion:];
-[SDXPCClientInterface showDevicePickerWithInfo:completion:];
-[SDXPCClientInterface retriggerProximityPairing:];
-[SDXPCClientInterface testContinuityKeyboardBegin:];
-[SDXPCClientInterface subCredentialPresentCardWithParams:completion:];
-[SDXPCClientInterface contactIDForEmailHash:phoneHash:completion:];
-[SDXPCClientInterface getProblemFlagsWithCompletionHandler:];
-[SDXPCClientInterface broadwayPresentCardWithCode:options:completion:];
-[SDXPCClientInterface getDeviceAssets:completion:];
-[SDXPCClientInterface activityStateWithCompletion:];
-[SDXPCClientInterface appleIDInfoWithCompletion:];
-[SDXPCClientInterface repairDevice:flags:completion:];
-[SDXPCClientInterface retriggerProximitySetup:];
-[SDXPCClientInterface displayNameForEmailHash:phoneHash:completion:];
-[SDXPCClientInterface wifiPasswordSharingAvailabilityWithCompletion:];
-[SDXPCClientInterface startProxCardTransactionWithOptions:completion:];
-[SDXPCClientInterface findContact:skipIfContactBlocked:completion:];
-[SDXPCClientInterface preventExitForLocaleReason:];
-[SDXPCClientInterface preheatXPCConnection];
-[SDXPCClientInterface setupDevice:homeIdentifier:completion:];

@optional

/* optional instance methods */
-[SDXPCClientInterface getPairedWatchWristStateWithCompletionHandler:];
-[SDXPCClientInterface beginMonitoringPairedWatchWristState];

@end

@protocol SDXPCCoordinatedAlertsInterface

@required

/* required instance methods */
-[SDXPCCoordinatedAlertsInterface coordinatedAlertsRequestCancel];
-[SDXPCCoordinatedAlertsInterface coordinatedAlertsRequestFinish];
-[SDXPCCoordinatedAlertsInterface coordinatedAlertsRequestStart:completion:];

@optional

@end

@protocol SDXPCDaemonProtocol <NSObject>

@required

/* required instance methods */
-[SDXPCDaemonProtocol establishConnectionWithCompletionHandler:];

@optional

@end

@protocol SDXPCDeviceDiscoveryInterface

@required

/* required instance methods */
-[SDXPCDeviceDiscoveryInterface deviceDiscoveryFastScanTrigger:];
-[SDXPCDeviceDiscoveryInterface deviceDiscoveryActivate:completion:];
-[SDXPCDeviceDiscoveryInterface deviceDiscoveryFastScanCancel:];
-[SDXPCDeviceDiscoveryInterface deviceDiscoveryTriggerEnhancedDiscovery:];
-[SDXPCDeviceDiscoveryInterface deviceDiscoveryTriggerEnhancedDiscovery:useCase:completion:];
-[SDXPCDeviceDiscoveryInterface deviceDiscoveryUpdate:];

@optional

@end

@protocol SDXPCDiagnosticsInterface

@required

/* required instance methods */
-[SDXPCDiagnosticsInterface diagnosticLogControl:completion:];
-[SDXPCDiagnosticsInterface diagnosticControl:completion:];
-[SDXPCDiagnosticsInterface diagnosticShow:completion:];
-[SDXPCDiagnosticsInterface diagnosticBLEModeWithCompletion:];
-[SDXPCDiagnosticsInterface bluetoothUserInteraction];
-[SDXPCDiagnosticsInterface diagnosticMock:device:completion:];
-[SDXPCDiagnosticsInterface diagnosticMockStart:];
-[SDXPCDiagnosticsInterface diagnosticMockStop:];
-[SDXPCDiagnosticsInterface diagnosticUnlockTestClientWithDevice:];
-[SDXPCDiagnosticsInterface diagnosticUnlockTestServer];

@optional

@end

@protocol SDXPCNFCTagReaderInterface

@required

/* required instance methods */
-[SDXPCNFCTagReaderInterface nfcTagReaderUIActivateWithEndpoint:params:completion:];

@optional

@end

@protocol SDXPCProximityClientInterface

@required

/* required instance methods */
-[SDXPCProximityClientInterface proximityClientActivate:completion:];
-[SDXPCProximityClientInterface proximityClientDismissContentForDevice:completion:];
-[SDXPCProximityClientInterface proximityClientProvideContent:forDevice:force:completion:];
-[SDXPCProximityClientInterface proximityClientRequestScannerTimerReset];
-[SDXPCProximityClientInterface proximityClientStopSuppressingDevice:completion:];
-[SDXPCProximityClientInterface proximityClientSuppressDevice:completion:];
-[SDXPCProximityClientInterface proximityClientUpdate:];
-[SDXPCProximityClientInterface proximityClientUpdateContent:forDevice:completion:];

@optional

@end

@protocol SDXPCRemoteAutoFillSessionInterface

@required

/* required instance methods */
-[SDXPCRemoteAutoFillSessionInterface autoFillHelperActivate:completion:];
-[SDXPCRemoteAutoFillSessionInterface autoFillHelperDidPickUsername:password:error:];
-[SDXPCRemoteAutoFillSessionInterface autoFillHelperTryPIN:];
-[SDXPCRemoteAutoFillSessionInterface autoFillHelperUserNotificationDidActivate:];
-[SDXPCRemoteAutoFillSessionInterface autoFillHelperUserNotificationDidDismiss:];

@optional

@end

@protocol SDXPCRemoteInteractionSessionInterface

@required

/* required instance methods */
-[SDXPCRemoteInteractionSessionInterface remoteInteractionSessionActivate:completion:];
-[SDXPCRemoteInteractionSessionInterface remoteInteractionSessionSendPayload:];

@optional

@end

@protocol SDXPCServiceInterface

@required

/* required instance methods */
-[SDXPCServiceInterface serviceSendFrameType:data:peer:];
-[SDXPCServiceInterface serviceActivate:completion:];
-[SDXPCServiceInterface serviceSendEvent:];
-[SDXPCServiceInterface serviceSendRequest:];
-[SDXPCServiceInterface serviceSendResponse:];
-[SDXPCServiceInterface serviceUpdate:];

@optional

@end

@protocol SDXPCSessionInterface

@required

/* required instance methods */
-[SDXPCSessionInterface sessionActivate:completion:];
-[SDXPCSessionInterface sessionSendEvent:];
-[SDXPCSessionInterface sessionSendFrameType:data:];
-[SDXPCSessionInterface sessionSendRequest:];
-[SDXPCSessionInterface sessionSendResponse:];

@optional

@end

@protocol SDXPCShareAudioSessionInterface

@required

/* required instance methods */
-[SDXPCShareAudioSessionInterface shareAudioSessionActivate:completion:];
-[SDXPCShareAudioSessionInterface shareAudioUserConfirmed];

@optional

@end

@protocol SDXPCUserNotificationInterface

@required

/* required instance methods */
-[SDXPCUserNotificationInterface userNotificationPresent:];

@optional

@end

@protocol SFAccessibilityInterface <NSObject>

@required

/* required instance methods */
-[SFAccessibilityInterface requestLabelForActivityWithSlotID:completionHandler:];

@optional

@end

@protocol SFActivityAdvertiserClient <NSObject>

@required

/* required instance methods */
-[SFActivityAdvertiserClient activityPayloadForAdvertisementPayload:command:requestedByDevice:withCompletionHandler:];
-[SFActivityAdvertiserClient pairedDevicesChanged:];
-[SFActivityAdvertiserClient didSendPayloadForActivityIdentifier:toDevice:error:];

@optional

@end

@protocol SFActivityAdvertiserProtocol <SDXPCDaemonProtocol>

@required

/* required instance methods */
-[SFActivityAdvertiserProtocol advertiseAdvertisementPayload:options:withErrorHandler:];
-[SFActivityAdvertiserProtocol loginIDWithOptions:completionHandler:];
-[SFActivityAdvertiserProtocol pairedSFPeerDevicesWithOptions:completionHandler:];
-[SFActivityAdvertiserProtocol peerForUUID:completionHandler:];

@optional

@end

@protocol SFAirDropClassroomTransferDelegate <NSObject>

@required

/* required instance methods */
-[SFAirDropClassroomTransferDelegate transferWithIdentifierWasAccepted:];

@optional

/* optional instance methods */
-[SFAirDropClassroomTransferDelegate transferWithIdentifierWasDeclined:withFailureReason:];
-[SFAirDropClassroomTransferDelegate transferWithIdentifierWasDeclined:];

@end

@protocol SFAirDropClassroomTransferManagerProtocol <SFAirDropClassroomTransferDelegate>

@required

@optional

@end

@protocol SFAirDropNodeProtocol <NSObject>

@required

@property (T@"NSUUID",&) nodeIdentifier;
@property (T@"NSString",C) contactIdentifier;
@property (T@"NSString",C) displayName;
@property (T@"NSString",C) realName;
@property (T@"NSString",C) model;
@property (T@"NSSet",&) formattedHandles;
@property (T@"NSNumber",&) suggestionIndex;
@property (T@"NSString",&) transportBundleID;
@property (TB,GisClassroom) classroom;
@property (TB,GisDisabled) disabled;
@property (TB,GisSuggestion) suggestion;
@property (Tq) selectionReason;
@property (T^{CGImage=},&) displayIcon;
@property (T@"NSUUID",&) endpointUUID;
@property (T@"CNContact",&) contact;

/* required instance methods */
-[SFAirDropNodeProtocol contact];
-[SFAirDropNodeProtocol isSuggestion];
-[SFAirDropNodeProtocol setModel:];
-[SFAirDropNodeProtocol model];
-[SFAirDropNodeProtocol setContact:];
-[SFAirDropNodeProtocol setContactIdentifier:];
-[SFAirDropNodeProtocol contactIdentifier];
-[SFAirDropNodeProtocol transportBundleID];
-[SFAirDropNodeProtocol setSuggestion:];
-[SFAirDropNodeProtocol isDisabled];
-[SFAirDropNodeProtocol setDisabled:];
-[SFAirDropNodeProtocol displayName];
-[SFAirDropNodeProtocol endpointUUID];
-[SFAirDropNodeProtocol setEndpointUUID:];
-[SFAirDropNodeProtocol nodeIdentifier];
-[SFAirDropNodeProtocol setDisplayName:];
-[SFAirDropNodeProtocol setDisplayIcon:];
-[SFAirDropNodeProtocol displayIcon];
-[SFAirDropNodeProtocol selectionReason];
-[SFAirDropNodeProtocol formattedHandles];
-[SFAirDropNodeProtocol realName];
-[SFAirDropNodeProtocol setSelectionReason:];
-[SFAirDropNodeProtocol suggestionIndex];
-[SFAirDropNodeProtocol displayNameForLocale:];
-[SFAirDropNodeProtocol isClassroom];
-[SFAirDropNodeProtocol setClassroom:];
-[SFAirDropNodeProtocol setFormattedHandles:];
-[SFAirDropNodeProtocol setNodeIdentifier:];
-[SFAirDropNodeProtocol setRealName:];
-[SFAirDropNodeProtocol setSuggestionIndex:];
-[SFAirDropNodeProtocol setTransportBundleID:];

@optional

@end

@protocol SFAirDropTransferObserverDelegate <NSObject>

@required

/* required instance methods */
-[SFAirDropTransferObserverDelegate updatedTransfer:];

@optional

/* optional instance methods */
-[SFAirDropTransferObserverDelegate removedTransfer:];

@end

@protocol SFAirDropTransferObserverProtocol <SFAirDropTransferObserverDelegate>

@required

/* required instance methods */
-[SFAirDropTransferObserverProtocol removedTransfer:];

@optional

@end

@protocol SFAutoUnlockManagerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[SFAutoUnlockManagerDelegate manager:beganAttemptWithDevice:];
-[SFAutoUnlockManagerDelegate manager:completedUnlockWithDevice:];
-[SFAutoUnlockManagerDelegate manager:failedAttemptWithError:];
-[SFAutoUnlockManagerDelegate manager:deviceRequestedRelock:];
-[SFAutoUnlockManagerDelegate manager:didEnableDevice:];
-[SFAutoUnlockManagerDelegate manager:enablingLockedDevice:];
-[SFAutoUnlockManagerDelegate manager:failedToEnableDevice:error:];

@end

@protocol SFCollaborationCKShareItem <SFCollaborationItem>

@required

@property (TB,R,N) isServiceManatee;
@property (T@"CKContainerSetupInfo",&,N) containerSetupInfo;
@property (T@"CKAllowedSharingOptions",&,N) ckOptions;
@property (T@"CKShare",&,N) updatedShare;

/* required instance methods */
-[SFCollaborationCKShareItem isServiceManatee];
-[SFCollaborationCKShareItem containerSetupInfo];
-[SFCollaborationCKShareItem setContainerSetupInfo:];
-[SFCollaborationCKShareItem ckOptions];
-[SFCollaborationCKShareItem setCkOptions:];
-[SFCollaborationCKShareItem setUpdatedShare:];
-[SFCollaborationCKShareItem updatedShare];

@optional

@end

@protocol SFCollaborationFileURLItem <SFCollaborationItem>

@required

@property (T@"NSURL",R,N) fileURL;
@property (TB,R,N) isShared;
@property (TB,R,N) isLocalStorage;
@property (TB,R,N) isiCloudDrive;
@property (TB,R,N) isThirdPartyFileProviderBacked;
@property (TB,R,N) isCollaborativeURL;
@property (TB,R,N) isInSharedFolder;
@property (TB,R,N) hasSeparateSendCopyRepresentation;

/* required instance methods */
-[SFCollaborationFileURLItem isShared];
-[SFCollaborationFileURLItem fileURL];
-[SFCollaborationFileURLItem isCollaborativeURL];
-[SFCollaborationFileURLItem isInSharedFolder];
-[SFCollaborationFileURLItem isLocalStorage];
-[SFCollaborationFileURLItem isThirdPartyFileProviderBacked];
-[SFCollaborationFileURLItem isiCloudDrive];
-[SFCollaborationFileURLItem hasSeparateSendCopyRepresentation];
-[SFCollaborationFileURLItem loadCopyRepresentationURLWithCompletionHandler:];

@optional

@end

@protocol SFCollaborationItem <SFObservable>

@required

@property (T@"NSUUID",R,C,N) identifier;
@property (Tq,R,N) type;
@property (T@"NSItemProvider",R,N) itemProvider;
@property (TB,R,N) defaultCollaboration;
@property (T@"NSArray",R,C,N) sendCopyItems;
@property (T@"NSArray",R,C,N) sendCopyItemPlaceholderValues;
@property (T@,R,N) placeholderActivityItem;
@property (T@,R,N) activityItem;
@property (T@,R,N) sendCopyRepresentation;
@property (T@"SFCollaborationMetadata",R,N) metadata;
@property (T@"SFCollaborationShareOptions",C,N) shareOptions;
@property (T@"NSArray",C,N) options;
@property (T@"SFCollaborationCloudSharingResult",&,N) cloudSharingResult;
@property (T@"NSNumber",R,N) canAddPeople;
@property (TB,R,N) isLoading;
@property (T@"NSString",R,C,N) contentIdentifier;
@property (T@"NSString",R,C,N) additionalContentIdentifier;
@property (T@"LPLinkMetadata",R,N) linkMetadata;
@property (T@"NSError",R,N) metadataLoadError;

/* required instance methods */
-[SFCollaborationItem unregisterChangeObserver:];
-[SFCollaborationItem isLoading];
-[SFCollaborationItem contentIdentifier];
-[SFCollaborationItem registerChangeObserver:];
-[SFCollaborationItem options];
-[SFCollaborationItem itemProvider];
-[SFCollaborationItem type];
-[SFCollaborationItem metadata];
-[SFCollaborationItem identifier];
-[SFCollaborationItem setOptions:];
-[SFCollaborationItem shareOptions];
-[SFCollaborationItem linkMetadata];
-[SFCollaborationItem activityItem];
-[SFCollaborationItem additionalContentIdentifier];
-[SFCollaborationItem canAddPeople];
-[SFCollaborationItem cloudSharingResult];
-[SFCollaborationItem createCollaborationFooterViewModel];
-[SFCollaborationItem defaultCollaboration];
-[SFCollaborationItem placeholderActivityItem];
-[SFCollaborationItem sendCopyItemPlaceholderValues];
-[SFCollaborationItem sendCopyItems];
-[SFCollaborationItem sendCopyRepresentation];
-[SFCollaborationItem setCloudSharingResult:];
-[SFCollaborationItem setShareOptions:];
-[SFCollaborationItem metadataLoadError];

@optional

@end

@protocol SFCollaborationItemChangeObserver <NSObject>

@required

/* required instance methods */
-[SFCollaborationItemChangeObserver observable:didChange:];

@optional

@end

@protocol SFCollaborationItemsProviderDelegate <NSObject>

@required

/* required instance methods */
-[SFCollaborationItemsProviderDelegate collaborationItemsProvider:resolveActivityItem:];
-[SFCollaborationItemsProviderDelegate collaborationServiceForItemsProvider:];

@optional

@end

@protocol SFCollaborationSWYItem <SFCollaborationItem>

@required

@property (T@"SFPendingCollaboration",R,N) pendingCollaboration;
@property (TB,R,N) isURLProviderSupported;

/* required instance methods */
-[SFCollaborationSWYItem isURLProviderSupported];
-[SFCollaborationSWYItem pendingCollaboration];

@optional

@end

@protocol SFCollaborationService <NSObject>

@required

/* required instance methods */
-[SFCollaborationService requestDefaultShareModeCollaborationForURL:completionHandler:];

@optional

/* optional instance methods */
-[SFCollaborationService requestCollaborativeModeForContentIdentifier:completionHandler:];
-[SFCollaborationService createSharingURLForCollaborationRequest:completionHandler:];
-[SFCollaborationService deleteSharingURL:containerSetupInfo:completionHandler:];
-[SFCollaborationService isShareOwnerForFileURL:share:completionHandler:];
-[SFCollaborationService isShareOwnerOrAdminForFileURL:completionHandler:];
-[SFCollaborationService requestAddParticipantsAllowedForURL:share:completionHandler:];
-[SFCollaborationService requestSharedURLForFileOrFolderURL:completionHandler:];
-[SFCollaborationService saveCollaborativeMode:forContentIdentifier:];
-[SFCollaborationService shareStatusForURL:completionHandler:];

@end

@protocol SFCollaborationUserDefaultsInterface <NSObject>

@required

/* required instance methods */
-[SFCollaborationUserDefaultsInterface requestCollaborativeModeForContentIdentifier:completionHandler:];
-[SFCollaborationUserDefaultsInterface saveCollaborativeMode:forContentIdentifier:];

@optional

@end

@protocol SFCompanionServiceManagerClient <NSObject>

@required

/* required instance methods */
-[SFCompanionServiceManagerClient streamToService:withFileHandle:acceptReply:];

@optional

@end

@protocol SFCompanionServiceManagerProtocol <NSObject>

@required

/* required instance methods */
-[SFCompanionServiceManagerProtocol disableService:];
-[SFCompanionServiceManagerProtocol enableService:];

@optional

@end

@protocol SFCompanionXPCManagerObserver <NSObject>

@required

/* required instance methods */
-[SFCompanionXPCManagerObserver xpcManagerConnectionInterrupted];

@optional

/* optional instance methods */
-[SFCompanionXPCManagerObserver xpcManagerDidInvalidate:];
-[SFCompanionXPCManagerObserver xpcManagerDidResumeConnection:];

@end

@protocol SFCompanionXPCManagerProtocol <NSObject>

@required

/* required instance methods */
-[SFCompanionXPCManagerProtocol appleAccountSignedIn];
-[SFCompanionXPCManagerProtocol updateLowLatencyFilter:isAddFilter:completion:];
-[SFCompanionXPCManagerProtocol appleAccountSignedOut];
-[SFCompanionXPCManagerProtocol createCompanionServiceManagerWithIdentifier:clientProxy:reply:];
-[SFCompanionXPCManagerProtocol createHotspotSessionForClientProxy:reply:];
-[SFCompanionXPCManagerProtocol createStreamsForMessage:reply:];
-[SFCompanionXPCManagerProtocol createUnlockManagerWithReply:];

@optional

@end

@protocol SFContinuityScanManagerObserver <NSObject>

@required

/* required instance methods */
-[SFContinuityScanManagerObserver scanManager:receivedAdvertisement:];
-[SFContinuityScanManagerObserver scanManager:lostDeviceWithDevice:];
-[SFContinuityScanManagerObserver scanManager:pairedDevicesChanged:];
-[SFContinuityScanManagerObserver scanManager:foundDeviceWithDevice:];

@optional

@end

@protocol SFContinuityScannerClient <NSObject>

@required

/* required instance methods */
-[SFContinuityScannerClient receivedAdvertisement:];
-[SFContinuityScannerClient foundDeviceWithDevice:];
-[SFContinuityScannerClient pairedDevicesChanged:];
-[SFContinuityScannerClient lostDeviceWithDevice:];

@optional

@end

@protocol SFContinuityScannerProtocol <SDXPCDaemonProtocol>

@required

/* required instance methods */
-[SFContinuityScannerProtocol activityPayloadFromDeviceUniqueID:forAdvertisementPayload:command:timeout:withCompletionHandler:];
-[SFContinuityScannerProtocol scanForTypes:];

@optional

@end

@protocol SFCoreAnalyticsEvent <NSObject>

@required

@property (T@"NSDictionary",R,C,N) eventPayload;

@property (class, T@"NSString",R,C,N) eventName;

/* class methods */
+[SFCoreAnalyticsEvent eventName];

/* required instance methods */
-[SFCoreAnalyticsEvent eventPayload];
-[SFCoreAnalyticsEvent submitEvent];

@optional

@end

@protocol SFLoadableProxy <NSObject>

@required

/* required instance methods */
-[SFLoadableProxy load];

@optional

@end

@protocol SFNFCTagReaderControllerInterface

@required

/* required instance methods */
-[SFNFCTagReaderControllerInterface uiActivatedWithCompletion:];
-[SFNFCTagReaderControllerInterface uiInvalidatedWithCompletion:];

@optional

@end

@protocol SFNFCTagReaderUIInterface

@required

/* required instance methods */
-[SFNFCTagReaderUIInterface setPurpose:];
-[SFNFCTagReaderUIInterface nfcTagScannedCount:];

@optional

@end

@protocol SFObservable <NSObject>

@required

@optional

@end

@protocol SFPairedDeviceClientInterface

@required

@optional

@end

@protocol SFPairedDeviceDaemonInterface <SDXPCDaemonProtocol>

@required

/* required instance methods */
-[SFPairedDeviceDaemonInterface initialViewControllerDidDisappear];
-[SFPairedDeviceDaemonInterface sendDismissUIWithReason:];
-[SFPairedDeviceDaemonInterface initialViewControllerDidAppear];
-[SFPairedDeviceDaemonInterface requestAnimationDateWithCompletion:];
-[SFPairedDeviceDaemonInterface sendAnimationDate:];
-[SFPairedDeviceDaemonInterface sendDashboardEntryWithName:dict:];
-[SFPairedDeviceDaemonInterface triggerChargingUIWithDismissHandler:];

@optional

@end

@protocol SFPeopleSuggestion <NSObject, NSSecureCoding>

@required

@property (T@"NSString",R,C,N) identifier;
@property (T@"NSString",R,C,N) displayName;
@property (T@"NSString",R,C,N) transportBundleIdentifier;
@property (T@"NSString",R,C,N) deviceModelIdentifier;
@property (T@"NSArray",R,C,N) contacts;
@property (T@"NSArray",R,C,N) formattedHandles;
@property (T@"INImage",R,N) donatedImage;
@property (TB,R,N) isRestricted;
@property (TB,R,N) isGroup;
@property (TB,R,N) isPlaceholder;
@property (TB,R,N) isTapToRadar;

/* required instance methods */
-[SFPeopleSuggestion isGroup];
-[SFPeopleSuggestion isRestricted];
-[SFPeopleSuggestion contacts];
-[SFPeopleSuggestion displayName];
-[SFPeopleSuggestion isPlaceholder];
-[SFPeopleSuggestion identifier];
-[SFPeopleSuggestion formattedHandles];
-[SFPeopleSuggestion isTapToRadar];
-[SFPeopleSuggestion transportBundleIdentifier];
-[SFPeopleSuggestion deviceModelIdentifier];
-[SFPeopleSuggestion donatedImage];

@optional

@end

@protocol SFPeopleSuggestionProxy <SFProxy>

@required

@property (T@"<SFPeopleSuggestion>",R,N) peopleSuggestion;
@property (T@"SFProxyText",R,N) displayName;
@property (T@"SFProxyText",R,N) subtitle;
@property (TI,R) avatarImageSlotID;
@property (TI,R) transportImageSlotID;

/* required instance methods */
-[SFPeopleSuggestionProxy subtitle];
-[SFPeopleSuggestionProxy displayName];
-[SFPeopleSuggestionProxy avatarImageSlotID];
-[SFPeopleSuggestionProxy peopleSuggestion];
-[SFPeopleSuggestionProxy transportImageSlotID];

@optional

@end

@protocol SFProxCardXPCClientInterface <NSObject>

@required

@optional

/* optional instance methods */
-[SFProxCardXPCClientInterface xpcPerformAction:completion:];
-[SFProxCardXPCClientInterface xpcCheckinWithCompletion:];

@end

@protocol SFProxCardXPCServerInterface

@required

@optional

@end

@protocol SFProxy <NSObject>

@required

@property (T@"NSUUID",R,N) identifier;
@property (TB,R,N) isDisabled;

/* required instance methods */
-[SFProxy isDisabled];
-[SFProxy identifier];

@optional

@end

@protocol SFRemoteHotspotClient <NSObject>

@required

/* required instance methods */
-[SFRemoteHotspotClient updatedFoundDeviceList:];

@optional

@end

@protocol SFRemoteHotspotProtocol <NSObject>

@required

/* required instance methods */
-[SFRemoteHotspotProtocol startBrowsing];
-[SFRemoteHotspotProtocol enableHotspotForDevice:withCompletionHandler:];
-[SFRemoteHotspotProtocol stopBrowsing];

@optional

@end

@protocol SFSiriControllerInterface <NSObject>

@required

@property (class, Tq,N) announceCallsState;
@property (class, TB,N,GisAnnounceMessagesEnabled) announceMessagesEnabled;
@property (class, TB,R,N,GisAnnounceMessagesSupported) announceMessagesSupported;
@property (class, TB,N) hasUserSeenAnnounceCallsOptOutScreen;
@property (class, TB,N) hasUserSeenAnnounceMessagesOptOutScreen;
@property (class, TB,R,N,GisSiriEnabled) siriEnabled;
@property (class, TB,R,N,GisHeySiriEnabled) heySiriEnabled;
@property (class, TB,R,N,GisSiriAllowedWhileLocked) siriAllowedWhileLocked;
@property (class, TB,R,N,GisCurrentLocaleSupported) currentLocaleSupported;
@property (class, TB,R,N,GisAnnounceEnabledForHeadphones) announceEnabledForHeadphones;
@property (class, TB,R,N,GisAnnounceSupported) announceSupported;
@property (class, TB,N) hasUserSeenAnnounceNotificationsOptOutScreen;

/* class methods */
+[SFSiriControllerInterface isSiriEnabled];
+[SFSiriControllerInterface announceCallsState];
+[SFSiriControllerInterface hasUserSeenAnnounceCallsOptOutScreen];
+[SFSiriControllerInterface hasUserSeenAnnounceMessagesOptOutScreen];
+[SFSiriControllerInterface hasUserSeenAnnounceNotificationsOptOutScreen];
+[SFSiriControllerInterface isAnnounceEnabledForHeadphones];
+[SFSiriControllerInterface isAnnounceMessagesEnabled];
+[SFSiriControllerInterface isAnnounceMessagesSupported];
+[SFSiriControllerInterface isAnnounceSupported];
+[SFSiriControllerInterface isCurrentLocaleSupported];
+[SFSiriControllerInterface isHeySiriEnabled];
+[SFSiriControllerInterface isSiriAllowedWhileLocked];
+[SFSiriControllerInterface setAnnounceCallsState:];
+[SFSiriControllerInterface setAnnounceMessagesEnabled:];
+[SFSiriControllerInterface setHasUserSeenAnnounceCallsOptOutScreen:];
+[SFSiriControllerInterface setHasUserSeenAnnounceMessagesOptOutScreen:];
+[SFSiriControllerInterface setHasUserSeenAnnounceNotificationsOptOutScreen:];
+[SFSiriControllerInterface shouldPromptForAnnounceCallsForProductID:supportsInEarDetection:isUpsellFlow:];
+[SFSiriControllerInterface shouldPromptForAnnounceMessagesForProductID:isUpsellFlow:];
+[SFSiriControllerInterface shouldPromptForAnnounceNotificationsForProductID:isUpsellFlow:];

@optional

@end

@protocol SFUnlockClientProtocol <NSObject>

@required

/* required instance methods */
-[SFUnlockClientProtocol failedToEnableDeviceForSessionID:error:];
-[SFUnlockClientProtocol failedToEnableDevice:error:];
-[SFUnlockClientProtocol completedUnlockWithDevice:];
-[SFUnlockClientProtocol failedAuthenticationSessionWithID:error:];
-[SFUnlockClientProtocol keyDeviceLocked:];
-[SFUnlockClientProtocol failedUnlockWithError:];
-[SFUnlockClientProtocol beganAttemptWithDevice:];
-[SFUnlockClientProtocol enabledAuthenticationSessionWithID:];
-[SFUnlockClientProtocol enabledDevice:];
-[SFUnlockClientProtocol completedAuthenticationSessionWithID:];
-[SFUnlockClientProtocol startedAuthenticationSessionWithID:];

@optional

@end

@protocol SFUnlockProtocol <NSObject, NSXPCProxyCreating>

@required

@optional

/* optional instance methods */
-[SFUnlockProtocol cancelAuthenticationSessionWithID:];
-[SFUnlockProtocol attemptAutoUnlockForSiriWithClientProxy:];
-[SFUnlockProtocol attemptAutoUnlockWithClientProxy:];
-[SFUnlockProtocol attemptAutoUnlockWithoutNotifyingWatchWithClientProxy:];
-[SFUnlockProtocol authPromptInfoWithCompletionHandler:];
-[SFUnlockProtocol authenticateUsingClientProxy:type:sessionID:];
-[SFUnlockProtocol autoUnlockStateWithCompletionHandler:];
-[SFUnlockProtocol cancelAutoUnlock];
-[SFUnlockProtocol cancelEnablingAutoUnlockForDevice:];
-[SFUnlockProtocol clearPhoneAutoUnlockNotification:];
-[SFUnlockProtocol completeAutoUnlockWithNotification:];
-[SFUnlockProtocol disableAutoUnlockForDevice:completionHandler:];
-[SFUnlockProtocol disableUnlockWithDevice:completionHandler:];
-[SFUnlockProtocol disableWithAuthenticationType:device:sessionID:];
-[SFUnlockProtocol donateDeviceUnlockedWithMask:];
-[SFUnlockProtocol eligibleAutoUnlockDevicesWithCompletionHandler:];
-[SFUnlockProtocol enableAutoUnlockWithDevice:passcode:clientProxy:];
-[SFUnlockProtocol enableUnlockWithDevice:fromKey:withPasscode:completionHandler:];
-[SFUnlockProtocol enableUsingClientProxy:authenticationType:device:passcode:sessionID:];
-[SFUnlockProtocol establishStashBagWithCompletionHandler:];
-[SFUnlockProtocol establishStashBagWithManifest:completionHandler:];
-[SFUnlockProtocol listEligibleDevicesForAuthenticationType:completionHandler:];
-[SFUnlockProtocol prewarmAutoUnlock];
-[SFUnlockProtocol repairCloudPairing];
-[SFUnlockProtocol requestRelock];
-[SFUnlockProtocol unlockEnabledWithDevice:completionHandler:];
-[SFUnlockProtocol unlockStateForDevice:completionHandler:];

@end

@protocol SFXPCB389NFCPromptConfigurationReceiving

@required

/* required instance methods */
-[SFXPCB389NFCPromptConfigurationReceiving setResponseHandler:];
-[SFXPCB389NFCPromptConfigurationReceiving b389NFCPromptUpdateConfiguration:];

@optional

@end

@protocol SFXPCInterface

@required

@optional

/* optional instance methods */
-[SFXPCInterface proximityClientDeviceDidUntriggerHandler:];
-[SFXPCInterface serviceError:];
-[SFXPCInterface deviceDiscoveryLostDevice:];
-[SFXPCInterface proximityClientDeviceExitedImmediate:];
-[SFXPCInterface serviceReceivedFrameType:data:peer:];
-[SFXPCInterface deviceDiscoveryScanStateChanged:];
-[SFXPCInterface proximityClientDeviceWasDismissedHandler:reason:];
-[SFXPCInterface deviceDiscoveryFoundDevice:];
-[SFXPCInterface proximityClientDeviceUpdated:rssi:state:];
-[SFXPCInterface proximityClientDeviceWillTriggerHandler:];
-[SFXPCInterface pairedWatchWristStateChanged:];
-[SFXPCInterface proximityClientDeviceEnteredImmediate:];
-[SFXPCInterface proximityClientDeviceWasSelectedHandler:];
-[SFXPCInterface serviceReceivedEvent:];
-[SFXPCInterface serviceReceivedRequest:];
-[SFXPCInterface proximityClientDeviceExitedNearby:];
-[SFXPCInterface servicePeerDisconnected:error:];
-[SFXPCInterface proximityClientDeviceEnteredNearby:];
-[SFXPCInterface serviceReceivedResponse:];
-[SFXPCInterface deviceDiscoveryDeviceChanged:changes:];
-[SFXPCInterface autoFillDismissUserNotification];
-[SFXPCInterface autoFillPairingSucceeded:completion:];
-[SFXPCInterface autoFillPromptForPIN:throttleSeconds:];
-[SFXPCInterface coordinatedAlertUpdatedWithError:bestIsMe:info:];
-[SFXPCInterface remoteInteractionSessionRemoteTextEvent:];
-[SFXPCInterface remoteInteractionSessionTextSessionDidBegin:];
-[SFXPCInterface remoteInteractionSessionTextSessionDidChange:];
-[SFXPCInterface remoteInteractionSessionTextSessionDidEnd:];
-[SFXPCInterface sessionBluetoothStateChanged:];
-[SFXPCInterface sessionError:];
-[SFXPCInterface sessionReceivedEvent:];
-[SFXPCInterface sessionReceivedFrameType:data:];
-[SFXPCInterface sessionReceivedRequest:];
-[SFXPCInterface sessionReceivedResponse:];
-[SFXPCInterface shareAudioProgressEvent:info:];
-[SFXPCInterface userNotificationDictionaryResponse:];
-[SFXPCInterface userNotificationError:];
-[SFXPCInterface userNotificationResponse:];
-[SFXPCInterface userNotificationTextResponse:];

@end

@protocol SFXPCInvocationProtocol

@required

/* required instance methods */
-[SFXPCInvocationProtocol invoke:parametersData:parametersAsyncSequenceContainer:parametersBlocksContainer:sync:completion:];

@optional

@end

@protocol SVXClientSessionServiceDelegate <NSObject>

@required

/* required instance methods */
-[SVXClientSessionServiceDelegate sessionService:didBecomeActiveWithActivationContext:turnID:];
-[SVXClientSessionServiceDelegate sessionService:didChangeStateFrom:to:];
-[SVXClientSessionServiceDelegate sessionService:didResignActiveWithDeactivationContext:];
-[SVXClientSessionServiceDelegate sessionService:didStartSoundWithID:];
-[SVXClientSessionServiceDelegate sessionService:didStopSoundWithID:error:];
-[SVXClientSessionServiceDelegate sessionService:willBecomeActiveWithActivationContext:turnID:];
-[SVXClientSessionServiceDelegate sessionService:willChangeStateFrom:to:];
-[SVXClientSessionServiceDelegate sessionService:willPresentFeedbackWithDialogIdentifier:];
-[SVXClientSessionServiceDelegate sessionService:willResignActiveWithOptions:duration:];
-[SVXClientSessionServiceDelegate sessionService:willStartSoundWithID:];

@optional

/* optional instance methods */
-[SVXClientSessionServiceDelegate sessionService:didBecomeActiveWithActivationContext:];
-[SVXClientSessionServiceDelegate sessionService:willBecomeActiveWithActivationContext:];

@end

@protocol VSSpeechSynthesizerDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[VSSpeechSynthesizerDelegate speechSynthesizer:didContinueSpeakingRequest:];
-[VSSpeechSynthesizerDelegate speechSynthesizer:didFinishPresynthesizedAudioRequest:withInstrumentMetrics:error:];
-[VSSpeechSynthesizerDelegate speechSynthesizer:didFinishPrewarmRequest:withError:];
-[VSSpeechSynthesizerDelegate speechSynthesizer:didFinishSpeakingRequest:successfully:phonemesSpoken:withError:];
-[VSSpeechSynthesizerDelegate speechSynthesizer:didFinishSpeakingRequest:withInstrumentMetrics:];
-[VSSpeechSynthesizerDelegate speechSynthesizer:didFinishSynthesisRequest:withInstrumentMetrics:error:];
-[VSSpeechSynthesizerDelegate speechSynthesizer:didPauseSpeakingRequest:];
-[VSSpeechSynthesizerDelegate speechSynthesizer:didStartPresynthesizedAudioRequest:];
-[VSSpeechSynthesizerDelegate speechSynthesizer:didStartSpeakingRequest:];
-[VSSpeechSynthesizerDelegate speechSynthesizer:didStopPresynthesizedAudioRequest:atEnd:error:];
-[VSSpeechSynthesizerDelegate speechSynthesizer:willSpeakRangeOfSpeechString:forRequest:];
-[VSSpeechSynthesizerDelegate speechSynthesizer:withRequest:didReceiveTimingInfo:];
-[VSSpeechSynthesizerDelegate speechSynthesizer:withSynthesisRequest:didGenerateAudioChunk:];

@end

@protocol WPAWDLDelegate <NSObject>

@required

/* required instance methods */
-[WPAWDLDelegate awdlDidUpdateState:];

@optional

/* optional instance methods */
-[WPAWDLDelegate awdl:failedToStartAdvertisingWithError:];
-[WPAWDLDelegate awdl:failedToStartScanningWithError:];
-[WPAWDLDelegate awdlStartedScanning:];
-[WPAWDLDelegate awdlStartedAdvertising:];
-[WPAWDLDelegate awdlAdvertisingPending:];
-[WPAWDLDelegate awdl:foundDevice:rssi:];
-[WPAWDLDelegate awdl:foundDevice:];
-[WPAWDLDelegate awdlStoppedAdvertising:];
-[WPAWDLDelegate awdlStoppedScanning:];

@end

@protocol WPNearbyDelegate <NSObject>

@required

/* required instance methods */
-[WPNearbyDelegate nearbyDidUpdateState:];

@optional

/* optional instance methods */
-[WPNearbyDelegate nearby:didStartScanningForType:];
-[WPNearbyDelegate nearby:didFailToStartAdvertisingOfType:withError:];
-[WPNearbyDelegate nearby:didDeferAdvertisingType:];
-[WPNearbyDelegate nearbyDidChangeBluetoothBandwidthState:];
-[WPNearbyDelegate nearby:didLosePeer:type:];
-[WPNearbyDelegate nearby:didReceiveData:fromPeer:];
-[WPNearbyDelegate nearby:didConnectToPeer:transport:error:];
-[WPNearbyDelegate nearby:didDisconnectFromPeer:error:];
-[WPNearbyDelegate nearby:didStopAdvertisingType:withError:];
-[WPNearbyDelegate nearby:didSendData:toPeer:error:];
-[WPNearbyDelegate nearby:didStartAdvertisingType:];
-[WPNearbyDelegate nearby:didDiscoverType:withData:fromPeer:peerInfo:];
-[WPNearbyDelegate nearby:didDiscoverType:withData:fromPeer:];
-[WPNearbyDelegate nearby:didFailToStartScanningForType:withError:];
-[WPNearbyDelegate nearby:didFindPeer:type:];
-[WPNearbyDelegate nearby:didStartTrackingPeer:type:error:];
-[WPNearbyDelegate nearby:didStopAdvertisingType:];
-[WPNearbyDelegate nearby:didStopScanningForType:];
-[WPNearbyDelegate nearby:didStopTrackingPeer:type:];

@end

@protocol WPPairingDelegate <NSObject>

@required

/* required instance methods */
-[WPPairingDelegate pairingDidUpdateState:];

@optional

/* optional instance methods */
-[WPPairingDelegate pairing:failedToStartScanningWithError:];
-[WPPairingDelegate pairing:foundDevice:payload:rssi:peerInfo:];
-[WPPairingDelegate pairingStoppedScanning:];
-[WPPairingDelegate pairingStartedScanning:];
-[WPPairingDelegate pairing:foundDevice:payload:rssi:];

@end

@protocol WSWebSheetViewDelegate

@required

/* required instance methods */
-[WSWebSheetViewDelegate handleDismissal];
-[WSWebSheetViewDelegate handleCompleteNotificationWithRedirectURLtype:result:];
-[WSWebSheetViewDelegate handleWebNavigationWithCompletionHandler:];
-[WSWebSheetViewDelegate scrapeCredentialsUsingPOSTMessage:loginURL:];

@optional

@end

@protocol _SFCollaborationItemsRequestDelegate <NSObject>

@required

/* required instance methods */
-[_SFCollaborationItemsRequestDelegate collaborationItemsRequest:resolveActivityItem:];
-[_SFCollaborationItemsRequestDelegate collaborationServiceForItemsRequest:];

@optional

@end

@protocol _SFXPCBlockContainerProtocol

@required

/* required instance methods */
-[_SFXPCBlockContainerProtocol invoke:parametersData:parametersAsyncSequenceContainer:parametersBlocksContainer:sync:completion:];

@optional

@end

@protocol _TtP7Sharing27_SFXPCAsyncIteratorProtocol_

@required

/* required instance methods */
-[_TtP7Sharing27_SFXPCAsyncIteratorProtocol_ xpcCancel];
-[_TtP7Sharing27_SFXPCAsyncIteratorProtocol_ xpcNextWithCompletion:];

@optional

@end

@protocol _TtP7Sharing36_SFXPCAsyncSequenceContainerProtocol_

@required

/* required instance methods */
-[_TtP7Sharing36_SFXPCAsyncSequenceContainerProtocol_ xpcMakeAsyncIteratorFor:completion:];

@optional

@end

@interface DummySFCollaborationService : NSObject <SFCollaborationService>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[DummySFCollaborationService requestDefaultShareModeCollaborationForURL:completionHandler:];

@end

@interface SFAccessibilityClient : NSObject

/* class methods */
+[SFAccessibilityClient requestLabelForActivityWithSlotID:completionHandler:];

@end

@interface SFAccountManager : NSObject

/* class methods */
+[SFAccountManager appleAccountSignedIn];
+[SFAccountManager appleAccountSignedOut];

@end

@interface SFActivityAdvertisement : NSObject <NSSecureCoding> {
    /* instance variables */
    q _advertisementVersion;
    @"NSData" _advertisementPayload;
    @"NSDictionary" _options;
    @"SFPeerDevice" _device;
}

@property (Tq,R,V_advertisementVersion) advertisementVersion;
@property (T@"NSData",R,C,V_advertisementPayload) advertisementPayload;
@property (T@"NSDictionary",R,C,V_options) options;
@property (T@"SFPeerDevice",R,&,V_device) device;

/* class methods */
+[SFActivityAdvertisement supportsSecureCoding];

/* instance methods */
-[SFActivityAdvertisement description];
-[SFActivityAdvertisement options];
-[SFActivityAdvertisement device];
-[SFActivityAdvertisement encodeWithCoder:];
-[SFActivityAdvertisement initWithCoder:];
-[SFActivityAdvertisement advertisementPayload];
-[SFActivityAdvertisement advertisementVersion];
-[SFActivityAdvertisement initWithAdvertisementVersion:advertisementPayload:options:device:];

@end

@interface SFActivityAdvertiser : SFXPCClient <SFActivityAdvertiserClient> {
    /* instance variables */
    @"<SFActivityAdvertiserDelegate>" _delegate;
}

@property (T@"<SFActivityAdvertiserDelegate>",V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFActivityAdvertiser sharedAdvertiser];

/* instance methods */
-[SFActivityAdvertiser _getRemoteObjectProxyOnQueue:];
-[SFActivityAdvertiser machServiceName];
-[SFActivityAdvertiser exportedInterface];
-[SFActivityAdvertiser setDelegate:];
-[SFActivityAdvertiser activityPayloadForAdvertisementPayload:command:requestedByDevice:withCompletionHandler:];
-[SFActivityAdvertiser fetchLoginIDWithCompletionHandler:];
-[SFActivityAdvertiser delegate];
-[SFActivityAdvertiser shouldEscapeXpcTryCatch];
-[SFActivityAdvertiser remoteObjectInterface];
-[SFActivityAdvertiser fetchSFPeerDevicesWithCompletionHandler:];
-[SFActivityAdvertiser advertiseAdvertisementPayload:options:];
-[SFActivityAdvertiser fetchPeerForUUID:withCompletionHandler:];
-[SFActivityAdvertiser init];
-[SFActivityAdvertiser pairedDevicesChanged:];
-[SFActivityAdvertiser didSendPayloadForActivityIdentifier:toDevice:error:];

@end

@interface SFActivityScanner : NSObject <SFContinuityScanManagerObserver> {
    /* instance variables */
    @"<SFActivityScannerDelegate>" _delegate;
    @"NSUUID" _identifier;
}

@property (T@"NSUUID",&,V_identifier) identifier;
@property (T@"<SFActivityScannerDelegate>",R,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFActivityScanner scanManager:receivedAdvertisement:];
-[SFActivityScanner initWithDelegate:];
-[SFActivityScanner delegate];
-[SFActivityScanner setIdentifier:];
-[SFActivityScanner scanManager:lostDeviceWithDevice:];
-[SFActivityScanner scanManager:pairedDevicesChanged:];
-[SFActivityScanner scanManager:foundDeviceWithDevice:];
-[SFActivityScanner scanForTypes:];
-[SFActivityScanner init];
-[SFActivityScanner identifier];
-[SFActivityScanner dealloc];
-[SFActivityScanner activityPayloadFromDevice:forAdvertisementPayload:command:timeout:withCompletionHandler:];

@end

@interface SFAirDropAction : NSObject <NSSecureCoding> {
    /* instance variables */
    B _requiresUnlockedUI;
    B _shouldUpdateUserResponse;
    @"NSString" _localizedTitle;
    @"NSString" _singleItemLocalizedTitle;
    @"NSString" _actionIdentifier;
    @"NSString" _transferIdentifier;
    Q _minRequiredTransferState;
    Q _maxTransferState;
    @? _actionHandler;
    q _type;
}

@property (T@"NSString",R,C,N,V_transferIdentifier) transferIdentifier;
@property (TQ,N,V_minRequiredTransferState) minRequiredTransferState;
@property (TQ,N,V_maxTransferState) maxTransferState;
@property (TB,N,V_requiresUnlockedUI) requiresUnlockedUI;
@property (TB,N,V_shouldUpdateUserResponse) shouldUpdateUserResponse;
@property (T@"NSString",C,N,V_localizedTitle) localizedTitle;
@property (T@"NSString",C,N,V_singleItemLocalizedTitle) singleItemLocalizedTitle;
@property (T@?,C,N,V_actionHandler) actionHandler;
@property (Tq,N,V_type) type;
@property (T@"NSString",R,C,N,V_actionIdentifier) actionIdentifier;

/* class methods */
+[SFAirDropAction supportsSecureCoding];
+[SFAirDropAction testActionWithTitle:actionHandler:];

/* instance methods */
-[SFAirDropAction setActionHandler:];
-[SFAirDropAction localizedTitle];
-[SFAirDropAction description];
-[SFAirDropAction setLocalizedTitle:];
-[SFAirDropAction setType:];
-[SFAirDropAction actionHandler];
-[SFAirDropAction encodeWithCoder:];
-[SFAirDropAction initWithCoder:];
-[SFAirDropAction hash];
-[SFAirDropAction type];
-[SFAirDropAction isEqual:];
-[SFAirDropAction actionIdentifier];
-[SFAirDropAction triggerAction];
-[SFAirDropAction initWithTransferIdentifier:actionIdentifier:title:singleItemTitle:type:];
-[SFAirDropAction initWithTransferIdentifier:actionIdentifier:title:singleItemTitle:type:handler:];
-[SFAirDropAction maxTransferState];
-[SFAirDropAction minRequiredTransferState];
-[SFAirDropAction requiresUnlockedUI];
-[SFAirDropAction setMaxTransferState:];
-[SFAirDropAction setMinRequiredTransferState:];
-[SFAirDropAction setRequiresUnlockedUI:];
-[SFAirDropAction setShouldUpdateUserResponse:];
-[SFAirDropAction setSingleItemLocalizedTitle:];
-[SFAirDropAction shouldUpdateUserResponse];
-[SFAirDropAction singleItemLocalizedTitle];
-[SFAirDropAction transferIdentifier];

@end

@interface SFAirDropBrowser : NSObject {
    /* instance variables */
    ^{__SFBrowser=} _browser;
    @"NSMutableDictionary" _nodes;
    B _shouldDeliverEmptyUpdates;
    @"NSString" _sessionID;
    @"NSArray" _people;
    @"<SFAirDropBrowserDelegate>" _delegate;
    @"<SFAirDropBrowserBatchDelegate>" _batchDelegate;
    @"NSString" _sendingAppBundleID;
    @"NSArray" _urlsBeingShared;
    @"NSArray" _photosAssetIDs;
    @"<SFAirDropBrowserDiffableDelegate>" _diffableDelegate;
    @"NSMutableDictionary" _nodeIDToNode;
}

@property (T@"<SFAirDropBrowserDiffableDelegate>",W,V_diffableDelegate) diffableDelegate;
@property (T@"NSMutableDictionary",R,N,V_nodeIDToNode) nodeIDToNode;
@property (T@"NSString",C,N,V_sessionID) sessionID;
@property (T@"NSArray",R,N,V_people) people;
@property (T@"<SFAirDropBrowserDelegate>",W,V_delegate) delegate;
@property (T@"<SFAirDropBrowserBatchDelegate>",W,V_batchDelegate) batchDelegate;
@property (T@"NSString",C,N,V_sendingAppBundleID) sendingAppBundleID;
@property (T@"NSArray",C,N,V_urlsBeingShared) urlsBeingShared;
@property (T@"NSArray",C,N,V_photosAssetIDs) photosAssetIDs;

/* instance methods */
-[SFAirDropBrowser people];
-[SFAirDropBrowser pause];
-[SFAirDropBrowser stop];
-[SFAirDropBrowser sessionID];
-[SFAirDropBrowser setDelegate:];
-[SFAirDropBrowser setSessionID:];
-[SFAirDropBrowser resume];
-[SFAirDropBrowser delegate];
-[SFAirDropBrowser start];
-[SFAirDropBrowser init];
-[SFAirDropBrowser dealloc];
-[SFAirDropBrowser urlsBeingShared];
-[SFAirDropBrowser setUrlsBeingShared:];
-[SFAirDropBrowser batchDelegate];
-[SFAirDropBrowser diffableDelegate];
-[SFAirDropBrowser getChangedIndexesForClientPeopleList:withCompletion:];
-[SFAirDropBrowser handleBrowserCallBack];
-[SFAirDropBrowser nodeIDToNode];
-[SFAirDropBrowser photosAssetIDs];
-[SFAirDropBrowser sendingAppBundleID];
-[SFAirDropBrowser setBatchDelegate:];
-[SFAirDropBrowser setDiffableDelegate:];
-[SFAirDropBrowser setPhotosAssetIDs:];
-[SFAirDropBrowser setSendingAppBundleID:];
-[SFAirDropBrowser updateDiscoveredPeople];

@end

@interface SFAirDropClassroomTransferManager : SFXPCClient <SFAirDropClassroomTransferManagerProtocol> {
    /* instance variables */
    @"<SFAirDropClassroomTransferDelegate>" _delegate;
}

@property (T@"<SFAirDropClassroomTransferDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFAirDropClassroomTransferManager _getRemoteObjectProxyOnQueue:];
-[SFAirDropClassroomTransferManager activate];
-[SFAirDropClassroomTransferManager machServiceName];
-[SFAirDropClassroomTransferManager exportedInterface];
-[SFAirDropClassroomTransferManager setDelegate:];
-[SFAirDropClassroomTransferManager delegate];
-[SFAirDropClassroomTransferManager updateTransferWithIdentifier:withState:information:completionHandler:];
-[SFAirDropClassroomTransferManager shouldEscapeXpcTryCatch];
-[SFAirDropClassroomTransferManager remoteObjectInterface];
-[SFAirDropClassroomTransferManager invalidate];
-[SFAirDropClassroomTransferManager transferWithIdentifierWasDeclined:withFailureReason:];
-[SFAirDropClassroomTransferManager transferWithIdentifierWasAccepted:];

@end

@interface SFAirDropInvocationSendTransfersMonitor : SFXPCInvocation

/* class methods */
+[SFAirDropInvocationSendTransfersMonitor supportsSecureCoding];

/* instance methods */
-[SFAirDropInvocationSendTransfersMonitor initWithCoder:];
-[SFAirDropInvocationSendTransfersMonitor init];

@end

@interface SFAirDropInvocationTransfersMonitor : SFXPCInvocation

/* class methods */
+[SFAirDropInvocationTransfersMonitor supportsSecureCoding];

/* instance methods */
-[SFAirDropInvocationTransfersMonitor initWithCoder:];
-[SFAirDropInvocationTransfersMonitor init];

@end

@interface SFAirDropInvocationsFetchUserDefaults : SFXPCInvocation

/* class methods */
+[SFAirDropInvocationsFetchUserDefaults supportsSecureCoding];

/* instance methods */
-[SFAirDropInvocationsFetchUserDefaults initWithCoder:];
-[SFAirDropInvocationsFetchUserDefaults init];

@end

@interface SFAirDropInvocationsSend : SFXPCInvocation

/* class methods */
+[SFAirDropInvocationsSend supportsSecureCoding];

/* instance methods */
-[SFAirDropInvocationsSend initWithCoder:];
-[SFAirDropInvocationsSend init];

@end

@interface SFAirDropNode : NSObject <SFAirDropNodeProtocol> {
    /* instance variables */
    ^{__SFOperation=} _sender;
    @"NSPersonNameComponents" _nameComponents;
    B _disabled;
    B _classroom;
    B _suggestion;
    B _me;
    B _unknown;
    B _monogram;
    B _classroomGroup;
    B _classroomCourse;
    B _rapport;
    B _ultraWideBindCapable;
    B _supportsCredentials;
    B _supportsFMF;
    B _supportsPasses;
    B _supportsMixedTypes;
    @"NSString" _contactIdentifier;
    ^{CGImage=} _displayIcon;
    @"NSString" _displayName;
    @"NSUUID" _endpointUUID;
    @"NSUUID" _nodeIdentifier;
    @"NSString" _realName;
    @"NSString" _model;
    q _selectionReason;
    @"NSSet" _formattedHandles;
    @"NSNumber" _suggestionIndex;
    @"NSString" _transportBundleID;
    @"CNContact" _contact;
    @"NSDate" _discoveryDate;
    @ _node;
    @"NSString" _secondaryName;
    @"NSSet" _actualHandles;
    @"CURangingMeasurement" _rangingMeasurement;
    @"NSSet" _contactIDs;
    @"NSString" _derivedIntentIdentifier;
}

@property (T@"NSDate",R,V_discoveryDate) discoveryDate;
@property (T@,&,V_node) node;
@property (T@"NSString",&,V_secondaryName) secondaryName;
@property (T@"NSSet",&,V_actualHandles) actualHandles;
@property (T@"CURangingMeasurement",&,N,V_rangingMeasurement) rangingMeasurement;
@property (T@"NSSet",&,N,V_contactIDs) contactIDs;
@property (T@"NSString",C,N,V_derivedIntentIdentifier) derivedIntentIdentifier;
@property (TB,GisMe,V_me) me;
@property (TB,R,GisKnown) known;
@property (TB,GisUnknown,V_unknown) unknown;
@property (TB,GisMonogram,V_monogram) monogram;
@property (TB,GisclassroomGroup,V_classroomGroup) classroomGroup;
@property (TB,GisClassroomCourse,V_classroomCourse) classroomCourse;
@property (TB,GisRapport,V_rapport) rapport;
@property (TB,GisUltraWideBindCapable,V_ultraWideBindCapable) ultraWideBindCapable;
@property (TB,R,V_supportsCredentials) supportsCredentials;
@property (TB,R,V_supportsFMF) supportsFMF;
@property (TB,R,V_supportsPasses) supportsPasses;
@property (TB,R,V_supportsMixedTypes) supportsMixedTypes;
@property (T@"NSUUID",&,V_nodeIdentifier) nodeIdentifier;
@property (T@"NSString",C,V_contactIdentifier) contactIdentifier;
@property (T@"NSString",C,V_displayName) displayName;
@property (T@"NSString",C,V_realName) realName;
@property (T@"NSString",C,V_model) model;
@property (T@"NSSet",&,V_formattedHandles) formattedHandles;
@property (T@"NSNumber",&,V_suggestionIndex) suggestionIndex;
@property (T@"NSString",&,V_transportBundleID) transportBundleID;
@property (TB,GisClassroom,V_classroom) classroom;
@property (TB,GisDisabled,V_disabled) disabled;
@property (TB,GisSuggestion,V_suggestion) suggestion;
@property (Tq,V_selectionReason) selectionReason;
@property (T^{CGImage=},&,V_displayIcon) displayIcon;
@property (T@"NSUUID",&,V_endpointUUID) endpointUUID;
@property (T@"CNContact",&,V_contact) contact;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFAirDropNode nodeWithSFNode:];

/* instance methods */
-[SFAirDropNode setMe:];
-[SFAirDropNode isKnown];
-[SFAirDropNode contact];
-[SFAirDropNode secondaryName];
-[SFAirDropNode isSuggestion];
-[SFAirDropNode setModel:];
-[SFAirDropNode model];
-[SFAirDropNode setContact:];
-[SFAirDropNode node];
-[SFAirDropNode setContactIdentifier:];
-[SFAirDropNode derivedIntentIdentifier];
-[SFAirDropNode description];
-[SFAirDropNode contactIdentifier];
-[SFAirDropNode transportBundleID];
-[SFAirDropNode isMe];
-[SFAirDropNode setSuggestion:];
-[SFAirDropNode setMonogram:];
-[SFAirDropNode isDisabled];
-[SFAirDropNode setUnknown:];
-[SFAirDropNode setContactIDs:];
-[SFAirDropNode hash];
-[SFAirDropNode setDisabled:];
-[SFAirDropNode displayName];
-[SFAirDropNode isEqual:];
-[SFAirDropNode endpointUUID];
-[SFAirDropNode setEndpointUUID:];
-[SFAirDropNode nodeIdentifier];
-[SFAirDropNode init];
-[SFAirDropNode dealloc];
-[SFAirDropNode setSecondaryName:];
-[SFAirDropNode setDisplayName:];
-[SFAirDropNode contactIDs];
-[SFAirDropNode setNode:];
-[SFAirDropNode isUnknown];
-[SFAirDropNode setDerivedIntentIdentifier:];
-[SFAirDropNode setDisplayIcon:];
-[SFAirDropNode displayIcon];
-[SFAirDropNode selectionReason];
-[SFAirDropNode formattedHandles];
-[SFAirDropNode realName];
-[SFAirDropNode setSelectionReason:];
-[SFAirDropNode suggestionIndex];
-[SFAirDropNode _updateDisplayIconWithSFNode:];
-[SFAirDropNode actualHandles];
-[SFAirDropNode appendDiscoveryInfoToDisplayName:];
-[SFAirDropNode cancelSend];
-[SFAirDropNode discoveryDate];
-[SFAirDropNode displayNameForLocale:];
-[SFAirDropNode handleOperationCallback:event:withResults:];
-[SFAirDropNode isClassroom];
-[SFAirDropNode isClassroomCourse];
-[SFAirDropNode isMonogram];
-[SFAirDropNode isRapport];
-[SFAirDropNode isUltraWideBindCapable];
-[SFAirDropNode isclassroomGroup];
-[SFAirDropNode rangingMeasurement];
-[SFAirDropNode setActualHandles:];
-[SFAirDropNode setClassroom:];
-[SFAirDropNode setClassroomCourse:];
-[SFAirDropNode setClassroomGroup:];
-[SFAirDropNode setFormattedHandles:];
-[SFAirDropNode setNodeIdentifier:];
-[SFAirDropNode setRangingMeasurement:];
-[SFAirDropNode setRapport:];
-[SFAirDropNode setRealName:];
-[SFAirDropNode setSuggestionIndex:];
-[SFAirDropNode setTransportBundleID:];
-[SFAirDropNode setUltraWideBindCapable:];
-[SFAirDropNode startSendForBundleID:sessionID:items:description:previewImage:fromShareSheet:];
-[SFAirDropNode supportsCredentials];
-[SFAirDropNode supportsFMF];
-[SFAirDropNode supportsMixedTypes];
-[SFAirDropNode supportsPasses];
-[SFAirDropNode updateDisplayName];
-[SFAirDropNode updateWithSFNode:];

@end

@interface SFAirDropTransfer : NSObject <NSSecureCoding, NSCopying> {
    /* instance variables */
    @"SFAirDropAction" _cancelAction;
    B _usedByTransferManager;
    B _willOpenInMRQL;
    @"NSString" _identifier;
    @"SFAirDropTransferMetaData" _metaData;
    @"NSError" _error;
    @"NSProgress" _transferProgress;
    @"NSString" _contentsTitle;
    @"NSString" _contentsDescription;
    @"SFAirDropAction" _selectedAction;
    @"NSArray" _possibleActions;
    @"NSArray" _completedURLs;
    @"NSArray" _sensitiveURLs;
    Q _userResponse;
    Q _transferState;
    Q _failureReason;
    @"NSURL" _customDestinationURL;
    @ _progressToken;
}

@property (T@"NSURL",C,N,V_customDestinationURL) customDestinationURL;
@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@"SFAirDropTransferMetaData",&,N,V_metaData) metaData;
@property (TQ,N,V_userResponse) userResponse;
@property (TQ,N,V_transferState) transferState;
@property (TQ,N,V_failureReason) failureReason;
@property (T@"NSError",&,N,V_error) error;
@property (T@"NSProgress",&,N,V_transferProgress) transferProgress;
@property (T@,&,N,V_progressToken) progressToken;
@property (T@"NSString",C,N,V_contentsTitle) contentsTitle;
@property (T@"NSString",C,N,V_contentsDescription) contentsDescription;
@property (T@"SFAirDropAction",&,N,V_selectedAction) selectedAction;
@property (T@"NSArray",&,N,V_possibleActions) possibleActions;
@property (T@"SFAirDropAction",&,N,V_cancelAction) cancelAction;
@property (TB,N,V_willOpenInMRQL) willOpenInMRQL;
@property (T@"NSArray",C,N,V_completedURLs) completedURLs;
@property (TB,R,N) isJustFiles;
@property (TQ,R,N) itemCount;
@property (T@"NSArray",R,C,N,V_sensitiveURLs) sensitiveURLs;
@property (TB,R,N) needsAction;

/* class methods */
+[SFAirDropTransfer supportsSecureCoding];
+[SFAirDropTransfer automaticallyNotifiesObserversOfFailureReason];
+[SFAirDropTransfer automaticallyNotifiesObserversOfTransferState];
+[SFAirDropTransfer automaticallyNotifiesObserversOfUserResponse];
+[SFAirDropTransfer keyPathsForValuesAffectingNeedsAction];

/* instance methods */
-[SFAirDropTransfer setSelectedAction:];
-[SFAirDropTransfer setMetaData:];
-[SFAirDropTransfer selectedAction];
-[SFAirDropTransfer description];
-[SFAirDropTransfer error];
-[SFAirDropTransfer cancelAction];
-[SFAirDropTransfer contentsDescription];
-[SFAirDropTransfer itemCount];
-[SFAirDropTransfer encodeWithCoder:];
-[SFAirDropTransfer setIdentifier:];
-[SFAirDropTransfer setCancelAction:];
-[SFAirDropTransfer setError:];
-[SFAirDropTransfer metaData];
-[SFAirDropTransfer initWithCoder:];
-[SFAirDropTransfer hash];
-[SFAirDropTransfer failureReason];
-[SFAirDropTransfer isEqual:];
-[SFAirDropTransfer copyWithZone:];
-[SFAirDropTransfer setFailureReason:];
-[SFAirDropTransfer identifier];
-[SFAirDropTransfer userResponse];
-[SFAirDropTransfer dealloc];
-[SFAirDropTransfer possibleActions];
-[SFAirDropTransfer setTransferState:];
-[SFAirDropTransfer transferState];
-[SFAirDropTransfer updateWithInformation:];
-[SFAirDropTransfer completedURLs];
-[SFAirDropTransfer contentsTitle];
-[SFAirDropTransfer customDestinationURL];
-[SFAirDropTransfer initWithIdentifier:initialInformation:];
-[SFAirDropTransfer initWithIdentifier:metaData:userResponse:transferState:failureReason:error:customDestinationURL:contentsTitle:contentsDescription:selectedAction:possibleActions:cancelAction:completedURLs:];
-[SFAirDropTransfer isJustFiles];
-[SFAirDropTransfer needsAction];
-[SFAirDropTransfer progressToken];
-[SFAirDropTransfer sensitiveURLs];
-[SFAirDropTransfer setCompletedURLs:];
-[SFAirDropTransfer setContentsDescription:];
-[SFAirDropTransfer setContentsTitle:];
-[SFAirDropTransfer setCustomDestinationURL:];
-[SFAirDropTransfer setPossibleActions:];
-[SFAirDropTransfer setProgressToken:];
-[SFAirDropTransfer setTransferProgress:];
-[SFAirDropTransfer setUpProgress];
-[SFAirDropTransfer setUpProgressToBroadcast:];
-[SFAirDropTransfer setUserResponse:];
-[SFAirDropTransfer setWillOpenInMRQL:];
-[SFAirDropTransfer transferProgress];
-[SFAirDropTransfer updateUsingCoder:];
-[SFAirDropTransfer updateWithTransfer:];
-[SFAirDropTransfer willOpenInMRQL];

@end

@interface SFAirDropTransferChange : NSObject <NSSecureCoding, BSXPCSecureCoding> {
    /* instance variables */
    q _state;
    d _progress;
    @"NSUUID" _proxyIdentifier;
    @"SFProxyText" _displayName;
    @"SFProxyText" _status;
}

@property (Tq,R,N,V_state) state;
@property (Td,R,N,V_progress) progress;
@property (T@"NSUUID",R,N,V_proxyIdentifier) proxyIdentifier;
@property (T@"SFProxyText",R,N,V_displayName) displayName;
@property (T@"SFProxyText",R,N,V_status) status;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFAirDropTransferChange supportsSecureCoding];
+[SFAirDropTransferChange supportsBSXPCSecureCoding];

/* instance methods */
-[SFAirDropTransferChange description];
-[SFAirDropTransferChange state];
-[SFAirDropTransferChange encodeWithBSXPCCoder:];
-[SFAirDropTransferChange encodeWithCoder:];
-[SFAirDropTransferChange initWithCoder:];
-[SFAirDropTransferChange displayName];
-[SFAirDropTransferChange status];
-[SFAirDropTransferChange progress];
-[SFAirDropTransferChange initWithBSXPCCoder:];
-[SFAirDropTransferChange proxyIdentifier];
-[SFAirDropTransferChange initWithState:progress:proxyIdentifier:displayName:status:];

@end

@interface SFAirDropTransferItem : NSObject <NSSecureCoding> {
    /* instance variables */
    B _isFile;
    @"NSString" _type;
    @"NSString" _subtype;
    q _count;
}

@property (T@"NSString",R,C,N,V_type) type;
@property (T@"NSString",R,C,N,V_subtype) subtype;
@property (Tq,R,N,V_count) count;
@property (TB,R,N,V_isFile) isFile;

/* class methods */
+[SFAirDropTransferItem supportsSecureCoding];

/* instance methods */
-[SFAirDropTransferItem subtype];
-[SFAirDropTransferItem count];
-[SFAirDropTransferItem description];
-[SFAirDropTransferItem isFile];
-[SFAirDropTransferItem incrementCount];
-[SFAirDropTransferItem encodeWithCoder:];
-[SFAirDropTransferItem initWithCoder:];
-[SFAirDropTransferItem hash];
-[SFAirDropTransferItem type];
-[SFAirDropTransferItem isEqual:];
-[SFAirDropTransferItem init];
-[SFAirDropTransferItem initWithType:isFile:];
-[SFAirDropTransferItem initWithType:subtype:isFile:];

@end

@interface SFAirDropTransferMetaData : NSObject <NSSecureCoding> {
    /* instance variables */
    B _canAutoAccept;
    B _didAutoAccept;
    B _verifiableIdentity;
    B _senderIsMe;
    q _transferTypes;
    @"NSString" _contactIdentifier;
    @"NSString" _senderBundleID;
    @"NSString" _senderComputerName;
    @"NSString" _senderEmail;
    @"NSString" _senderEmailHash;
    @"NSString" _senderCompositeName;
    @"NSString" _senderFirstName;
    @"NSString" _senderLastName;
    @"NSString" _senderID;
    @ _senderIcon;
    @ _smallPreviewImage;
    @ _previewImage;
    @"NSString" _itemsDescription;
    @"NSDictionary" _itemsDescriptionAdvanced;
    @"NSSet" _items;
    @"NSArray" _rawFiles;
}

@property (Tq,N,V_transferTypes) transferTypes;
@property (T@"NSSet",C,N,V_items) items;
@property (TB,N,V_didAutoAccept) didAutoAccept;
@property (TB,R,N,V_canAutoAccept) canAutoAccept;
@property (TB,R,N,GisVerifiableIdentity,V_verifiableIdentity) verifiableIdentity;
@property (TB,R,N,V_senderIsMe) senderIsMe;
@property (T@"NSString",R,C,N,V_contactIdentifier) contactIdentifier;
@property (T@"NSString",R,C,N,V_senderBundleID) senderBundleID;
@property (T@"NSString",R,C,N,V_senderComputerName) senderComputerName;
@property (T@"NSString",R,C,N,V_senderEmail) senderEmail;
@property (T@"NSString",R,C,N,V_senderEmailHash) senderEmailHash;
@property (T@"NSString",R,C,N,V_senderCompositeName) senderCompositeName;
@property (T@"NSString",R,C,N,V_senderFirstName) senderFirstName;
@property (T@"NSString",R,C,N,V_senderLastName) senderLastName;
@property (T@"NSString",R,C,N,V_senderID) senderID;
@property (T@,R,N,V_senderIcon) senderIcon;
@property (T@,R,N,V_smallPreviewImage) smallPreviewImage;
@property (T@,R,N,V_previewImage) previewImage;
@property (T@"NSString",R,C,N,V_itemsDescription) itemsDescription;
@property (T@"NSDictionary",R,C,N,V_itemsDescriptionAdvanced) itemsDescriptionAdvanced;
@property (T@"NSArray",R,C,N,V_rawFiles) rawFiles;

/* class methods */
+[SFAirDropTransferMetaData supportsSecureCoding];

/* instance methods */
-[SFAirDropTransferMetaData setItems:];
-[SFAirDropTransferMetaData description];
-[SFAirDropTransferMetaData contactIdentifier];
-[SFAirDropTransferMetaData senderID];
-[SFAirDropTransferMetaData items];
-[SFAirDropTransferMetaData encodeWithCoder:];
-[SFAirDropTransferMetaData initWithCoder:];
-[SFAirDropTransferMetaData hash];
-[SFAirDropTransferMetaData isEqual:];
-[SFAirDropTransferMetaData previewImage];
-[SFAirDropTransferMetaData setTransferTypes:];
-[SFAirDropTransferMetaData transferTypes];
-[SFAirDropTransferMetaData senderFirstName];
-[SFAirDropTransferMetaData senderEmailHash];
-[SFAirDropTransferMetaData canAutoAccept];
-[SFAirDropTransferMetaData didAutoAccept];
-[SFAirDropTransferMetaData initWithInformation:];
-[SFAirDropTransferMetaData initWithTransferTypes:canAutoAccept:didAutoAccept:verifiableIdentity:senderIsMe:contactIdentifier:senderBundleID:senderComputerName:senderEmail:senderEmailHash:senderCompositeName:senderFirstName:senderLastName:senderID:senderIcon:smallPreviewImage:previewImage:itemsDescription:itemsDescriptionAdvanced:items:rawFiles:];
-[SFAirDropTransferMetaData isVerifiableIdentity];
-[SFAirDropTransferMetaData itemsDescription];
-[SFAirDropTransferMetaData itemsDescriptionAdvanced];
-[SFAirDropTransferMetaData rawFiles];
-[SFAirDropTransferMetaData senderBundleID];
-[SFAirDropTransferMetaData senderCompositeName];
-[SFAirDropTransferMetaData senderComputerName];
-[SFAirDropTransferMetaData senderEmail];
-[SFAirDropTransferMetaData senderIcon];
-[SFAirDropTransferMetaData senderIsMe];
-[SFAirDropTransferMetaData senderLastName];
-[SFAirDropTransferMetaData setDidAutoAccept:];
-[SFAirDropTransferMetaData setItemsDescription:];
-[SFAirDropTransferMetaData smallPreviewImage];
-[SFAirDropTransferMetaData updateUsingCoder:];

@end

@interface SFAirDropTransferObserver : NSObject <SFAirDropTransferObserverDelegate> {
    /* instance variables */
    B _isModern;
    @"<SFAirDropTransferObserverDelegate>" _delegate;
    @"_SFAirDropTransferObserver" _legacyObserver;
    @"_TtC7Sharing33_SFAirDropTransferObserverAdaptor" _modernObserver;
}

@property (T@"_SFAirDropTransferObserver",&,N,V_legacyObserver) legacyObserver;
@property (T@"_TtC7Sharing33_SFAirDropTransferObserverAdaptor",&,N,V_modernObserver) modernObserver;
@property (TB,N,V_isModern) isModern;
@property (T@"<SFAirDropTransferObserverDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFAirDropTransferObserver isModern];
-[SFAirDropTransferObserver activate];
-[SFAirDropTransferObserver setDelegate:];
-[SFAirDropTransferObserver updatedTransfer:];
-[SFAirDropTransferObserver delegate];
-[SFAirDropTransferObserver removedTransfer:];
-[SFAirDropTransferObserver setModernObserver:];
-[SFAirDropTransferObserver modernObserver];
-[SFAirDropTransferObserver invalidate];
-[SFAirDropTransferObserver setLegacyObserver:];
-[SFAirDropTransferObserver legacyObserver];
-[SFAirDropTransferObserver init];
-[SFAirDropTransferObserver setIsModern:];

@end

@interface SFAirDropTransferTestingSnapshot : NSObject <NSSecureCoding> {
    /* instance variables */
    @"SFAirDropTransfer" _transfer;
    @"NSDictionary" _initialInfo;
    @"NSString" _nodeDisplayName;
    @"NSString" _nodeRealName;
    @"NSString" _nodeIdentifier;
    @"NSSet" _nodeContactIdentifiers;
    @"NSString" _nodeContactIdentifier;
    @"NSData" _transferFileIcon;
    @"NSData" _transferSmallFileIcon;
}

@property (T@"SFAirDropTransfer",&,N,V_transfer) transfer;
@property (T@"NSDictionary",&,N,V_initialInfo) initialInfo;
@property (T@"NSString",&,N,V_nodeDisplayName) nodeDisplayName;
@property (T@"NSString",&,N,V_nodeRealName) nodeRealName;
@property (T@"NSString",&,N,V_nodeIdentifier) nodeIdentifier;
@property (T@"NSSet",&,N,V_nodeContactIdentifiers) nodeContactIdentifiers;
@property (T@"NSString",&,N,V_nodeContactIdentifier) nodeContactIdentifier;
@property (T@"NSData",&,N,V_transferFileIcon) transferFileIcon;
@property (T@"NSData",&,N,V_transferSmallFileIcon) transferSmallFileIcon;

/* class methods */
+[SFAirDropTransferTestingSnapshot supportsSecureCoding];
+[SFAirDropTransferTestingSnapshot loadSnapshotFromURL:error:];
+[SFAirDropTransferTestingSnapshot writeSnapshotForTransfer:initialInfo:name:error:];

/* instance methods */
-[SFAirDropTransferTestingSnapshot encodeWithCoder:];
-[SFAirDropTransferTestingSnapshot writeToURL:error:];
-[SFAirDropTransferTestingSnapshot initWithCoder:];
-[SFAirDropTransferTestingSnapshot nodeIdentifier];
-[SFAirDropTransferTestingSnapshot setTransfer:];
-[SFAirDropTransferTestingSnapshot transfer];
-[SFAirDropTransferTestingSnapshot nodeDisplayName];
-[SFAirDropTransferTestingSnapshot setInitialInfo:];
-[SFAirDropTransferTestingSnapshot initWithTransfer:initialInfo:];
-[SFAirDropTransferTestingSnapshot initialInfo];
-[SFAirDropTransferTestingSnapshot nodeContactIdentifier];
-[SFAirDropTransferTestingSnapshot nodeContactIdentifiers];
-[SFAirDropTransferTestingSnapshot nodeRealName];
-[SFAirDropTransferTestingSnapshot setNodeContactIdentifier:];
-[SFAirDropTransferTestingSnapshot setNodeContactIdentifiers:];
-[SFAirDropTransferTestingSnapshot setNodeDisplayName:];
-[SFAirDropTransferTestingSnapshot setNodeIdentifier:];
-[SFAirDropTransferTestingSnapshot setNodeRealName:];
-[SFAirDropTransferTestingSnapshot setTransferFileIcon:];
-[SFAirDropTransferTestingSnapshot setTransferSmallFileIcon:];
-[SFAirDropTransferTestingSnapshot transferFileIcon];
-[SFAirDropTransferTestingSnapshot transferSmallFileIcon];

@end

@interface SFAirDropUserDefaults : NSObject {
    /* instance variables */
    SFAirDropActivitySubjectMain _airDropPrivateContactDiscoveryEnabled;
    SFAirDropActivitySubjectMain _walkAwayEnabled;
    SFAirDropActivitySubjectMain _airDropSystemLevelProgressEnabled;
    SFAirDropActivitySubjectMain _airDropMoveToAppEnabled;
    SFAirDropActivitySubjectMain _askToAirDropEnabled;
    SFAirDropActivitySubjectMain _contactShareAfterAirDropEnabled;
    SFAirDropActivitySubjectMain _boopToActionEnabled;
    SFAirDropActivitySubjectMain _boopToAirDropEnabled;
    SFAirDropActivitySubjectMain _boopToCollaborateEnabled;
    SFAirDropActivitySubjectMain _shockwaveEffectEnabled;
    SFAirDropActivitySubjectMain _shockwaveEffectVariant;
    SFAirDropActivitySubjectMain _boopInteractionTypeOverride;
    SFAirDropActivitySubjectMain _shockwaveHapticsPlayerStartsEarly;
    SFAirDropActivitySubjectMain _nearFieldControllerEnabled;
    SFAirDropActivitySubjectMain _finalALPN;
    SFAirDropActivitySubjectMain _helloFeatureFlagsEnabled;
    SFAirDropActivitySubjectMain _browseAllInterfaces;
    SFAirDropActivitySubjectMain _registerAllInterfaces;
    SFAirDropActivitySubjectMain _enabledDemoMode;
    SFAirDropActivitySubjectMain _disableAirDrop;
    SFAirDropActivitySubjectMain _disableTLS;
    SFAirDropActivitySubjectMain _disableAirDropBLEAdvertising;
    SFAirDropActivitySubjectMain _disableAutoAccept;
    SFAirDropActivitySubjectMain _disableExtractMediaFromBundles;
    SFAirDropActivitySubjectMain _disableTransformingPhotosAssetBundlesToFolders;
    SFAirDropActivitySubjectMain _alwaysExchangeContacts;
    SFAirDropActivitySubjectMain _a2aRangingAssumeClose;
    SFAirDropActivitySubjectMain _a2aRangingAssumeFar;
    SFAirDropActivitySubjectMain _quicIdleTimeout;
    SFAirDropActivitySubjectMain _verboseWalkAway;
    SFAirDropActivitySubjectMain _nearFieldSharingEnabled;
    SFAirDropActivitySubjectMain _cellularUsageEnabled;
    SFAirDropActivitySubjectMain _sensitivePreviewOverride;
    SFAirDropActivitySubjectMain _sensitiveContentOverride;
    SFAirDropActivitySubjectMain _showTransferIdentifierUI;
    SFAirDropActivitySubjectMain _alwaysAutoAccept;
    SFAirDropActivitySubjectMain _overrideReceivedFilesPathiOS;
}

@property (TB,N,R) objcPrivateContactDiscoveryEnabled;
@property (TB,N,R) objcSystemLevelProgressEnabled;
@property (TB,N,R) objcMoveToAppEnabled;
@property (TB,N,R) objcAskToAirDropEnabled;
@property (TB,N) objcNearFieldSharingEnabled;
@property (TB,N) objcCellularUsageEnabled;

/* class methods */
+[SFAirDropUserDefaults shared];

/* instance methods */
-[SFAirDropUserDefaults init];
-[SFAirDropUserDefaults setObjcNearFieldSharingEnabled:];
-[SFAirDropUserDefaults objcAskToAirDropEnabled];
-[SFAirDropUserDefaults objcCellularUsageEnabled];
-[SFAirDropUserDefaults objcMoveToAppEnabled];
-[SFAirDropUserDefaults objcNearFieldSharingEnabled];
-[SFAirDropUserDefaults objcPrivateContactDiscoveryEnabled];
-[SFAirDropUserDefaults objcSystemLevelProgressEnabled];
-[SFAirDropUserDefaults setObjcCellularUsageEnabled:];

@end

@interface SFAirDropUserDefaults_objc : NSObject

/* class methods */
+[SFAirDropUserDefaults_objc askToAirdropEnabled];
+[SFAirDropUserDefaults_objc cellularUsageEnabled];
+[SFAirDropUserDefaults_objc moveToAppEnabled];
+[SFAirDropUserDefaults_objc nearFieldSharingEnabled];
+[SFAirDropUserDefaults_objc privateContactDiscoveryEnabled];
+[SFAirDropUserDefaults_objc setCellularUsageEnabled:];
+[SFAirDropUserDefaults_objc setNearFieldSharingEnabled:];
+[SFAirDropUserDefaults_objc systemLevelProgressEnabled];

@end

@interface SFAnnounceMessagesEvent : NSObject <SFCoreAnalyticsEvent> {
    /* instance variables */
    B _allowsSiriWhenLocked;
    B _announceMessagesAlreadyEnabled;
    B _skippedTutorialCards;
    B _userAutomaticallyEnrolled;
    B _userExplicitlyOptedIn;
    B _userExplicitlyOptedOut;
    q _pairingExitView;
}

@property (TB,N,V_allowsSiriWhenLocked) allowsSiriWhenLocked;
@property (TB,N,V_announceMessagesAlreadyEnabled) announceMessagesAlreadyEnabled;
@property (Tq,N,V_pairingExitView) pairingExitView;
@property (TB,N,V_skippedTutorialCards) skippedTutorialCards;
@property (TB,N,V_userAutomaticallyEnrolled) userAutomaticallyEnrolled;
@property (TB,N,V_userExplicitlyOptedIn) userExplicitlyOptedIn;
@property (TB,N,V_userExplicitlyOptedOut) userExplicitlyOptedOut;
@property (T@"NSDictionary",R,C,N) eventPayload;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFAnnounceMessagesEvent eventName];
+[SFAnnounceMessagesEvent stringForExitView:];

/* instance methods */
-[SFAnnounceMessagesEvent eventPayload];
-[SFAnnounceMessagesEvent pairingExitView];
-[SFAnnounceMessagesEvent allowsSiriWhenLocked];
-[SFAnnounceMessagesEvent announceMessagesAlreadyEnabled];
-[SFAnnounceMessagesEvent setAllowsSiriWhenLocked:];
-[SFAnnounceMessagesEvent setAnnounceMessagesAlreadyEnabled:];
-[SFAnnounceMessagesEvent setPairingExitView:];
-[SFAnnounceMessagesEvent setSkippedTutorialCards:];
-[SFAnnounceMessagesEvent setUserAutomaticallyEnrolled:];
-[SFAnnounceMessagesEvent setUserExplicitlyOptedIn:];
-[SFAnnounceMessagesEvent setUserExplicitlyOptedOut:];
-[SFAnnounceMessagesEvent skippedTutorialCards];
-[SFAnnounceMessagesEvent submitEvent];
-[SFAnnounceMessagesEvent userAutomaticallyEnrolled];
-[SFAnnounceMessagesEvent userExplicitlyOptedIn];
-[SFAnnounceMessagesEvent userExplicitlyOptedOut];

@end

@interface SFAnnounceNotificationsEvent : NSObject <SFCoreAnalyticsEvent> {
    /* instance variables */
    B _tappedInitialEnable;
    B _tappedCustomize;
    B _tappedNotNow;
    B _tappedDismissButton;
    B _customizedApps;
}

@property (TB,N,V_tappedInitialEnable) tappedInitialEnable;
@property (TB,N,V_tappedCustomize) tappedCustomize;
@property (TB,N,V_tappedNotNow) tappedNotNow;
@property (TB,N,V_tappedDismissButton) tappedDismissButton;
@property (TB,N,V_customizedApps) customizedApps;
@property (T@"NSDictionary",R,C,N) eventPayload;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFAnnounceNotificationsEvent eventName];

/* instance methods */
-[SFAnnounceNotificationsEvent eventPayload];
-[SFAnnounceNotificationsEvent tappedCustomize];
-[SFAnnounceNotificationsEvent customizedApps];
-[SFAnnounceNotificationsEvent setCustomizedApps:];
-[SFAnnounceNotificationsEvent setTappedCustomize:];
-[SFAnnounceNotificationsEvent setTappedDismissButton:];
-[SFAnnounceNotificationsEvent setTappedInitialEnable:];
-[SFAnnounceNotificationsEvent setTappedNotNow:];
-[SFAnnounceNotificationsEvent submitEvent];
-[SFAnnounceNotificationsEvent tappedDismissButton];
-[SFAnnounceNotificationsEvent tappedInitialEnable];
-[SFAnnounceNotificationsEvent tappedNotNow];

@end

@interface SFAppleIDAccount : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _altDSID;
    @"NSString" _appleID;
    @"NSString" _certificateToken;
    @"NSDate" _certificateTokenCreationDate;
    @"SFAppleIDContactInfo" _contactInfo;
    @"NSDate" _creationDate;
    @"SFAppleIDIdentity" _identity;
    @"NSData" _privateKeyPersistentReference;
    @"SFAppleIDValidationRecord" _validationRecord;
}

@property (T@"NSString",&,N,V_altDSID) altDSID;
@property (T@"NSString",R,N,V_appleID) appleID;
@property (T@"NSString",&,N,V_certificateToken) certificateToken;
@property (T@"NSDate",&,N,V_certificateTokenCreationDate) certificateTokenCreationDate;
@property (T@"SFAppleIDContactInfo",&,N,V_contactInfo) contactInfo;
@property (T@"NSDate",R,N,V_creationDate) creationDate;
@property (T@"SFAppleIDIdentity",&,N,V_identity) identity;
@property (T@"NSData",&,N,V_privateKeyPersistentReference) privateKeyPersistentReference;
@property (T@"SFAppleIDValidationRecord",&,N,V_validationRecord) validationRecord;

/* class methods */
+[SFAppleIDAccount supportsSecureCoding];

/* instance methods */
-[SFAppleIDAccount creationDate];
-[SFAppleIDAccount setIdentity:];
-[SFAppleIDAccount certificateToken];
-[SFAppleIDAccount setAltDSID:];
-[SFAppleIDAccount setCertificateToken:];
-[SFAppleIDAccount description];
-[SFAppleIDAccount setPrivateKeyPersistentReference:];
-[SFAppleIDAccount setCertificateTokenCreationDate:];
-[SFAppleIDAccount identity];
-[SFAppleIDAccount encodeWithCoder:];
-[SFAppleIDAccount privateKeyPersistentReference];
-[SFAppleIDAccount certificateTokenCreationDate];
-[SFAppleIDAccount contactInfo];
-[SFAppleIDAccount initWithDictionary:];
-[SFAppleIDAccount initWithCoder:];
-[SFAppleIDAccount appleID];
-[SFAppleIDAccount initWithAppleID:];
-[SFAppleIDAccount isEqual:];
-[SFAppleIDAccount copyWithZone:];
-[SFAppleIDAccount validationRecord];
-[SFAppleIDAccount setValidationRecord:];
-[SFAppleIDAccount altDSID];
-[SFAppleIDAccount isEqualToAccount:];
-[SFAppleIDAccount setContactInfo:];

@end

@interface SFAppleIDClient : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    B _invalidateCalled;
    B _invalidateDone;
    @"NSXPCConnection" _syncXPCCnx;
    @"NSXPCConnection" _xpcCnx;
    @"NSXPCConnection" _xpcAuthCnx;
    @? _interruptionHandler;
    @? _invalidationHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_interruptionHandler) interruptionHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;

/* instance methods */
-[SFAppleIDClient _ensureXPCStarted];
-[SFAppleIDClient _interrupted];
-[SFAppleIDClient invalidationHandler];
-[SFAppleIDClient setInvalidationHandler:];
-[SFAppleIDClient syncRemoteProxyWithError:];
-[SFAppleIDClient _invalidate];
-[SFAppleIDClient _invalidated];
-[SFAppleIDClient setDispatchQueue:];
-[SFAppleIDClient interruptionHandler];
-[SFAppleIDClient ensureSyncXPCStarted];
-[SFAppleIDClient invalidate];
-[SFAppleIDClient dispatchQueue];
-[SFAppleIDClient setInterruptionHandler:];
-[SFAppleIDClient init];
-[SFAppleIDClient dealloc];
-[SFAppleIDClient _copyCertificateForAppleID:withCompletion:];
-[SFAppleIDClient _copyIdentityForAppleID:withCompletion:];
-[SFAppleIDClient _ensureAuthXPCStarted];
-[SFAppleIDClient _myAccountWithCompletion:];
-[SFAppleIDClient _personInfoWithEmailOrPhone:completion:];
-[SFAppleIDClient authenticateAccountWithAppleID:password:completion:];
-[SFAppleIDClient copyCertificateForAppleID:withCompletion:];
-[SFAppleIDClient copyIdentityForAppleID:error:];
-[SFAppleIDClient copyIdentityForAppleID:withCompletion:];
-[SFAppleIDClient myAccountWithCompletion:];
-[SFAppleIDClient myAccountWithError:];
-[SFAppleIDClient personInfoWithEmailOrPhone:completion:];
-[SFAppleIDClient requestWithInfo:completion:];
-[SFAppleIDClient statusInfoWithCompletion:];

@end

@interface SFAppleIDContactInfo : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _firstName;
    @"NSString" _lastName;
    @"NSArray" _validatedEmailAddresses;
    @"NSArray" _validatedPhoneNumbers;
}

@property (T@"NSString",&,N,V_firstName) firstName;
@property (T@"NSString",&,N,V_lastName) lastName;
@property (T@"NSArray",&,N,V_validatedEmailAddresses) validatedEmailAddresses;
@property (T@"NSArray",&,N,V_validatedPhoneNumbers) validatedPhoneNumbers;

/* class methods */
+[SFAppleIDContactInfo supportsSecureCoding];

/* instance methods */
-[SFAppleIDContactInfo lastName];
-[SFAppleIDContactInfo setValidatedPhoneNumbers:];
-[SFAppleIDContactInfo description];
-[SFAppleIDContactInfo firstName];
-[SFAppleIDContactInfo encodeWithCoder:];
-[SFAppleIDContactInfo setLastName:];
-[SFAppleIDContactInfo initWithDictionary:];
-[SFAppleIDContactInfo initWithCoder:];
-[SFAppleIDContactInfo setValidatedEmailAddresses:];
-[SFAppleIDContactInfo validatedEmailAddresses];
-[SFAppleIDContactInfo isEqual:];
-[SFAppleIDContactInfo isEqualToContactInfo:];
-[SFAppleIDContactInfo copyWithZone:];
-[SFAppleIDContactInfo setFirstName:];
-[SFAppleIDContactInfo validatedPhoneNumbers];

@end

@interface SFAppleIDIdentity : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _encDSID;
    @"NSString" _intermediateCertificateSerialNumber;
    B _linkedToCurrentUser;
    @"NSString" _accountIdentifier;
    @"NSString" _altDSID;
    @"NSString" _appleID;
    @"NSDate" _certificateExpirationDate;
    @"NSData" _certificatePersistentReference;
    @"NSDate" _intermediateCertificateExpirationDate;
    @"NSData" _intermediateCertificatePersistentReference;
    @"NSDate" _lastValidationAttemptDate;
    @"NSDate" _lastValidationDate;
    @"NSDate" _modificationDate;
    @"NSData" _privateKeyPersistentReference;
    @"NSString" _serialNumber;
}

@property (T@"NSString",&,N,V_accountIdentifier) accountIdentifier;
@property (T@"NSString",R,N,V_altDSID) altDSID;
@property (T@"NSString",R,N,V_appleID) appleID;
@property (T@"NSDate",&,N,V_certificateExpirationDate) certificateExpirationDate;
@property (TB,R,N) certificateExpired;
@property (T@"NSData",&,N,V_certificatePersistentReference) certificatePersistentReference;
@property (TB,R,N) needsRenewal;
@property (T@"NSDate",&,N,V_intermediateCertificateExpirationDate) intermediateCertificateExpirationDate;
@property (TB,R,N) intermediateCertificateExpired;
@property (T@"NSString",R,N) intermediateCertificateSerialNumber;
@property (T@"NSData",&,N,V_intermediateCertificatePersistentReference) intermediateCertificatePersistentReference;
@property (TB,R,N) isInvalid;
@property (T@"NSDate",&,N,V_lastValidationAttemptDate) lastValidationAttemptDate;
@property (T@"NSDate",&,N,V_lastValidationDate) lastValidationDate;
@property (TB,N,V_linkedToCurrentUser) linkedToCurrentUser;
@property (T@"NSDate",&,N,V_modificationDate) modificationDate;
@property (T@"NSData",&,N,V_privateKeyPersistentReference) privateKeyPersistentReference;
@property (T@"NSString",&,N,V_serialNumber) serialNumber;

/* class methods */
+[SFAppleIDIdentity supportsSecureCoding];

/* instance methods */
-[SFAppleIDIdentity isInvalid];
-[SFAppleIDIdentity lastValidationAttemptDate];
-[SFAppleIDIdentity setSerialNumber:];
-[SFAppleIDIdentity intermediateCertificateExpired];
-[SFAppleIDIdentity initWithAppleID:altDSID:];
-[SFAppleIDIdentity certificatePersistentReference];
-[SFAppleIDIdentity isEqualToIdentity:];
-[SFAppleIDIdentity accountIdentifier];
-[SFAppleIDIdentity setModificationDate:];
-[SFAppleIDIdentity description];
-[SFAppleIDIdentity copyPrivateKey];
-[SFAppleIDIdentity setPrivateKeyPersistentReference:];
-[SFAppleIDIdentity isDateInThePast:];
-[SFAppleIDIdentity removeFromKeychain];
-[SFAppleIDIdentity copyIntermediateCertificate];
-[SFAppleIDIdentity setAccountIdentifier:];
-[SFAppleIDIdentity serialNumber];
-[SFAppleIDIdentity setLastValidationAttemptDate:];
-[SFAppleIDIdentity encodeWithCoder:];
-[SFAppleIDIdentity privateKeyPersistentReference];
-[SFAppleIDIdentity setCertificateExpirationDate:];
-[SFAppleIDIdentity setCertificatePersistentReference:];
-[SFAppleIDIdentity needsRenewal];
-[SFAppleIDIdentity initWithDictionary:];
-[SFAppleIDIdentity setLinkedToCurrentUser:];
-[SFAppleIDIdentity initWithCoder:];
-[SFAppleIDIdentity intermediateCertificateExpirationDate];
-[SFAppleIDIdentity lastValidationDate];
-[SFAppleIDIdentity setIntermediateCertificateExpirationDate:];
-[SFAppleIDIdentity setLastValidationDate:];
-[SFAppleIDIdentity verifyKeys];
-[SFAppleIDIdentity certificateExpirationDate];
-[SFAppleIDIdentity copyIdentity];
-[SFAppleIDIdentity appleID];
-[SFAppleIDIdentity linkedToCurrentUser];
-[SFAppleIDIdentity intermediateCertificateSerialNumber];
-[SFAppleIDIdentity isEqual:];
-[SFAppleIDIdentity copyCertificate];
-[SFAppleIDIdentity setIntermediateCertificatePersistentReference:];
-[SFAppleIDIdentity intermediateCertificatePersistentReference];
-[SFAppleIDIdentity copyWithZone:];
-[SFAppleIDIdentity altDSID];
-[SFAppleIDIdentity certificateExpired];
-[SFAppleIDIdentity copyCertificateWithType:];
-[SFAppleIDIdentity modificationDate];

@end

@interface SFAppleIDPersonInfo : NSObject <NSSecureCoding> {
    /* instance variables */
    B _didMatchEmail;
    B _didMatchPhone;
    @"NSString" _accountIdentifier;
    @"NSString" _altDSID;
    q _certificateStatus;
    @"NSString" _matchedValue;
    @"NSDate" _validUntilDate;
}

@property (T@"NSDate",R,N,V_validUntilDate) validUntilDate;
@property (T@"NSString",R,N,V_accountIdentifier) accountIdentifier;
@property (T@"NSString",R,N,V_altDSID) altDSID;
@property (Tq,R,N,V_certificateStatus) certificateStatus;
@property (TB,R,N,V_didMatchEmail) didMatchEmail;
@property (TB,R,N,V_didMatchPhone) didMatchPhone;
@property (TB,R,N) isStale;
@property (T@"NSString",R,N,V_matchedValue) matchedValue;

/* class methods */
+[SFAppleIDPersonInfo supportsSecureCoding];

/* instance methods */
-[SFAppleIDPersonInfo isStale];
-[SFAppleIDPersonInfo accountIdentifier];
-[SFAppleIDPersonInfo description];
-[SFAppleIDPersonInfo encodeWithCoder:];
-[SFAppleIDPersonInfo initWithDictionary:];
-[SFAppleIDPersonInfo initWithCoder:];
-[SFAppleIDPersonInfo isEqual:];
-[SFAppleIDPersonInfo copyWithZone:];
-[SFAppleIDPersonInfo altDSID];
-[SFAppleIDPersonInfo validUntilDate];
-[SFAppleIDPersonInfo certificateStatus];
-[SFAppleIDPersonInfo didMatchEmail];
-[SFAppleIDPersonInfo didMatchPhone];
-[SFAppleIDPersonInfo isEqualToPersonInfo:];
-[SFAppleIDPersonInfo matchedValue];

@end

@interface SFAppleIDValidationRecord : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _altDSID;
    @"NSData" _data;
    @"NSString" _identifier;
    @"NSDate" _nextCheckDate;
    Q _suggestedValidDuration;
    @"NSArray" _validatedEmailHashes;
    @"NSArray" _validatedPhoneHashes;
    @"NSDate" _validStartDate;
    @"NSNumber" _version;
}

@property (T@"NSString",&,N,V_altDSID) altDSID;
@property (T@"NSData",&,N,V_data) data;
@property (T@"NSString",&,N,V_identifier) identifier;
@property (TB,R,N) isInvalid;
@property (TB,R,N) needsUpdate;
@property (T@"NSDate",&,N,V_nextCheckDate) nextCheckDate;
@property (TQ,N,V_suggestedValidDuration) suggestedValidDuration;
@property (T@"NSArray",&,N,V_validatedEmailHashes) validatedEmailHashes;
@property (T@"NSArray",&,N,V_validatedPhoneHashes) validatedPhoneHashes;
@property (T@"NSDate",&,N,V_validStartDate) validStartDate;
@property (T@"NSNumber",&,N,V_version) version;

/* class methods */
+[SFAppleIDValidationRecord supportsSecureCoding];

/* instance methods */
-[SFAppleIDValidationRecord isInvalid];
-[SFAppleIDValidationRecord setAltDSID:];
-[SFAppleIDValidationRecord data];
-[SFAppleIDValidationRecord description];
-[SFAppleIDValidationRecord setData:];
-[SFAppleIDValidationRecord encodeWithCoder:];
-[SFAppleIDValidationRecord setIdentifier:];
-[SFAppleIDValidationRecord initWithDictionary:];
-[SFAppleIDValidationRecord initWithCoder:];
-[SFAppleIDValidationRecord isEqualToValidationRecord:];
-[SFAppleIDValidationRecord nextCheckDate];
-[SFAppleIDValidationRecord version];
-[SFAppleIDValidationRecord expirationDate];
-[SFAppleIDValidationRecord setNextCheckDate:];
-[SFAppleIDValidationRecord setSuggestedValidDuration:];
-[SFAppleIDValidationRecord setValidStartDate:];
-[SFAppleIDValidationRecord setValidatedEmailHashes:];
-[SFAppleIDValidationRecord isEqual:];
-[SFAppleIDValidationRecord setValidatedPhoneHashes:];
-[SFAppleIDValidationRecord suggestedValidDuration];
-[SFAppleIDValidationRecord needsUpdate];
-[SFAppleIDValidationRecord copyWithZone:];
-[SFAppleIDValidationRecord validStartDate];
-[SFAppleIDValidationRecord identifier];
-[SFAppleIDValidationRecord validatedEmailHashes];
-[SFAppleIDValidationRecord altDSID];
-[SFAppleIDValidationRecord setVersion:];
-[SFAppleIDValidationRecord validatedPhoneHashes];

@end

@interface SFApproveDiscovery : NSObject {
    /* instance variables */
    B _activateCalled;
    @? _activateHandler;
    B _invalidateCalled;
    B _invalidateDone;
    @"SFDeviceDiscovery" _deviceDiscovery;
    @"NSMutableDictionary" _deviceDictionary;
    @"NSArray" _devices;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _deviceFoundHandler;
    @? _deviceLostHandler;
    @? _invalidationHandler;
}

@property (T@"NSArray",&,N,V_devices) devices;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_deviceFoundHandler) deviceFoundHandler;
@property (T@?,C,N,V_deviceLostHandler) deviceLostHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;

/* instance methods */
-[SFApproveDiscovery deviceFoundHandler];
-[SFApproveDiscovery setDeviceLostHandler:];
-[SFApproveDiscovery activateWithCompletion:];
-[SFApproveDiscovery _activateWithCompletion:];
-[SFApproveDiscovery deviceLostHandler];
-[SFApproveDiscovery setDeviceFoundHandler:];
-[SFApproveDiscovery setDevices:];
-[SFApproveDiscovery invalidationHandler];
-[SFApproveDiscovery devices];
-[SFApproveDiscovery setInvalidationHandler:];
-[SFApproveDiscovery _invalidated];
-[SFApproveDiscovery setDispatchQueue:];
-[SFApproveDiscovery invalidate];
-[SFApproveDiscovery dispatchQueue];
-[SFApproveDiscovery init];
-[SFApproveDiscovery _activatedWithError:];
-[SFApproveDiscovery _discoveryDeviceChanged:];
-[SFApproveDiscovery _discoveryEnsureStarted];
-[SFApproveDiscovery _discoveryEnsureStopped];
-[SFApproveDiscovery _discoveryFoundDevice:];
-[SFApproveDiscovery _discoveryLostDevice:];

@end

@interface SFAuthenticateAccountHomeUserInfo : NSObject {
    /* instance variables */
    B _isRMVEnabled;
    @"NSUUID" _homeUniqueIdentifier;
    @"NSUUID" _userUniqueIdentifier;
}

@property (T@"NSUUID",R,N,V_homeUniqueIdentifier) homeUniqueIdentifier;
@property (T@"NSUUID",R,N,V_userUniqueIdentifier) userUniqueIdentifier;
@property (TB,R,N,V_isRMVEnabled) isRMVEnabled;

/* instance methods */
-[SFAuthenticateAccountHomeUserInfo userUniqueIdentifier];
-[SFAuthenticateAccountHomeUserInfo homeUniqueIdentifier];
-[SFAuthenticateAccountHomeUserInfo initWithHomeUUID:userUUID:isRMVEnabled:];
-[SFAuthenticateAccountHomeUserInfo isRMVEnabled];

@end

@interface SFAuthenticateAccountInfo : NSObject {
    /* instance variables */
    I _type;
    @"NSString" _altDSID;
}

@property (TI,R,N,V_type) type;
@property (T@"NSString",R,N,V_altDSID) altDSID;

/* instance methods */
-[SFAuthenticateAccountInfo description];
-[SFAuthenticateAccountInfo type];
-[SFAuthenticateAccountInfo altDSID];
-[SFAuthenticateAccountInfo initWithType:altDSID:];

@end

@interface SFAuthenticateAccountResult : NSObject {
    /* instance variables */
    B _isVoiceProfileAvailable;
    @"NSString" _preferredLanguageCode;
    @"NSString" _localeIdentifier;
    @"NSArray" _preferredLanguages;
    @"NSArray" _keyboards;
    @"NSArray" _authenticatedAccounts;
    @"NSArray" _knownHomeUserIdentifiers;
}

@property (T@"NSString",C,N,V_preferredLanguageCode) preferredLanguageCode;
@property (T@"NSString",C,N,V_localeIdentifier) localeIdentifier;
@property (T@"NSArray",C,N,V_preferredLanguages) preferredLanguages;
@property (T@"NSArray",C,N,V_keyboards) keyboards;
@property (T@"NSArray",R,N,V_authenticatedAccounts) authenticatedAccounts;
@property (T@"NSArray",R,N,V_knownHomeUserIdentifiers) knownHomeUserIdentifiers;
@property (TB,R,N,V_isVoiceProfileAvailable) isVoiceProfileAvailable;

/* instance methods */
-[SFAuthenticateAccountResult localeIdentifier];
-[SFAuthenticateAccountResult keyboards];
-[SFAuthenticateAccountResult setPreferredLanguages:];
-[SFAuthenticateAccountResult preferredLanguages];
-[SFAuthenticateAccountResult setLocaleIdentifier:];
-[SFAuthenticateAccountResult setKeyboards:];
-[SFAuthenticateAccountResult authenticatedAccounts];
-[SFAuthenticateAccountResult initWithAuthenticatedAccounts:knownHomeUserIdentifiers:isVoiceProfileAvailable:];
-[SFAuthenticateAccountResult isVoiceProfileAvailable];
-[SFAuthenticateAccountResult knownHomeUserIdentifiers];
-[SFAuthenticateAccountResult preferredLanguageCode];
-[SFAuthenticateAccountResult setPreferredLanguageCode:];

@end

@interface SFAuthenticateAccountsService : NSObject {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    @"SFService" _sfService;
    @"SFSession" _sfSession;
    @"ACAccountStore" _accountStore;
    @"<CDPStateUIProvider>" _cdpUIProvider;
    @"NSMutableArray" _authenticatedAccounts;
    @"NSArray" _knownHomeUserIdentifiers;
    @"HMDeviceSetupOperationHandler" _homeKitSetupHandler;
    @"SFDeviceOperationHandlerCDPSetup" _cdpSetupHandler;
    B _isVoiceProfileAvailable;
    @"NSString" _preferredLanguageCode;
    @"NSString" _localeIdentifier;
    @"NSArray" _preferredLanguages;
    @"NSArray" _keyboards;
    B _homeKitSetupDidSucceed;
    @"SFAuthenticateAccountsServiceConfiguration" _configuration;
    @"<SFAuthenticateAccountsServiceDelegate>" _delegate;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _progressHandler;
}

@property (T@"SFAuthenticateAccountsServiceConfiguration",C,N,V_configuration) configuration;
@property (TI,N) targetedAccountTypes;
@property (TB,N) isHomeSharingSetupNeeded;
@property (T@"<SFAuthenticateAccountsServiceDelegate>",W,N,V_delegate) delegate;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_progressHandler) progressHandler;
@property (TB,N) isHomeKitSetupNeeded;
@property (TB,N,V_homeKitSetupDidSucceed) homeKitSetupDidSucceed;

/* instance methods */
-[SFAuthenticateAccountsService setProgressHandler:];
-[SFAuthenticateAccountsService _cleanup];
-[SFAuthenticateAccountsService progressHandler];
-[SFAuthenticateAccountsService activate];
-[SFAuthenticateAccountsService setDelegate:];
-[SFAuthenticateAccountsService delegate];
-[SFAuthenticateAccountsService _sfServiceStart];
-[SFAuthenticateAccountsService _handleSessionStarted:];
-[SFAuthenticateAccountsService configuration];
-[SFAuthenticateAccountsService _invalidate];
-[SFAuthenticateAccountsService setDispatchQueue:];
-[SFAuthenticateAccountsService invalidate];
-[SFAuthenticateAccountsService _activate];
-[SFAuthenticateAccountsService dispatchQueue];
-[SFAuthenticateAccountsService init];
-[SFAuthenticateAccountsService setConfiguration:];
-[SFAuthenticateAccountsService _validateConfiguration];
-[SFAuthenticateAccountsService _saveAccount:completion:];
-[SFAuthenticateAccountsService _finishSession:];
-[SFAuthenticateAccountsService __runAuthenticateiCloudWithAuthResults:completion:];
-[SFAuthenticateAccountsService _accountTypeForTRAccountService:];
-[SFAuthenticateAccountsService _authenticateAccount:serviceType:companionDevice:anisetteDataProvider:completion:];
-[SFAuthenticateAccountsService _authenticateAccount:serviceType:password:completion:];
-[SFAuthenticateAccountsService _authenticateGameCenterWithAuthResults:completion:];
-[SFAuthenticateAccountsService _authenticateWithServiceType:authResults:completion:];
-[SFAuthenticateAccountsService _authenticateWithServiceTypes:authResults:completion:];
-[SFAuthenticateAccountsService _authenticateiCloudWithAuthResults:completion:];
-[SFAuthenticateAccountsService _authenticateiTunesWithAuthResults:completion:];
-[SFAuthenticateAccountsService _configurationExistingAccountWithType:];
-[SFAuthenticateAccountsService _handleInfoExchange:responseHandler:];
-[SFAuthenticateAccountsService _handleRequest:flags:session:responseHandler:];
-[SFAuthenticateAccountsService _handleSessionEnded:];
-[SFAuthenticateAccountsService _handleTRCompanionAuthenticationRequest:responseHandler:];
-[SFAuthenticateAccountsService _handleTRProxyAuthenticationRequest:responseHandler:];
-[SFAuthenticateAccountsService _handleTRProxyDeviceRequest:responseHandler:];
-[SFAuthenticateAccountsService _nextServiceTypeForTRAccountServices:];
-[SFAuthenticateAccountsService _nextTRServiceTypeForTRAccountServices:];
-[SFAuthenticateAccountsService _saveRemoteVerifiedAccount:completion:];
-[SFAuthenticateAccountsService _shouldSignInAccountsInInfoRequest:];
-[SFAuthenticateAccountsService _validateiCloudCredentialsWithRequest:unvalidatedResponse:completionHandler:];
-[SFAuthenticateAccountsService homeKitSetupDidSucceed];
-[SFAuthenticateAccountsService isHomeKitSetupNeeded];
-[SFAuthenticateAccountsService isHomeSharingSetupNeeded];
-[SFAuthenticateAccountsService setHomeKitSetupDidSucceed:];
-[SFAuthenticateAccountsService setIsHomeKitSetupNeeded:];
-[SFAuthenticateAccountsService setIsHomeSharingSetupNeeded:];
-[SFAuthenticateAccountsService setTargetedAccountTypes:];
-[SFAuthenticateAccountsService targetedAccountTypes];

@end

@interface SFAuthenticateAccountsServiceConfiguration : NSObject <NSCopying> {
    /* instance variables */
    B _isHomeSharingSetupNeeded;
    B _isHomeKitSetupNeeded;
    I _serviceType;
    I _targetedAccountTypes;
    @"NSSet" _existingAccountsIdentifiers;
}

@property (TI,N,V_serviceType) serviceType;
@property (TI,N,V_targetedAccountTypes) targetedAccountTypes;
@property (T@"NSSet",C,N,V_existingAccountsIdentifiers) existingAccountsIdentifiers;
@property (TB,N,V_isHomeSharingSetupNeeded) isHomeSharingSetupNeeded;
@property (TB,N,V_isHomeKitSetupNeeded) isHomeKitSetupNeeded;

/* instance methods */
-[SFAuthenticateAccountsServiceConfiguration setServiceType:];
-[SFAuthenticateAccountsServiceConfiguration serviceType];
-[SFAuthenticateAccountsServiceConfiguration copyWithZone:];
-[SFAuthenticateAccountsServiceConfiguration init];
-[SFAuthenticateAccountsServiceConfiguration setExistingAccountsIdentifiers:];
-[SFAuthenticateAccountsServiceConfiguration existingAccountsIdentifiers];
-[SFAuthenticateAccountsServiceConfiguration isHomeKitSetupNeeded];
-[SFAuthenticateAccountsServiceConfiguration isHomeSharingSetupNeeded];
-[SFAuthenticateAccountsServiceConfiguration setIsHomeKitSetupNeeded:];
-[SFAuthenticateAccountsServiceConfiguration setIsHomeSharingSetupNeeded:];
-[SFAuthenticateAccountsServiceConfiguration setTargetedAccountTypes:];
-[SFAuthenticateAccountsServiceConfiguration targetedAccountTypes];

@end

@interface SFAuthenticateAccountsSession : NSObject <AAUIGenericTermsRemoteUIDelegate> {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    Q _startTicks;
    i _accountsState;
    @"ACAccountStore" _accountStore;
    i _iCloudTermsState;
    @"AAUIGenericTermsRemoteUI" _termsRemoteUI;
    @"SFSession" _sfSession;
    i _sfSessionState;
    B _sessionSecured;
    i _pairVerifyState;
    i _pairSetupState;
    i _infoExchangeState;
    I _targetedAccountTypes;
    Q _problemFlags;
    Q _peerFeatureFlags;
    B _isSigningInNewiCloud;
    @"HMHomeManager" _homeManager;
    i _trSessionState;
    @"TRSession" _trSession;
    @"NSMutableArray" _trOperations;
    @"TROperationQueue" _trOperationQueue;
    B _trAuthenticationEnabled;
    i _trAuthenticationState;
    @"SFDeviceOperationCDPSetup" _cdpSetupOperation;
    i _cdpState;
    @"SFDeviceOperationHomeKitSetup" _homeKitSetupOperation;
    i _homeKitSetupState;
    i _finishState;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"SFDevice" _peerDevice;
    @"UIViewController" _presentingViewController;
    @? _progressHandler;
    @? _promptForPINHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;
@property (T@"UIViewController",&,N,V_presentingViewController) presentingViewController;
@property (T@?,C,N,V_progressHandler) progressHandler;
@property (T@?,C,N,V_promptForPINHandler) promptForPINHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFAuthenticateAccountsSession _myGameCenterAccount];

/* instance methods */
-[SFAuthenticateAccountsSession setProgressHandler:];
-[SFAuthenticateAccountsSession _cleanup];
-[SFAuthenticateAccountsSession progressHandler];
-[SFAuthenticateAccountsSession setPeerDevice:];
-[SFAuthenticateAccountsSession _run];
-[SFAuthenticateAccountsSession activate];
-[SFAuthenticateAccountsSession peerDevice];
-[SFAuthenticateAccountsSession setPromptForPINHandler:];
-[SFAuthenticateAccountsSession presentingViewController];
-[SFAuthenticateAccountsSession _reportError:];
-[SFAuthenticateAccountsSession promptForPINHandler];
-[SFAuthenticateAccountsSession setDispatchQueue:];
-[SFAuthenticateAccountsSession invalidate];
-[SFAuthenticateAccountsSession setPresentingViewController:];
-[SFAuthenticateAccountsSession dispatchQueue];
-[SFAuthenticateAccountsSession init];
-[SFAuthenticateAccountsSession dealloc];
-[SFAuthenticateAccountsSession _runFinish];
-[SFAuthenticateAccountsSession pairSetupTryPIN:];
-[SFAuthenticateAccountsSession _runInfoExchangeResponse:error:];
-[SFAuthenticateAccountsSession __runFinishWithSFSession:];
-[SFAuthenticateAccountsSession __validateAccountsWithAccountStore:];
-[SFAuthenticateAccountsSession _availableAccountsToSignIn];
-[SFAuthenticateAccountsSession _handleShowTermsUI:responseHandler:];
-[SFAuthenticateAccountsSession _presentiCloudTermsUIWithAccount:];
-[SFAuthenticateAccountsSession _runHomeKitSetup];
-[SFAuthenticateAccountsSession _runInfoExchange];
-[SFAuthenticateAccountsSession _runInfoExchangeRequest];
-[SFAuthenticateAccountsSession _runPairSetup];
-[SFAuthenticateAccountsSession _runPairVerify];
-[SFAuthenticateAccountsSession _runRepairCDP];
-[SFAuthenticateAccountsSession _runSFSessionStart];
-[SFAuthenticateAccountsSession _runTRAuthentication];
-[SFAuthenticateAccountsSession _runTRSessionStart];
-[SFAuthenticateAccountsSession _trTargetedServices];
-[SFAuthenticateAccountsSession _validateAccounts];
-[SFAuthenticateAccountsSession _validateiCloudAccountTerms];
-[SFAuthenticateAccountsSession genericTermsRemoteUI:didFinishWithSuccess:];

@end

@interface SFAuthenticationManager : NSObject <SFAutoUnlockManagerDelegate, SFUnlockClientProtocol> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"<SFAuthenticationManagerDelegate>" _delegate;
    @"SFAutoUnlockManager" _autoUnlockManager;
}

@property (T@"SFAutoUnlockManager",R,N,V_autoUnlockManager) autoUnlockManager;
@property (T@"NSObject<OS_dispatch_queue>",R,N,V_queue) queue;
@property (T@"<SFAuthenticationManagerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFAuthenticationManager failedToEnableDeviceForSessionID:error:];
-[SFAuthenticationManager disableForType:device:];
-[SFAuthenticationManager autoUnlockManager];
-[SFAuthenticationManager isSupportedForType:];
-[SFAuthenticationManager failedToEnableDevice:error:];
-[SFAuthenticationManager checkDynamicStoreForType:];
-[SFAuthenticationManager cancelAuthenticationSessionWithID:];
-[SFAuthenticationManager setDelegate:];
-[SFAuthenticationManager authenticateForType:];
-[SFAuthenticationManager dynamicStorePathForType:];
-[SFAuthenticationManager completedUnlockWithDevice:];
-[SFAuthenticationManager failedAuthenticationSessionWithID:error:];
-[SFAuthenticationManager keyDeviceLocked:];
-[SFAuthenticationManager manager:beganAttemptWithDevice:];
-[SFAuthenticationManager delegate];
-[SFAuthenticationManager failedUnlockWithError:];
-[SFAuthenticationManager manager:completedUnlockWithDevice:];
-[SFAuthenticationManager manager:failedAttemptWithError:];
-[SFAuthenticationManager beganAttemptWithDevice:];
-[SFAuthenticationManager declinedToEnableForType:];
-[SFAuthenticationManager enabledAuthenticationSessionWithID:];
-[SFAuthenticationManager enabledDevice:];
-[SFAuthenticationManager completedAuthenticationSessionWithID:];
-[SFAuthenticationManager enableForType:device:passcode:];
-[SFAuthenticationManager startedAuthenticationSessionWithID:];
-[SFAuthenticationManager isEnabledForType:];
-[SFAuthenticationManager queue];
-[SFAuthenticationManager initWithQueue:];
-[SFAuthenticationManager listEligibleDevicesForType:completionHandler:];

@end

@interface SFAutoUnlockDevice : SFPeerDevice <NSSecureCoding> {
    /* instance variables */
    B _unlockEnabled;
    B _keyExists;
    B _bluetoothCloudPaired;
    B _supportsApproveWithWatch;
    B _placeholder;
    B _supportsAlwaysDirect;
    B _supportsApproveIcon;
    B _supportsEncryption;
    B _supportsAdvertisingUnlocked;
    B _supportsConnectionCache;
    B _supportsHEIC;
    @"NSString" _modelDescription;
    @"NSUUID" _bluetoothID;
    @"NSUUID" _proxyBluetoothID;
    @"NSString" _modelName;
    @"NSDictionary" _results;
    @"NSData" _hintToken;
    q _majorOSVersion;
}

@property (T@"NSString",C,N,V_modelDescription) modelDescription;
@property (TB,N,V_unlockEnabled) unlockEnabled;
@property (TB,N,V_bluetoothCloudPaired) bluetoothCloudPaired;
@property (T@"NSUUID",&,N,V_bluetoothID) bluetoothID;
@property (T@"NSUUID",C,N,V_proxyBluetoothID) proxyBluetoothID;
@property (Tq,R,N) type;
@property (T@"NSString",&,N,V_modelName) modelName;
@property (T@"NSDictionary",&,N,V_results) results;
@property (T@"NSData",&,N,V_hintToken) hintToken;
@property (TB,N,V_placeholder) placeholder;
@property (TB,N,V_supportsAlwaysDirect) supportsAlwaysDirect;
@property (TB,N,V_supportsApproveWithWatch) supportsApproveWithWatch;
@property (TB,N,V_supportsApproveIcon) supportsApproveIcon;
@property (TB,N,V_supportsEncryption) supportsEncryption;
@property (TB,N,V_supportsAdvertisingUnlocked) supportsAdvertisingUnlocked;
@property (TB,N,V_supportsConnectionCache) supportsConnectionCache;
@property (TB,N,V_supportsHEIC) supportsHEIC;
@property (Tq,N,V_majorOSVersion) majorOSVersion;
@property (TB,N,V_keyExists) keyExists;

/* class methods */
+[SFAutoUnlockDevice supportsSecureCoding];

/* instance methods */
-[SFAutoUnlockDevice modelName];
-[SFAutoUnlockDevice placeholder];
-[SFAutoUnlockDevice setModelName:];
-[SFAutoUnlockDevice description];
-[SFAutoUnlockDevice setUnlockEnabled:];
-[SFAutoUnlockDevice encodeWithCoder:];
-[SFAutoUnlockDevice bluetoothID];
-[SFAutoUnlockDevice results];
-[SFAutoUnlockDevice initWithCoder:];
-[SFAutoUnlockDevice setPlaceholder:];
-[SFAutoUnlockDevice modelDescription];
-[SFAutoUnlockDevice type];
-[SFAutoUnlockDevice isEqual:];
-[SFAutoUnlockDevice unlockEnabled];
-[SFAutoUnlockDevice setBluetoothID:];
-[SFAutoUnlockDevice init];
-[SFAutoUnlockDevice setResults:];
-[SFAutoUnlockDevice setModelDescription:];
-[SFAutoUnlockDevice setSupportsAdvertisingUnlocked:];
-[SFAutoUnlockDevice bluetoothCloudPaired];
-[SFAutoUnlockDevice hintToken];
-[SFAutoUnlockDevice keyExists];
-[SFAutoUnlockDevice majorOSVersion];
-[SFAutoUnlockDevice proxyBluetoothID];
-[SFAutoUnlockDevice setBluetoothCloudPaired:];
-[SFAutoUnlockDevice setHintToken:];
-[SFAutoUnlockDevice setKeyExists:];
-[SFAutoUnlockDevice setMajorOSVersion:];
-[SFAutoUnlockDevice setProxyBluetoothID:];
-[SFAutoUnlockDevice setSupportsAlwaysDirect:];
-[SFAutoUnlockDevice setSupportsApproveIcon:];
-[SFAutoUnlockDevice setSupportsApproveWithWatch:];
-[SFAutoUnlockDevice setSupportsConnectionCache:];
-[SFAutoUnlockDevice setSupportsEncryption:];
-[SFAutoUnlockDevice setSupportsHEIC:];
-[SFAutoUnlockDevice supportsAdvertisingUnlocked];
-[SFAutoUnlockDevice supportsAlwaysDirect];
-[SFAutoUnlockDevice supportsApproveIcon];
-[SFAutoUnlockDevice supportsApproveWithWatch];
-[SFAutoUnlockDevice supportsConnectionCache];
-[SFAutoUnlockDevice supportsEncryption];
-[SFAutoUnlockDevice supportsHEIC];

@end

@interface SFAutoUnlockManager : NSObject <SFUnlockClientProtocol> {
    /* instance variables */
    @"<SFAutoUnlockManagerDelegate>" _delegate;
    @"NSObject<OS_dispatch_queue>" _delegateQueue;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_delegateQueue) delegateQueue;
@property (T@"<SFAutoUnlockManagerDelegate>",W,N,V_delegate) delegate;
@property (Td,R,N) spinnerDelay;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFAutoUnlockManager mockedPhoneAutoUnlockWatchLocked];
+[SFAutoUnlockManager autoUnlockEnabled];
+[SFAutoUnlockManager autoUnlockSupported];
+[SFAutoUnlockManager mockedPhoneAutoUnlockNoPairedWatch];
+[SFAutoUnlockManager mockedPhoneAutoUnlockWatchAWDLUnavailable];
+[SFAutoUnlockManager mockedPhoneAutoUnlockWatchHasWeakPasscode];
+[SFAutoUnlockManager mockedPhoneAutoUnlockSimulateMagnetBreak];
+[SFAutoUnlockManager userDefaults];
+[SFAutoUnlockManager mockedPhoneAutoUnlockNoWatch];
+[SFAutoUnlockManager mockedPhoneAutoUnlockInBioLockout];
+[SFAutoUnlockManager mockedPhoneAutoUnlockNoMask];
+[SFAutoUnlockManager mockedPhoneAutoUnlockWatchNoMotion];
+[SFAutoUnlockManager mockedEnableBluetoothAndWiFi];
+[SFAutoUnlockManager autoUnlockEnabled:];
+[SFAutoUnlockManager mockedBluetoothAndWiFiEnabled];
+[SFAutoUnlockManager mockedPhoneAutoUnlockAWDLUnavailable];
+[SFAutoUnlockManager mockedPhoneAutoUnlockSimulateDevicesOutOfRange];
+[SFAutoUnlockManager mockedPhoneAutoUnlockWatchSleepModeOn];
+[SFAutoUnlockManager mockedAutoUnlockEnabled];
+[SFAutoUnlockManager mockedPhoneAutoUnlockSimulateErrorCode];
+[SFAutoUnlockManager mockedPhoneAutoUnlockEnabled];
+[SFAutoUnlockManager enableBluetoothAndWiFi];
+[SFAutoUnlockManager mockedPhoneAutoUnlockWatchOffWrist];
+[SFAutoUnlockManager mockedPhoneAutoUnlockSimulateLatency];
+[SFAutoUnlockManager mockedPhoneAutoUnlockWatchWristDetectionDisabled];
+[SFAutoUnlockManager mockedPhoneAutoUnlockFaceIDDisabled];
+[SFAutoUnlockManager mockedPhoneAutoUnlockWiFiOff];
+[SFAutoUnlockManager mockedPhoneAutoUnlockMaskUnlikely];
+[SFAutoUnlockManager mockedPhoneAutoUnlockWatchWiFiOff];
+[SFAutoUnlockManager mockedPhoneAutoUnlockSimulatePhoneMissedFinalConfirmationToUnlock];
+[SFAutoUnlockManager mockedPhoneAutoUnlockNeverUnlocked];
+[SFAutoUnlockManager bluetoothAndWiFiEnabled];
+[SFAutoUnlockManager mockedPhoneAutoUnlockSimulateManualReLock];

/* instance methods */
-[SFAutoUnlockManager setDelegateQueue:];
-[SFAutoUnlockManager failedToEnableDevice:error:];
-[SFAutoUnlockManager setDelegate:];
-[SFAutoUnlockManager completedUnlockWithDevice:];
-[SFAutoUnlockManager keyDeviceLocked:];
-[SFAutoUnlockManager delegate];
-[SFAutoUnlockManager delegateQueue];
-[SFAutoUnlockManager failedUnlockWithError:];
-[SFAutoUnlockManager beganAttemptWithDevice:];
-[SFAutoUnlockManager enabledDevice:];
-[SFAutoUnlockManager init];
-[SFAutoUnlockManager declinedToEnablePhoneAutoUnlock];
-[SFAutoUnlockManager attemptAutoUnlock];
-[SFAutoUnlockManager attemptAutoUnlockForSiri];
-[SFAutoUnlockManager attemptAutoUnlockWithoutNotifyingWatch];
-[SFAutoUnlockManager authPromptInfoWithCompletionHandler:];
-[SFAutoUnlockManager autoUnlockStateWithCompletionHandler:];
-[SFAutoUnlockManager cancelAutoUnlock];
-[SFAutoUnlockManager cancelEnablingAutoUnlockForDevice:];
-[SFAutoUnlockManager clearPhoneAutoUnlockBehaviorChangeNotification];
-[SFAutoUnlockManager completeAutoUnlockWithNotification:];
-[SFAutoUnlockManager deviceRequestedRelock:];
-[SFAutoUnlockManager disableAutoUnlockForDevice:completionHandler:];
-[SFAutoUnlockManager donateDeviceUnlockedWithMask:];
-[SFAutoUnlockManager eligibleAutoUnlockDevicesWithCompletionHandler:];
-[SFAutoUnlockManager enableAutoUnlockWithDevice:passcode:];
-[SFAutoUnlockManager mockedAttemptAutoUnlock];
-[SFAutoUnlockManager mockedCancelUnlock];
-[SFAutoUnlockManager mockedDisableAutoUnlockForDevice:];
-[SFAutoUnlockManager mockedEligibleAutoUnlockDevicesWithCompletionHandler:];
-[SFAutoUnlockManager mockedEnableAutoUnlockWithDevice:];
-[SFAutoUnlockManager onDelegateQueue_notifyDelegateOfAttemptError:];
-[SFAutoUnlockManager onDelegateQueue_notifyDelegateOfEnableError:device:];
-[SFAutoUnlockManager prewarmAutoUnlock];
-[SFAutoUnlockManager repairCloudPairing];
-[SFAutoUnlockManager requestRelock];
-[SFAutoUnlockManager spinnerDelay];

@end

@interface SFAutoUnlockNotificationModel : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _deviceName;
    @"NSString" _modelIdentifier;
    q _type;
    @"NSString" _subtitle;
    @"NSString" _applicationName;
    @"NSString" _navBarTitle;
    @"NSData" _applicationIconData;
}

@property (T@"NSString",R,C,N,V_deviceName) deviceName;
@property (T@"NSString",R,C,N,V_modelIdentifier) modelIdentifier;
@property (Tq,R,N,V_type) type;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (T@"NSString",C,N,V_applicationName) applicationName;
@property (T@"NSString",C,N,V_navBarTitle) navBarTitle;
@property (T@"NSData",&,N,V_applicationIconData) applicationIconData;

/* class methods */
+[SFAutoUnlockNotificationModel supportsSecureCoding];

/* instance methods */
-[SFAutoUnlockNotificationModel applicationName];
-[SFAutoUnlockNotificationModel deviceName];
-[SFAutoUnlockNotificationModel setSubtitle:];
-[SFAutoUnlockNotificationModel setApplicationName:];
-[SFAutoUnlockNotificationModel subtitle];
-[SFAutoUnlockNotificationModel encodeWithCoder:];
-[SFAutoUnlockNotificationModel initWithCoder:];
-[SFAutoUnlockNotificationModel type];
-[SFAutoUnlockNotificationModel modelIdentifier];
-[SFAutoUnlockNotificationModel setNavBarTitle:];
-[SFAutoUnlockNotificationModel applicationIconData];
-[SFAutoUnlockNotificationModel initWithDeviceName:modelIdentifier:type:];
-[SFAutoUnlockNotificationModel navBarTitle];
-[SFAutoUnlockNotificationModel setApplicationIconData:];

@end

@interface SFB389NFCPromptConfiguration : NSObject <NSSecureCoding, NSCopying> {
    /* instance variables */
    @"NSString" _localizedTitle;
    @"NSString" _message;
    @"NSString" _phoneNumber;
    @"NSString" _userMessage;
    @"NSUUID" _baUUID;
    Q _promptState;
}

@property (T@"NSString",&,N,V_localizedTitle) localizedTitle;
@property (T@"NSString",&,N,V_message) message;
@property (T@"NSString",&,N,V_phoneNumber) phoneNumber;
@property (T@"NSString",&,N,V_userMessage) userMessage;
@property (T@"NSUUID",&,N,V_baUUID) baUUID;
@property (TQ,N,V_promptState) promptState;

/* class methods */
+[SFB389NFCPromptConfiguration supportsSecureCoding];

/* instance methods */
-[SFB389NFCPromptConfiguration localizedTitle];
-[SFB389NFCPromptConfiguration baUUID];
-[SFB389NFCPromptConfiguration description];
-[SFB389NFCPromptConfiguration setPhoneNumber:];
-[SFB389NFCPromptConfiguration setLocalizedTitle:];
-[SFB389NFCPromptConfiguration encodeWithCoder:];
-[SFB389NFCPromptConfiguration phoneNumber];
-[SFB389NFCPromptConfiguration initWithCoder:];
-[SFB389NFCPromptConfiguration isEqual:];
-[SFB389NFCPromptConfiguration setMessage:];
-[SFB389NFCPromptConfiguration copyWithZone:];
-[SFB389NFCPromptConfiguration message];
-[SFB389NFCPromptConfiguration setUserMessage:];
-[SFB389NFCPromptConfiguration userMessage];
-[SFB389NFCPromptConfiguration setPromptState:];
-[SFB389NFCPromptConfiguration promptState];
-[SFB389NFCPromptConfiguration setBaUUID:];

@end

@interface SFB389NFCPromptSession : NSObject {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    @"SFB389NFCPromptConfiguration" _config;
    @"NSXPCConnection" _xpcCnx;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _userResponseHandler;
    @? _errorHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_userResponseHandler) userResponseHandler;
@property (T@?,C,N,V_errorHandler) errorHandler;

/* instance methods */
-[SFB389NFCPromptSession activate];
-[SFB389NFCPromptSession _ensureXPCStarted];
-[SFB389NFCPromptSession errorHandler];
-[SFB389NFCPromptSession setErrorHandler:];
-[SFB389NFCPromptSession setDispatchQueue:];
-[SFB389NFCPromptSession invalidate];
-[SFB389NFCPromptSession dispatchQueue];
-[SFB389NFCPromptSession init];
-[SFB389NFCPromptSession dealloc];
-[SFB389NFCPromptSession _getRemoteObjectProxy];
-[SFB389NFCPromptSession initWithInitialConfiguration:];
-[SFB389NFCPromptSession setUserResponseHandler:];
-[SFB389NFCPromptSession updateCardConfiguration:];
-[SFB389NFCPromptSession userResponseHandler];

@end

@interface SFBLEAdvertiser : NSObject <WPNearbyDelegate> {
    /* instance variables */
    B _activateCalled;
    q _advertiseState;
    B _invalidateCalled;
    @"NSData" _payloadDataCurrent;
    @"NSData" _payloadDataPrevious;
    @"NSDictionary" _payloadFields;
    @"NSString" _payloadIdentifier;
    q _payloadType;
    @"CURetrier" _startRetrier;
    @"WPNearby" _wpNearby;
    q _wpNearbyType;
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucat;
    q _advertiseRate;
    @? _advertiseStateChangedHandler;
    @? _bluetoothStateChangedHandler;
    @? _connectionHandler;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _invalidationHandler;
    @"NSArray" _lePipeDevices;
}

@property (T@"NSArray",C,N,V_lePipeDevices) lePipeDevices;
@property (Tq,N,V_advertiseRate) advertiseRate;
@property (T@?,C,N,V_advertiseStateChangedHandler) advertiseStateChangedHandler;
@property (T@?,C,N,V_bluetoothStateChangedHandler) bluetoothStateChangedHandler;
@property (T@?,C,N,V_connectionHandler) connectionHandler;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFBLEAdvertiser bluetoothStateChangedHandler];
-[SFBLEAdvertiser setPayloadFields:];
-[SFBLEAdvertiser advertiseRate];
-[SFBLEAdvertiser setAdvertiseRate:];
-[SFBLEAdvertiser description];
-[SFBLEAdvertiser setBluetoothStateChangedHandler:];
-[SFBLEAdvertiser activateWithCompletion:];
-[SFBLEAdvertiser _activateWithCompletion:];
-[SFBLEAdvertiser nearby:didFailToStartAdvertisingOfType:withError:];
-[SFBLEAdvertiser advertiseStateChangedHandler];
-[SFBLEAdvertiser lePipeDevices];
-[SFBLEAdvertiser invalidationHandler];
-[SFBLEAdvertiser _preparePayloadNearbyInfo:];
-[SFBLEAdvertiser nearby:didDeferAdvertisingType:];
-[SFBLEAdvertiser setInvalidationHandler:];
-[SFBLEAdvertiser setLePipeDevices:];
-[SFBLEAdvertiser _preparePayloadNearbyAction:];
-[SFBLEAdvertiser setPayloadData:];
-[SFBLEAdvertiser initWithType:];
-[SFBLEAdvertiser nearbyDidUpdateState:];
-[SFBLEAdvertiser connectionHandler];
-[SFBLEAdvertiser _invalidate];
-[SFBLEAdvertiser setDispatchQueue:];
-[SFBLEAdvertiser setConnectionHandler:];
-[SFBLEAdvertiser _preparePayload:];
-[SFBLEAdvertiser invalidate];
-[SFBLEAdvertiser setAdvertiseStateChangedHandler:];
-[SFBLEAdvertiser nearby:didConnectToPeer:transport:error:];
-[SFBLEAdvertiser dispatchQueue];
-[SFBLEAdvertiser nearby:didStopAdvertisingType:withError:];
-[SFBLEAdvertiser _restartIfNeeded:];
-[SFBLEAdvertiser nearby:didStartAdvertisingType:];
-[SFBLEAdvertiser dealloc];

@end

@interface SFBLEClient : NSObject <WPAWDLDelegate, WPNearbyDelegate, WPPairingDelegate> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSMutableSet" _wpAirDropDelegates;
    @"WPAWDL" _wpAirDrop;
    @"NSMutableSet" _wpNearbyDelegates;
    @"WPNearby" _wpNearby;
    @"NSMutableSet" _wpPairingDelegates;
    @"WPPairing" _wpPairing;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFBLEClient sharedClient];

/* instance methods */
-[SFBLEClient nearby:didStartScanningForType:];
-[SFBLEClient awdl:failedToStartAdvertisingWithError:];
-[SFBLEClient removeAirDropDelegate:];
-[SFBLEClient nearby:didFailToStartAdvertisingOfType:withError:];
-[SFBLEClient awdl:failedToStartScanningWithError:];
-[SFBLEClient awdlStartedScanning:];
-[SFBLEClient pairing:failedToStartScanningWithError:];
-[SFBLEClient awdlStartedAdvertising:];
-[SFBLEClient removePairingDelegate:];
-[SFBLEClient awdlAdvertisingPending:];
-[SFBLEClient nearby:didDeferAdvertisingType:];
-[SFBLEClient nearbyDidChangeBluetoothBandwidthState:];
-[SFBLEClient nearby:didLosePeer:type:];
-[SFBLEClient nearby:didReceiveData:fromPeer:];
-[SFBLEClient nearby:didFailToStartScanningForType:WithError:];
-[SFBLEClient nearbyDidUpdateState:];
-[SFBLEClient pairing:foundDevice:payload:rssi:peerInfo:];
-[SFBLEClient addPairingDelegate:];
-[SFBLEClient awdlDidUpdateState:];
-[SFBLEClient pairingDidUpdateState:];
-[SFBLEClient pairingStoppedScanning:];
-[SFBLEClient pairingStartedScanning:];
-[SFBLEClient nearby:didConnectToPeer:transport:error:];
-[SFBLEClient nearby:didDisconnectFromPeer:error:];
-[SFBLEClient nearby:didStopAdvertisingType:withError:];
-[SFBLEClient nearby:didSendData:toPeer:error:];
-[SFBLEClient nearby:didStartAdvertisingType:];
-[SFBLEClient init];
-[SFBLEClient addAirDropDelegate:];
-[SFBLEClient awdl:foundDevice:rssi:];
-[SFBLEClient addNearbyDelegate:];
-[SFBLEClient nearby:didDiscoverType:withData:fromPeer:peerInfo:];
-[SFBLEClient removeNearbyDelegate:];

@end

@interface SFBLEConnection : NSObject <WPNearbyDelegate> {
    /* instance variables */
    B _acceptor;
    B _activateCalled;
    @"NSMutableSet" _clients;
    B _connected;
    B _connecting;
    d _connectStartTime;
    @"CURetrier" _connectRetrier;
    @"SFBLEData" _currentData;
    @"NSMutableArray" _dataSendQueue;
    B _invalidateCalled;
    @"WPNearby" _wpNearby;
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucat;
    B _bleEncrypted;
    B _latencyCritical;
    B _lePipeCapable;
    I _sessionFlags;
    I _useCase;
    @? _bluetoothBandwidthChangedHandler;
    @? _bluetoothStateChangedHandler;
    @? _connectionStateChangedHandler;
    @? _dataHandler;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _invalidationHandler;
    @"SFBLEDevice" _peerDevice;
}

@property (TB,N,V_bleEncrypted) bleEncrypted;
@property (TB,N,V_latencyCritical) latencyCritical;
@property (TB,N,V_lePipeCapable) lePipeCapable;
@property (T@"SFBLEDevice",&,N,V_peerDevice) peerDevice;
@property (TB,N,V_acceptor) acceptor;
@property (T@?,C,N,V_bluetoothBandwidthChangedHandler) bluetoothBandwidthChangedHandler;
@property (T@?,C,N,V_bluetoothStateChangedHandler) bluetoothStateChangedHandler;
@property (Tq,R,N) connectionState;
@property (T@?,C,N,V_connectionStateChangedHandler) connectionStateChangedHandler;
@property (T@?,C,N,V_dataHandler) dataHandler;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (TI,N,V_sessionFlags) sessionFlags;
@property (TI,N,V_useCase) useCase;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFBLEConnection connectionState];
-[SFBLEConnection removeClient:];
-[SFBLEConnection bluetoothStateChangedHandler];
-[SFBLEConnection setPeerDevice:];
-[SFBLEConnection dataHandler];
-[SFBLEConnection addClient:];
-[SFBLEConnection activate];
-[SFBLEConnection setSessionFlags:];
-[SFBLEConnection peerDevice];
-[SFBLEConnection description];
-[SFBLEConnection setBluetoothStateChangedHandler:];
-[SFBLEConnection setUseCase:];
-[SFBLEConnection _connectIfNeeded];
-[SFBLEConnection useCase];
-[SFBLEConnection invalidationHandler];
-[SFBLEConnection setInvalidationHandler:];
-[SFBLEConnection nearbyDidChangeBluetoothBandwidthState:];
-[SFBLEConnection nearby:didReceiveData:fromPeer:];
-[SFBLEConnection connectionStateChangedHandler];
-[SFBLEConnection nearbyDidUpdateState:];
-[SFBLEConnection sessionFlags];
-[SFBLEConnection _invalidate];
-[SFBLEConnection setDispatchQueue:];
-[SFBLEConnection setConnectionStateChangedHandler:];
-[SFBLEConnection invalidate];
-[SFBLEConnection _activate];
-[SFBLEConnection nearby:didConnectToPeer:transport:error:];
-[SFBLEConnection nearby:didDisconnectFromPeer:error:];
-[SFBLEConnection dispatchQueue];
-[SFBLEConnection nearby:didSendData:toPeer:error:];
-[SFBLEConnection dealloc];
-[SFBLEConnection setDataHandler:];
-[SFBLEConnection latencyCritical];
-[SFBLEConnection _cleanupQueuedData:];
-[SFBLEConnection _processQueuedData];
-[SFBLEConnection acceptor];
-[SFBLEConnection activateDirect];
-[SFBLEConnection bleEncrypted];
-[SFBLEConnection bluetoothBandwidthChangedHandler];
-[SFBLEConnection initWithDevice:acceptor:];
-[SFBLEConnection lePipeCapable];
-[SFBLEConnection sendData:completion:];
-[SFBLEConnection sendDataDirect:completion:];
-[SFBLEConnection setAcceptor:];
-[SFBLEConnection setBleEncrypted:];
-[SFBLEConnection setBluetoothBandwidthChangedHandler:];
-[SFBLEConnection setLatencyCritical:];
-[SFBLEConnection setLePipeCapable:];

@end

@interface SFBLEData : NSObject {
    /* instance variables */
    @"NSData" _data;
    @? _completion;
}

@property (T@"NSData",C,N,V_data) data;
@property (T@?,C,N,V_completion) completion;

/* instance methods */
-[SFBLEData completion];
-[SFBLEData data];
-[SFBLEData setData:];
-[SFBLEData setCompletion:];

@end

@interface SFBLEDevice : NSObject <NSSecureCoding> {
    /* instance variables */
    [8c] _rssiHistory;
    C _rssiCount;
    C _rssiIndex;
    C _decryptedActivityLevel;
    B _useBTPipe;
    B _insideBubble;
    B _insideSmallBubble;
    B _insideMediumBubble;
    B _paired;
    B _tempPaired;
    B _triggered;
    i _rssiEstimate;
    I _connectedServices;
    I _productID2;
    @"NSData" _advertisementData;
    @"NSDictionary" _advertisementFields;
    @"NSData" _bluetoothAddress;
    @"NSUUID" _counterpartIdentifier;
    q _distance;
    Q _foundTicks;
    @"NSUUID" _identifier;
    @"NSString" _name;
    q _rssi;
    q _rssiCeiling;
    q _rssiFloor;
    q _smoothedRSSI;
    @"SFProximityEstimator" _closeProximityEstimatorSmall;
    @"SFProximityEstimator" _closeProximityEstimatorMedium;
    Q _proxPairingTicks;
    @"SFProximityEstimator" _infoProximityEstimator;
    d _lastSeen;
    d _pairCheckTime;
    @"SFProximityEstimator" _proxPairProximityEstimator;
    @"SFProximityEstimator" _setupProximityEstimator;
    @"RPIdentity" _rpIdentity;
}

@property (T@"NSData",C,N,V_advertisementData) advertisementData;
@property (T@"NSDictionary",C,N,V_advertisementFields) advertisementFields;
@property (T@"NSData",C,N,V_bluetoothAddress) bluetoothAddress;
@property (T@"SFProximityEstimator",&,N,V_closeProximityEstimatorSmall) closeProximityEstimatorSmall;
@property (T@"SFProximityEstimator",&,N,V_closeProximityEstimatorMedium) closeProximityEstimatorMedium;
@property (TI,N,V_connectedServices) connectedServices;
@property (T@"NSUUID",C,N,V_counterpartIdentifier) counterpartIdentifier;
@property (Tq,N,V_distance) distance;
@property (TQ,N,V_foundTicks) foundTicks;
@property (TQ,N,V_proxPairingTicks) proxPairingTicks;
@property (T@"NSUUID",C,N,V_identifier) identifier;
@property (T@"SFProximityEstimator",&,N,V_infoProximityEstimator) infoProximityEstimator;
@property (TB,N,V_insideBubble) insideBubble;
@property (TB,N,V_insideSmallBubble) insideSmallBubble;
@property (TB,N,V_insideMediumBubble) insideMediumBubble;
@property (T@"NSString",C,N,V_name) name;
@property (Td,N,V_lastSeen) lastSeen;
@property (Td,N,V_pairCheckTime) pairCheckTime;
@property (TB,N,V_paired) paired;
@property (TI,N,V_productID2) productID2;
@property (T@"SFProximityEstimator",&,N,V_proxPairProximityEstimator) proxPairProximityEstimator;
@property (T@"SFProximityEstimator",&,N,V_setupProximityEstimator) setupProximityEstimator;
@property (T@"RPIdentity",&,N,V_rpIdentity) rpIdentity;
@property (Tq,N,V_rssi) rssi;
@property (Tq,N,V_rssiCeiling) rssiCeiling;
@property (Ti,N,V_rssiEstimate) rssiEstimate;
@property (Tq,N,V_rssiFloor) rssiFloor;
@property (Tq,N,V_smoothedRSSI) smoothedRSSI;
@property (TB,N,V_tempPaired) tempPaired;
@property (TB,N,V_triggered) triggered;
@property (TC,N,V_decryptedActivityLevel) decryptedActivityLevel;
@property (TB,N,V_useBTPipe) useBTPipe;

/* class methods */
+[SFBLEDevice supportsSecureCoding];
+[SFBLEDevice setRSSIEstimatorInfo:];

/* instance methods */
-[SFBLEDevice setDistance:];
-[SFBLEDevice setTriggered:];
-[SFBLEDevice updateRSSI:];
-[SFBLEDevice distance];
-[SFBLEDevice advertisementFields];
-[SFBLEDevice advertisementData];
-[SFBLEDevice setAdvertisementFields:];
-[SFBLEDevice proxPairProximityEstimator];
-[SFBLEDevice paired];
-[SFBLEDevice setPairCheckTime:];
-[SFBLEDevice lastSeen];
-[SFBLEDevice setDecryptedActivityLevel:];
-[SFBLEDevice connectedServices];
-[SFBLEDevice setAdvertisementData:];
-[SFBLEDevice setCounterpartIdentifier:];
-[SFBLEDevice description];
-[SFBLEDevice closeProximityEstimatorMedium];
-[SFBLEDevice setPaired:];
-[SFBLEDevice rssi];
-[SFBLEDevice name];
-[SFBLEDevice setRssi:];
-[SFBLEDevice setProxPairProximityEstimator:];
-[SFBLEDevice decryptedActivityLevel];
-[SFBLEDevice setInfoProximityEstimator:];
-[SFBLEDevice setUseBTPipe:];
-[SFBLEDevice setRpIdentity:];
-[SFBLEDevice setName:];
-[SFBLEDevice bluetoothAddress];
-[SFBLEDevice smoothedRSSI];
-[SFBLEDevice setCloseProximityEstimatorSmall:];
-[SFBLEDevice counterpartIdentifier];
-[SFBLEDevice proxPairingTicks];
-[SFBLEDevice setRssiEstimate:];
-[SFBLEDevice encodeWithCoder:];
-[SFBLEDevice setProductID2:];
-[SFBLEDevice setIdentifier:];
-[SFBLEDevice setRssiCeiling:];
-[SFBLEDevice setSmoothedRSSI:];
-[SFBLEDevice setConnectedServices:];
-[SFBLEDevice insideSmallBubble];
-[SFBLEDevice rssiEstimate];
-[SFBLEDevice rpIdentity];
-[SFBLEDevice closeProximityEstimatorSmall];
-[SFBLEDevice initWithCoder:];
-[SFBLEDevice setInsideMediumBubble:];
-[SFBLEDevice useBTPipe];
-[SFBLEDevice insideMediumBubble];
-[SFBLEDevice tempPaired];
-[SFBLEDevice pairCheckTime];
-[SFBLEDevice rssiFloor];
-[SFBLEDevice setSetupProximityEstimator:];
-[SFBLEDevice setTempPaired:];
-[SFBLEDevice triggered];
-[SFBLEDevice rssiCeiling];
-[SFBLEDevice infoProximityEstimator];
-[SFBLEDevice setBluetoothAddress:];
-[SFBLEDevice setProxPairingTicks:];
-[SFBLEDevice setLastSeen:];
-[SFBLEDevice insideBubble];
-[SFBLEDevice setInsideBubble:];
-[SFBLEDevice copyWithZone:];
-[SFBLEDevice productID2];
-[SFBLEDevice identifier];
-[SFBLEDevice setRssiFloor:];
-[SFBLEDevice setInsideSmallBubble:];
-[SFBLEDevice setFoundTicks:];
-[SFBLEDevice setCloseProximityEstimatorMedium:];
-[SFBLEDevice setupProximityEstimator];
-[SFBLEDevice foundTicks];

@end

@interface SFBLEPipe : NSObject <CBCentralManagerDelegate, CBScalablePipeManagerDelegate> {
    /* instance variables */
    B _activateCalled;
    @"CBCentralManager" _btCentral;
    ^{channel=} _btChannel;
    B _btConnected;
    B _btConnecting;
    B _btEndpointRegistering;
    B _btEndpointRegistered;
    i _btFD;
    [4C] _btReadHeader;
    @"NSMutableData" _btReadPayload;
    Q _btReadLen;
    Q _btReadOffset;
    ^{channel_ring_desc=} _btReadRing;
    @"NSObject<OS_dispatch_source>" _btReadSource;
    @"NSData" _btWriteData;
    @"SFBLEData" _btWriteItem;
    Q _btWriteLen;
    Q _btWriteOffset;
    r* _btWritePtr;
    @"NSMutableArray" _btWriteQueue;
    ^{channel_ring_desc=} _btWriteRing;
    @"NSObject<OS_dispatch_source>" _btWriteSource;
    B _btWriteSuspended;
    @"CBScalablePipe" _btPipe;
    q _btPipePriority;
    @"CBScalablePipeManager" _btPipeManager;
    @"NSMutableDictionary" _frameHandlers;
    B _invalidateCalled;
    @"NSDate" _lastDisconnectDate;
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucat;
    B _manualConnect;
    @? _bluetoothStateChangedHandler;
    @? _connectionStateChangedHandler;
    @? _frameHandler;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSString" _identifier;
    @? _invalidationHandler;
}

@property (T@?,C,N,V_bluetoothStateChangedHandler) bluetoothStateChangedHandler;
@property (Tq,R,N) connectionState;
@property (T@?,C,N,V_connectionStateChangedHandler) connectionStateChangedHandler;
@property (T@?,C,N,V_frameHandler) frameHandler;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (TB,N,V_manualConnect) manualConnect;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFBLEPipe connectionState];
-[SFBLEPipe scalablePipeManager:pipeDidDisconnect:error:];
-[SFBLEPipe _tearDownPipe];
-[SFBLEPipe scalablePipeManager:pipeDidConnect:];
-[SFBLEPipe bluetoothStateChangedHandler];
-[SFBLEPipe scalablePipeManager:didRegisterEndpoint:error:];
-[SFBLEPipe _writeHandler];
-[SFBLEPipe _frameHandler:data:];
-[SFBLEPipe activate];
-[SFBLEPipe centralManagerDidUpdateState:];
-[SFBLEPipe description];
-[SFBLEPipe centralManager:didFailToConnectPeripheral:error:];
-[SFBLEPipe setBluetoothStateChangedHandler:];
-[SFBLEPipe scalablePipeManagerDidUpdateState:];
-[SFBLEPipe frameHandler];
-[SFBLEPipe invalidationHandler];
-[SFBLEPipe centralManager:didConnectPeripheral:];
-[SFBLEPipe setInvalidationHandler:];
-[SFBLEPipe removeFrameHandlerForType:];
-[SFBLEPipe connectionStateChangedHandler];
-[SFBLEPipe setIdentifier:];
-[SFBLEPipe _setupIfNeeded];
-[SFBLEPipe _invalidate];
-[SFBLEPipe initWithPriority:];
-[SFBLEPipe setManualConnect:];
-[SFBLEPipe setDispatchQueue:];
-[SFBLEPipe setConnectionStateChangedHandler:];
-[SFBLEPipe setFrameHandler:];
-[SFBLEPipe sendFrameType:payload:completion:];
-[SFBLEPipe centralManager:didDisconnectPeripheral:error:];
-[SFBLEPipe getPeerUUID];
-[SFBLEPipe manualConnect];
-[SFBLEPipe invalidate];
-[SFBLEPipe addFrameHandlerForType:handler:];
-[SFBLEPipe _activate];
-[SFBLEPipe dispatchQueue];
-[SFBLEPipe _defaultPairedDeviceBluetoothIdentifier];
-[SFBLEPipe _readHandler];
-[SFBLEPipe sendFrameTypeDirect:payload:completion:];
-[SFBLEPipe init];
-[SFBLEPipe identifier];
-[SFBLEPipe _setupPipe:];
-[SFBLEPipe dealloc];
-[SFBLEPipe scalablePipeManager:didUnregisterEndpoint:];
-[SFBLEPipe _sendFrameType:payload:completion:];

@end

@interface SFBLERecorder : NSObject {
    /* instance variables */
    @"NSMutableArray" _recordings;
    Q _replayIndex;
    q _payloadType;
    @"<SFBLERecorderReplayDelegate>" _replayDelegate;
}

@property (Tq,R,N,V_payloadType) payloadType;
@property (T@"<SFBLERecorderReplayDelegate>",W,N,V_replayDelegate) replayDelegate;

/* instance methods */
-[SFBLERecorder saveToDirectory:];
-[SFBLERecorder payloadType];
-[SFBLERecorder initWithPayloadType:];
-[SFBLERecorder initWithRecordingURL:];
-[SFBLERecorder recordDevice:data:rssi:info:error:];
-[SFBLERecorder replayDelegate];
-[SFBLERecorder replayNextRecording];
-[SFBLERecorder setReplayDelegate:];

@end

@interface SFBLEScanner : NSObject <CBCentralManagerDelegate, WPAWDLDelegate, WPNearbyDelegate> {
    /* instance variables */
    B _activateCalled;
    B _activated;
    B _activeScan;
    ^{BTSessionImpl=} _btSession;
    B _btStarted;
    @"CBCentralManager" _centralManager;
    @"NSMutableDictionary" _devices;
    B _invalidateCalled;
    @"NSObject<OS_dispatch_source>" _lostTimer;
    B _needDups;
    q _payloadType;
    B _poweredOffSleep;
    i _rescanSecondsActual;
    @"NSObject<OS_dispatch_source>" _rescanTimer;
    ^{__sFILE=*iiss{__sbuf=*i}i^v^?^?^?^?{__sbuf=*i}^{__sFILEX}i[3C][1C]{__sbuf=*i}iq} _rssiEventLogFile;
    B _scanStarted;
    @"CURetrier" _startRetrier;
    B _timeoutFired;
    @"NSObject<OS_dispatch_source>" _timeoutTimer;
    @"NSSet" _trackedPeersApplied;
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucat;
    B _updating;
    B _scanParamActive;
    B _scanParamCache;
    B _scanParamDups;
    @"NSData" _scanParamFilterData;
    @"NSData" _scanParamFilterMask;
    q _scanParamInterval;
    q _scanParamWindow;
    q _scanParamMode;
    @"NSArray" _scanParamPeers;
    q _scanParamRSSI;
    @"NSSet" _scanUseCases;
    @"WPAWDL" _wpAirDrop;
    @"WPNearby" _wpNearby;
    q _wpNearbyType;
    @"WPPairing" _wpPairing;
    B _rssiLog;
    B _rssiLogStdOut;
    B _scanCache;
    I _changeFlags;
    @? _bluetoothStateChangedHandler;
    @"NSArray" _deviceFilter;
    @? _deviceFoundHandler;
    @? _deviceLostHandler;
    @? _deviceChangedHandler;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _invalidationHandler;
    @"NSData" _payloadFilterData;
    @"NSData" _payloadFilterMask;
    d _rescanInterval;
    q _rescanIntervalScreenOff;
    @"SFBLERecorder" _recorder;
    q _rssiThreshold;
    q _scanInterval;
    q _scanRate;
    q _scanState;
    @? _scanStateChangedHandler;
    q _scanWindow;
    d _timeout;
    @? _timeoutHandler;
    @"NSSet" _trackedPeers;
    @"NSSet" _useCases;
}

@property (T@?,C,N,V_bluetoothStateChangedHandler) bluetoothStateChangedHandler;
@property (TI,N,V_changeFlags) changeFlags;
@property (T@"NSArray",C,N,V_deviceFilter) deviceFilter;
@property (T@?,C,N,V_deviceFoundHandler) deviceFoundHandler;
@property (T@?,C,N,V_deviceLostHandler) deviceLostHandler;
@property (T@?,C,N,V_deviceChangedHandler) deviceChangedHandler;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (T@"NSData",R,C,N,V_payloadFilterData) payloadFilterData;
@property (T@"NSData",R,C,N,V_payloadFilterMask) payloadFilterMask;
@property (Td,N,V_rescanInterval) rescanInterval;
@property (Tq,N,V_rescanIntervalScreenOff) rescanIntervalScreenOff;
@property (TB,N,V_rssiLog) rssiLog;
@property (TB,N,V_rssiLogStdOut) rssiLogStdOut;
@property (T@"SFBLERecorder",&,N,V_recorder) recorder;
@property (Tq,N,V_rssiThreshold) rssiThreshold;
@property (TB,N,V_scanCache) scanCache;
@property (Tq,N,V_scanInterval) scanInterval;
@property (Tq,N,V_scanRate) scanRate;
@property (Tq,R,N,V_scanState) scanState;
@property (T@?,C,N,V_scanStateChangedHandler) scanStateChangedHandler;
@property (Tq,N,V_scanWindow) scanWindow;
@property (Td,N,V_timeout) timeout;
@property (T@?,C,N,V_timeoutHandler) timeoutHandler;
@property (T@"NSSet",C,N,V_trackedPeers) trackedPeers;
@property (T@"NSSet",C,N,V_useCases) useCases;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFBLEScanner setDeviceFilter:];
-[SFBLEScanner scanInterval];
-[SFBLEScanner deviceFilter];
-[SFBLEScanner scanRate];
-[SFBLEScanner setScanRate:];
-[SFBLEScanner _invokeBlockActivateSafe:];
-[SFBLEScanner setChangeFlags:];
-[SFBLEScanner bluetoothStateChangedHandler];
-[SFBLEScanner setPayloadFilterData:mask:];
-[SFBLEScanner deviceFoundHandler];
-[SFBLEScanner pairingUpdatePairedInfo:fields:bleDevice:];
-[SFBLEScanner setDeviceChangedHandler:];
-[SFBLEScanner _updateTrackedPeers];
-[SFBLEScanner deviceChangedHandler];
-[SFBLEScanner nearby:didStartScanningForType:];
-[SFBLEScanner _nearbyParseNearbyActionPtr:end:fields:];
-[SFBLEScanner setScanInterval:];
-[SFBLEScanner _updateRescanTimer];
-[SFBLEScanner changeFlags];
-[SFBLEScanner centralManagerDidUpdateState:];
-[SFBLEScanner pairingUpdatePairedInfoMB:fields:bleDevice:];
-[SFBLEScanner pairingParseAccessoryStatusPayloadPtr:end:fields:];
-[SFBLEScanner timeout];
-[SFBLEScanner setDeviceLostHandler:];
-[SFBLEScanner description];
-[SFBLEScanner setScanCache:];
-[SFBLEScanner _nearbyParseNearbyInfoPtr:end:fields:];
-[SFBLEScanner setBluetoothStateChangedHandler:];
-[SFBLEScanner setScanWindow:];
-[SFBLEScanner _watchSetupParseName:fields:];
-[SFBLEScanner activateWithCompletion:];
-[SFBLEScanner _activateWithCompletion:];
-[SFBLEScanner setTimeout:];
-[SFBLEScanner deviceLostHandler];
-[SFBLEScanner awdl:failedToStartScanningWithError:];
-[SFBLEScanner _recordDevice:data:rssi:info:];
-[SFBLEScanner _btSessionEnsureStarted];
-[SFBLEScanner setDeviceFoundHandler:];
-[SFBLEScanner awdlStartedScanning:];
-[SFBLEScanner pairing:failedToStartScanningWithError:];
-[SFBLEScanner _restartIfNeeded];
-[SFBLEScanner invalidationHandler];
-[SFBLEScanner _rssiLogOpen];
-[SFBLEScanner centralManager:didDiscoverPeripheral:advertisementData:RSSI:];
-[SFBLEScanner useCases];
-[SFBLEScanner setRssiLog:];
-[SFBLEScanner _foundDevice:advertisementData:rssi:fields:];
-[SFBLEScanner setInvalidationHandler:];
-[SFBLEScanner setRssiThreshold:];
-[SFBLEScanner setTrackedPeers:];
-[SFBLEScanner recorder];
-[SFBLEScanner nearby:didLosePeer:type:];
-[SFBLEScanner payloadFilterData];
-[SFBLEScanner pairingParsePayload:identifier:bleDevice:peerInfo:];
-[SFBLEScanner rescanInterval];
-[SFBLEScanner scanCache];
-[SFBLEScanner _nearbyParseManufacturerData:fields:];
-[SFBLEScanner initWithType:];
-[SFBLEScanner _rescanTimerFired];
-[SFBLEScanner statusToHeadsetStatus:forProductID:];
-[SFBLEScanner setRescanIntervalScreenOff:];
-[SFBLEScanner nearby:didFailToStartScanningForType:WithError:];
-[SFBLEScanner nearbyDidUpdateState:];
-[SFBLEScanner pairing:foundDevice:payload:rssi:peerInfo:];
-[SFBLEScanner _removeAllDevicesWithReason:];
-[SFBLEScanner foundPeripheralDevice:advertisementData:RSSI:];
-[SFBLEScanner _startTimeoutIfNeeded];
-[SFBLEScanner setScanStateChangedHandler:];
-[SFBLEScanner _timeoutTimerFired];
-[SFBLEScanner rssiLogStdOut];
-[SFBLEScanner _invalidate];
-[SFBLEScanner _btSessionEnsureStopped];
-[SFBLEScanner foundPairingDevice:payload:rssi:peerInfo:];
-[SFBLEScanner setUseCases:];
-[SFBLEScanner scanStateChangedHandler];
-[SFBLEScanner setDispatchQueue:];
-[SFBLEScanner parseStatus3:productID:caseLEDColor:caseLEDStatus:];
-[SFBLEScanner setTimeoutHandler:];
-[SFBLEScanner timeoutHandler];
-[SFBLEScanner awdlDidUpdateState:];
-[SFBLEScanner pairingDidUpdateState:];
-[SFBLEScanner _rescanLostFired];
-[SFBLEScanner _btSessionUsable];
-[SFBLEScanner _useCasesToString:];
-[SFBLEScanner invalidate];
-[SFBLEScanner pairingStartedScanning:];
-[SFBLEScanner foundAWDLDevice:rssi:];
-[SFBLEScanner payloadFilterMask];
-[SFBLEScanner dispatchQueue];
-[SFBLEScanner _needDups];
-[SFBLEScanner setRssiLogStdOut:];
-[SFBLEScanner _restartIfNeeded:];
-[SFBLEScanner _poweredOff];
-[SFBLEScanner _updateCounterpart:];
-[SFBLEScanner _rssiLogClose];
-[SFBLEScanner scanWindow];
-[SFBLEScanner setRecorder:];
-[SFBLEScanner modelWithProductID:];
-[SFBLEScanner scanState];
-[SFBLEScanner awdl:foundDevice:rssi:];
-[SFBLEScanner setRescanInterval:];
-[SFBLEScanner rssiThreshold];
-[SFBLEScanner _watchSetupParseData:fields:];
-[SFBLEScanner _poweredOn];
-[SFBLEScanner _needActiveScan];
-[SFBLEScanner dealloc];
-[SFBLEScanner trackedPeers];
-[SFBLEScanner nearby:didDiscoverType:withData:fromPeer:peerInfo:];
-[SFBLEScanner performUpdate:];
-[SFBLEScanner rescanIntervalScreenOff];
-[SFBLEScanner foundNearbyDevice:data:peerInfo:];
-[SFBLEScanner rssiLog];

@end

@interface SFBatteryInfo : NSObject <NSSecureCoding> {
    /* instance variables */
    d _batteryLevel;
    q _batteryState;
    q _batteryType;
}

@property (Td,N,V_batteryLevel) batteryLevel;
@property (Tq,N,V_batteryState) batteryState;
@property (Tq,N,V_batteryType) batteryType;

/* class methods */
+[SFBatteryInfo supportsSecureCoding];

/* instance methods */
-[SFBatteryInfo description];
-[SFBatteryInfo batteryLevel];
-[SFBatteryInfo setBatteryLevel:];
-[SFBatteryInfo encodeWithCoder:];
-[SFBatteryInfo initWithCoder:];
-[SFBatteryInfo batteryState];
-[SFBatteryInfo setBatteryType:];
-[SFBatteryInfo batteryType];
-[SFBatteryInfo setBatteryState:];

@end

@interface SFBluetoothPairingSession : NSObject {
    /* instance variables */
    [32c] _btAddrStr;
    B _btConfigured;
    B _btConnecting;
    ^{BTDeviceImpl=} _btDevice;
    B _btDisconnected;
    ^{BTPairingAgentImpl=} _btPairingAgent;
    B _btPairingAgentStarted;
    ^{BTSessionImpl=} _btSession;
    B _btSessionAddedServiceCallback;
    B _btSessionAttaching;
    B _btStarted;
    B _invalidateCalled;
    I _retryCount;
    B _retryOnDetach;
    @"NSObject<OS_dispatch_source>" _retryTimer;
    d _startTime;
    @"NSObject<OS_dispatch_source>" _timeoutTimer;
    @"NSObject<OS_os_transaction>" _transaction;
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucat;
    @"WPClient" _wpClient;
    B _aggregate;
    B _connectOnly;
    B _disconnectOnly;
    B _unpairOnly;
    B _guestMode;
    B _inEarDetection;
    B _softwareVolume;
    B _userNotInContacts;
    I _deviceVersion;
    @? _completionHandler;
    @"NSString" _deviceAddress;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSString" _guestAddress;
    @"NSData" _guestKey;
    @"NSString" _name;
}

@property (TB,N,V_aggregate) aggregate;
@property (T@?,C,N,V_completionHandler) completionHandler;
@property (TB,N,V_connectOnly) connectOnly;
@property (T@"NSString",C,N,V_deviceAddress) deviceAddress;
@property (TI,R,N,V_deviceVersion) deviceVersion;
@property (TB,N,V_disconnectOnly) disconnectOnly;
@property (TB,N,V_unpairOnly) unpairOnly;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"NSString",C,N,V_guestAddress) guestAddress;
@property (T@"NSData",C,N,V_guestKey) guestKey;
@property (TB,N,V_guestMode) guestMode;
@property (TB,R,N,V_inEarDetection) inEarDetection;
@property (T@"NSString",R,C,N,V_name) name;
@property (TB,R,N,V_softwareVolume) softwareVolume;
@property (TB,N,V_userNotInContacts) userNotInContacts;

/* instance methods */
-[SFBluetoothPairingSession deviceVersion];
-[SFBluetoothPairingSession completionHandler];
-[SFBluetoothPairingSession aggregate];
-[SFBluetoothPairingSession activate];
-[SFBluetoothPairingSession _completed:];
-[SFBluetoothPairingSession name];
-[SFBluetoothPairingSession setCompletionHandler:];
-[SFBluetoothPairingSession _invalidate];
-[SFBluetoothPairingSession setDispatchQueue:];
-[SFBluetoothPairingSession invalidate];
-[SFBluetoothPairingSession _activate];
-[SFBluetoothPairingSession dispatchQueue];
-[SFBluetoothPairingSession _btEnsureStarted];
-[SFBluetoothPairingSession _btEnsureStopped];
-[SFBluetoothPairingSession init];
-[SFBluetoothPairingSession dealloc];
-[SFBluetoothPairingSession deviceAddress];
-[SFBluetoothPairingSession setAggregate:];
-[SFBluetoothPairingSession setDeviceAddress:];
-[SFBluetoothPairingSession setGuestMode:];
-[SFBluetoothPairingSession setConnectOnly:];
-[SFBluetoothPairingSession _btDeletePairingAndRetry];
-[SFBluetoothPairingSession connectOnly];
-[SFBluetoothPairingSession disconnectOnly];
-[SFBluetoothPairingSession guestAddress];
-[SFBluetoothPairingSession guestKey];
-[SFBluetoothPairingSession guestMode];
-[SFBluetoothPairingSession inEarDetection];
-[SFBluetoothPairingSession setDisconnectOnly:];
-[SFBluetoothPairingSession setGuestAddress:];
-[SFBluetoothPairingSession setGuestKey:];
-[SFBluetoothPairingSession setUnpairOnly:];
-[SFBluetoothPairingSession setUserNotInContacts:];
-[SFBluetoothPairingSession softwareVolume];
-[SFBluetoothPairingSession unpairOnly];
-[SFBluetoothPairingSession userNotInContacts];

@end

@interface SFBubbleEstimator : NSObject {
    /* instance variables */
    @"SFRSSIQueue" _rssiQueue;
    Q _thresholdStartTicks;
    B _insideBubble;
    B _insideBubbleWithThreshold;
    B _preventBoost;
    q _rssiEnter;
    q _rssiExit;
    d _thresholdSeconds;
}

@property (TB,R,N,V_insideBubble) insideBubble;
@property (TB,R,N,V_insideBubbleWithThreshold) insideBubbleWithThreshold;
@property (TB,N,V_preventBoost) preventBoost;
@property (Tq,N,V_rssiEnter) rssiEnter;
@property (Tq,N,V_rssiExit) rssiExit;
@property (Td,N,V_thresholdSeconds) thresholdSeconds;
@property (Td,R,N) velocity;
@property (Td,R,N) velocitySmoothed;

/* class methods */
+[SFBubbleEstimator estimatorWithEnter:exit:];
+[SFBubbleEstimator estimatorWithEnter:exit:threshold:];

/* instance methods */
-[SFBubbleEstimator velocity];
-[SFBubbleEstimator reset];
-[SFBubbleEstimator insideBubble];
-[SFBubbleEstimator updateWithRSSI:];
-[SFBubbleEstimator insideBubbleWithThreshold];
-[SFBubbleEstimator preventBoost];
-[SFBubbleEstimator rssiEnter];
-[SFBubbleEstimator rssiExit];
-[SFBubbleEstimator setPreventBoost:];
-[SFBubbleEstimator setRssiEnter:];
-[SFBubbleEstimator setRssiExit:];
-[SFBubbleEstimator setThresholdSeconds:];
-[SFBubbleEstimator shouldExpandBubble];
-[SFBubbleEstimator thresholdSeconds];
-[SFBubbleEstimator velocitySmoothed];

@end

@interface SFChangePublisher : NSObject {
    /* instance variables */
    @"NSPointerArray" _observers;
}

@property (T@"NSPointerArray",R,N,V_observers) observers;

/* instance methods */
-[SFChangePublisher unregisterChangeObserver:];
-[SFChangePublisher registerChangeObserver:];
-[SFChangePublisher init];
-[SFChangePublisher observers];
-[SFChangePublisher publishChangeDescriptor:forObservable:];

@end

@interface SFChargingUICoordinator : SFXPCClient {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    B _animationSPIAdopted;
    B _runningAsCarry;
    @"NSDate" _uiUpdateMaxDate;
    @"NSDate" _uiUpdateRequestDate;
    @? _uiUpdateHandler;
    B _uiUpdateMinTimeElapsed;
    B _uiUpdateShouldDismiss;
    @"NSObject<OS_dispatch_source>" _uiUpdateTimer;
    q _defaultDuration;
}

@property (Tq,N,V_defaultDuration) defaultDuration;

/* instance methods */
-[SFChargingUICoordinator _requestToStartAnimationAtDate:];
-[SFChargingUICoordinator activate];
-[SFChargingUICoordinator _dismissUI];
-[SFChargingUICoordinator machServiceName];
-[SFChargingUICoordinator initialViewControllerDidDisappear];
-[SFChargingUICoordinator requestToDismissUIHandler:];
-[SFChargingUICoordinator exportedInterface];
-[SFChargingUICoordinator requestToShowUIWithHandler:];
-[SFChargingUICoordinator onqueue_connectionInvalidated];
-[SFChargingUICoordinator sendDismissUIWithReason:];
-[SFChargingUICoordinator _requestToDismissUIHandler:];
-[SFChargingUICoordinator _initialViewControllerDidAppear];
-[SFChargingUICoordinator _timingInvalidateMinTimer];
-[SFChargingUICoordinator shouldEscapeXpcTryCatch];
-[SFChargingUICoordinator remoteObjectInterface];
-[SFChargingUICoordinator initialViewControllerDidAppear];
-[SFChargingUICoordinator _invalidate];
-[SFChargingUICoordinator _timingRestartMinTimer];
-[SFChargingUICoordinator invalidate];
-[SFChargingUICoordinator _activate];
-[SFChargingUICoordinator _sendDismissUIWithReason:];
-[SFChargingUICoordinator requestToStartAnimationAtDate:];
-[SFChargingUICoordinator onqueue_connectionInterrupted];
-[SFChargingUICoordinator _initialViewControllerDidDisappear];
-[SFChargingUICoordinator onqueue_connectionEstablished];
-[SFChargingUICoordinator setDefaultDuration:];
-[SFChargingUICoordinator defaultDuration];
-[SFChargingUICoordinator requestAnimationDateWithCompletion:];

@end

@interface SFClient : NSObject <SFXPCInterface> {
    /* instance variables */
    @"NSMutableSet" _assertions;
    B _enableEnhancedDiscovery;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    B _invalidateCalled;
    B _invalidateDone;
    @"NSXPCConnection" _xpcCnx;
    @"NSXPCConnection" _syncXPCCnx;
    @? _interruptionHandler;
    @? _invalidationHandler;
    @? _wristStateMonitorCompletionHandler;
}

@property (T@?,C,N,V_wristStateMonitorCompletionHandler) wristStateMonitorCompletionHandler;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_interruptionHandler) interruptionHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;

/* instance methods */
-[SFClient getPeopleSuggestions:completion:];
-[SFClient monitorPairedWatchWristStateWithCompletionHandler:];
-[SFClient reenableProxCardType:completion:];
-[SFClient openSetupURL:completion:];
-[SFClient triggerProximityAutoFillDetectedWithURL:completion:];
-[SFClient _ensureXPCStarted];
-[SFClient _interrupted];
-[SFClient invalidationHandler];
-[SFClient hashManagerControl:completion:];
-[SFClient activateAssertionWithIdentifier:];
-[SFClient triggerHomeKitDeviceDetectedWithURL:completion:];
-[SFClient displayStringForContactIdentifier:deviceIdentifier:completion:];
-[SFClient clearXPCHelperImageCacheWithCompletion:];
-[SFClient setInvalidationHandler:];
-[SFClient findContact:completion:];
-[SFClient setAudioRoutingScore:completion:];
-[SFClient repairDevice:completion:];
-[SFClient showDevicePickerWithInfo:completion:];
-[SFClient syncRemoteProxyWithError:];
-[SFClient retriggerProximityPairing:];
-[SFClient pairedWatchWristStateChanged:];
-[SFClient testContinuityKeyboardBegin:];
-[SFClient subCredentialPresentCardWithParams:completion:];
-[SFClient contactIDForEmailHash:phoneHash:completion:];
-[SFClient getPairedWatchWristStateWithCompletionHandler:];
-[SFClient displayStringForContactIdentifierSync:deviceIdentifier:completion:];
-[SFClient setupDevice:home:completion:];
-[SFClient _invalidate];
-[SFClient getProblemFlagsWithCompletionHandler:];
-[SFClient broadwayPresentCardWithCode:options:completion:];
-[SFClient _invalidated];
-[SFClient setDispatchQueue:];
-[SFClient interruptionHandler];
-[SFClient ensureSyncXPCStarted];
-[SFClient invalidate];
-[SFClient getDeviceAssets:completion:];
-[SFClient dispatchQueue];
-[SFClient setInterruptionHandler:];
-[SFClient activityStateWithCompletion:];
-[SFClient setWristStateMonitorCompletionHandler:];
-[SFClient appleIDInfoWithCompletion:];
-[SFClient init];
-[SFClient wristStateMonitorCompletionHandler];
-[SFClient repairDevice:flags:completion:];
-[SFClient retriggerProximitySetup:];
-[SFClient displayNameForEmailHash:phoneHash:completion:];
-[SFClient dealloc];
-[SFClient wifiPasswordSharingAvailabilityWithCompletion:];
-[SFClient startProxCardTransactionWithOptions:completion:];
-[SFClient findContact:skipIfContactBlocked:completion:];
-[SFClient preventExitForLocaleReason:];

@end

@interface SFClientGetDeviceAssetsParams : NSObject <NSSecureCoding> {
    /* instance variables */
    S _bluetoothProductID;
    I _colorCode;
    @"NSString" _model;
    d _timeoutSeconds;
}

@property (TS,N,V_bluetoothProductID) bluetoothProductID;
@property (TI,N,V_colorCode) colorCode;
@property (T@"NSString",C,N,V_model) model;
@property (Td,N,V_timeoutSeconds) timeoutSeconds;

/* class methods */
+[SFClientGetDeviceAssetsParams supportsSecureCoding];

/* instance methods */
-[SFClientGetDeviceAssetsParams setModel:];
-[SFClientGetDeviceAssetsParams model];
-[SFClientGetDeviceAssetsParams setColorCode:];
-[SFClientGetDeviceAssetsParams timeoutSeconds];
-[SFClientGetDeviceAssetsParams setTimeoutSeconds:];
-[SFClientGetDeviceAssetsParams encodeWithCoder:];
-[SFClientGetDeviceAssetsParams initWithCoder:];
-[SFClientGetDeviceAssetsParams colorCode];
-[SFClientGetDeviceAssetsParams bluetoothProductID];
-[SFClientGetDeviceAssetsParams setBluetoothProductID:];

@end

@interface SFClientGetDeviceAssetsResults : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _assetBundlePath;
}

@property (T@"NSString",C,N,V_assetBundlePath) assetBundlePath;

/* class methods */
+[SFClientGetDeviceAssetsResults supportsSecureCoding];

/* instance methods */
-[SFClientGetDeviceAssetsResults encodeWithCoder:];
-[SFClientGetDeviceAssetsResults initWithCoder:];
-[SFClientGetDeviceAssetsResults assetBundlePath];
-[SFClientGetDeviceAssetsResults setAssetBundlePath:];

@end

@interface SFClientSubCredentialParams : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _adamID;
    @"NSArray" _adamIDs;
    @"NSString" _title;
    @"NSString" _subtitle;
    @"NSString" _issuerID;
}

@property (T@"NSString",C,N,V_adamID) adamID;
@property (T@"NSArray",C,N,V_adamIDs) adamIDs;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (T@"NSString",C,N,V_issuerID) issuerID;

/* class methods */
+[SFClientSubCredentialParams supportsSecureCoding];

/* instance methods */
-[SFClientSubCredentialParams setTitle:];
-[SFClientSubCredentialParams title];
-[SFClientSubCredentialParams setSubtitle:];
-[SFClientSubCredentialParams subtitle];
-[SFClientSubCredentialParams encodeWithCoder:];
-[SFClientSubCredentialParams adamID];
-[SFClientSubCredentialParams initWithCoder:];
-[SFClientSubCredentialParams setAdamID:];
-[SFClientSubCredentialParams adamIDs];
-[SFClientSubCredentialParams issuerID];
-[SFClientSubCredentialParams setAdamIDs:];
-[SFClientSubCredentialParams setIssuerID:];

@end

@interface SFCollaborationCloudSharingMailRequest : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSUUID" _collaborationItemIdentifier;
    @"NSURL" _fileOrFolderURL;
    @"CKShare" _share;
    @"CKContainerSetupInfo" _setupInfo;
    @"NSURL" _sharingURL;
    @"NSNumber" _accessType;
    @"NSNumber" _permissionType;
    @"NSNumber" _allowOthersToInvite;
    @"NSString" _appName;
    @"NSData" _appIconData;
}

@property (T@"NSUUID",R,C,N,V_collaborationItemIdentifier) collaborationItemIdentifier;
@property (T@"NSURL",R,N,V_fileOrFolderURL) fileOrFolderURL;
@property (T@"CKShare",R,N,V_share) share;
@property (T@"CKContainerSetupInfo",R,N,V_setupInfo) setupInfo;
@property (T@"NSURL",R,N,V_sharingURL) sharingURL;
@property (T@"NSNumber",R,N,V_accessType) accessType;
@property (T@"NSNumber",R,N,V_permissionType) permissionType;
@property (T@"NSNumber",R,N,V_allowOthersToInvite) allowOthersToInvite;
@property (T@"NSString",R,C,N,V_appName) appName;
@property (T@"NSData",R,N,V_appIconData) appIconData;

/* class methods */
+[SFCollaborationCloudSharingMailRequest supportsSecureCoding];

/* instance methods */
-[SFCollaborationCloudSharingMailRequest share];
-[SFCollaborationCloudSharingMailRequest appName];
-[SFCollaborationCloudSharingMailRequest encodeWithCoder:];
-[SFCollaborationCloudSharingMailRequest initWithCoder:];
-[SFCollaborationCloudSharingMailRequest setupInfo];
-[SFCollaborationCloudSharingMailRequest accessType];
-[SFCollaborationCloudSharingMailRequest sharingURL];
-[SFCollaborationCloudSharingMailRequest fileOrFolderURL];
-[SFCollaborationCloudSharingMailRequest collaborationItemIdentifier];
-[SFCollaborationCloudSharingMailRequest allowOthersToInvite];
-[SFCollaborationCloudSharingMailRequest appIconData];
-[SFCollaborationCloudSharingMailRequest initWithCloudSharingRequest:result:];
-[SFCollaborationCloudSharingMailRequest initWithCollaborationItemIdentifier:fileOrFolderURL:share:setupInfo:sharingURL:accessType:permissionType:allowOthersToInvite:appName:appIconData:];
-[SFCollaborationCloudSharingMailRequest permissionType];

@end

@interface SFCollaborationCloudSharingMailResult : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _subject;
    @"NSString" _body;
    @"CKContainerID" _containerID;
    @"NSNumber" _canEdit;
    @"NSNumber" _allowOthersToInvite;
    @"NSError" _error;
}

@property (T@"NSString",R,C,N,V_subject) subject;
@property (T@"NSString",R,C,N,V_body) body;
@property (T@"CKContainerID",R,N,V_containerID) containerID;
@property (T@"NSNumber",R,N,V_canEdit) canEdit;
@property (T@"NSNumber",R,N,V_allowOthersToInvite) allowOthersToInvite;
@property (T@"NSError",R,N,V_error) error;

/* class methods */
+[SFCollaborationCloudSharingMailResult supportsSecureCoding];

/* instance methods */
-[SFCollaborationCloudSharingMailResult containerID];
-[SFCollaborationCloudSharingMailResult subject];
-[SFCollaborationCloudSharingMailResult error];
-[SFCollaborationCloudSharingMailResult encodeWithCoder:];
-[SFCollaborationCloudSharingMailResult initWithCoder:];
-[SFCollaborationCloudSharingMailResult body];
-[SFCollaborationCloudSharingMailResult canEdit];
-[SFCollaborationCloudSharingMailResult initWithSubject:body:containerID:canEdit:allowOthersToInvite:error:];
-[SFCollaborationCloudSharingMailResult allowOthersToInvite];

@end

@interface SFCollaborationCloudSharingRequest : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSUUID" _collaborationItemIdentifier;
    @"NSArray" _options;
    @"NSURL" _fileOrFolderURL;
    @"CKShare" _share;
    @"CKContainerSetupInfo" _setupInfo;
    @"NSArray" _phoneNumbers;
    @"NSArray" _emailAddresses;
    @"NSNumber" _accessType;
    @"NSNumber" _permissionType;
    @"NSNumber" _allowOthersToInvite;
    @"NSString" _activityType;
    @"NSString" _appName;
    @"NSData" _appIconData;
}

@property (T@"NSUUID",R,C,N,V_collaborationItemIdentifier) collaborationItemIdentifier;
@property (T@"NSArray",R,C,N,V_options) options;
@property (T@"NSURL",R,N,V_fileOrFolderURL) fileOrFolderURL;
@property (T@"CKShare",R,N,V_share) share;
@property (T@"CKContainerSetupInfo",R,N,V_setupInfo) setupInfo;
@property (T@"NSArray",R,N,V_phoneNumbers) phoneNumbers;
@property (T@"NSArray",R,N,V_emailAddresses) emailAddresses;
@property (T@"NSNumber",R,N,V_accessType) accessType;
@property (T@"NSNumber",R,N,V_permissionType) permissionType;
@property (T@"NSNumber",R,N,V_allowOthersToInvite) allowOthersToInvite;
@property (T@"NSString",R,C,N,V_activityType) activityType;
@property (T@"NSString",R,C,N,V_appName) appName;
@property (T@"NSData",R,N,V_appIconData) appIconData;

/* class methods */
+[SFCollaborationCloudSharingRequest supportsSecureCoding];

/* instance methods */
-[SFCollaborationCloudSharingRequest share];
-[SFCollaborationCloudSharingRequest phoneNumbers];
-[SFCollaborationCloudSharingRequest emailAddresses];
-[SFCollaborationCloudSharingRequest appName];
-[SFCollaborationCloudSharingRequest options];
-[SFCollaborationCloudSharingRequest encodeWithCoder:];
-[SFCollaborationCloudSharingRequest initWithCoder:];
-[SFCollaborationCloudSharingRequest setupInfo];
-[SFCollaborationCloudSharingRequest activityType];
-[SFCollaborationCloudSharingRequest accessType];
-[SFCollaborationCloudSharingRequest fileOrFolderURL];
-[SFCollaborationCloudSharingRequest collaborationItemIdentifier];
-[SFCollaborationCloudSharingRequest allowOthersToInvite];
-[SFCollaborationCloudSharingRequest appIconData];
-[SFCollaborationCloudSharingRequest initWithCollaborationItemIdentifier:options:fileOrFolderURL:share:setupInfo:activityType:];
-[SFCollaborationCloudSharingRequest initWithCollaborationItemIdentifier:options:fileOrFolderURL:share:setupInfo:phoneNumbers:emailAddresses:activityType:appName:appIconData:];
-[SFCollaborationCloudSharingRequest permissionType];

@end

@interface SFCollaborationCloudSharingResult : NSObject <NSSecureCoding> {
    /* instance variables */
    B _existingShare;
    @"NSUUID" _collaborationItemIdentifier;
    @"NSURL" _sharingURL;
    @"CKShare" _share;
    @"NSError" _error;
    @"SFCollaborationCloudSharingMailResult" _mailResult;
}

@property (T@"NSUUID",R,C,N,V_collaborationItemIdentifier) collaborationItemIdentifier;
@property (T@"NSURL",R,N,V_sharingURL) sharingURL;
@property (T@"CKShare",R,N,V_share) share;
@property (T@"NSError",R,N,V_error) error;
@property (TB,R,N,V_existingShare) existingShare;
@property (T@"SFCollaborationCloudSharingMailResult",&,N,V_mailResult) mailResult;

/* class methods */
+[SFCollaborationCloudSharingResult supportsSecureCoding];

/* instance methods */
-[SFCollaborationCloudSharingResult share];
-[SFCollaborationCloudSharingResult error];
-[SFCollaborationCloudSharingResult encodeWithCoder:];
-[SFCollaborationCloudSharingResult initWithCoder:];
-[SFCollaborationCloudSharingResult sharingURL];
-[SFCollaborationCloudSharingResult collaborationItemIdentifier];
-[SFCollaborationCloudSharingResult initWithCollaborationItemIdentifier:sharingURL:share:error:mailResult:];
-[SFCollaborationCloudSharingResult mailResult];
-[SFCollaborationCloudSharingResult existingShare];
-[SFCollaborationCloudSharingResult initWithCollaborationItemIdentifier:sharingURL:share:existingShare:error:mailResult:];
-[SFCollaborationCloudSharingResult setMailResult:];

@end

@interface SFCollaborationCompositionDictionaryProvider : NSObject <SFCollaborationItemChangeObserver, SFCollaborationItemsProviderDelegate> {
    /* instance variables */
    @"SFCollaborationItemsProvider" _collaborationItemsProvider;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"DummySFCollaborationService" _collaborationService;
    @"<SFCollaborationCompositionDictionaryProviderDelegate>" _delegate;
}

@property (T@"SFCollaborationItemsProvider",&,N,V_collaborationItemsProvider) collaborationItemsProvider;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_queue) queue;
@property (T@"DummySFCollaborationService",&,N,V_collaborationService) collaborationService;
@property (T@"<SFCollaborationCompositionDictionaryProviderDelegate>",&,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFCollaborationCompositionDictionaryProvider setDelegate:];
-[SFCollaborationCompositionDictionaryProvider delegate];
-[SFCollaborationCompositionDictionaryProvider queue];
-[SFCollaborationCompositionDictionaryProvider setQueue:];
-[SFCollaborationCompositionDictionaryProvider initWithItemProvider:delegate:];
-[SFCollaborationCompositionDictionaryProvider collaborationItemsProvider];
-[SFCollaborationCompositionDictionaryProvider collaborationItemsProvider:resolveActivityItem:];
-[SFCollaborationCompositionDictionaryProvider collaborationService];
-[SFCollaborationCompositionDictionaryProvider collaborationServiceForItemsProvider:];
-[SFCollaborationCompositionDictionaryProvider observable:didChange:];
-[SFCollaborationCompositionDictionaryProvider setCollaborationItemsProvider:];
-[SFCollaborationCompositionDictionaryProvider setCollaborationService:];

@end

@interface SFCollaborationFileMetadataLoader : NSObject <NSFilePresenter> {
    /* instance variables */
    B _waitingForUbiquityChange;
    @"NSOperationQueue" _presentedItemOperationQueue;
    @"NSURL" _presentedItemURL;
    @? _loadCompletionHandler;
}

@property (T@"NSURL",R,C,N,V_presentedItemURL) presentedItemURL;
@property (T@"NSOperationQueue",R,N,V_presentedItemOperationQueue) presentedItemOperationQueue;
@property (TB,N,V_waitingForUbiquityChange) waitingForUbiquityChange;
@property (T@?,C,N,V_loadCompletionHandler) loadCompletionHandler;
@property (T@"NSURL",?,R,C) primaryPresentedItemURL;
@property (T@"NSSet",?,R) observedPresentedItemUbiquityAttributes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFCollaborationFileMetadataLoader initWithFileURL:];
-[SFCollaborationFileMetadataLoader presentedItemURL];
-[SFCollaborationFileMetadataLoader presentedItemOperationQueue];
-[SFCollaborationFileMetadataLoader presentedItemUbiquityDidChange];
-[SFCollaborationFileMetadataLoader loadMetadataWithCompletionHandler:];
-[SFCollaborationFileMetadataLoader _loadCompletedWithCollaborationMetadata:error:];
-[SFCollaborationFileMetadataLoader _loadMetadata];
-[SFCollaborationFileMetadataLoader loadCompletionHandler];
-[SFCollaborationFileMetadataLoader setLoadCompletionHandler:];
-[SFCollaborationFileMetadataLoader setWaitingForUbiquityChange:];
-[SFCollaborationFileMetadataLoader waitingForUbiquityChange];

@end

@interface SFCollaborationItem : NSObject <SFCollaborationItem> {
    /* instance variables */
    B _defaultCollaboration;
    B _isLoadingMetadata;
    B _isLoadingOptions;
    B _isLoadingSendCopyRepresentation;
    B _isLoadingCanAddPeople;
    @"SFCollaborationShareOptions" _shareOptions;
    @"NSArray" _options;
    @"SFCollaborationMetadata" _metadata;
    @"SFCollaborationCloudSharingResult" _cloudSharingResult;
    @"NSString" _contentIdentifier;
    @"NSUUID" _identifier;
    q _type;
    @"NSItemProvider" _itemProvider;
    @ _activityItem;
    @ _placeholderActivityItem;
    @"NSArray" _sendCopyActivityItems;
    @"NSArray" _sendCopyActivityItemValues;
    @"NSNumber" _canAddPeople;
    @"LPLinkMetadata" _linkMetadata;
    @"NSError" _metadataLoadError;
    @ _sendCopyRepresentation;
    @"SFChangePublisher" _changePublisher;
}

@property (T@"NSUUID",C,N,V_identifier) identifier;
@property (Tq,N,V_type) type;
@property (T@"NSItemProvider",&,N,V_itemProvider) itemProvider;
@property (T@,&,N,V_activityItem) activityItem;
@property (T@,&,N,V_placeholderActivityItem) placeholderActivityItem;
@property (T@"NSArray",C,N,V_sendCopyActivityItems) sendCopyActivityItems;
@property (T@"NSArray",C,N,V_sendCopyActivityItemValues) sendCopyActivityItemValues;
@property (T@"SFCollaborationMetadata",&,N,V_metadata) metadata;
@property (TB,N,V_defaultCollaboration) defaultCollaboration;
@property (T@"NSNumber",&,N,V_canAddPeople) canAddPeople;
@property (TB,N,V_isLoadingMetadata) isLoadingMetadata;
@property (TB,N,V_isLoadingOptions) isLoadingOptions;
@property (TB,N,V_isLoadingSendCopyRepresentation) isLoadingSendCopyRepresentation;
@property (TB,N,V_isLoadingCanAddPeople) isLoadingCanAddPeople;
@property (T@"LPLinkMetadata",&,N,V_linkMetadata) linkMetadata;
@property (T@"NSError",&,N,V_metadataLoadError) metadataLoadError;
@property (T@,&,N,V_sendCopyRepresentation) sendCopyRepresentation;
@property (T@"SFChangePublisher",&,N,V_changePublisher) changePublisher;
@property (T@"NSArray",R,C,N) sendCopyItems;
@property (T@"NSArray",R,C,N) sendCopyItemPlaceholderValues;
@property (T@"SFCollaborationShareOptions",C,N,V_shareOptions) shareOptions;
@property (T@"NSArray",C,N,V_options) options;
@property (T@"SFCollaborationCloudSharingResult",&,N,V_cloudSharingResult) cloudSharingResult;
@property (TB,R,N) isLoading;
@property (T@"NSString",R,C,N,V_contentIdentifier) contentIdentifier;
@property (T@"NSString",R,C,N) additionalContentIdentifier;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFCollaborationItem collaborationItemForFileURL:itemProvider:activityItem:defaultCollaboration:managedFileURL:];
+[SFCollaborationItem collaborationItemForItemProvider:activityItem:isURLProviderSupported:];

/* instance methods */
-[SFCollaborationItem unregisterChangeObserver:];
-[SFCollaborationItem isLoading];
-[SFCollaborationItem contentIdentifier];
-[SFCollaborationItem registerChangeObserver:];
-[SFCollaborationItem description];
-[SFCollaborationItem setMetadata:];
-[SFCollaborationItem setType:];
-[SFCollaborationItem options];
-[SFCollaborationItem itemProvider];
-[SFCollaborationItem setIdentifier:];
-[SFCollaborationItem workQueue];
-[SFCollaborationItem type];
-[SFCollaborationItem metadata];
-[SFCollaborationItem identifier];
-[SFCollaborationItem setOptions:];
-[SFCollaborationItem _didLoadMetadata:];
-[SFCollaborationItem setItemProvider:];
-[SFCollaborationItem shareOptions];
-[SFCollaborationItem linkMetadata];
-[SFCollaborationItem setLinkMetadata:];
-[SFCollaborationItem activityItem];
-[SFCollaborationItem setActivityItem:];
-[SFCollaborationItem _startLoading];
-[SFCollaborationItem _optionsSummary];
-[SFCollaborationItem _canShowOptions];
-[SFCollaborationItem additionalContentIdentifier];
-[SFCollaborationItem canAddPeople];
-[SFCollaborationItem cloudSharingResult];
-[SFCollaborationItem createCollaborationFooterViewModel];
-[SFCollaborationItem defaultCollaboration];
-[SFCollaborationItem isLoadingMetadata];
-[SFCollaborationItem placeholderActivityItem];
-[SFCollaborationItem sendCopyItemPlaceholderValues];
-[SFCollaborationItem sendCopyItems];
-[SFCollaborationItem sendCopyRepresentation];
-[SFCollaborationItem setCloudSharingResult:];
-[SFCollaborationItem setIsLoadingMetadata:];
-[SFCollaborationItem setShareOptions:];
-[SFCollaborationItem _didLoadSendCopyRepresentation:];
-[SFCollaborationItem changePublisher];
-[SFCollaborationItem isLoadingSendCopyRepresentation];
-[SFCollaborationItem _defaultLoadingOptionsSummary];
-[SFCollaborationItem _didLoadOptions:ckOptions:];
-[SFCollaborationItem _loadMetadataIfNeeded];
-[SFCollaborationItem _loadOptionsIfNeeded];
-[SFCollaborationItem _loadSendCopyRepresentationIfNeeded];
-[SFCollaborationItem _updateLoadingState];
-[SFCollaborationItem initWithItemProvider:activityItem:placeholderActivityItem:defaultCollaboration:];
-[SFCollaborationItem isLoadingCanAddPeople];
-[SFCollaborationItem isLoadingOptions];
-[SFCollaborationItem metadataLoadError];
-[SFCollaborationItem sendCopyActivityItemValues];
-[SFCollaborationItem sendCopyActivityItems];
-[SFCollaborationItem setCanAddPeople:];
-[SFCollaborationItem setChangePublisher:];
-[SFCollaborationItem setDefaultCollaboration:];
-[SFCollaborationItem setIsLoadingCanAddPeople:];
-[SFCollaborationItem setIsLoadingOptions:];
-[SFCollaborationItem setIsLoadingSendCopyRepresentation:];
-[SFCollaborationItem setMetadataLoadError:];
-[SFCollaborationItem setPlaceholderActivityItem:];
-[SFCollaborationItem setSendCopyActivityItemValues:];
-[SFCollaborationItem setSendCopyActivityItems:];
-[SFCollaborationItem setSendCopyRepresentation:];

@end

@interface SFCollaborationItemInspector : NSObject

/* class methods */
+[SFCollaborationItemInspector _collaborationItemForFileURL:itemProvider:activityItem:service:managedFileURL:];
+[SFCollaborationItemInspector _collaborationItemFromItemProvider:forActivityItem:service:shouldInspectFiles:managedFileURL:isURLProviderSupported:];
+[SFCollaborationItemInspector inspectActivityItemValue:activityItem:service:shouldInspectFiles:managedFileURL:isURLProviderSupported:];

@end

@interface SFCollaborationItemsProvider : NSObject <_SFCollaborationItemsRequestDelegate> {
    /* instance variables */
    B _isURLProviderSupported;
    B _supportsMultipleCollaboration;
    @"NSArray" _activityItems;
    @"<SFCollaborationItemsProviderDelegate>" _delegate;
    @"NSURL" _managedFileURL;
    @"NSArray" _collaborationItems;
    @"_SFCollaborationItemsRequest" _currentRequest;
}

@property (T@"NSArray",C,N,V_collaborationItems) collaborationItems;
@property (T@"_SFCollaborationItemsRequest",&,N,V_currentRequest) currentRequest;
@property (TB,R,N,V_supportsMultipleCollaboration) supportsMultipleCollaboration;
@property (T@"NSArray",C,N,V_activityItems) activityItems;
@property (T@"<SFCollaborationItemsProviderDelegate>",W,N,V_delegate) delegate;
@property (T@"NSURL",R,C,N,V_managedFileURL) managedFileURL;
@property (TB,R,N,V_isURLProviderSupported) isURLProviderSupported;
@property (TB,R,N) multipleCollaborationItems;
@property (T@"NSArray",R,C,N) placeholderActivityItems;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFCollaborationItemsProvider setCurrentRequest:];
-[SFCollaborationItemsProvider currentRequest];
-[SFCollaborationItemsProvider setDelegate:];
-[SFCollaborationItemsProvider delegate];
-[SFCollaborationItemsProvider activityItems];
-[SFCollaborationItemsProvider collaborationItems];
-[SFCollaborationItemsProvider initWithActivityItems:delegate:managedFileURL:isURLProviderSupported:];
-[SFCollaborationItemsProvider isURLProviderSupported];
-[SFCollaborationItemsProvider managedFileURL];
-[SFCollaborationItemsProvider multipleCollaborationItems];
-[SFCollaborationItemsProvider setActivityItems:];
-[SFCollaborationItemsProvider _didCompleteCollaborationItems:];
-[SFCollaborationItemsProvider initWithActivityItems:delegate:];
-[SFCollaborationItemsProvider _updateCollaborationItems];
-[SFCollaborationItemsProvider activityItemsForActivity:collaborationResult:];
-[SFCollaborationItemsProvider activityItemsForActivity:collaborationResult:isCollaborative:];
-[SFCollaborationItemsProvider collaborationItemForActivityItem:];
-[SFCollaborationItemsProvider collaborationItemsRequest:resolveActivityItem:];
-[SFCollaborationItemsProvider collaborationServiceForItemsRequest:];
-[SFCollaborationItemsProvider placeholderActivityItems];
-[SFCollaborationItemsProvider setCollaborationItems:];
-[SFCollaborationItemsProvider supportsMultipleCollaboration];

@end

@interface SFCollaborationMetadata : NSObject {
    /* instance variables */
    @"SFCollaborationShareOptions" _defaultShareOptions;
    @"NSArray" _defaultOptions;
}

@property (T@"SFCollaborationShareOptions",R,N,V_defaultShareOptions) defaultShareOptions;
@property (T@"NSArray",R,N,V_defaultOptions) defaultOptions;

/* instance methods */
-[SFCollaborationMetadata defaultOptions];
-[SFCollaborationMetadata defaultShareOptions];

@end

@interface SFCollaborationPerformer : NSObject {
    /* instance variables */
    B _isRunning;
    B _requiresParticipants;
    B _didCancel;
    @"<SFCollaborationItem>" _collaborationItem;
    @"NSString" _activityType;
    d _deviceScreenScale;
    @"<SFCollaborationPerformerDelegate>" _delegate;
    @"<SFCollaborationCreationDelegate>" _creationDelegate;
    @"SFCollaborationCloudSharingResult" _cloudSharingResult;
    @"NSObject<OS_dispatch_queue>" _performQueue;
}

@property (TB,N,V_requiresParticipants) requiresParticipants;
@property (TB,N,V_didCancel) didCancel;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_performQueue) performQueue;
@property (T@"<SFCollaborationItem>",R,N,V_collaborationItem) collaborationItem;
@property (T@"NSString",R,C,N,V_activityType) activityType;
@property (Td,R,N,V_deviceScreenScale) deviceScreenScale;
@property (T@"<SFCollaborationPerformerDelegate>",W,N,V_delegate) delegate;
@property (T@"<SFCollaborationCreationDelegate>",W,N,V_creationDelegate) creationDelegate;
@property (T@"SFCollaborationCloudSharingResult",R,N,V_cloudSharingResult) cloudSharingResult;
@property (TB,R,N,V_isRunning) isRunning;

/* instance methods */
-[SFCollaborationPerformer isRunning];
-[SFCollaborationPerformer setDelegate:];
-[SFCollaborationPerformer delegate];
-[SFCollaborationPerformer perform];
-[SFCollaborationPerformer didCancel];
-[SFCollaborationPerformer deviceScreenScale];
-[SFCollaborationPerformer activityType];
-[SFCollaborationPerformer cancel];
-[SFCollaborationPerformer cloudSharingResult];
-[SFCollaborationPerformer collaborationItem];
-[SFCollaborationPerformer initWithCollaborationItem:activityType:deviceScreenScale:];
-[SFCollaborationPerformer requiresParticipants];
-[SFCollaborationPerformer setCreationDelegate:];
-[SFCollaborationPerformer setDidCancel:];
-[SFCollaborationPerformer _createCollaborationRequestWithCompletionHandler:];
-[SFCollaborationPerformer _createSharingURLForCollaborationRequest:];
-[SFCollaborationPerformer _didCreateCollaborationWithResult:];
-[SFCollaborationPerformer _fetchCollaborationAppInfoIfNeeded:];
-[SFCollaborationPerformer _handleSubitemInSharedFolder];
-[SFCollaborationPerformer _handleUnsharedFolderWithSharedSubitems];
-[SFCollaborationPerformer _performAfterFolderCheck];
-[SFCollaborationPerformer _performWithAddParticipantsAllowed:];
-[SFCollaborationPerformer creationDelegate];
-[SFCollaborationPerformer initWithCollaborationItem:activityType:context:];
-[SFCollaborationPerformer initWithCollaborationItem:activityType:requiresParticipants:deviceScreenScale:];
-[SFCollaborationPerformer performQueue];
-[SFCollaborationPerformer setPerformQueue:];
-[SFCollaborationPerformer setRequiresParticipants:];

@end

@interface SFCollaborationPerformerContext : NSObject {
    /* instance variables */
    B _requiresParticipants;
    d _deviceScreenScale;
}

@property (TB,N,V_requiresParticipants) requiresParticipants;
@property (Td,N,V_deviceScreenScale) deviceScreenScale;

/* instance methods */
-[SFCollaborationPerformerContext deviceScreenScale];
-[SFCollaborationPerformerContext requiresParticipants];
-[SFCollaborationPerformerContext setDeviceScreenScale:];
-[SFCollaborationPerformerContext setRequiresParticipants:];

@end

@interface SFCollaborationShareOptions : NSObject {
    /* instance variables */
    @"NSArray" _optionsGroups;
    @"NSString" _summary;
}

@property (T@"NSArray",C,N,V_optionsGroups) optionsGroups;
@property (T@"NSString",C,N,V_summary) summary;

/* instance methods */
-[SFCollaborationShareOptions summary];
-[SFCollaborationShareOptions setSummary:];
-[SFCollaborationShareOptions optionsGroups];
-[SFCollaborationShareOptions setOptionsGroups:];

@end

@interface SFCollaborationUserDefaults : NSObject

/* class methods */
+[SFCollaborationUserDefaults sharedDefaults];

/* instance methods */
-[SFCollaborationUserDefaults existingCollaborativeModeForContentIdentifier:];
-[SFCollaborationUserDefaults setCollaborativeMode:contentIdentifier:];

@end

@interface SFCollaborationUserDefaultsManager : NSObject

/* class methods */
+[SFCollaborationUserDefaultsManager requestCollaborativeModeForContentIdentifier:completionHandler:];
+[SFCollaborationUserDefaultsManager saveCollaborativeMode:forContentIdentifier:];
+[SFCollaborationUserDefaultsManager _createRemoteDataProxyWithErrorHandler:];

@end

@interface SFCollaborationUtilities : NSObject

/* class methods */
+[SFCollaborationUtilities addParticipantsAllowedForCollaborationItem:collaborationService:completionHandler:];
+[SFCollaborationUtilities canDeleteShareForCollaborationItem:];
+[SFCollaborationUtilities canShowShareOptionsForCollaborationItem:service:completionHandler:];
+[SFCollaborationUtilities createSharingURLForCollaborationRequest:completionHandler:];
+[SFCollaborationUtilities deleteSharingURL:containerSetupInfo:completionHandler:];
+[SFCollaborationUtilities fileCollaborationItemFromActivityItems:];
+[SFCollaborationUtilities findOriginatingSharedItemForSubitemURL:completionHandler:];
+[SFCollaborationUtilities getCKSharingOptionsFromOptions:accessType:permissionType:allowOthersToInvite:];
+[SFCollaborationUtilities getFailureTitle:message:error:];
+[SFCollaborationUtilities hasiWorkSendCopyRepresentationForItemProvider:];
+[SFCollaborationUtilities isHeroCollaborationActivityType:];
+[SFCollaborationUtilities isOplockError:updatedShare:];
+[SFCollaborationUtilities isPostCKShareItemProvider:];
+[SFCollaborationUtilities isSWYActivityItemProvider:];
+[SFCollaborationUtilities isShareOwnerOrAdminForFileURL:completionHandler:];
+[SFCollaborationUtilities isShareOwnerOrAdminForShare:completionHandler:];
+[SFCollaborationUtilities isSharedFileURL:isLocalStorageFileURL:isiCloudDriveFileURL:isInSharedFolder:];
+[SFCollaborationUtilities loadSendCopyRepresentationIfNeededForActivityItems:completion:];
+[SFCollaborationUtilities loadiWorkCopyRepresentationURLForItemProvider:completionHandler:];
+[SFCollaborationUtilities requestSharedURLForCollaborationItem:collaborationService:completionHandler:];
+[SFCollaborationUtilities shareStatusForURL:completionHandler:];
+[SFCollaborationUtilities urlRequestsForCollaborationItems:];
+[SFCollaborationUtilities _processRemainingActivityItems:toFinalActivityItems:completion:];
+[SFCollaborationUtilities _addParticipantsAllowedForShare:completionHandler:];
+[SFCollaborationUtilities _addParticipantsAllowedForURL:share:collaborationService:completionHandler:];
+[SFCollaborationUtilities _copyRepresentationTypeIdentifier];
+[SFCollaborationUtilities _dataForFilepath:];
+[SFCollaborationUtilities _findOriginatingSharedItemInParentItems:forSubitem:completionHandler:];
+[SFCollaborationUtilities _loadCKShareWithMetadataForItemProvider:completionHandler:];
+[SFCollaborationUtilities _loadShareOptionsForCKShareItemProvider:completionHandler:];
+[SFCollaborationUtilities _loadShareOptionsForSWYItemProvider:completionHandler:];
+[SFCollaborationUtilities addParticipantsAllowedForURL:share:completionHandler:];
+[SFCollaborationUtilities baseCollaborationDictionaryFromCollaborationItem:];
+[SFCollaborationUtilities ckShareDictionaryFromCKShare:setupInfo:];
+[SFCollaborationUtilities createItemProviderForFileURL:];
+[SFCollaborationUtilities createLinkMetadataWithCKShare:containerSetupInfo:];
+[SFCollaborationUtilities createLinkMetadataWithCKShareItemProvider:];
+[SFCollaborationUtilities createMailContentForRequest:completionHandler:];
+[SFCollaborationUtilities defaultCKOptionsSummary];
+[SFCollaborationUtilities descriptionForShareOptions:];
+[SFCollaborationUtilities fileShareDictionaryFromFileURLItems:];
+[SFCollaborationUtilities isCKShareItemProvider:];
+[SFCollaborationUtilities isCollaborationItemPrivateShare:];
+[SFCollaborationUtilities isPreCKShareItemProvider:];
+[SFCollaborationUtilities isServiceManateeCKShareItemProvider:];
+[SFCollaborationUtilities isShareOwnerOrAdminForCollaborationItem:service:completionHandler:];
+[SFCollaborationUtilities isThirdPartyFileProviderBackedURL:];
+[SFCollaborationUtilities loadCKContainerForItemProvider:completionHandler:];
+[SFCollaborationUtilities loadCKShareItemProvider:completionHandler:];
+[SFCollaborationUtilities loadCKShareItemProvider:onlyPostShare:completionHandler:];
+[SFCollaborationUtilities loadMetadataForFileURL:completionHandler:];
+[SFCollaborationUtilities loadMetadataForItemProvider:completionHandler:];
+[SFCollaborationUtilities loadPendingCollaborationForItemProvider:completionHandler:];
+[SFCollaborationUtilities loadSendCopyRepresentationIfNeededForItemProvider:completion:];
+[SFCollaborationUtilities loadShareOptionsForItemProvider:completionHandler:];
+[SFCollaborationUtilities optionsFromCKShare:previousCKOptions:newCKOptions:];
+[SFCollaborationUtilities requestSharedURLForURL:completionHandler:];
+[SFCollaborationUtilities underlyingCKErrorForError:];
+[SFCollaborationUtilities urlFromActivityItem:];

@end

@interface SFCompanionAdvertiser : NSObject {
    /* instance variables */
    B _supportsStreams;
    @"<SFCompanionAdvertiserDelegate>" _delegate;
    @"NSString" _serviceType;
}

@property (T@"<SFCompanionAdvertiserDelegate>",V_delegate) delegate;
@property (TB,V_supportsStreams) supportsStreams;
@property (T@"NSString",R,C,V_serviceType) serviceType;
@property (T@"NSData",R) serviceEndpointData;

/* instance methods */
-[SFCompanionAdvertiser stop];
-[SFCompanionAdvertiser setDelegate:];
-[SFCompanionAdvertiser initWithServiceType:];
-[SFCompanionAdvertiser delegate];
-[SFCompanionAdvertiser serviceType];
-[SFCompanionAdvertiser start];
-[SFCompanionAdvertiser dealloc];
-[SFCompanionAdvertiser supportsStreams];
-[SFCompanionAdvertiser getContinuationStreamsWithEndpointData:completionHandler:];
-[SFCompanionAdvertiser serviceEndpointData];
-[SFCompanionAdvertiser setSupportsStreams:];

@end

@interface SFCompanionManager : NSObject <SFCompanionServiceManagerClient, SFCompanionXPCManagerObserver> {
    /* instance variables */
    @"NSString" _identifier;
    @"<SFCompanionServiceManagerProtocol>" _managerProxy;
    @"NSString" _deviceID;
    @"NSString" _deviceIP;
    @"NSString" _deviceName;
    @"NSMutableDictionary" _services;
    @"NSMutableDictionary" _streamHandlers;
    @"NSObject<OS_dispatch_queue>" _serviceIdentifierQueue;
    @"NSObject<OS_dispatch_semaphore>" _managerSemaphore;
}

@property (T@"NSString",C,V_identifier) identifier;
@property (T@"<SFCompanionServiceManagerProtocol>",&,V_managerProxy) managerProxy;
@property (T@"NSString",C,V_deviceID) deviceID;
@property (T@"NSString",C,V_deviceIP) deviceIP;
@property (T@"NSString",C,V_deviceName) deviceName;
@property (T@"NSMutableDictionary",&,V_services) services;
@property (T@"NSMutableDictionary",&,V_streamHandlers) streamHandlers;
@property (T@"NSObject<OS_dispatch_queue>",&,V_serviceIdentifierQueue) serviceIdentifierQueue;
@property (T@"NSObject<OS_dispatch_semaphore>",&,V_managerSemaphore) managerSemaphore;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFCompanionManager serviceManager];

/* instance methods */
-[SFCompanionManager services];
-[SFCompanionManager xpcManagerConnectionInterrupted];
-[SFCompanionManager deviceName];
-[SFCompanionManager serviceForIdentifier:];
-[SFCompanionManager setIdentifier:];
-[SFCompanionManager setServices:];
-[SFCompanionManager setDeviceID:];
-[SFCompanionManager setDeviceName:];
-[SFCompanionManager deviceID];
-[SFCompanionManager init];
-[SFCompanionManager identifier];
-[SFCompanionManager dealloc];
-[SFCompanionManager signalSemaphore];
-[SFCompanionManager deviceIP];
-[SFCompanionManager disableStreamSupportForIdentifier:];
-[SFCompanionManager getStreamsForData:withStreamHandler:];
-[SFCompanionManager managerProxy];
-[SFCompanionManager managerSemaphore];
-[SFCompanionManager retrieveManagerProxy];
-[SFCompanionManager serviceIdentifierQueue];
-[SFCompanionManager setDeviceIP:];
-[SFCompanionManager setManagerProxy:];
-[SFCompanionManager setManagerSemaphore:];
-[SFCompanionManager setServiceIdentifierQueue:];
-[SFCompanionManager setStreamHandlers:];
-[SFCompanionManager streamDataForIdentifier:];
-[SFCompanionManager streamHandlers];
-[SFCompanionManager streamToService:withFileHandle:acceptReply:];
-[SFCompanionManager streamsFromFileHandle:withCompletionHandler:];
-[SFCompanionManager supportStreamsWithIdentifier:withStreamHandler:];
-[SFCompanionManager xpcManagerDidInvalidate:];

@end

@interface SFCompanionService : NSObject <NSSecureCoding, NSCopying> {
    /* instance variables */
    @"NSString" _deviceName;
    @"NSString" _deviceID;
    @"NSString" _serviceType;
    @"NSString" _managerID;
    @"NSString" _ipAddress;
    @"NSString" _identifier;
    @"NSNumber" _nsxpcVersion;
}

@property (T@"NSString",C,V_deviceID) deviceID;
@property (T@"NSString",C,V_deviceName) deviceName;
@property (T@"NSString",C,V_serviceType) serviceType;
@property (T@"NSString",C,V_managerID) managerID;
@property (T@"NSString",C,V_ipAddress) ipAddress;
@property (T@"NSString",C,V_identifier) identifier;
@property (T@"NSNumber",C,V_nsxpcVersion) nsxpcVersion;

/* class methods */
+[SFCompanionService supportsSecureCoding];
+[SFCompanionService serviceFromAuthorData:];
+[SFCompanionService serviceFromDictionary:];

/* instance methods */
-[SFCompanionService setServiceType:];
-[SFCompanionService description];
-[SFCompanionService deviceName];
-[SFCompanionService encodeWithCoder:];
-[SFCompanionService setIdentifier:];
-[SFCompanionService serviceType];
-[SFCompanionService initWithCoder:];
-[SFCompanionService hash];
-[SFCompanionService setDeviceID:];
-[SFCompanionService setDeviceName:];
-[SFCompanionService isEqual:];
-[SFCompanionService initWithServiceName:];
-[SFCompanionService deviceID];
-[SFCompanionService copyWithZone:];
-[SFCompanionService identifier];
-[SFCompanionService messageData];
-[SFCompanionService ipAddress];
-[SFCompanionService managerID];
-[SFCompanionService isEqualToService:];
-[SFCompanionService nsxpcVersion];
-[SFCompanionService setIpAddress:];
-[SFCompanionService setManagerID:];
-[SFCompanionService setNsxpcVersion:];

@end

@interface SFCompanionXPCManager : NSObject {
    /* instance variables */
    B _invalid;
    B _interrupted;
    i _listenerResumedToken;
    @"NSXPCConnection" _connection;
    @"NSObject<OS_dispatch_queue>" _xpcSetupQueue;
    @"NSMutableArray" _observers;
}

@property (T@"NSObject<OS_dispatch_queue>",&,V_xpcSetupQueue) xpcSetupQueue;
@property (Ti,V_listenerResumedToken) listenerResumedToken;
@property (TB,V_interrupted) interrupted;
@property (T@"NSXPCConnection",&,V_connection) connection;
@property (T@"NSMutableArray",&,V_observers) observers;
@property (TB,GisInvalid,V_invalid) invalid;

/* class methods */
+[SFCompanionXPCManager initialize];
+[SFCompanionXPCManager sharedManager];
+[SFCompanionXPCManager unlockInterface];
+[SFCompanionXPCManager hotspotClientInterface];
+[SFCompanionXPCManager hotspotInterface];
+[SFCompanionXPCManager serviceManagerClientInterface];
+[SFCompanionXPCManager serviceManagerInterface];
+[SFCompanionXPCManager xpcManagerInterface];

/* instance methods */
-[SFCompanionXPCManager setupConnection];
-[SFCompanionXPCManager isInvalid];
-[SFCompanionXPCManager setConnection:];
-[SFCompanionXPCManager notifyOfInvalidation];
-[SFCompanionXPCManager unregisterObserver:];
-[SFCompanionXPCManager notifyOfResume];
-[SFCompanionXPCManager setXpcSetupQueue:];
-[SFCompanionXPCManager setInvalid:];
-[SFCompanionXPCManager registerObserver:];
-[SFCompanionXPCManager appleAccountSignedIn];
-[SFCompanionXPCManager notifyOfInterruption];
-[SFCompanionXPCManager remoteHotspotSessionForClient:withCompletionHandler:];
-[SFCompanionXPCManager unlockManagerWithCompletionHandler:];
-[SFCompanionXPCManager updateLowLatencyFilter:isAddFilter:completion:];
-[SFCompanionXPCManager xpcSetupQueue];
-[SFCompanionXPCManager setListenerResumedToken:];
-[SFCompanionXPCManager setObservers:];
-[SFCompanionXPCManager listenerResumedToken];
-[SFCompanionXPCManager setInterrupted:];
-[SFCompanionXPCManager streamsForMessage:withCompletionHandler:];
-[SFCompanionXPCManager init];
-[SFCompanionXPCManager interrupted];
-[SFCompanionXPCManager appleAccountSignedOut];
-[SFCompanionXPCManager dealloc];
-[SFCompanionXPCManager serviceManagerProxyForIdentifier:client:withCompletionHandler:];
-[SFCompanionXPCManager connection];
-[SFCompanionXPCManager observers];

@end

@interface SFContactInfo : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _contactIdentifier;
    @"NSString" _emailAddress;
    @"NSString" _phoneNumber;
}

@property (T@"NSString",C,N,V_contactIdentifier) contactIdentifier;
@property (T@"NSString",C,N,V_emailAddress) emailAddress;
@property (T@"NSString",C,N,V_phoneNumber) phoneNumber;

/* class methods */
+[SFContactInfo supportsSecureCoding];

/* instance methods */
-[SFContactInfo setEmailAddress:];
-[SFContactInfo setContactIdentifier:];
-[SFContactInfo emailAddress];
-[SFContactInfo contactIdentifier];
-[SFContactInfo setPhoneNumber:];
-[SFContactInfo encodeWithCoder:];
-[SFContactInfo phoneNumber];
-[SFContactInfo initWithCoder:];

@end

@interface SFContinuityRemoteSession : NSObject {
    /* instance variables */
    B _activateCalled;
    @? _activateHandler;
    B _invalidateCalled;
    @"NSMutableArray" _messageQueue;
    B _pairVerifyDone;
    B _pairVerifyRunning;
    @"SFSession" _sfSession;
    B _sfSessionActivated;
    B _started;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _interruptionHandler;
    @? _invalidationHandler;
    @"SFDevice" _peerDevice;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_interruptionHandler) interruptionHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;

/* instance methods */
-[SFContinuityRemoteSession _cleanup];
-[SFContinuityRemoteSession setPeerDevice:];
-[SFContinuityRemoteSession _run];
-[SFContinuityRemoteSession peerDevice];
-[SFContinuityRemoteSession activateWithCompletion:];
-[SFContinuityRemoteSession invalidationHandler];
-[SFContinuityRemoteSession setInvalidationHandler:];
-[SFContinuityRemoteSession setDispatchQueue:];
-[SFContinuityRemoteSession interruptionHandler];
-[SFContinuityRemoteSession invalidate];
-[SFContinuityRemoteSession dispatchQueue];
-[SFContinuityRemoteSession setInterruptionHandler:];
-[SFContinuityRemoteSession init];
-[SFContinuityRemoteSession dealloc];
-[SFContinuityRemoteSession _sfSessionStart];
-[SFContinuityRemoteSession _sendCommand:options:];
-[SFContinuityRemoteSession _sendQueuedMesssages];
-[SFContinuityRemoteSession sendCommand:];
-[SFContinuityRemoteSession sendCommand:options:];

@end

@interface SFContinuityScanManager : SFXPCClient <SFContinuityScannerClient> {
    /* instance variables */
    @"NSMutableSet" _foundDevices;
    @"NSHashTable" _observers;
    Q _scanTypes;
}

@property (T@"NSMutableSet",&,V_foundDevices) foundDevices;
@property (T@"NSHashTable",&,V_observers) observers;
@property (TQ,V_scanTypes) scanTypes;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFContinuityScanManager sharedManager];

/* instance methods */
-[SFContinuityScanManager _getRemoteObjectProxyOnQueue:];
-[SFContinuityScanManager machServiceName];
-[SFContinuityScanManager exportedInterface];
-[SFContinuityScanManager activityPayloadFromDeviceUniqueID:forAdvertisementPayload:command:timeout:withCompletionHandler:];
-[SFContinuityScanManager receivedAdvertisement:];
-[SFContinuityScanManager scanTypes];
-[SFContinuityScanManager shouldEscapeXpcTryCatch];
-[SFContinuityScanManager setFoundDevices:];
-[SFContinuityScanManager remoteObjectInterface];
-[SFContinuityScanManager setScanTypes:];
-[SFContinuityScanManager addObserver:];
-[SFContinuityScanManager foundDevices];
-[SFContinuityScanManager foundDeviceWithDevice:];
-[SFContinuityScanManager removeObserver:];
-[SFContinuityScanManager scanForTypes:];
-[SFContinuityScanManager onqueue_connectionInterrupted];
-[SFContinuityScanManager setObservers:];
-[SFContinuityScanManager onqueue_connectionEstablished];
-[SFContinuityScanManager init];
-[SFContinuityScanManager pairedDevicesChanged:];
-[SFContinuityScanManager lostDeviceWithDevice:];
-[SFContinuityScanManager observers];

@end

@interface SFCoordinatedAlertRequest : NSObject <NSSecureCoding, SFXPCInterface> {
    /* instance variables */
    B _invalidateCalled;
    B _invalidateDone;
    B _started;
    @"NSObject<OS_dispatch_source>" _timeoutTimer;
    @"NSXPCConnection" _xpcCnx;
    B _bestIsMe;
    @? _completionHandler;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _updateHandler;
    @? _invalidationHandler;
    d _timeout;
    q _type;
    @"NSXPCConnection" _xpcConnection;
}

@property (TB,N,V_bestIsMe) bestIsMe;
@property (T@"NSXPCConnection",&,N,V_xpcConnection) xpcConnection;
@property (T@?,C,N,V_completionHandler) completionHandler;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_updateHandler) updateHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (Td,N,V_timeout) timeout;
@property (Tq,N,V_type) type;

/* class methods */
+[SFCoordinatedAlertRequest supportsSecureCoding];

/* instance methods */
-[SFCoordinatedAlertRequest completionHandler];
-[SFCoordinatedAlertRequest updateHandler];
-[SFCoordinatedAlertRequest timeout];
-[SFCoordinatedAlertRequest _start];
-[SFCoordinatedAlertRequest _ensureXPCStarted];
-[SFCoordinatedAlertRequest setTimeout:];
-[SFCoordinatedAlertRequest _interrupted];
-[SFCoordinatedAlertRequest setUpdateHandler:];
-[SFCoordinatedAlertRequest invalidationHandler];
-[SFCoordinatedAlertRequest setType:];
-[SFCoordinatedAlertRequest setInvalidationHandler:];
-[SFCoordinatedAlertRequest encodeWithCoder:];
-[SFCoordinatedAlertRequest setCompletionHandler:];
-[SFCoordinatedAlertRequest initWithCoder:];
-[SFCoordinatedAlertRequest xpcConnection];
-[SFCoordinatedAlertRequest _invalidate];
-[SFCoordinatedAlertRequest start];
-[SFCoordinatedAlertRequest _invalidated];
-[SFCoordinatedAlertRequest setDispatchQueue:];
-[SFCoordinatedAlertRequest type];
-[SFCoordinatedAlertRequest setXpcConnection:];
-[SFCoordinatedAlertRequest invalidate];
-[SFCoordinatedAlertRequest dispatchQueue];
-[SFCoordinatedAlertRequest init];
-[SFCoordinatedAlertRequest dealloc];
-[SFCoordinatedAlertRequest _timeoutFired];
-[SFCoordinatedAlertRequest bestIsMe];
-[SFCoordinatedAlertRequest coordinatedAlertUpdatedWithError:bestIsMe:info:];
-[SFCoordinatedAlertRequest setBestIsMe:];

@end

@interface SFDefaults : NSObject

/* class methods */
+[SFDefaults hasSeenAnnounceNotifications];
+[SFDefaults setHasSeenAnnounceNotifications:];
+[SFDefaults setSiriNotificationsPrompted:];
+[SFDefaults siriNotificationsPrompted];

@end

@interface SFDevice : NSObject <NSSecureCoding> {
    /* instance variables */
    B _autoUnlockEnabled;
    B _autoUnlockWatch;
    C _deviceActionType;
    C _deviceClassCode;
    C _deviceModelCode;
    B _duetSync;
    B _enhancedDiscovery;
    B _hasProblem;
    B _idsIdentifierConflict;
    B _inDiscoverySession;
    B _isBLEDeviceReplaced;
    B _needsAWDL;
    B _needsKeyboard;
    B _needsSetup;
    B _wakeDevice;
    B _watchLocked;
    B _wifiP2P;
    C _osVersion;
    B _paired;
    B _testMode;
    i _audioRoutingScore;
    I _deviceFlags;
    I _hotspotInfo;
    I _systemPairState;
    @"NSString" _accountID;
    @"NSArray" _batteryInfo;
    @"SFBLEDevice" _bleDevice;
    @"NSString" _contactIdentifier;
    q _deviceType;
    q _distance;
    @"NSUUID" _identifier;
    @"NSString" _idsIdentifier;
    @"NSString" _mediaRemoteID;
    @"NSString" _mediaRouteID;
    @"NSString" _model;
    @"NSString" _name;
    Q _problemFlags;
    @"NSString" _rapportIdentifier;
    @"NSString" _requestSSID;
    @"NSString" _accountAltDSID;
}

@property (T@"NSString",C,N,V_accountAltDSID) accountAltDSID;
@property (T@"NSString",C,N,V_accountID) accountID;
@property (Ti,N,V_audioRoutingScore) audioRoutingScore;
@property (T@"NSArray",C,N,V_batteryInfo) batteryInfo;
@property (T@"SFBLEDevice",&,N,V_bleDevice) bleDevice;
@property (T@"NSString",C,N,V_contactIdentifier) contactIdentifier;
@property (TC,N,V_deviceActionType) deviceActionType;
@property (TC,N,V_deviceClassCode) deviceClassCode;
@property (TI,N,V_deviceFlags) deviceFlags;
@property (TC,N,V_deviceModelCode) deviceModelCode;
@property (Tq,N,V_distance) distance;
@property (TB,N,V_hasProblem) hasProblem;
@property (TI,N,V_hotspotInfo) hotspotInfo;
@property (T@"NSString",C,N,V_idsIdentifier) idsIdentifier;
@property (T@"NSString",C,N,V_model) model;
@property (T@"NSString",C,N,V_name) name;
@property (TB,N,V_needsSetup) needsSetup;
@property (TB,N,V_paired) paired;
@property (T@"NSString",C,N,V_requestSSID) requestSSID;
@property (TB,N,V_testMode) testMode;
@property (TB,N,V_wakeDevice) wakeDevice;
@property (TB,N,V_autoUnlockEnabled) autoUnlockEnabled;
@property (TB,N,V_autoUnlockWatch) autoUnlockWatch;
@property (Tq,R,N,V_deviceType) deviceType;
@property (TB,R,N,V_duetSync) duetSync;
@property (TB,R,N,V_enhancedDiscovery) enhancedDiscovery;
@property (T@"NSUUID",C,N,V_identifier) identifier;
@property (TB,R,N,V_idsIdentifierConflict) idsIdentifierConflict;
@property (TB,R,N,V_inDiscoverySession) inDiscoverySession;
@property (TB,N,V_isBLEDeviceReplaced) isBLEDeviceReplaced;
@property (T@"NSString",R,C,N,V_mediaRemoteID) mediaRemoteID;
@property (T@"NSString",R,C,N,V_mediaRouteID) mediaRouteID;
@property (TB,R,N,V_needsAWDL) needsAWDL;
@property (TB,R,N,V_needsKeyboard) needsKeyboard;
@property (TB,R,N) needsKeyboardOnly;
@property (TQ,R,N,V_problemFlags) problemFlags;
@property (T@"NSString",R,N,V_rapportIdentifier) rapportIdentifier;
@property (TI,N,V_systemPairState) systemPairState;
@property (TB,N,V_watchLocked) watchLocked;
@property (TB,R,N,V_wifiP2P) wifiP2P;
@property (TC,N,V_osVersion) osVersion;

/* class methods */
+[SFDevice supportsSecureCoding];

/* instance methods */
-[SFDevice setOsVersion:];
-[SFDevice accountID];
-[SFDevice wifiP2P];
-[SFDevice setAccountID:];
-[SFDevice setDistance:];
-[SFDevice deviceType];
-[SFDevice distance];
-[SFDevice setNeedsSetup:];
-[SFDevice deviceActionType];
-[SFDevice setRequestSSID:];
-[SFDevice deviceClassCode];
-[SFDevice watchLocked];
-[SFDevice setModel:];
-[SFDevice setAutoUnlockWatch:];
-[SFDevice model];
-[SFDevice setHotspotInfo:];
-[SFDevice deviceModelCode];
-[SFDevice hasProblem];
-[SFDevice paired];
-[SFDevice needsKeyboard];
-[SFDevice autoUnlockEnabled];
-[SFDevice setDeviceModelCode:];
-[SFDevice problemFlags];
-[SFDevice setWatchLocked:];
-[SFDevice setIdsIdentifier:];
-[SFDevice setContactIdentifier:];
-[SFDevice needsSetup];
-[SFDevice wakeDevice];
-[SFDevice setHasProblem:];
-[SFDevice duetSync];
-[SFDevice requestSSID];
-[SFDevice setDeviceClassCode:];
-[SFDevice needsAWDL];
-[SFDevice setWakeDevice:];
-[SFDevice setDeviceActionType:];
-[SFDevice autoUnlockWatch];
-[SFDevice setAutoUnlockEnabled:];
-[SFDevice description];
-[SFDevice contactIdentifier];
-[SFDevice needsKeyboardOnly];
-[SFDevice setPaired:];
-[SFDevice name];
-[SFDevice osVersion];
-[SFDevice setTestMode:];
-[SFDevice setName:];
-[SFDevice setBleDevice:];
-[SFDevice mediaRemoteID];
-[SFDevice testMode];
-[SFDevice encodeWithCoder:];
-[SFDevice updateWithBLEDevice:];
-[SFDevice setSystemPairState:];
-[SFDevice setIdentifier:];
-[SFDevice isBLEDeviceReplaced];
-[SFDevice deviceFlags];
-[SFDevice initWithCoder:];
-[SFDevice mediaRouteID];
-[SFDevice enhancedDiscovery];
-[SFDevice setIsBLEDeviceReplaced:];
-[SFDevice hotspotInfo];
-[SFDevice audioRoutingScore];
-[SFDevice setAccountAltDSID:];
-[SFDevice updateWithPairedPeer:];
-[SFDevice setDeviceFlags:];
-[SFDevice accountAltDSID];
-[SFDevice setBatteryInfo:];
-[SFDevice idsIdentifier];
-[SFDevice systemPairState];
-[SFDevice batteryInfo];
-[SFDevice rapportIdentifier];
-[SFDevice init];
-[SFDevice identifier];
-[SFDevice updateWithRPIdentity:];
-[SFDevice setAudioRoutingScore:];
-[SFDevice bleDevice];
-[SFDevice idsIdentifierConflict];
-[SFDevice inDiscoverySession];

@end

@interface SFDeviceAssetManager : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _workQueue;
    B _activateCalled;
    B _invalidateCalled;
    B _invalidateDone;
    @"MAAsset" _deviceAssetManagement;
    @"CUReachabilityMonitor" _reachabilityMonitor;
    @"NSDictionary" _productTypesMappingTable;
    @"NSDictionary" _cachedProductMappingsTable;
    @"NSURL" _cacheDirectory;
    @"NSMutableDictionary" _cachedQueryPaths;
    B _useProcessLocalCache;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSString" _networkStatus;
}

@property (T@"NSString",&,N,V_networkStatus) networkStatus;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (TB,N,V_useProcessLocalCache) useProcessLocalCache;

/* instance methods */
-[SFDeviceAssetManager cacheDirectory];
-[SFDeviceAssetManager useProcessLocalCache];
-[SFDeviceAssetManager localCacheWithFileName:];
-[SFDeviceAssetManager activate];
-[SFDeviceAssetManager mappedProductTypeForProductType:completionHandler:];
-[SFDeviceAssetManager networkStatus];
-[SFDeviceAssetManager locallyCachedQueryResults];
-[SFDeviceAssetManager onqueue_mappedProductTypeForProductType:];
-[SFDeviceAssetManager setUseProcessLocalCache:];
-[SFDeviceAssetManager onqueue_purgeAssetsMatchingQuery:];
-[SFDeviceAssetManager storeEntries:inLocalCacheWithFileName:];
-[SFDeviceAssetManager addQueryResultToLocalCache:url:isFallback:];
-[SFDeviceAssetManager setNetworkStatus:];
-[SFDeviceAssetManager onqueue_getCachedAssetBundleForTask:];
-[SFDeviceAssetManager canUseMobileAssetSPI];
-[SFDeviceAssetManager onqueue_executeNextMAQueryForTask:];
-[SFDeviceAssetManager onqueue_getAssetBundleForDeviceQuery:withRequestConfiguration:];
-[SFDeviceAssetManager onqueue_downloadAsset:ucat:queryLogString:withCompletionHandler:];
-[SFDeviceAssetManager storeProductMappingsInLocalCache:];
-[SFDeviceAssetManager locallyCachedProductMappings];
-[SFDeviceAssetManager purgeAssetsMatchingQuery:];
-[SFDeviceAssetManager clearQueryResultFromLocalCache:];
-[SFDeviceAssetManager logNetworkStatus];
-[SFDeviceAssetManager getAssetBundleForDeviceQuery:withRequestConfiguration:];
-[SFDeviceAssetManager pathInLocalCache:];
-[SFDeviceAssetManager onqueue_sharingManagementAsset];
-[SFDeviceAssetManager onqueue_manuallyFindFallbackAssetBundleMatchingQuery:withCompletionHandler:];
-[SFDeviceAssetManager onqueue_assetMappedProductTypeForProductType:];
-[SFDeviceAssetManager hardcodedMappedProducts];
-[SFDeviceAssetManager setDispatchQueue:];
-[SFDeviceAssetManager onqueue_activate];
-[SFDeviceAssetManager onqueue_variantsMatchingQuery:completionHandler:];
-[SFDeviceAssetManager invalidate];
-[SFDeviceAssetManager dispatchQueue];
-[SFDeviceAssetManager onqueue_updateMetaDataWithCompletionHandler:];
-[SFDeviceAssetManager onqueue_validateProductTypeInQuery:];
-[SFDeviceAssetManager init];
-[SFDeviceAssetManager variantsMatchingQuery:completionHandler:];
-[SFDeviceAssetManager onqueue_invalidate];
-[SFDeviceAssetManager onqueue_findAssetBundleForAssetQuery:ucat:queryType:fallback:retryAttempt:withCompletionHandler:];
-[SFDeviceAssetManager onqueue_updateSharingManagementAssetIfNecessary];

@end

@interface SFDeviceAssetQuery : NSObject {
    /* instance variables */
    B _legacyAsset;
    B _h264;
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucat;
    @"NSString" _assetType;
    Q _version;
    @"NSString" _productType;
    @"NSString" _mappedProductType;
    @"NSString" _color;
    @"NSDictionary" _additionalQueryParameters;
}

@property (T^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}},R,N,V_ucat) ucat;
@property (T@"NSString",R,N) stringIdentifier;
@property (T@"NSString",R,N) variantIdentifier;
@property (T@"NSString",R,N,V_assetType) assetType;
@property (TB,N,V_h264) h264;
@property (TQ,R,N,V_version) version;
@property (T@"NSString",R,N,V_productType) productType;
@property (T@"NSString",&,N,V_mappedProductType) mappedProductType;
@property (T@"NSString",R,N) effectiveProductType;
@property (T@"NSString",R,N,V_color) color;
@property (T@"NSDictionary",R,N,V_additionalQueryParameters) additionalQueryParameters;
@property (TB,N,V_legacyAsset) legacyAsset;

/* class methods */
+[SFDeviceAssetQuery deviceWantsH264];

/* instance methods */
-[SFDeviceAssetQuery productType];
-[SFDeviceAssetQuery assetType];
-[SFDeviceAssetQuery description];
-[SFDeviceAssetQuery variantIdentifier];
-[SFDeviceAssetQuery color];
-[SFDeviceAssetQuery hash];
-[SFDeviceAssetQuery version];
-[SFDeviceAssetQuery isEqual:];
-[SFDeviceAssetQuery dealloc];
-[SFDeviceAssetQuery stringIdentifier];
-[SFDeviceAssetQuery setLegacyAsset:];
-[SFDeviceAssetQuery additionalQueryParameters];
-[SFDeviceAssetQuery effectiveProductType];
-[SFDeviceAssetQuery h264];
-[SFDeviceAssetQuery initWithAssetType:productType:];
-[SFDeviceAssetQuery initWithBluetoothProductIdentifier:color:];
-[SFDeviceAssetQuery initWithHomePodColor:];
-[SFDeviceAssetQuery initWithHomePodColor:version:];
-[SFDeviceAssetQuery initWithProductType:additionalQueryParameters:];
-[SFDeviceAssetQuery initWithSingleHomePodColor:version:];
-[SFDeviceAssetQuery initWithTagColor:];
-[SFDeviceAssetQuery legacyAsset];
-[SFDeviceAssetQuery loggingProductType];
-[SFDeviceAssetQuery mappedProductType];
-[SFDeviceAssetQuery setH264:];
-[SFDeviceAssetQuery setMappedProductType:];
-[SFDeviceAssetQuery ucat];

@end

@interface SFDeviceAssetRequestConfiguration : NSObject {
    /* instance variables */
    @? _queryResultHandler;
    d _timeout;
    @? _downloadCompletionHandler;
}

@property (T@?,R,C,N,V_queryResultHandler) queryResultHandler;
@property (Td,N,V_timeout) timeout;
@property (T@?,C,N,V_downloadCompletionHandler) downloadCompletionHandler;

/* instance methods */
-[SFDeviceAssetRequestConfiguration timeout];
-[SFDeviceAssetRequestConfiguration description];
-[SFDeviceAssetRequestConfiguration setTimeout:];
-[SFDeviceAssetRequestConfiguration downloadCompletionHandler];
-[SFDeviceAssetRequestConfiguration initWithQueryResultHandler:];
-[SFDeviceAssetRequestConfiguration queryResultHandler];
-[SFDeviceAssetRequestConfiguration setDownloadCompletionHandler:];

@end

@interface SFDeviceAssetTask : NSObject {
    /* instance variables */
    B _useProcessLocalCache;
    B _queryResultCalled;
    B _downloadCompletionCalled;
    @"SFDeviceAssetQuery" _deviceAssetQuery;
    @"SFDeviceAssetRequestConfiguration" _configuration;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSMutableArray" _deviceQueryParameters;
    @"NSObject<OS_dispatch_source>" _timer;
    @"NSBundle" _matchBundle;
    @"NSBundle" _imperfectMatchBundle;
    @"NSBundle" _fallbackBundle;
    @"NSBundle" _cachedBundle;
    @"NSError" _error;
}

@property (T@"SFDeviceAssetQuery",R,N,V_deviceAssetQuery) deviceAssetQuery;
@property (T@"SFDeviceAssetRequestConfiguration",R,N,V_configuration) configuration;
@property (T@"NSObject<OS_dispatch_queue>",R,N,V_dispatchQueue) dispatchQueue;
@property (TB,R,N,V_useProcessLocalCache) useProcessLocalCache;
@property (T@"NSMutableArray",R,N,V_deviceQueryParameters) deviceQueryParameters;
@property (T@"NSObject<OS_dispatch_source>",R,N,V_timer) timer;
@property (T@"NSBundle",R,N,V_matchBundle) matchBundle;
@property (T@"NSBundle",R,N,V_imperfectMatchBundle) imperfectMatchBundle;
@property (T@"NSBundle",R,N,V_fallbackBundle) fallbackBundle;
@property (T@"NSBundle",R,N,V_cachedBundle) cachedBundle;
@property (T@"NSError",R,N,V_error) error;
@property (TB,N,V_queryResultCalled) queryResultCalled;
@property (TB,N,V_downloadCompletionCalled) downloadCompletionCalled;

/* instance methods */
-[SFDeviceAssetTask useProcessLocalCache];
-[SFDeviceAssetTask error];
-[SFDeviceAssetTask timer];
-[SFDeviceAssetTask configuration];
-[SFDeviceAssetTask cancelTimeout];
-[SFDeviceAssetTask dispatchQueue];
-[SFDeviceAssetTask cachedBundle];
-[SFDeviceAssetTask fallbackBundle];
-[SFDeviceAssetTask bundleAtURL:error:];
-[SFDeviceAssetTask bundleURLFromAssetURL:];
-[SFDeviceAssetTask completeIfPossible];
-[SFDeviceAssetTask completeWithBundle:isFallback:isCached:];
-[SFDeviceAssetTask createQueryParameters];
-[SFDeviceAssetTask deviceAssetQuery];
-[SFDeviceAssetTask deviceQueryParameters];
-[SFDeviceAssetTask downloadCompletionCalled];
-[SFDeviceAssetTask imperfectMatchBundle];
-[SFDeviceAssetTask initWithDeviceQuery:requestConfiguration:dispatchQueue:useProcessLocalCache:];
-[SFDeviceAssetTask matchBundle];
-[SFDeviceAssetTask queryResultCalled];
-[SFDeviceAssetTask setDownloadCompletionCalled:];
-[SFDeviceAssetTask setQueryResultCalled:];
-[SFDeviceAssetTask updateTaskWithAssetBundleURL:error:isFallback:isImperfectMatch:isCached:];
-[SFDeviceAssetTask updateTaskWithAssetURL:error:isFallback:isImperfectMatch:isCached:];
-[SFDeviceAssetTask updateTaskWithBundle:error:isFallback:isImperfectMatch:isCached:];

@end

@interface SFDeviceDiscovery : NSObject <NSSecureCoding, SFXPCInterface> {
    /* instance variables */
    B _activateCalled;
    Q _activateTicks;
    @"NSObject<OS_dispatch_source>" _consoleUserTimer;
    @"NSMutableDictionary" _devices;
    B _invalidateCalled;
    B _invalidateDone;
    B _legacy;
    B _timeoutFired;
    @"NSObject<OS_dispatch_source>" _timeoutTimer;
    @"NSXPCConnection" _xpcCnx;
    B _overrideScreenOff;
    B _rssiChangeDetection;
    B _scanCache;
    B _targetUserSession;
    B _trackPeers;
    I _changeFlags;
    @"NSSet" _deviceFilter;
    @? _deviceFoundHandler;
    @? _deviceLostHandler;
    @? _deviceChangedHandler;
    Q _discoveryFlags;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    q _fastScanMode;
    @? _interruptionHandler;
    @? _invalidationHandler;
    q _overrideScreenOffRescanInterval;
    @"NSString" _purpose;
    q _rssiThreshold;
    q _scanRate;
    q _scanState;
    d _timeout;
    @? _timeoutHandler;
    @"NSSet" _useCases;
    q _scanRateOverride;
    @? _scanStateChangedHandler;
}

@property (Tq,N,V_scanRateOverride) scanRateOverride;
@property (T@?,C,N,V_scanStateChangedHandler) scanStateChangedHandler;
@property (TI,N,V_changeFlags) changeFlags;
@property (T@"NSSet",C,N,V_deviceFilter) deviceFilter;
@property (T@?,C,N,V_deviceFoundHandler) deviceFoundHandler;
@property (T@?,C,N,V_deviceLostHandler) deviceLostHandler;
@property (T@?,C,N,V_deviceChangedHandler) deviceChangedHandler;
@property (TQ,N,V_discoveryFlags) discoveryFlags;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (Tq,N,V_fastScanMode) fastScanMode;
@property (T@?,C,N,V_interruptionHandler) interruptionHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (TB,N,V_overrideScreenOff) overrideScreenOff;
@property (Tq,N,V_overrideScreenOffRescanInterval) overrideScreenOffRescanInterval;
@property (T@"NSString",C,N,V_purpose) purpose;
@property (TB,N,V_rssiChangeDetection) rssiChangeDetection;
@property (Tq,N,V_rssiThreshold) rssiThreshold;
@property (TB,N,V_scanCache) scanCache;
@property (Tq,N,V_scanRate) scanRate;
@property (Tq,R,N,V_scanState) scanState;
@property (TB,N,V_targetUserSession) targetUserSession;
@property (Td,N,V_timeout) timeout;
@property (T@?,C,N,V_timeoutHandler) timeoutHandler;
@property (TB,N,V_trackPeers) trackPeers;
@property (T@"NSSet",&,N,V_useCases) useCases;

/* class methods */
+[SFDeviceDiscovery supportsSecureCoding];

/* instance methods */
-[SFDeviceDiscovery setPurpose:];
-[SFDeviceDiscovery purpose];
-[SFDeviceDiscovery discoveryFlags];
-[SFDeviceDiscovery setDeviceFilter:];
-[SFDeviceDiscovery deviceFilter];
-[SFDeviceDiscovery scanRate];
-[SFDeviceDiscovery setScanRate:];
-[SFDeviceDiscovery _invokeBlockActivateSafe:];
-[SFDeviceDiscovery setChangeFlags:];
-[SFDeviceDiscovery overrideScreenOff];
-[SFDeviceDiscovery _retryConsole];
-[SFDeviceDiscovery scanRateOverride];
-[SFDeviceDiscovery deviceFoundHandler];
-[SFDeviceDiscovery setDeviceChangedHandler:];
-[SFDeviceDiscovery deviceChangedHandler];
-[SFDeviceDiscovery fastScanCancel:];
-[SFDeviceDiscovery deviceDiscoveryLostDevice:];
-[SFDeviceDiscovery setFastScanMode:];
-[SFDeviceDiscovery setOverrideScreenOffRescanInterval:];
-[SFDeviceDiscovery setTrackPeers:];
-[SFDeviceDiscovery changeFlags];
-[SFDeviceDiscovery setOverrideScreenOff:];
-[SFDeviceDiscovery timeout];
-[SFDeviceDiscovery setDeviceLostHandler:];
-[SFDeviceDiscovery description];
-[SFDeviceDiscovery setScanCache:];
-[SFDeviceDiscovery _ensureXPCStarted];
-[SFDeviceDiscovery activateWithCompletion:];
-[SFDeviceDiscovery _activateWithCompletion:];
-[SFDeviceDiscovery setTimeout:];
-[SFDeviceDiscovery _interrupted];
-[SFDeviceDiscovery deviceLostHandler];
-[SFDeviceDiscovery setDeviceFoundHandler:];
-[SFDeviceDiscovery invalidationHandler];
-[SFDeviceDiscovery deviceDiscoveryScanStateChanged:];
-[SFDeviceDiscovery useCases];
-[SFDeviceDiscovery setInvalidationHandler:];
-[SFDeviceDiscovery setRssiThreshold:];
-[SFDeviceDiscovery targetUserSession];
-[SFDeviceDiscovery rssiChangeDetection];
-[SFDeviceDiscovery deviceDiscoveryFoundDevice:];
-[SFDeviceDiscovery encodeWithCoder:];
-[SFDeviceDiscovery scanCache];
-[SFDeviceDiscovery fastScanMode];
-[SFDeviceDiscovery setDiscoveryFlags:];
-[SFDeviceDiscovery fastScanTrigger:];
-[SFDeviceDiscovery initWithCoder:];
-[SFDeviceDiscovery _startTimeoutIfNeeded];
-[SFDeviceDiscovery setScanStateChangedHandler:];
-[SFDeviceDiscovery setTargetUserSession:];
-[SFDeviceDiscovery _timeoutTimerFired];
-[SFDeviceDiscovery setRssiChangeDetection:];
-[SFDeviceDiscovery _invalidated];
-[SFDeviceDiscovery setUseCases:];
-[SFDeviceDiscovery scanStateChangedHandler];
-[SFDeviceDiscovery setDispatchQueue:];
-[SFDeviceDiscovery setScanRateOverride:];
-[SFDeviceDiscovery interruptionHandler];
-[SFDeviceDiscovery setTimeoutHandler:];
-[SFDeviceDiscovery triggerEnhancedDiscovery:useCase:completion:];
-[SFDeviceDiscovery timeoutHandler];
-[SFDeviceDiscovery overrideScreenOffRescanInterval];
-[SFDeviceDiscovery triggerEnhancedDiscovery:];
-[SFDeviceDiscovery invalidate];
-[SFDeviceDiscovery trackPeers];
-[SFDeviceDiscovery dispatchQueue];
-[SFDeviceDiscovery setInterruptionHandler:];
-[SFDeviceDiscovery init];
-[SFDeviceDiscovery scanState];
-[SFDeviceDiscovery rssiThreshold];
-[SFDeviceDiscovery dealloc];
-[SFDeviceDiscovery deviceDiscoveryDeviceChanged:changes:];

@end

@interface SFDeviceOperationCDPSetup : NSObject <CDPUIDelegate> {
    /* instance variables */
    i _cdpApprovalServerState;
    @"CDPContext" _cdpContext;
    @"CDPStateController" _cdpController;
    i _cdpSetupRequestState;
    B _invalidateCalled;
    Q _startTicks;
    @"NSObject<OS_dispatch_source>" _timeoutTimer;
    B _skipSetupRequest;
    B _skipEscrowFetches;
    B _isRepair;
    @? _completionHandler;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    d _metricSeconds;
    @ _presentingViewController;
    @"SFSession" _sfSession;
}

@property (T@?,C,N,V_completionHandler) completionHandler;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (Td,R,N,V_metricSeconds) metricSeconds;
@property (T@,&,N,V_presentingViewController) presentingViewController;
@property (T@"SFSession",&,N,V_sfSession) sfSession;
@property (TB,N,V_skipSetupRequest) skipSetupRequest;
@property (TB,N,V_skipEscrowFetches) skipEscrowFetches;
@property (TB,N,V_isRepair) isRepair;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFDeviceOperationCDPSetup completionHandler];
-[SFDeviceOperationCDPSetup _run];
-[SFDeviceOperationCDPSetup activate];
-[SFDeviceOperationCDPSetup presentingViewController];
-[SFDeviceOperationCDPSetup setCompletionHandler:];
-[SFDeviceOperationCDPSetup setDispatchQueue:];
-[SFDeviceOperationCDPSetup invalidate];
-[SFDeviceOperationCDPSetup setPresentingViewController:];
-[SFDeviceOperationCDPSetup _activate];
-[SFDeviceOperationCDPSetup dispatchQueue];
-[SFDeviceOperationCDPSetup init];
-[SFDeviceOperationCDPSetup _complete:];
-[SFDeviceOperationCDPSetup _runCDPApprovalServerStart];
-[SFDeviceOperationCDPSetup _runCDPSetupRequest];
-[SFDeviceOperationCDPSetup isRepair];
-[SFDeviceOperationCDPSetup metricSeconds];
-[SFDeviceOperationCDPSetup setIsRepair:];
-[SFDeviceOperationCDPSetup setSfSession:];
-[SFDeviceOperationCDPSetup setSkipEscrowFetches:];
-[SFDeviceOperationCDPSetup setSkipSetupRequest:];
-[SFDeviceOperationCDPSetup sfSession];
-[SFDeviceOperationCDPSetup skipEscrowFetches];
-[SFDeviceOperationCDPSetup skipSetupRequest];
-[SFDeviceOperationCDPSetup uiController:didPresentRootViewController:];

@end

@interface SFDeviceOperationCNJSetup : NSObject <WSWebSheetViewDelegate> {
    /* instance variables */
    @"SKSetupCaptiveNetworkJoinClient" _cnjClient;
    @"SKEventCaptiveNetworkPresent" _cnjEvent;
    @"WSWebSheetViewController" _webSheetViewController;
    q _webSheetResult;
    B _isShowingWebSheet;
    Q _startTicks;
    B _invalidateCalled;
    B _isSetup;
    @"SFSession" _sfSession;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"UIViewController" _presentingViewController;
    @? _promptForConfirmationHandler;
    @? _completionHandler;
    @"NSError" _reachabilityError;
    d _metricTotalSeconds;
}

@property (T@"SFSession",&,N,V_sfSession) sfSession;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"UIViewController",&,N,V_presentingViewController) presentingViewController;
@property (TB,N,V_isSetup) isSetup;
@property (T@?,C,N,V_promptForConfirmationHandler) promptForConfirmationHandler;
@property (T@?,C,N,V_completionHandler) completionHandler;
@property (T@"NSError",R,N,V_reachabilityError) reachabilityError;
@property (Td,R,N,V_metricTotalSeconds) metricTotalSeconds;

/* instance methods */
-[SFDeviceOperationCNJSetup completionHandler];
-[SFDeviceOperationCNJSetup activate];
-[SFDeviceOperationCNJSetup presentingViewController];
-[SFDeviceOperationCNJSetup isSetup];
-[SFDeviceOperationCNJSetup setCompletionHandler:];
-[SFDeviceOperationCNJSetup setDispatchQueue:];
-[SFDeviceOperationCNJSetup invalidate];
-[SFDeviceOperationCNJSetup setPresentingViewController:];
-[SFDeviceOperationCNJSetup dispatchQueue];
-[SFDeviceOperationCNJSetup _complete:];
-[SFDeviceOperationCNJSetup _handleCompletedEventWithError:];
-[SFDeviceOperationCNJSetup handleDismissal];
-[SFDeviceOperationCNJSetup _handleCaptiveNetworkPresentEvent:];
-[SFDeviceOperationCNJSetup _showCaptiveSheet:];
-[SFDeviceOperationCNJSetup _startClient];
-[SFDeviceOperationCNJSetup handleCompleteNotificationWithRedirectURLtype:result:];
-[SFDeviceOperationCNJSetup handleWebNavigationWithCompletionHandler:];
-[SFDeviceOperationCNJSetup metricTotalSeconds];
-[SFDeviceOperationCNJSetup promptForConfirmationHandler];
-[SFDeviceOperationCNJSetup reachabilityError];
-[SFDeviceOperationCNJSetup scrapeCredentialsUsingPOSTMessage:loginURL:];
-[SFDeviceOperationCNJSetup setIsSetup:];
-[SFDeviceOperationCNJSetup setPromptForConfirmationHandler:];
-[SFDeviceOperationCNJSetup setSfSession:];
-[SFDeviceOperationCNJSetup sfSession];
-[SFDeviceOperationCNJSetup showWebSheet];

@end

@interface SFDeviceOperationHandlerCDPSetup : NSObject <CDPStateUIProvider> {
    /* instance variables */
    @"CDPContext" _cdpContext;
    @"CDPStateController" _cdpController;
    B _invalidateCalled;
    @? _responseHandler;
    B _failIfCDPNotEnabled;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSString" _altDSIDNeedingRepair;
    @"SFSession" _sfSession;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (TB,N,V_failIfCDPNotEnabled) failIfCDPNotEnabled;
@property (T@"NSString",C,N,V_altDSIDNeedingRepair) altDSIDNeedingRepair;
@property (T@"SFSession",&,N,V_sfSession) sfSession;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFDeviceOperationHandlerCDPSetup activate];
-[SFDeviceOperationHandlerCDPSetup setDispatchQueue:];
-[SFDeviceOperationHandlerCDPSetup invalidate];
-[SFDeviceOperationHandlerCDPSetup _activate];
-[SFDeviceOperationHandlerCDPSetup dispatchQueue];
-[SFDeviceOperationHandlerCDPSetup init];
-[SFDeviceOperationHandlerCDPSetup _handleCDP];
-[SFDeviceOperationHandlerCDPSetup _handleCDPSetupRequest:responseHandler:];
-[SFDeviceOperationHandlerCDPSetup _repairCDP];
-[SFDeviceOperationHandlerCDPSetup altDSIDNeedingRepair];
-[SFDeviceOperationHandlerCDPSetup cdpContext:promptForAdoptionOfMultipleICSC:];
-[SFDeviceOperationHandlerCDPSetup cdpContext:promptForBeneficiaryAccessKeyWithCompletion:];
-[SFDeviceOperationHandlerCDPSetup cdpContext:promptForICSCWithIsNumeric:numericLength:isRandom:validator:];
-[SFDeviceOperationHandlerCDPSetup cdpContext:promptForInteractiveAuthenticationWithCompletion:];
-[SFDeviceOperationHandlerCDPSetup cdpContext:promptForLocalSecretWithCompletion:];
-[SFDeviceOperationHandlerCDPSetup cdpContext:promptForRemoteSecretWithDevices:offeringRemoteApproval:validator:];
-[SFDeviceOperationHandlerCDPSetup cdpRecoveryFlowContext:promptForRemoteSecretWithDevices:validator:];
-[SFDeviceOperationHandlerCDPSetup failIfCDPNotEnabled];
-[SFDeviceOperationHandlerCDPSetup setAltDSIDNeedingRepair:];
-[SFDeviceOperationHandlerCDPSetup setFailIfCDPNotEnabled:];
-[SFDeviceOperationHandlerCDPSetup setSfSession:];
-[SFDeviceOperationHandlerCDPSetup sfSession];

@end

@interface SFDeviceOperationHandlerCNJSetup : NSObject {
    /* instance variables */
    @"SKSetupCaptiveNetworkJoinServer" _cnjServer;
    B _invalidateCalled;
    @"CUReachabilityMonitor" _reachabilityMonitor;
    i _cnsNotifyToken;
    B _reachabilityDone;
    @? _responseHandler;
    @"SFSession" _sfSession;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
}

@property (T@"SFSession",&,N,V_sfSession) sfSession;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;

/* instance methods */
-[SFDeviceOperationHandlerCNJSetup activate];
-[SFDeviceOperationHandlerCNJSetup setDispatchQueue:];
-[SFDeviceOperationHandlerCNJSetup invalidate];
-[SFDeviceOperationHandlerCNJSetup dispatchQueue];
-[SFDeviceOperationHandlerCNJSetup init];
-[SFDeviceOperationHandlerCNJSetup _handleCaptiveJoinRequestWithResponseHandler:reachabilityError:];
-[SFDeviceOperationHandlerCNJSetup _handleCaptiveJoinRequestWithResponseHandler:];
-[SFDeviceOperationHandlerCNJSetup _runReachability:responseHandler:];
-[SFDeviceOperationHandlerCNJSetup _updateCaptiveState];
-[SFDeviceOperationHandlerCNJSetup setSfSession:];
-[SFDeviceOperationHandlerCNJSetup sfSession];

@end

@interface SFDeviceOperationHandlerWiFiSetup : NSObject {
    /* instance variables */
    @"CUBonjourAdvertiser" _bonjourAdvertiser;
    B _invalidateCalled;
    @"CUNetInterfaceMonitor" _interfaceMonitor;
    @"NSObject<OS_dispatch_source>" _ip4Timeout;
    B _ip4WaitDone;
    @"CUReachabilityMonitor" _reachabilityMonitor;
    @? _responseHandler;
    @"NSDictionary" _scanResult;
    i _state;
    B _stepDone;
    @"NSError" _stepError;
    B _reachabilityEnabled;
    B _ensureIP4Configured;
    I _repairFlags;
    I _setupFlags;
    i _wifiChannel;
    B _wifiDirected;
    @ _wifiEAPConfig;
    @ _wifiEAPTrustExceptions;
    B _wifiHomeNetwork;
    @"NSString" _wifiPassword;
    @"NSData" _wifiPSK;
    @"NSString" _wifiSSID;
    B _wifiSkipReachbility;
    Q _wiFiJoinLimit;
    Q _wiFiScanLimit;
    Q _currentWiFiJoinChannelCount;
    Q _currentWiFiScanChannelCount;
    Q _currentWiFiJoinNoChannelCount;
    Q _currentWiFiScanNoChannelCount;
    Q _scanStartTicks;
    Q _joinStartTicks;
    @"NSMutableArray" _wiFiRetryMetrics;
    B _isRetrySetup;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"SFSession" _sfSession;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"SFSession",&,N,V_sfSession) sfSession;

/* instance methods */
-[SFDeviceOperationHandlerWiFiSetup _run];
-[SFDeviceOperationHandlerWiFiSetup activate];
-[SFDeviceOperationHandlerWiFiSetup setDispatchQueue:];
-[SFDeviceOperationHandlerWiFiSetup invalidate];
-[SFDeviceOperationHandlerWiFiSetup _activate];
-[SFDeviceOperationHandlerWiFiSetup dispatchQueue];
-[SFDeviceOperationHandlerWiFiSetup init];
-[SFDeviceOperationHandlerWiFiSetup _completeError:];
-[SFDeviceOperationHandlerWiFiSetup addRetryMetric:];
-[SFDeviceOperationHandlerWiFiSetup _cleanupOldWiFiNetworks];
-[SFDeviceOperationHandlerWiFiSetup _handleRequestBonjourTestDone:responseHandler:];
-[SFDeviceOperationHandlerWiFiSetup _handleRequestBonjourTestStart:responseHandler:];
-[SFDeviceOperationHandlerWiFiSetup _handleWiFiSetupRequest:responseHandler:];
-[SFDeviceOperationHandlerWiFiSetup _runIP4AvailableStart];
-[SFDeviceOperationHandlerWiFiSetup _runJoinStart:];
-[SFDeviceOperationHandlerWiFiSetup _runReachabilityStart];
-[SFDeviceOperationHandlerWiFiSetup _runScanResults:error:channel:];
-[SFDeviceOperationHandlerWiFiSetup _runScanStart:];
-[SFDeviceOperationHandlerWiFiSetup createWiFiRetryMetricEvent:duration:channel:isScan:];
-[SFDeviceOperationHandlerWiFiSetup setSfSession:];
-[SFDeviceOperationHandlerWiFiSetup sfSession];

@end

@interface SFDeviceOperationHomeKitSetup : NSObject <HMAccessoryBrowserDelegate, HMHomeManagerDelegate, HMHomeManagerDelegatePrivate> {
    /* instance variables */
    B _active;
    B _paused;
    Q _startTicks;
    Q _startTicksForHomeKitSteps;
    i _state;
    @"NSObject<OS_dispatch_source>" _timeoutTimer;
    @"TROperationQueue" _trOperationQueue;
    B _configuredTVAudio;
    @"HMAccessoryBrowser" _homeKitBrowser;
    B _homeAppInstallUserDidChoose;
    @"HMDeviceSetupOperation" _homeKitDeviceSetupOperation;
    @"HMAccessory" _homeKitAccessory;
    B _reselectHome;
    @"HMRoom" _homeKitSelectedRoom;
    B _homeKitAddedAppData;
    B _configuredStereoPair;
    @"HMMediaSystem" _homeKitMediaSystem;
    B _personalRequestsDone;
    B _userListeningHistoryDone;
    Q _odeonStartTicks;
    @"<NSObject>" _hdsutilHKToken;
    B _createUpdatePSGDone;
    B _userInteractive;
    B _hasHomePod;
    B _hasMultipleUsers;
    B _homeKitAddedAccessory;
    B _homeKitHomeManagerReady;
    B _keyExchangeOnly;
    B _pauseAfterUserInput;
    B _personalRequestsEnabled;
    B _isCLIMode;
    i _stereoRole;
    @"NSDictionary" _appDataSelf;
    @"HMAccessory" _tvAudioInput;
    @? _completionHandler;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"HMHomeManager" _homeKitHomeManager;
    @"HMHome" _homeKitSelectedHome;
    @"NSString" _homeKitSelectedRoomName;
    @"NSString" _iTunesAccountID;
    @"ACAccount" _iTunesAccount;
    d _metricNonUserSeconds;
    d _metricUserSeconds;
    d _setupDeviceNonUserSeconds;
    d _addDeviceNonUserSeconds;
    d _assignRoomNonUserSeconds;
    d _personalRequestsNonUserSeconds;
    d _ulhNonUserSeconds;
    @"CUPairedPeer" _pairedPeer;
    @? _pauseHandler;
    @? _promptForHomeHandler;
    @? _promptForRoomHandler;
    @? _promptForRoomHandlerDetailed;
    @? _promptToInstallHomeAppHandler;
    @"HMAccessory" _stereoCounterpart;
    @"NSArray" _psgHomePods;
    @"NSArray" _psgStereoPairs;
    @"HMMediaGroup" _existingMediaGroup;
    @"TRSession" _trSession;
    d _timeoutInSeconds;
    d _odeonSeconds;
    @"NSUUID" _sessionID;
}

@property (T@"NSDictionary",C,N,V_appDataSelf) appDataSelf;
@property (T@"HMAccessory",&,N,V_tvAudioInput) tvAudioInput;
@property (T@?,C,N,V_completionHandler) completionHandler;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (TB,N,V_userInteractive) userInteractive;
@property (TB,R,N,V_hasHomePod) hasHomePod;
@property (TB,R,N,V_hasMultipleUsers) hasMultipleUsers;
@property (TB,R,N,V_homeKitAddedAccessory) homeKitAddedAccessory;
@property (T@"HMHomeManager",R,N,V_homeKitHomeManager) homeKitHomeManager;
@property (TB,R,N,V_homeKitHomeManagerReady) homeKitHomeManagerReady;
@property (T@"HMHome",R,N,V_homeKitSelectedHome) homeKitSelectedHome;
@property (T@"NSString",R,C,N,V_homeKitSelectedRoomName) homeKitSelectedRoomName;
@property (T@"NSString",C,N,V_iTunesAccountID) iTunesAccountID;
@property (T@"ACAccount",&,N,V_iTunesAccount) iTunesAccount;
@property (TB,N,V_keyExchangeOnly) keyExchangeOnly;
@property (Td,R,N,V_metricNonUserSeconds) metricNonUserSeconds;
@property (Td,R,N,V_metricUserSeconds) metricUserSeconds;
@property (Td,R,N,V_setupDeviceNonUserSeconds) setupDeviceNonUserSeconds;
@property (Td,R,N,V_addDeviceNonUserSeconds) addDeviceNonUserSeconds;
@property (Td,R,N,V_assignRoomNonUserSeconds) assignRoomNonUserSeconds;
@property (Td,R,N,V_personalRequestsNonUserSeconds) personalRequestsNonUserSeconds;
@property (Td,R,N,V_ulhNonUserSeconds) ulhNonUserSeconds;
@property (T@"CUPairedPeer",&,N,V_pairedPeer) pairedPeer;
@property (TB,N,V_pauseAfterUserInput) pauseAfterUserInput;
@property (T@?,C,N,V_pauseHandler) pauseHandler;
@property (TB,N,V_personalRequestsEnabled) personalRequestsEnabled;
@property (T@?,C,N,V_promptForHomeHandler) promptForHomeHandler;
@property (T@?,C,N,V_promptForRoomHandler) promptForRoomHandler;
@property (T@?,C,N,V_promptForRoomHandlerDetailed) promptForRoomHandlerDetailed;
@property (T@?,C,N,V_promptToInstallHomeAppHandler) promptToInstallHomeAppHandler;
@property (T@"HMAccessory",&,N,V_stereoCounterpart) stereoCounterpart;
@property (T@"NSArray",&,N,V_psgHomePods) psgHomePods;
@property (T@"NSArray",&,N,V_psgStereoPairs) psgStereoPairs;
@property (T@"HMMediaGroup",&,N,V_existingMediaGroup) existingMediaGroup;
@property (Ti,N,V_stereoRole) stereoRole;
@property (T@"TRSession",&,N,V_trSession) trSession;
@property (Td,N,V_timeoutInSeconds) timeoutInSeconds;
@property (Td,N,V_odeonSeconds) odeonSeconds;
@property (TB,N,V_isCLIMode) isCLIMode;
@property (T@"NSUUID",&,N,V_sessionID) sessionID;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFDeviceOperationHomeKitSetup _cleanup];
-[SFDeviceOperationHomeKitSetup completionHandler];
-[SFDeviceOperationHomeKitSetup _run];
-[SFDeviceOperationHomeKitSetup activate];
-[SFDeviceOperationHomeKitSetup isCLIMode];
-[SFDeviceOperationHomeKitSetup setIsCLIMode:];
-[SFDeviceOperationHomeKitSetup userInteractive];
-[SFDeviceOperationHomeKitSetup timeoutInSeconds];
-[SFDeviceOperationHomeKitSetup sessionID];
-[SFDeviceOperationHomeKitSetup homeManagerDidUpdateDataSyncState:];
-[SFDeviceOperationHomeKitSetup setSessionID:];
-[SFDeviceOperationHomeKitSetup resume];
-[SFDeviceOperationHomeKitSetup setCompletionHandler:];
-[SFDeviceOperationHomeKitSetup setITunesAccount:];
-[SFDeviceOperationHomeKitSetup homeManager:didUpdateStatus:];
-[SFDeviceOperationHomeKitSetup pairedPeer];
-[SFDeviceOperationHomeKitSetup setDispatchQueue:];
-[SFDeviceOperationHomeKitSetup _isOwnerOfHome:];
-[SFDeviceOperationHomeKitSetup invalidate];
-[SFDeviceOperationHomeKitSetup dispatchQueue];
-[SFDeviceOperationHomeKitSetup iTunesAccount];
-[SFDeviceOperationHomeKitSetup _completeWithError:];
-[SFDeviceOperationHomeKitSetup init];
-[SFDeviceOperationHomeKitSetup homeManagerDidUpdateHomes:];
-[SFDeviceOperationHomeKitSetup setPairedPeer:];
-[SFDeviceOperationHomeKitSetup personalRequestsEnabled];
-[SFDeviceOperationHomeKitSetup setPersonalRequestsEnabled:];
-[SFDeviceOperationHomeKitSetup accessoryBrowser:didFindNewAccessory:];
-[SFDeviceOperationHomeKitSetup accessoryBrowser:didRemoveNewAccessory:];
-[SFDeviceOperationHomeKitSetup setUserInteractive:];
-[SFDeviceOperationHomeKitSetup _normalizedString:];
-[SFDeviceOperationHomeKitSetup findTVs];
-[SFDeviceOperationHomeKitSetup iTunesAccountID];
-[SFDeviceOperationHomeKitSetup setAppDataSelf:];
-[SFDeviceOperationHomeKitSetup _restoreHomeApp];
-[SFDeviceOperationHomeKitSetup keyExchangeOnly];
-[SFDeviceOperationHomeKitSetup setPsgHomePods:];
-[SFDeviceOperationHomeKitSetup _homeKitFindSettingsWithKeyPath:group:];
-[SFDeviceOperationHomeKitSetup _mediaSystemForAccessory:];
-[SFDeviceOperationHomeKitSetup _removeAccessoryIfNeeded];
-[SFDeviceOperationHomeKitSetup _removeSimilarRoomNames:home:];
-[SFDeviceOperationHomeKitSetup _runHomeKitAddAccessory];
-[SFDeviceOperationHomeKitSetup _runHomeKitAddAppData];
-[SFDeviceOperationHomeKitSetup _runHomeKitAddHome];
-[SFDeviceOperationHomeKitSetup _runHomeKitAssignRoom];
-[SFDeviceOperationHomeKitSetup _runHomeKitAutoSelectHome:];
-[SFDeviceOperationHomeKitSetup _runHomeKitConfigureStereoPairAndReturnError:];
-[SFDeviceOperationHomeKitSetup _runHomeKitDeviceSetup];
-[SFDeviceOperationHomeKitSetup _runHomeKitSelectRoom];
-[SFDeviceOperationHomeKitSetup _runHomeKitSetupRoom:];
-[SFDeviceOperationHomeKitSetup _runHomeKitUpdateAppleTVAudioDestination];
-[SFDeviceOperationHomeKitSetup _runInit];
-[SFDeviceOperationHomeKitSetup _runPersonalRequestsStart];
-[SFDeviceOperationHomeKitSetup _runUpdateUserListeningHistoryStart];
-[SFDeviceOperationHomeKitSetup _startTimeout:];
-[SFDeviceOperationHomeKitSetup _updateAccount];
-[SFDeviceOperationHomeKitSetup _updateHomeStats];
-[SFDeviceOperationHomeKitSetup addDeviceNonUserSeconds];
-[SFDeviceOperationHomeKitSetup appDataSelf];
-[SFDeviceOperationHomeKitSetup assignRoomNonUserSeconds];
-[SFDeviceOperationHomeKitSetup existingMediaGroup];
-[SFDeviceOperationHomeKitSetup findStereoCounterpartsWithSupportedVersions:];
-[SFDeviceOperationHomeKitSetup hasHomePod];
-[SFDeviceOperationHomeKitSetup hasMultipleUsers];
-[SFDeviceOperationHomeKitSetup homeAppInstallChoice:];
-[SFDeviceOperationHomeKitSetup homeKitAccessory];
-[SFDeviceOperationHomeKitSetup homeKitAddedAccessory];
-[SFDeviceOperationHomeKitSetup homeKitHomeManager];
-[SFDeviceOperationHomeKitSetup homeKitHomeManagerReady];
-[SFDeviceOperationHomeKitSetup homeKitSelectedHome];
-[SFDeviceOperationHomeKitSetup homeKitSelectedRoomName];
-[SFDeviceOperationHomeKitSetup metricNonUserSeconds];
-[SFDeviceOperationHomeKitSetup metricUserSeconds];
-[SFDeviceOperationHomeKitSetup odeonSeconds];
-[SFDeviceOperationHomeKitSetup pauseAfterUserInput];
-[SFDeviceOperationHomeKitSetup pauseHandler];
-[SFDeviceOperationHomeKitSetup personalRequestsNonUserSeconds];
-[SFDeviceOperationHomeKitSetup promptForHomeHandler];
-[SFDeviceOperationHomeKitSetup promptForRoomHandler];
-[SFDeviceOperationHomeKitSetup promptForRoomHandlerDetailed];
-[SFDeviceOperationHomeKitSetup promptToInstallHomeAppHandler];
-[SFDeviceOperationHomeKitSetup psgHomePods];
-[SFDeviceOperationHomeKitSetup psgStereoPairs];
-[SFDeviceOperationHomeKitSetup reselectHome];
-[SFDeviceOperationHomeKitSetup selectHome:];
-[SFDeviceOperationHomeKitSetup selectRoom:];
-[SFDeviceOperationHomeKitSetup setExistingMediaGroup:];
-[SFDeviceOperationHomeKitSetup setITunesAccountID:];
-[SFDeviceOperationHomeKitSetup setKeyExchangeOnly:];
-[SFDeviceOperationHomeKitSetup setOdeonSeconds:];
-[SFDeviceOperationHomeKitSetup setPauseAfterUserInput:];
-[SFDeviceOperationHomeKitSetup setPauseHandler:];
-[SFDeviceOperationHomeKitSetup setPromptForHomeHandler:];
-[SFDeviceOperationHomeKitSetup setPromptForRoomHandler:];
-[SFDeviceOperationHomeKitSetup setPromptForRoomHandlerDetailed:];
-[SFDeviceOperationHomeKitSetup setPromptToInstallHomeAppHandler:];
-[SFDeviceOperationHomeKitSetup setPsgStereoPairs:];
-[SFDeviceOperationHomeKitSetup setStereoCounterpart:];
-[SFDeviceOperationHomeKitSetup setStereoRole:];
-[SFDeviceOperationHomeKitSetup setTimeoutInSeconds:];
-[SFDeviceOperationHomeKitSetup setTrSession:];
-[SFDeviceOperationHomeKitSetup setTvAudioInput:];
-[SFDeviceOperationHomeKitSetup setupDeviceNonUserSeconds];
-[SFDeviceOperationHomeKitSetup stereoCounterpart];
-[SFDeviceOperationHomeKitSetup stereoRole];
-[SFDeviceOperationHomeKitSetup trSession];
-[SFDeviceOperationHomeKitSetup tvAudioInput];
-[SFDeviceOperationHomeKitSetup ulhNonUserSeconds];

@end

@interface SFDeviceOperationWiFiSetup : NSObject {
    /* instance variables */
    @"CUBonjourBrowser" _bonjourBrowser;
    @"NSString" _bonjourTestID;
    @"NSObject<OS_dispatch_source>" _bonjourTimer;
    B _invalidateCalled;
    B _reachabilityEnabled;
    @"CUReachabilityMonitor" _reachabilityMonitor;
    Q _startTicks;
    Q _startBonjourTestTicks;
    @"NSObject<OS_dispatch_source>" _timeoutTimer;
    B _forceFailScanWiFi;
    B _forceFailJoinWiFi;
    B _skipReachability;
    B _skipLocalReachability;
    i _bonjourTestState;
    I _repairFlags;
    I _setupFlags;
    @? _completionHandler;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    d _metricBonjourTestSeconds;
    d _metricTotalSeconds;
    d _metricWiFiSetupSeconds;
    @"SFSession" _sfSession;
    Q _retryJoinsCount;
    Q _retryScansCount;
    @"NSArray" _wiFiRetryMetrics;
}

@property (Ti,R,N,V_bonjourTestState) bonjourTestState;
@property (T@?,C,N,V_completionHandler) completionHandler;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (Td,R,N,V_metricBonjourTestSeconds) metricBonjourTestSeconds;
@property (Td,R,N,V_metricTotalSeconds) metricTotalSeconds;
@property (Td,R,N,V_metricWiFiSetupSeconds) metricWiFiSetupSeconds;
@property (TI,N,V_repairFlags) repairFlags;
@property (TI,N,V_setupFlags) setupFlags;
@property (TB,N,V_skipReachability) skipReachability;
@property (TB,N,V_skipLocalReachability) skipLocalReachability;
@property (T@"SFSession",&,N,V_sfSession) sfSession;
@property (TQ,N,V_retryJoinsCount) retryJoinsCount;
@property (TQ,N,V_retryScansCount) retryScansCount;
@property (T@"NSArray",N,V_wiFiRetryMetrics) wiFiRetryMetrics;

/* instance methods */
-[SFDeviceOperationWiFiSetup completionHandler];
-[SFDeviceOperationWiFiSetup activate];
-[SFDeviceOperationWiFiSetup setCompletionHandler:];
-[SFDeviceOperationWiFiSetup setDispatchQueue:];
-[SFDeviceOperationWiFiSetup invalidate];
-[SFDeviceOperationWiFiSetup _activate];
-[SFDeviceOperationWiFiSetup dispatchQueue];
-[SFDeviceOperationWiFiSetup init];
-[SFDeviceOperationWiFiSetup _complete:];
-[SFDeviceOperationWiFiSetup setRepairFlags:];
-[SFDeviceOperationWiFiSetup retryScansCount];
-[SFDeviceOperationWiFiSetup retryJoinsCount];
-[SFDeviceOperationWiFiSetup _activate2];
-[SFDeviceOperationWiFiSetup _bonjourTestFoundDevice:];
-[SFDeviceOperationWiFiSetup _bonjourTestStart];
-[SFDeviceOperationWiFiSetup _bonjourTestTimeout];
-[SFDeviceOperationWiFiSetup _setupResponse:inResponse:];
-[SFDeviceOperationWiFiSetup bonjourTestState];
-[SFDeviceOperationWiFiSetup metricBonjourTestSeconds];
-[SFDeviceOperationWiFiSetup metricTotalSeconds];
-[SFDeviceOperationWiFiSetup metricWiFiSetupSeconds];
-[SFDeviceOperationWiFiSetup repairFlags];
-[SFDeviceOperationWiFiSetup setRetryJoinsCount:];
-[SFDeviceOperationWiFiSetup setRetryScansCount:];
-[SFDeviceOperationWiFiSetup setSetupFlags:];
-[SFDeviceOperationWiFiSetup setSfSession:];
-[SFDeviceOperationWiFiSetup setSkipLocalReachability:];
-[SFDeviceOperationWiFiSetup setSkipReachability:];
-[SFDeviceOperationWiFiSetup setWiFiRetryMetrics:];
-[SFDeviceOperationWiFiSetup setupFlags];
-[SFDeviceOperationWiFiSetup sfSession];
-[SFDeviceOperationWiFiSetup skipLocalReachability];
-[SFDeviceOperationWiFiSetup skipReachability];
-[SFDeviceOperationWiFiSetup wiFiRetryMetrics];

@end

@interface SFDeviceQueryParameters : NSObject {
    /* instance variables */
    B _installedOnly;
    B _imperfectMatch;
    B _fallback;
    @"MAAssetQuery" _maQuery;
}

@property (T@"MAAssetQuery",R,N,V_maQuery) maQuery;
@property (TB,R,N,V_installedOnly) installedOnly;
@property (TB,R,N,V_imperfectMatch) imperfectMatch;
@property (TB,R,N,V_fallback) fallback;
@property (T@"NSString",R,N) queryType;

/* instance methods */
-[SFDeviceQueryParameters description];
-[SFDeviceQueryParameters queryType];
-[SFDeviceQueryParameters fallback];
-[SFDeviceQueryParameters hash];
-[SFDeviceQueryParameters isEqual:];
-[SFDeviceQueryParameters maQuery];
-[SFDeviceQueryParameters installedOnly];
-[SFDeviceQueryParameters initWithDeviceAssetQuery:installedOnly:imperfectMatch:fallback:];
-[SFDeviceQueryParameters imperfectMatch];
-[SFDeviceQueryParameters maAssetQueryDescription];

@end

@interface SFDeviceRepairService : NSObject {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    B _invalidateDone;
    I _invalidateFlags;
    @"SFService" _sfService;
    @"SFSession" _sfSession;
    ^{__WiFiManagerClient=} _wifiManager;
    @"ACAccountStore" _accountStore;
    B _prefCDPEnabled;
    @"SFDeviceOperationHandlerCDPSetup" _cdpSetupHandler;
    @"HMDeviceSetupOperationHandler" _homeKitSetupHandler;
    @"SFDeviceOperationHandlerWiFiSetup" _wifiSetupHandler;
    @"SFDeviceOperationHandlerCNJSetup" _captiveNetworkHandler;
    Q _startTicks;
    Q _startProblemFlags;
    @"NSObject<OS_dispatch_source>" _repairMetricsTimer;
    @"AKAccountManager" _akAccountManager;
    @"SFTouchRemoteAccountServicesHandler" _touchRemoteHandler;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    Q _problemFlags;
    @? _progressHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (TQ,N,V_problemFlags) problemFlags;
@property (T@?,C,N,V_progressHandler) progressHandler;

/* instance methods */
-[SFDeviceRepairService setProgressHandler:];
-[SFDeviceRepairService progressHandler];
-[SFDeviceRepairService problemFlags];
-[SFDeviceRepairService activate];
-[SFDeviceRepairService setProblemFlags:];
-[SFDeviceRepairService _sfServiceStart];
-[SFDeviceRepairService _handleSessionStarted:];
-[SFDeviceRepairService _invalidate];
-[SFDeviceRepairService setDispatchQueue:];
-[SFDeviceRepairService invalidate];
-[SFDeviceRepairService dispatchQueue];
-[SFDeviceRepairService init];
-[SFDeviceRepairService invalidateWithFlags:];
-[SFDeviceRepairService _handleFinishRequest:responseHandler:];
-[SFDeviceRepairService _handleGetProblemsRequest:responseHandler:];
-[SFDeviceRepairService _handleSessionEnded:];
-[SFDeviceRepairService _lastProblemRecorded];
-[SFDeviceRepairService _recordNewProblem:];
-[SFDeviceRepairService _repairMetricsDailyPush];
-[SFDeviceRepairService _repairMetricsNewProblemFlags:];
-[SFDeviceRepairService _whenLastProblemWasRecorded];

@end

@interface SFDeviceRepairSession : NSObject {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    Q _startTicks;
    i _preflightWiFiEarlyState;
    i _preflightWiFiState;
    @"SFSession" _sfSession;
    i _sfSessionState;
    Q _peerFeatureFlags;
    @"NSString" _peerSSID;
    Q _peerProblemFlags;
    i _pairVerifyState;
    Q _pairVerifyType;
    B _sessionSecured;
    i _getProblemsState;
    Q _problemFlags;
    @"NSString" _peerOSBuild;
    B _cdpEnabled;
    @"SFDeviceOperationCDPSetup" _cdpSetupOperation;
    d _cdpSetupSecs;
    i _cdpState;
    @"SFDeviceOperationHomeKitSetup" _homeKitSetupOperation;
    i _homeKitSetupState;
    @"SFDeviceOperationWiFiSetup" _wifiSetupOperation;
    i _wifiSetupState;
    d _wifiSetupSecs;
    B _wifiIsCaptive;
    @"SFDeviceOperationCNJSetup" _captiveJoin;
    i _captiveJoinState;
    d _captiveJoinSecs;
    B _doCaptiveJoin;
    i _trSessionState;
    @"TRSession" _trSession;
    @"NSMutableArray" _trOperations;
    @"TROperationQueue" _trOperationQueue;
    i _trAuthenticationState;
    Q _trAuthenticationStartTicks;
    d _trAuthenticationSecs;
    i _finishState;
    B _disableSilentAuth;
    I _repairFlags;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSString" _idsIdentifier;
    @"SFDevice" _peerDevice;
    @"UIViewController" _presentingViewController;
    @? _progressHandler;
    Q _triggerMs;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"NSString",R,C,N,V_idsIdentifier) idsIdentifier;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;
@property (T@"UIViewController",&,N,V_presentingViewController) presentingViewController;
@property (T@?,C,N,V_progressHandler) progressHandler;
@property (TI,N,V_repairFlags) repairFlags;
@property (TQ,N,V_triggerMs) triggerMs;
@property (TB,N,V_disableSilentAuth) disableSilentAuth;

/* instance methods */
-[SFDeviceRepairSession setProgressHandler:];
-[SFDeviceRepairSession _cleanup];
-[SFDeviceRepairSession progressHandler];
-[SFDeviceRepairSession setPeerDevice:];
-[SFDeviceRepairSession _run];
-[SFDeviceRepairSession activate];
-[SFDeviceRepairSession peerDevice];
-[SFDeviceRepairSession presentingViewController];
-[SFDeviceRepairSession setDispatchQueue:];
-[SFDeviceRepairSession invalidate];
-[SFDeviceRepairSession setPresentingViewController:];
-[SFDeviceRepairSession idsIdentifier];
-[SFDeviceRepairSession dispatchQueue];
-[SFDeviceRepairSession init];
-[SFDeviceRepairSession dealloc];
-[SFDeviceRepairSession _runFinish];
-[SFDeviceRepairSession setRepairFlags:];
-[SFDeviceRepairSession _runGetProblems];
-[SFDeviceRepairSession _runCaptiveJoin];
-[SFDeviceRepairSession _reportError:isPreflight:];
-[SFDeviceRepairSession _reportRepairResultMetrics:];
-[SFDeviceRepairSession _runCDPSetup];
-[SFDeviceRepairSession _runHomeKitSetup];
-[SFDeviceRepairSession _runPairVerify];
-[SFDeviceRepairSession _runPreflightWiFiEarly];
-[SFDeviceRepairSession _runPreflightWiFiFull];
-[SFDeviceRepairSession _runSFSessionStart];
-[SFDeviceRepairSession _runTRAuthentication];
-[SFDeviceRepairSession _runTRSessionStart];
-[SFDeviceRepairSession _runWiFiSetup];
-[SFDeviceRepairSession disableSilentAuth];
-[SFDeviceRepairSession repairFlags];
-[SFDeviceRepairSession setDisableSilentAuth:];
-[SFDeviceRepairSession setTriggerMs:];
-[SFDeviceRepairSession triggerMs];

@end

@interface SFDeviceSetupAppleTVService : NSObject {
    /* instance variables */
    B _activateCalled;
    B _advertiseFast;
    B _invalidateCalled;
    @"SFClient" _preventExitForLocaleClient;
    @"SFService" _sfService;
    @"SFSession" _sfSession;
    @"SFDeviceOperationHandlerCDPSetup" _cdpSetupHandler;
    @"HMDeviceSetupOperationHandler" _homeKitSetupHandler;
    @"TVLAudioLatencyEstimator" _tvLatencyEstimator;
    B _tvLatencyFinalReported;
    @"SFDeviceOperationHandlerWiFiSetup" _wifiSetupHandler;
    @"SFDeviceOperationHandlerCNJSetup" _captiveNetworkHandler;
    B _prefCDPEnabled;
    B _prefTVLatency;
    B _prefHH2Enabled;
    B _isCLIMode;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _progressHandler;
    @"NSString" _forcedPasscode;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_progressHandler) progressHandler;
@property (TB,N,V_isCLIMode) isCLIMode;
@property (T@"NSString",N,V_forcedPasscode) forcedPasscode;

/* instance methods */
-[SFDeviceSetupAppleTVService setProgressHandler:];
-[SFDeviceSetupAppleTVService _cleanup];
-[SFDeviceSetupAppleTVService progressHandler];
-[SFDeviceSetupAppleTVService activate];
-[SFDeviceSetupAppleTVService isCLIMode];
-[SFDeviceSetupAppleTVService setIsCLIMode:];
-[SFDeviceSetupAppleTVService _sfServiceStart];
-[SFDeviceSetupAppleTVService _handleSessionStarted:];
-[SFDeviceSetupAppleTVService _invalidate];
-[SFDeviceSetupAppleTVService setDispatchQueue:];
-[SFDeviceSetupAppleTVService invalidate];
-[SFDeviceSetupAppleTVService _activate];
-[SFDeviceSetupAppleTVService dispatchQueue];
-[SFDeviceSetupAppleTVService init];
-[SFDeviceSetupAppleTVService dealloc];
-[SFDeviceSetupAppleTVService _handleBasicConfigRequest:responseHandler:];
-[SFDeviceSetupAppleTVService _handleFinishRequest:responseHandler:];
-[SFDeviceSetupAppleTVService _handlePreAuthRequest:responseHandler:];
-[SFDeviceSetupAppleTVService _handleSessionEnded:];
-[SFDeviceSetupAppleTVService _handleTVLatencyProgressEvent:info:];
-[SFDeviceSetupAppleTVService _handleTVLatencyRequest:responseHandler:];
-[SFDeviceSetupAppleTVService _reportProgress:info:];
-[SFDeviceSetupAppleTVService forcedPasscode];
-[SFDeviceSetupAppleTVService setForcedPasscode:];

@end

@interface SFDeviceSetupAppleTVSession : NSObject {
    /* instance variables */
    B _activateCalled;
    i _finishState;
    B _invalidateCalled;
    i _proxSetupActiveToken;
    B _useSFSession;
    i _preflightWiFiState;
    B _wifiIsCaptive;
    i _preflightiTunesState;
    i _preflightHomeKitState;
    @"NSString" _iTunesUserID;
    @"SFSession" _sfSession;
    i _sfSessionState;
    i _preAuthState;
    i _basicConfigState;
    B _iCloudAccountMatches;
    i _pairSetupState;
    d _pairSetupSecs;
    B _cdpEnabled;
    @"SFDeviceOperationCDPSetup" _cdpSetupOperation;
    d _cdpSetupSecs;
    i _cdpState;
    B _homeiCloudEnabled;
    B _homeKitDoKeyExchange;
    B _homeKitDoFullSetup;
    @"SFDeviceOperationHomeKitSetup" _homeKitSetupOperation;
    i _homeKitUserInputState;
    i _homeKitSetupState;
    d _homeKitSetupSecs;
    @"NSString" _homeKitSelectedRoomName;
    @"HMHomeManager" _homeManager;
    B _doCaptiveJoin;
    i _trSessionState;
    @"TRSession" _trSession;
    @"NSMutableArray" _trOperations;
    @"TROperationQueue" _trOperationQueue;
    i _trSetupConfigurationState;
    Q _trSetupConfigurationStartTicks;
    d _trSetupConfigurationSecs;
    B _trNeedsNetwork;
    @"NSSet" _trUnauthServices;
    @"SFDeviceOperationCNJSetup" _captiveJoin;
    i _captiveJoinState;
    i _captivePromptState;
    d _captiveJoinSecs;
    i _trNetworkState;
    Q _trNetworkStartTicks;
    @"SFDeviceOperationWiFiSetup" _wifiSetupOperation;
    i _wifiSetupState;
    d _wifiSetupSecs;
    d _wifiSetupStepSecs;
    d _wifiBonjourTestSecs;
    B _prefBonjourTest;
    i _trActivationState;
    Q _trActivationStartTicks;
    d _trActivationSecs;
    i _trAuthenticationState;
    Q _trAuthenticationStartTicks;
    d _trAuthenticationSecs;
    B _tvLatencyEnabled;
    @"TVLAudioLatencyEstimator" _tvLatencyEstimator;
    i _tvLatencySetupState;
    i _trCompletionState;
    Q _trCompletionStartTicks;
    d _trCompletionSecs;
    B _isCLIMode;
    i _bonjourTestState;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"SFDevice" _peerDevice;
    Q _peerFeatureFlags;
    @"UIViewController" _presentingViewController;
    @? _progressHandler;
    @? _promptForHomeHandler;
    @? _promptForHomeiCloudHandler;
    @? _promptForPINHandler;
    @? _promptForRoomHandler;
    @? _promptForCaptiveNetworkHandler;
    @"NSString" _forcedPasscode;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (Ti,R,N,V_bonjourTestState) bonjourTestState;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;
@property (TQ,N,V_peerFeatureFlags) peerFeatureFlags;
@property (T@"UIViewController",&,N,V_presentingViewController) presentingViewController;
@property (T@?,C,N,V_progressHandler) progressHandler;
@property (T@?,C,N,V_promptForHomeHandler) promptForHomeHandler;
@property (T@?,C,N,V_promptForHomeiCloudHandler) promptForHomeiCloudHandler;
@property (T@?,C,N,V_promptForPINHandler) promptForPINHandler;
@property (T@?,C,N,V_promptForRoomHandler) promptForRoomHandler;
@property (T@?,C,N,V_promptForCaptiveNetworkHandler) promptForCaptiveNetworkHandler;
@property (TB,N,V_isCLIMode) isCLIMode;
@property (T@"NSString",N,V_forcedPasscode) forcedPasscode;

/* instance methods */
-[SFDeviceSetupAppleTVSession setProgressHandler:];
-[SFDeviceSetupAppleTVSession _cleanup];
-[SFDeviceSetupAppleTVSession progressHandler];
-[SFDeviceSetupAppleTVSession setPeerDevice:];
-[SFDeviceSetupAppleTVSession _run];
-[SFDeviceSetupAppleTVSession activate];
-[SFDeviceSetupAppleTVSession isCLIMode];
-[SFDeviceSetupAppleTVSession setIsCLIMode:];
-[SFDeviceSetupAppleTVSession peerDevice];
-[SFDeviceSetupAppleTVSession setPromptForPINHandler:];
-[SFDeviceSetupAppleTVSession presentingViewController];
-[SFDeviceSetupAppleTVSession promptForPINHandler];
-[SFDeviceSetupAppleTVSession setDispatchQueue:];
-[SFDeviceSetupAppleTVSession invalidate];
-[SFDeviceSetupAppleTVSession setPresentingViewController:];
-[SFDeviceSetupAppleTVSession dispatchQueue];
-[SFDeviceSetupAppleTVSession init];
-[SFDeviceSetupAppleTVSession dealloc];
-[SFDeviceSetupAppleTVSession pairSetupTryPIN:];
-[SFDeviceSetupAppleTVSession _runBasicConfig];
-[SFDeviceSetupAppleTVSession _runCaptiveJoin];
-[SFDeviceSetupAppleTVSession _homeKitUpdateiCloudSwitchState:];
-[SFDeviceSetupAppleTVSession _reportError:label:];
-[SFDeviceSetupAppleTVSession _reportProgress:info:];
-[SFDeviceSetupAppleTVSession _runBasicConfigRequest];
-[SFDeviceSetupAppleTVSession _runBasicConfigResponse:error:];
-[SFDeviceSetupAppleTVSession _runCDPSetup];
-[SFDeviceSetupAppleTVSession _runCaptivePrompt];
-[SFDeviceSetupAppleTVSession _runFinish:];
-[SFDeviceSetupAppleTVSession _runHomeKitSetup];
-[SFDeviceSetupAppleTVSession _runHomeKitUserInput];
-[SFDeviceSetupAppleTVSession _runPairSetupWithFlags:];
-[SFDeviceSetupAppleTVSession _runPreAuth];
-[SFDeviceSetupAppleTVSession _runPreAuthRequest];
-[SFDeviceSetupAppleTVSession _runPreAuthResponse:error:];
-[SFDeviceSetupAppleTVSession _runPreflightHomeKit];
-[SFDeviceSetupAppleTVSession _runPreflightWiFi];
-[SFDeviceSetupAppleTVSession _runPreflightiTunes];
-[SFDeviceSetupAppleTVSession _runSFSessionStart];
-[SFDeviceSetupAppleTVSession _runTRActivation];
-[SFDeviceSetupAppleTVSession _runTRAuthentication];
-[SFDeviceSetupAppleTVSession _runTRCompletion];
-[SFDeviceSetupAppleTVSession _runTRNetwork];
-[SFDeviceSetupAppleTVSession _runTRSessionStart];
-[SFDeviceSetupAppleTVSession _runTRSetupConfiguration];
-[SFDeviceSetupAppleTVSession _runTVLatencySetup];
-[SFDeviceSetupAppleTVSession _runTVLatencySetupEnded:];
-[SFDeviceSetupAppleTVSession _runTVLatencySetupEstimate];
-[SFDeviceSetupAppleTVSession _runTVLatencySetupProgressEvent:info:];
-[SFDeviceSetupAppleTVSession _runTVLatencySetupRequest];
-[SFDeviceSetupAppleTVSession _runWiFiSetup];
-[SFDeviceSetupAppleTVSession _shouldSkipHomeKitSetup];
-[SFDeviceSetupAppleTVSession _verifyiCloudMatch:error:];
-[SFDeviceSetupAppleTVSession _videoSubscriberAccountData];
-[SFDeviceSetupAppleTVSession bonjourTestState];
-[SFDeviceSetupAppleTVSession captiveConfirmed];
-[SFDeviceSetupAppleTVSession forcedPasscode];
-[SFDeviceSetupAppleTVSession homeKitSelectHome:];
-[SFDeviceSetupAppleTVSession homeKitSelectRoom:];
-[SFDeviceSetupAppleTVSession homeiCloudEnable];
-[SFDeviceSetupAppleTVSession peerFeatureFlags];
-[SFDeviceSetupAppleTVSession promptForCaptiveNetworkHandler];
-[SFDeviceSetupAppleTVSession promptForHomeHandler];
-[SFDeviceSetupAppleTVSession promptForHomeiCloudHandler];
-[SFDeviceSetupAppleTVSession promptForRoomHandler];
-[SFDeviceSetupAppleTVSession setForcedPasscode:];
-[SFDeviceSetupAppleTVSession setPeerFeatureFlags:];
-[SFDeviceSetupAppleTVSession setPromptForCaptiveNetworkHandler:];
-[SFDeviceSetupAppleTVSession setPromptForHomeHandler:];
-[SFDeviceSetupAppleTVSession setPromptForHomeiCloudHandler:];
-[SFDeviceSetupAppleTVSession setPromptForRoomHandler:];
-[SFDeviceSetupAppleTVSession switchToManualAuth];

@end

@interface SFDeviceSetupServiceiOS : NSObject {
    /* instance variables */
    B _activateCalled;
    B _advertiseFast;
    B _invalidateCalled;
    B _invalidateDone;
    @"NSUUID" _peer;
    B _pinShowing;
    @"SFClient" _preventExitForLocaleClient;
    @"NSData" _resumeAuthTag;
    @"NSString" _resumePassword;
    i _resumeState;
    @"SFService" _sfService;
    B _sfServiceActivated;
    @"SFSession" _sfSession;
    B _suspendPending;
    @? _completionHandler;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"RPFileTransferSession" _fileTransferSessionTemplate;
    @? _showPINHandlerEx;
    @? _showPINHandler;
    @? _hidePINHandler;
    @? _progressHandlerEx;
    @? _receivedObjectHandler;
}

@property (T@?,C,N,V_completionHandler) completionHandler;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"RPFileTransferSession",R,N,V_fileTransferSessionTemplate) fileTransferSessionTemplate;
@property (T@?,C,N,V_showPINHandlerEx) showPINHandlerEx;
@property (T@?,C,N,V_showPINHandler) showPINHandler;
@property (T@?,C,N,V_hidePINHandler) hidePINHandler;
@property (T@?,C,N,V_progressHandlerEx) progressHandlerEx;
@property (T@?,C,N,V_receivedObjectHandler) receivedObjectHandler;

/* instance methods */
-[SFDeviceSetupServiceiOS _cleanup];
-[SFDeviceSetupServiceiOS completionHandler];
-[SFDeviceSetupServiceiOS setShowPINHandlerEx:];
-[SFDeviceSetupServiceiOS setShowPINHandler:];
-[SFDeviceSetupServiceiOS _run];
-[SFDeviceSetupServiceiOS activate];
-[SFDeviceSetupServiceiOS _completed:];
-[SFDeviceSetupServiceiOS hidePINHandler];
-[SFDeviceSetupServiceiOS _sfServiceStart];
-[SFDeviceSetupServiceiOS showPINHandler];
-[SFDeviceSetupServiceiOS setHidePINHandler:];
-[SFDeviceSetupServiceiOS setCompletionHandler:];
-[SFDeviceSetupServiceiOS _handleSessionStarted:];
-[SFDeviceSetupServiceiOS showPINHandlerEx];
-[SFDeviceSetupServiceiOS _invalidated];
-[SFDeviceSetupServiceiOS setDispatchQueue:];
-[SFDeviceSetupServiceiOS invalidate];
-[SFDeviceSetupServiceiOS dispatchQueue];
-[SFDeviceSetupServiceiOS setReceivedObjectHandler:];
-[SFDeviceSetupServiceiOS init];
-[SFDeviceSetupServiceiOS dealloc];
-[SFDeviceSetupServiceiOS receivedObjectHandler];
-[SFDeviceSetupServiceiOS _handleAppEventReceived:];
-[SFDeviceSetupServiceiOS _handleConfigRequestReceived:];
-[SFDeviceSetupServiceiOS _handleSessionEnded:];
-[SFDeviceSetupServiceiOS _handleSessionSecured:];
-[SFDeviceSetupServiceiOS _handleSetupActionRequest:responseHandler:];
-[SFDeviceSetupServiceiOS _handleSetupActionResume];
-[SFDeviceSetupServiceiOS _handleSetupActionSuspend];
-[SFDeviceSetupServiceiOS _receivedObject:flags:];
-[SFDeviceSetupServiceiOS _runResumeIfNeeded];
-[SFDeviceSetupServiceiOS fileTransferSessionTemplate];
-[SFDeviceSetupServiceiOS progressHandlerEx];
-[SFDeviceSetupServiceiOS sendObject:];
-[SFDeviceSetupServiceiOS sendSetupAction:info:responseHandler:];
-[SFDeviceSetupServiceiOS setProgressHandlerEx:];

@end

@interface SFDeviceSetupSessioniOS : NSObject <ESIMProxTransferControllerDelegate, PASUIGuardianViewPresenterDelegate> {
    /* instance variables */
    B _activateCalled;
    I _appNextID;
    B _buddyComplete;
    @"BYDeviceSetupSourceSession" _buddySession;
    B _buddyConfigured;
    B _configRequestSent;
    B _configResponseReceived;
    B _invalidateCalled;
    B _pairSetupDone;
    B _pairSetupReset;
    B _pairSetupRunning;
    i _preAuthPairSetupState;
    B _preAuthRequestSent;
    B _preAuthResponseReceived;
    @"NSData" _resumeAuthTag;
    @"SFDeviceDiscovery" _resumeDiscovery;
    @"NSString" _resumePassword;
    i _resumeState;
    @"SFSession" _sfSession;
    B _sfSessionActivated;
    @"CoreTelephonyClient" _eSIMClient;
    B _eSIMSetupEnabled;
    i _eSIMSetupState;
    @"TSCellularPlanProximityTransferController" _secureESIMTransferController;
    @"IMOneTimeCodeAccelerator" _oneTimeCodeAccelerator;
    i _cdpState;
    @"CDPContext" _cdpContext;
    @"CDPStateController" _cdpController;
    i _dependentSetupState;
    @"PASUIGuardianViewPresenter" _dependentSetupSession;
    B _supportsDependentSetup;
    I _pairFlags;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"RPFileTransferSession" _fileTransferSessionTemplate;
    @? _interruptionHandler;
    @? _invalidationHandler;
    @"SFDevice" _peerDevice;
    @? _progressHandler;
    @? _promptForPINHandler;
    @? _receivedObjectHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"RPFileTransferSession",&,N,V_fileTransferSessionTemplate) fileTransferSessionTemplate;
@property (T@?,C,N,V_interruptionHandler) interruptionHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (TI,N,V_pairFlags) pairFlags;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;
@property (TB,N,V_supportsDependentSetup) supportsDependentSetup;
@property (T@?,C,N,V_progressHandler) progressHandler;
@property (T@?,C,N,V_promptForPINHandler) promptForPINHandler;
@property (T@?,C,N,V_receivedObjectHandler) receivedObjectHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFDeviceSetupSessioniOS setProgressHandler:];
-[SFDeviceSetupSessioniOS _cleanup];
-[SFDeviceSetupSessioniOS progressHandler];
-[SFDeviceSetupSessioniOS setPeerDevice:];
-[SFDeviceSetupSessioniOS _run];
-[SFDeviceSetupSessioniOS activate];
-[SFDeviceSetupSessioniOS peerDevice];
-[SFDeviceSetupSessioniOS setPromptForPINHandler:];
-[SFDeviceSetupSessioniOS invalidationHandler];
-[SFDeviceSetupSessioniOS setInvalidationHandler:];
-[SFDeviceSetupSessioniOS promptForPINHandler];
-[SFDeviceSetupSessioniOS setDispatchQueue:];
-[SFDeviceSetupSessioniOS interruptionHandler];
-[SFDeviceSetupSessioniOS invalidate];
-[SFDeviceSetupSessioniOS dispatchQueue];
-[SFDeviceSetupSessioniOS setInterruptionHandler:];
-[SFDeviceSetupSessioniOS setReceivedObjectHandler:];
-[SFDeviceSetupSessioniOS init];
-[SFDeviceSetupSessioniOS dealloc];
-[SFDeviceSetupSessioniOS tryPIN:];
-[SFDeviceSetupSessioniOS receivedObjectHandler];
-[SFDeviceSetupSessioniOS _completedWithError:];
-[SFDeviceSetupSessioniOS _sendConfigInfo];
-[SFDeviceSetupSessioniOS setFileTransferSessionTemplate:];
-[SFDeviceSetupSessioniOS _allowAllOTCSenders];
-[SFDeviceSetupSessioniOS _handleBuddyProgress:];
-[SFDeviceSetupSessioniOS _handleSetupActionRequest:responseHandler:];
-[SFDeviceSetupSessioniOS _handleSetupActionSoftwareUpdate];
-[SFDeviceSetupSessioniOS _handleSetupPeerSuspended];
-[SFDeviceSetupSessioniOS _handleSetupResumeFoundDevice:];
-[SFDeviceSetupSessioniOS _presentOneTimeCodeProxCard:];
-[SFDeviceSetupSessioniOS _receivedConfigResponse:];
-[SFDeviceSetupSessioniOS _receivedObject:flags:];
-[SFDeviceSetupSessioniOS _registerOneTimeCodeDetection:];
-[SFDeviceSetupSessioniOS _runCoreCDPSetup];
-[SFDeviceSetupSessioniOS _runDependentSetup];
-[SFDeviceSetupSessioniOS _runESIMSetup];
-[SFDeviceSetupSessioniOS _runOTCSetup];
-[SFDeviceSetupSessioniOS _runPreAuthPairSetup];
-[SFDeviceSetupSessioniOS _runResume];
-[SFDeviceSetupSessioniOS _runSFSessionActivated];
-[SFDeviceSetupSessioniOS _runSFSessionStart];
-[SFDeviceSetupSessioniOS _sendPreAuthInfo];
-[SFDeviceSetupSessioniOS _startBuddySession];
-[SFDeviceSetupSessioniOS didComplete];
-[SFDeviceSetupSessioniOS didRequestPresentationForProxCard:];
-[SFDeviceSetupSessioniOS fileTransferSessionTemplate];
-[SFDeviceSetupSessioniOS guardianFlowDidCompleteWithPresenter:];
-[SFDeviceSetupSessioniOS pairFlags];
-[SFDeviceSetupSessioniOS proximitySetupCompletedWithResult:];
-[SFDeviceSetupSessioniOS sendAppEvent:];
-[SFDeviceSetupSessioniOS setPairFlags:];
-[SFDeviceSetupSessioniOS setSupportsDependentSetup:];
-[SFDeviceSetupSessioniOS sfSession];
-[SFDeviceSetupSessioniOS supportsDependentSetup];

@end

@interface SFDeviceSetupTVColorCalibratorService : NSObject {
    /* instance variables */
    B _eventFinalDelivered;
    B _finished;
    B _invalidateCalled;
    B _invalidateDone;
    @"SFService" _sfService;
    @"SFSession" _sfSession;
    @"TVLDisplayColorCalibrator" _tvColorCalibrator;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _progressHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_progressHandler) progressHandler;

/* instance methods */
-[SFDeviceSetupTVColorCalibratorService setProgressHandler:];
-[SFDeviceSetupTVColorCalibratorService progressHandler];
-[SFDeviceSetupTVColorCalibratorService activate];
-[SFDeviceSetupTVColorCalibratorService _sfServiceStart];
-[SFDeviceSetupTVColorCalibratorService _handleSessionStarted:];
-[SFDeviceSetupTVColorCalibratorService _invalidate];
-[SFDeviceSetupTVColorCalibratorService setDispatchQueue:];
-[SFDeviceSetupTVColorCalibratorService invalidate];
-[SFDeviceSetupTVColorCalibratorService dispatchQueue];
-[SFDeviceSetupTVColorCalibratorService init];
-[SFDeviceSetupTVColorCalibratorService _handleFinishRequest:responseHandler:];
-[SFDeviceSetupTVColorCalibratorService _handleSessionEnded:];
-[SFDeviceSetupTVColorCalibratorService _handleTVColorCalibratorProgressEvent:info:];
-[SFDeviceSetupTVColorCalibratorService _handleTVLatencyRequest:responseHandler:];
-[SFDeviceSetupTVColorCalibratorService _reportProgress:info:];
-[SFDeviceSetupTVColorCalibratorService sendSetupAction:info:responseHandler:];

@end

@interface SFDeviceSetupTVColorCalibratorSession : NSObject {
    /* instance variables */
    B _activateCalled;
    i _finishState;
    B _invalidateCalled;
    i _pairSetupState;
    i _pairVerifyState;
    B _sessionSecured;
    Q _startTicks;
    @"SFSession" _sfSession;
    i _sfSessionState;
    i _tvLatencySetupState;
    @"TVLDisplayColorCalibrator" _tvColorCalibrator;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"SFDevice" _peerDevice;
    @? _progressHandler;
    @? _promptForPINHandler;
    Q _triggerMs;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;
@property (T@?,C,N,V_progressHandler) progressHandler;
@property (T@?,C,N,V_promptForPINHandler) promptForPINHandler;
@property (TQ,N,V_triggerMs) triggerMs;

/* instance methods */
-[SFDeviceSetupTVColorCalibratorSession setProgressHandler:];
-[SFDeviceSetupTVColorCalibratorSession _cleanup];
-[SFDeviceSetupTVColorCalibratorSession progressHandler];
-[SFDeviceSetupTVColorCalibratorSession setPeerDevice:];
-[SFDeviceSetupTVColorCalibratorSession _run];
-[SFDeviceSetupTVColorCalibratorSession activate];
-[SFDeviceSetupTVColorCalibratorSession peerDevice];
-[SFDeviceSetupTVColorCalibratorSession setPromptForPINHandler:];
-[SFDeviceSetupTVColorCalibratorSession _reportError:];
-[SFDeviceSetupTVColorCalibratorSession promptForPINHandler];
-[SFDeviceSetupTVColorCalibratorSession setDispatchQueue:];
-[SFDeviceSetupTVColorCalibratorSession invalidate];
-[SFDeviceSetupTVColorCalibratorSession dispatchQueue];
-[SFDeviceSetupTVColorCalibratorSession init];
-[SFDeviceSetupTVColorCalibratorSession _runFinish];
-[SFDeviceSetupTVColorCalibratorSession pairSetupTryPIN:];
-[SFDeviceSetupTVColorCalibratorSession _runPairVerify:];
-[SFDeviceSetupTVColorCalibratorSession _handleSetupActionRequest:responseHandler:];
-[SFDeviceSetupTVColorCalibratorSession _runPairSetup];
-[SFDeviceSetupTVColorCalibratorSession _runSFSessionActivated];
-[SFDeviceSetupTVColorCalibratorSession _runSFSessionStart];
-[SFDeviceSetupTVColorCalibratorSession _runTVColorCalibratorProgressEvent:info:];
-[SFDeviceSetupTVColorCalibratorSession _runTVColorCalibratorSetup];
-[SFDeviceSetupTVColorCalibratorSession _runTVLatencySetup];
-[SFDeviceSetupTVColorCalibratorSession _runTVLatencySetupRequest];
-[SFDeviceSetupTVColorCalibratorSession setTriggerMs:];
-[SFDeviceSetupTVColorCalibratorSession triggerMs];
-[SFDeviceSetupTVColorCalibratorSession tryAgain];

@end

@interface SFDeviceSetupTVLatencyService : NSObject {
    /* instance variables */
    B _eventFinalDelivered;
    B _finished;
    B _invalidateCalled;
    B _invalidateDone;
    @"SFService" _sfService;
    @"SFSession" _sfSession;
    @"TVLAudioLatencyEstimator" _tvLatencyEstimator;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _progressHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_progressHandler) progressHandler;

/* instance methods */
-[SFDeviceSetupTVLatencyService setProgressHandler:];
-[SFDeviceSetupTVLatencyService progressHandler];
-[SFDeviceSetupTVLatencyService activate];
-[SFDeviceSetupTVLatencyService _sfServiceStart];
-[SFDeviceSetupTVLatencyService _handleSessionStarted:];
-[SFDeviceSetupTVLatencyService _invalidate];
-[SFDeviceSetupTVLatencyService setDispatchQueue:];
-[SFDeviceSetupTVLatencyService invalidate];
-[SFDeviceSetupTVLatencyService dispatchQueue];
-[SFDeviceSetupTVLatencyService init];
-[SFDeviceSetupTVLatencyService _handleFinishRequest:responseHandler:];
-[SFDeviceSetupTVLatencyService _handleSessionEnded:];
-[SFDeviceSetupTVLatencyService _handleTVLatencyProgressEvent:info:];
-[SFDeviceSetupTVLatencyService _handleTVLatencyRequest:responseHandler:];
-[SFDeviceSetupTVLatencyService _reportProgress:info:];
-[SFDeviceSetupTVLatencyService sendSetupAction:info:responseHandler:];

@end

@interface SFDeviceSetupTVLatencySession : NSObject {
    /* instance variables */
    B _activateCalled;
    i _finishState;
    B _invalidateCalled;
    i _pairSetupState;
    i _pairVerifyState;
    B _sessionSecured;
    Q _startTicks;
    @"SFSession" _sfSession;
    i _sfSessionState;
    @"TVLAudioLatencyEstimator" _tvLatencyEstimator;
    i _tvLatencySetupState;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"SFDevice" _peerDevice;
    @? _progressHandler;
    @? _promptForPINHandler;
    Q _triggerMs;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;
@property (T@?,C,N,V_progressHandler) progressHandler;
@property (T@?,C,N,V_promptForPINHandler) promptForPINHandler;
@property (TQ,N,V_triggerMs) triggerMs;

/* instance methods */
-[SFDeviceSetupTVLatencySession setProgressHandler:];
-[SFDeviceSetupTVLatencySession _cleanup];
-[SFDeviceSetupTVLatencySession progressHandler];
-[SFDeviceSetupTVLatencySession setPeerDevice:];
-[SFDeviceSetupTVLatencySession _run];
-[SFDeviceSetupTVLatencySession activate];
-[SFDeviceSetupTVLatencySession peerDevice];
-[SFDeviceSetupTVLatencySession setPromptForPINHandler:];
-[SFDeviceSetupTVLatencySession _reportError:];
-[SFDeviceSetupTVLatencySession promptForPINHandler];
-[SFDeviceSetupTVLatencySession setDispatchQueue:];
-[SFDeviceSetupTVLatencySession invalidate];
-[SFDeviceSetupTVLatencySession dispatchQueue];
-[SFDeviceSetupTVLatencySession init];
-[SFDeviceSetupTVLatencySession _runFinish];
-[SFDeviceSetupTVLatencySession pairSetupTryPIN:];
-[SFDeviceSetupTVLatencySession _runPairVerify:];
-[SFDeviceSetupTVLatencySession _handleSetupActionRequest:responseHandler:];
-[SFDeviceSetupTVLatencySession _runPairSetup];
-[SFDeviceSetupTVLatencySession _runSFSessionActivated];
-[SFDeviceSetupTVLatencySession _runSFSessionStart];
-[SFDeviceSetupTVLatencySession _runTVLatencySetup];
-[SFDeviceSetupTVLatencySession _runTVLatencySetupEstimate];
-[SFDeviceSetupTVLatencySession _runTVLatencySetupProgressEvent:info:];
-[SFDeviceSetupTVLatencySession _runTVLatencySetupRequest];
-[SFDeviceSetupTVLatencySession setTriggerMs:];
-[SFDeviceSetupTVLatencySession triggerMs];
-[SFDeviceSetupTVLatencySession tryAgain];

@end

@interface SFDeviceSetupWHAService : NSObject {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    B _prefCDPEnabled;
    @"SFService" _sfService;
    @"SFSession" _sfSession;
    @"SFDeviceOperationHandlerCDPSetup" _cdpSetupHandler;
    B _needsCDPRepair;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _progressHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (TB,N,V_needsCDPRepair) needsCDPRepair;
@property (T@?,C,N,V_progressHandler) progressHandler;

/* instance methods */
-[SFDeviceSetupWHAService setProgressHandler:];
-[SFDeviceSetupWHAService _cleanup];
-[SFDeviceSetupWHAService progressHandler];
-[SFDeviceSetupWHAService activate];
-[SFDeviceSetupWHAService _sfServiceStart];
-[SFDeviceSetupWHAService _handleSessionStarted:];
-[SFDeviceSetupWHAService setDispatchQueue:];
-[SFDeviceSetupWHAService invalidate];
-[SFDeviceSetupWHAService dispatchQueue];
-[SFDeviceSetupWHAService init];
-[SFDeviceSetupWHAService dealloc];
-[SFDeviceSetupWHAService _handleInfoExchange:responseHandler:];
-[SFDeviceSetupWHAService _handleRequest:flags:session:responseHandler:];
-[SFDeviceSetupWHAService _handleSessionEnded:];
-[SFDeviceSetupWHAService needsCDPRepair];
-[SFDeviceSetupWHAService setNeedsCDPRepair:];

@end

@interface SFDeviceSetupWHASession : NSObject {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    @"SFSession" _sfSession;
    i _sfSessionState;
    B _sessionSecured;
    i _pairVerifyState;
    i _pairSetupState;
    i _infoExchangeState;
    Q _peerFeatureFlags;
    Q _peerProblemsFlags;
    i _trSessionState;
    @"TRSession" _trSession;
    @"NSMutableArray" _trOperations;
    @"TROperationQueue" _trOperationQueue;
    B _trSetupConfigurationEnabled;
    i _trSetupConfigurationState;
    @"NSSet" _trUnauthServices;
    B _trAuthenticationEnabled;
    i _trAuthenticationState;
    B _cdpEnabled;
    @"SFDeviceOperationCDPSetup" _cdpSetupOperation;
    d _cdpSetupSecs;
    i _cdpState;
    @"SFDeviceOperationHomeKitSetup" _homeKitSetup;
    i _homeKitState;
    B _homeKitDoFullSetup;
    i _finishState;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"SFDevice" _peerDevice;
    @"UIViewController" _presentingViewController;
    @? _progressHandler;
    @? _promptForHomeHandler;
    @? _promptForPINHandler;
    @? _promptForRoomHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;
@property (T@"UIViewController",&,N,V_presentingViewController) presentingViewController;
@property (T@?,C,N,V_progressHandler) progressHandler;
@property (T@?,C,N,V_promptForHomeHandler) promptForHomeHandler;
@property (T@?,C,N,V_promptForPINHandler) promptForPINHandler;
@property (T@?,C,N,V_promptForRoomHandler) promptForRoomHandler;

/* instance methods */
-[SFDeviceSetupWHASession setProgressHandler:];
-[SFDeviceSetupWHASession _cleanup];
-[SFDeviceSetupWHASession progressHandler];
-[SFDeviceSetupWHASession setPeerDevice:];
-[SFDeviceSetupWHASession _run];
-[SFDeviceSetupWHASession activate];
-[SFDeviceSetupWHASession peerDevice];
-[SFDeviceSetupWHASession setPromptForPINHandler:];
-[SFDeviceSetupWHASession presentingViewController];
-[SFDeviceSetupWHASession _reportError:];
-[SFDeviceSetupWHASession promptForPINHandler];
-[SFDeviceSetupWHASession setDispatchQueue:];
-[SFDeviceSetupWHASession invalidate];
-[SFDeviceSetupWHASession setPresentingViewController:];
-[SFDeviceSetupWHASession dispatchQueue];
-[SFDeviceSetupWHASession init];
-[SFDeviceSetupWHASession dealloc];
-[SFDeviceSetupWHASession _runFinish];
-[SFDeviceSetupWHASession pairSetupTryPIN:];
-[SFDeviceSetupWHASession _runInfoExchangeResponse:error:];
-[SFDeviceSetupWHASession _runCDPSetup];
-[SFDeviceSetupWHASession _runHomeKitSetup];
-[SFDeviceSetupWHASession _runInfoExchange];
-[SFDeviceSetupWHASession _runInfoExchangeRequest];
-[SFDeviceSetupWHASession _runPairSetup];
-[SFDeviceSetupWHASession _runPairVerify];
-[SFDeviceSetupWHASession _runSFSessionStart];
-[SFDeviceSetupWHASession _runTRAuthentication];
-[SFDeviceSetupWHASession _runTRSessionStart];
-[SFDeviceSetupWHASession _runTRSetupConfiguration];
-[SFDeviceSetupWHASession _verifyiCloudMatch:error:];
-[SFDeviceSetupWHASession homeKitSelectHome:];
-[SFDeviceSetupWHASession homeKitSelectRoom:];
-[SFDeviceSetupWHASession promptForHomeHandler];
-[SFDeviceSetupWHASession promptForRoomHandler];
-[SFDeviceSetupWHASession setPromptForHomeHandler:];
-[SFDeviceSetupWHASession setPromptForRoomHandler:];

@end

@interface SFDiagnostics : NSObject {
    /* instance variables */
    B _btUser;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    B _invalidateCalled;
    B _invalidateDone;
    @"NSXPCConnection" _xpcCnx;
    @? _interruptionHandler;
    @? _invalidationHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_interruptionHandler) interruptionHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;

/* instance methods */
-[SFDiagnostics _ensureXPCStarted];
-[SFDiagnostics _interrupted];
-[SFDiagnostics invalidationHandler];
-[SFDiagnostics setInvalidationHandler:];
-[SFDiagnostics diagnosticControl:completion:];
-[SFDiagnostics _invalidate];
-[SFDiagnostics _invalidated];
-[SFDiagnostics setDispatchQueue:];
-[SFDiagnostics interruptionHandler];
-[SFDiagnostics invalidate];
-[SFDiagnostics dispatchQueue];
-[SFDiagnostics setInterruptionHandler:];
-[SFDiagnostics init];
-[SFDiagnostics dealloc];
-[SFDiagnostics diagnosticBLEModeWithCompletion:];
-[SFDiagnostics _logControl:completion:];
-[SFDiagnostics _show:completion:];
-[SFDiagnostics bluetoothUserInteraction];
-[SFDiagnostics diagnosticMock:device:completion:];
-[SFDiagnostics diagnosticMockStart:];
-[SFDiagnostics diagnosticMockStop:];
-[SFDiagnostics logControl:completion:];
-[SFDiagnostics show:completion:];
-[SFDiagnostics unlockTestClientWithDevice:];
-[SFDiagnostics unlockTestServer];

@end

@interface SFEventMessage : SFMessage

@end

@interface SFFeatureFlagAdaptor : NSObject

/* class methods */
+[SFFeatureFlagAdaptor featureEnabledForDomain:feature:];

@end

@interface SFHeadphoneProduct : NSObject {
    /* instance variables */
    B _supportsDigitalEngraving;
    B _supportsMobileAsset;
    B _supportsRepair;
    B _supportsSiri;
    B _supportsSpatialAudio;
    B _supportsOptimizedBatteryCharging;
    B _supportsWirelessSplitterInEar;
    B _supportsFindMyNetwork;
    B _supportsEndCallProx;
    B _supportsMuteCallProx;
    B _supportsAdaptiveControlsProx;
    B _supportsCounterfeitDetection;
    B _ignoresBatteryStatusIfCounterfeit;
    B _showsStatus;
    B _showsStatusOutOfCase;
    B _hasAddressInAdvertisement;
    B _hasW1Chip;
    B _hasLid;
    B _hasSplitBattery;
    B _usesProductCaseName;
    B _hasSplitCaseColors;
    B _isAirPods;
    I _productID;
    I _altProductID;
    Q _model;
    @"NSString" _bluetoothModel;
    Q _buttonLocation;
}

@property (TI,N,V_productID) productID;
@property (TI,N,V_altProductID) altProductID;
@property (TQ,N,V_model) model;
@property (T@"NSString",C,N,V_bluetoothModel) bluetoothModel;
@property (TB,N,V_supportsDigitalEngraving) supportsDigitalEngraving;
@property (TB,N,V_supportsMobileAsset) supportsMobileAsset;
@property (TB,N,V_supportsRepair) supportsRepair;
@property (TB,N,V_supportsSiri) supportsSiri;
@property (TB,N,V_supportsSpatialAudio) supportsSpatialAudio;
@property (TB,N,V_supportsOptimizedBatteryCharging) supportsOptimizedBatteryCharging;
@property (TB,N,V_supportsWirelessSplitterInEar) supportsWirelessSplitterInEar;
@property (TB,N,V_supportsFindMyNetwork) supportsFindMyNetwork;
@property (TB,N,V_supportsEndCallProx) supportsEndCallProx;
@property (TB,N,V_supportsMuteCallProx) supportsMuteCallProx;
@property (TB,N,V_supportsAdaptiveControlsProx) supportsAdaptiveControlsProx;
@property (TB,N,V_supportsCounterfeitDetection) supportsCounterfeitDetection;
@property (TB,N,V_ignoresBatteryStatusIfCounterfeit) ignoresBatteryStatusIfCounterfeit;
@property (TB,N,V_showsStatus) showsStatus;
@property (TB,N,V_showsStatusOutOfCase) showsStatusOutOfCase;
@property (TB,N,V_hasAddressInAdvertisement) hasAddressInAdvertisement;
@property (TB,N,V_hasW1Chip) hasW1Chip;
@property (TB,N,V_hasLid) hasLid;
@property (TB,N,V_hasSplitBattery) hasSplitBattery;
@property (TQ,N,V_buttonLocation) buttonLocation;
@property (TB,N,V_usesProductCaseName) usesProductCaseName;
@property (TB,N,V_hasSplitCaseColors) hasSplitCaseColors;
@property (TB,N,V_isAirPods) isAirPods;

/* class methods */
+[SFHeadphoneProduct airPods];
+[SFHeadphoneProduct airPodsMax];
+[SFHeadphoneProduct airPodsPro];
+[SFHeadphoneProduct airPodsSecondGeneration];
+[SFHeadphoneProduct b453];
+[SFHeadphoneProduct b465];
+[SFHeadphoneProduct b494];
+[SFHeadphoneProduct b507];
+[SFHeadphoneProduct b607];
+[SFHeadphoneProduct b688];
+[SFHeadphoneProduct b698];
+[SFHeadphoneProduct beatsFlex];
+[SFHeadphoneProduct beatsSolo];
+[SFHeadphoneProduct beatsSoloPro];
+[SFHeadphoneProduct beatsStudio];
+[SFHeadphoneProduct beatsX];
+[SFHeadphoneProduct powerBeats3];
+[SFHeadphoneProduct powerBeats4];
+[SFHeadphoneProduct powerBeatsPro];

/* instance methods */
-[SFHeadphoneProduct setProductID:];
-[SFHeadphoneProduct productID];
-[SFHeadphoneProduct setModel:];
-[SFHeadphoneProduct model];
-[SFHeadphoneProduct setSupportsSpatialAudio:];
-[SFHeadphoneProduct initWithModel:];
-[SFHeadphoneProduct buttonLocation];
-[SFHeadphoneProduct setButtonLocation:];
-[SFHeadphoneProduct hasSplitBattery];
-[SFHeadphoneProduct setShowsStatus:];
-[SFHeadphoneProduct altProductID];
-[SFHeadphoneProduct bluetoothModel];
-[SFHeadphoneProduct hasAddressInAdvertisement];
-[SFHeadphoneProduct hasLid];
-[SFHeadphoneProduct hasSplitCaseColors];
-[SFHeadphoneProduct hasW1Chip];
-[SFHeadphoneProduct ignoresBatteryStatusIfCounterfeit];
-[SFHeadphoneProduct initWithBluetoothModel:];
-[SFHeadphoneProduct initWithProductID:];
-[SFHeadphoneProduct initWithProductID:supportsMobileAsset:];
-[SFHeadphoneProduct isAirPods];
-[SFHeadphoneProduct setAltProductID:];
-[SFHeadphoneProduct setBluetoothModel:];
-[SFHeadphoneProduct setHasAddressInAdvertisement:];
-[SFHeadphoneProduct setHasLid:];
-[SFHeadphoneProduct setHasSplitBattery:];
-[SFHeadphoneProduct setHasSplitCaseColors:];
-[SFHeadphoneProduct setHasW1Chip:];
-[SFHeadphoneProduct setIgnoresBatteryStatusIfCounterfeit:];
-[SFHeadphoneProduct setIsAirPods:];
-[SFHeadphoneProduct setShowsStatusOutOfCase:];
-[SFHeadphoneProduct setSupportsAdaptiveControlsProx:];
-[SFHeadphoneProduct setSupportsCounterfeitDetection:];
-[SFHeadphoneProduct setSupportsDigitalEngraving:];
-[SFHeadphoneProduct setSupportsEndCallProx:];
-[SFHeadphoneProduct setSupportsFindMyNetwork:];
-[SFHeadphoneProduct setSupportsMobileAsset:];
-[SFHeadphoneProduct setSupportsMuteCallProx:];
-[SFHeadphoneProduct setSupportsOptimizedBatteryCharging:];
-[SFHeadphoneProduct setSupportsRepair:];
-[SFHeadphoneProduct setSupportsSiri:];
-[SFHeadphoneProduct setSupportsWirelessSplitterInEar:];
-[SFHeadphoneProduct setUsesProductCaseName:];
-[SFHeadphoneProduct showsStatus];
-[SFHeadphoneProduct showsStatusOutOfCase];
-[SFHeadphoneProduct supportsAdaptiveControlsProx];
-[SFHeadphoneProduct supportsCounterfeitDetection];
-[SFHeadphoneProduct supportsDigitalEngraving];
-[SFHeadphoneProduct supportsEndCallProx];
-[SFHeadphoneProduct supportsFindMyNetwork];
-[SFHeadphoneProduct supportsMobileAsset];
-[SFHeadphoneProduct supportsMuteCallProx];
-[SFHeadphoneProduct supportsOptimizedBatteryCharging];
-[SFHeadphoneProduct supportsRepair];
-[SFHeadphoneProduct supportsSiri];
-[SFHeadphoneProduct supportsSpatialAudio];
-[SFHeadphoneProduct supportsWirelessSplitterInEar];
-[SFHeadphoneProduct usesProductCaseName];

@end

@interface SFHeadphoneProxPairingEvent : NSObject <SFCoreAnalyticsEvent> {
    /* instance variables */
    B _attemptedPairing;
    C _color;
    I _productID;
    q _errorCode;
    q _pairingType;
    d _pairingDuration;
    d _foundToFirstCardDuration;
    d _triggerToFirstCardDuration;
    d _assetFetchDuration;
    @"NSString" _productIDString;
}

@property (Tq,N,V_errorCode) errorCode;
@property (TB,N,V_attemptedPairing) attemptedPairing;
@property (Tq,N,V_pairingType) pairingType;
@property (Td,N,V_pairingDuration) pairingDuration;
@property (Td,N,V_foundToFirstCardDuration) foundToFirstCardDuration;
@property (Td,N,V_triggerToFirstCardDuration) triggerToFirstCardDuration;
@property (Td,N,V_assetFetchDuration) assetFetchDuration;
@property (TC,N,V_color) color;
@property (TI,N,V_productID) productID;
@property (T@"NSString",N,V_productIDString) productIDString;
@property (T@"NSDictionary",R,C,N) eventPayload;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFHeadphoneProxPairingEvent eventName];

/* instance methods */
-[SFHeadphoneProxPairingEvent setProductID:];
-[SFHeadphoneProxPairingEvent productID];
-[SFHeadphoneProxPairingEvent errorCode];
-[SFHeadphoneProxPairingEvent setColor:];
-[SFHeadphoneProxPairingEvent setErrorCode:];
-[SFHeadphoneProxPairingEvent color];
-[SFHeadphoneProxPairingEvent eventPayload];
-[SFHeadphoneProxPairingEvent setPairingType:];
-[SFHeadphoneProxPairingEvent pairingType];
-[SFHeadphoneProxPairingEvent pairingDuration];
-[SFHeadphoneProxPairingEvent productIDString];
-[SFHeadphoneProxPairingEvent assetFetchDuration];
-[SFHeadphoneProxPairingEvent attemptedPairing];
-[SFHeadphoneProxPairingEvent foundToFirstCardDuration];
-[SFHeadphoneProxPairingEvent setAssetFetchDuration:];
-[SFHeadphoneProxPairingEvent setAttemptedPairing:];
-[SFHeadphoneProxPairingEvent setFoundToFirstCardDuration:];
-[SFHeadphoneProxPairingEvent setPairingDuration:];
-[SFHeadphoneProxPairingEvent setProductIDString:];
-[SFHeadphoneProxPairingEvent setTriggerToFirstCardDuration:];
-[SFHeadphoneProxPairingEvent submitEvent];
-[SFHeadphoneProxPairingEvent triggerToFirstCardDuration];

@end

@interface SFMagicHeadSettings : PTSettings {
    /* instance variables */
    B _showRangingValues;
    B _showSelectionGateLock;
    B _showSelectionMarkers;
    B _selectionDisabled;
    B _rollEnabled;
    B _guidanceEnabled;
    B _rotationGatedSelectionEnabled;
    B _hapticForCozyUpSelectionEnabled;
    B _cozyUpAnimationEnabled;
    B _selectedPulseEnabled;
    d _tapDarkeningAlpha;
    d _circlesFadeInDurationS;
    d _circlesFadeOutDurationS;
    d _rollMaxDegrees;
    d _rollRubberbandingStretchiness;
    d _guidanceGoodAngleThreshold;
    d _guidanceWorstAngleDegreesDelta;
    d _guidanceDipSpeed;
    d _guidanceRubberbandingStretchiness;
    d _guidanceFadeHeadDegrees;
    d _guidanceRestoreHeadDegreesDelta;
    d _guidanceTooFarDegrees;
    d _guidanceRecoveredDegreesDelta;
    d _guidanceTiltedTooFarAlpha;
    d _guidanceSuppressHapticsEnabled;
    d _guidanceSuppressHapticsDurationS;
    d _guidanceContractDotsHapticEnabled;
    d _guidanceExpandDotsHapticEnabled;
    d _rotationGateThresholdDegrees;
    q _rotationStartGatingResponsiveness;
    q _rotationStopGatingResponsiveness;
    q _rotationStartBigHeadGatingResponsiveness;
    q _rotationStopBigHeadGatingResponsiveness;
    d _selectionScaleFriction;
    d _selectionAlphaFriction;
    d _selectionPositionFriction;
    d _dismissScaleFriction;
    d _dismissAlphaFriction;
    d _dismissPositionFriction;
    d _cozyUpSelectDurationS;
    d _selectedPulseScaleAmount;
    d _selectedPulseDurationS;
}

@property (TB,N,V_showRangingValues) showRangingValues;
@property (TB,N,V_showSelectionGateLock) showSelectionGateLock;
@property (TB,N,V_showSelectionMarkers) showSelectionMarkers;
@property (TB,N,V_selectionDisabled) selectionDisabled;
@property (Td,N,V_tapDarkeningAlpha) tapDarkeningAlpha;
@property (Td,N,V_circlesFadeInDurationS) circlesFadeInDurationS;
@property (Td,N,V_circlesFadeOutDurationS) circlesFadeOutDurationS;
@property (TB,N,V_rollEnabled) rollEnabled;
@property (Td,N,V_rollMaxDegrees) rollMaxDegrees;
@property (Td,N,V_rollRubberbandingStretchiness) rollRubberbandingStretchiness;
@property (TB,N,V_guidanceEnabled) guidanceEnabled;
@property (Td,N,V_guidanceGoodAngleThreshold) guidanceGoodAngleThreshold;
@property (Td,N,V_guidanceWorstAngleDegreesDelta) guidanceWorstAngleDegreesDelta;
@property (Td,N,V_guidanceDipSpeed) guidanceDipSpeed;
@property (Td,N,V_guidanceRubberbandingStretchiness) guidanceRubberbandingStretchiness;
@property (Td,N,V_guidanceFadeHeadDegrees) guidanceFadeHeadDegrees;
@property (Td,N,V_guidanceRestoreHeadDegreesDelta) guidanceRestoreHeadDegreesDelta;
@property (Td,N,V_guidanceTooFarDegrees) guidanceTooFarDegrees;
@property (Td,N,V_guidanceRecoveredDegreesDelta) guidanceRecoveredDegreesDelta;
@property (Td,N,V_guidanceTiltedTooFarAlpha) guidanceTiltedTooFarAlpha;
@property (Td,N,V_guidanceSuppressHapticsEnabled) guidanceSuppressHapticsEnabled;
@property (Td,N,V_guidanceSuppressHapticsDurationS) guidanceSuppressHapticsDurationS;
@property (Td,N,V_guidanceContractDotsHapticEnabled) guidanceContractDotsHapticEnabled;
@property (Td,N,V_guidanceExpandDotsHapticEnabled) guidanceExpandDotsHapticEnabled;
@property (TB,N,V_rotationGatedSelectionEnabled) rotationGatedSelectionEnabled;
@property (Td,N,V_rotationGateThresholdDegrees) rotationGateThresholdDegrees;
@property (Tq,N,V_rotationStartGatingResponsiveness) rotationStartGatingResponsiveness;
@property (Tq,N,V_rotationStopGatingResponsiveness) rotationStopGatingResponsiveness;
@property (Tq,N,V_rotationStartBigHeadGatingResponsiveness) rotationStartBigHeadGatingResponsiveness;
@property (Tq,N,V_rotationStopBigHeadGatingResponsiveness) rotationStopBigHeadGatingResponsiveness;
@property (Td,N,V_selectionScaleFriction) selectionScaleFriction;
@property (Td,N,V_selectionAlphaFriction) selectionAlphaFriction;
@property (Td,N,V_selectionPositionFriction) selectionPositionFriction;
@property (Td,N,V_dismissScaleFriction) dismissScaleFriction;
@property (Td,N,V_dismissAlphaFriction) dismissAlphaFriction;
@property (Td,N,V_dismissPositionFriction) dismissPositionFriction;
@property (TB,N,V_hapticForCozyUpSelectionEnabled) hapticForCozyUpSelectionEnabled;
@property (TB,N,V_cozyUpAnimationEnabled) cozyUpAnimationEnabled;
@property (Td,N,V_cozyUpSelectDurationS) cozyUpSelectDurationS;
@property (TB,N,V_selectedPulseEnabled) selectedPulseEnabled;
@property (Td,N,V_selectedPulseScaleAmount) selectedPulseScaleAmount;
@property (Td,N,V_selectedPulseDurationS) selectedPulseDurationS;

/* class methods */
+[SFMagicHeadSettings settingsControllerModule];

/* instance methods */
-[SFMagicHeadSettings setDefaultValues];
-[SFMagicHeadSettings guidanceEnabled];
-[SFMagicHeadSettings guidanceRestoreHeadDegreesDelta];
-[SFMagicHeadSettings hapticForCozyUpSelectionEnabled];
-[SFMagicHeadSettings guidanceExpandDotsHapticEnabled];
-[SFMagicHeadSettings setRollEnabled:];
-[SFMagicHeadSettings circlesFadeInDurationS];
-[SFMagicHeadSettings circlesFadeOutDurationS];
-[SFMagicHeadSettings cozyUpAnimationEnabled];
-[SFMagicHeadSettings cozyUpSelectDurationS];
-[SFMagicHeadSettings dismissAlphaFriction];
-[SFMagicHeadSettings dismissPositionFriction];
-[SFMagicHeadSettings dismissScaleFriction];
-[SFMagicHeadSettings guidanceContractDotsHapticEnabled];
-[SFMagicHeadSettings guidanceDipSpeed];
-[SFMagicHeadSettings guidanceFadeHeadDegrees];
-[SFMagicHeadSettings guidanceGoodAngleThreshold];
-[SFMagicHeadSettings guidanceRecoveredDegreesDelta];
-[SFMagicHeadSettings guidanceRubberbandingStretchiness];
-[SFMagicHeadSettings guidanceSuppressHapticsDurationS];
-[SFMagicHeadSettings guidanceSuppressHapticsEnabled];
-[SFMagicHeadSettings guidanceTiltedTooFarAlpha];
-[SFMagicHeadSettings guidanceTooFarDegrees];
-[SFMagicHeadSettings guidanceWorstAngleDegreesDelta];
-[SFMagicHeadSettings rollEnabled];
-[SFMagicHeadSettings rollMaxDegrees];
-[SFMagicHeadSettings rollRubberbandingStretchiness];
-[SFMagicHeadSettings rotationGateThresholdDegrees];
-[SFMagicHeadSettings rotationGatedSelectionEnabled];
-[SFMagicHeadSettings rotationStartBigHeadGatingResponsiveness];
-[SFMagicHeadSettings rotationStartGatingResponsiveness];
-[SFMagicHeadSettings rotationStopBigHeadGatingResponsiveness];
-[SFMagicHeadSettings rotationStopGatingResponsiveness];
-[SFMagicHeadSettings selectedPulseDurationS];
-[SFMagicHeadSettings selectedPulseEnabled];
-[SFMagicHeadSettings selectedPulseScaleAmount];
-[SFMagicHeadSettings selectionAlphaFriction];
-[SFMagicHeadSettings selectionDisabled];
-[SFMagicHeadSettings selectionPositionFriction];
-[SFMagicHeadSettings selectionScaleFriction];
-[SFMagicHeadSettings setCirclesFadeInDurationS:];
-[SFMagicHeadSettings setCirclesFadeOutDurationS:];
-[SFMagicHeadSettings setCozyUpAnimationEnabled:];
-[SFMagicHeadSettings setCozyUpSelectDurationS:];
-[SFMagicHeadSettings setDismissAlphaFriction:];
-[SFMagicHeadSettings setDismissPositionFriction:];
-[SFMagicHeadSettings setDismissScaleFriction:];
-[SFMagicHeadSettings setGuidanceContractDotsHapticEnabled:];
-[SFMagicHeadSettings setGuidanceDipSpeed:];
-[SFMagicHeadSettings setGuidanceEnabled:];
-[SFMagicHeadSettings setGuidanceExpandDotsHapticEnabled:];
-[SFMagicHeadSettings setGuidanceFadeHeadDegrees:];
-[SFMagicHeadSettings setGuidanceGoodAngleThreshold:];
-[SFMagicHeadSettings setGuidanceRecoveredDegreesDelta:];
-[SFMagicHeadSettings setGuidanceRestoreHeadDegreesDelta:];
-[SFMagicHeadSettings setGuidanceRubberbandingStretchiness:];
-[SFMagicHeadSettings setGuidanceSuppressHapticsDurationS:];
-[SFMagicHeadSettings setGuidanceSuppressHapticsEnabled:];
-[SFMagicHeadSettings setGuidanceTiltedTooFarAlpha:];
-[SFMagicHeadSettings setGuidanceTooFarDegrees:];
-[SFMagicHeadSettings setGuidanceWorstAngleDegreesDelta:];
-[SFMagicHeadSettings setHapticForCozyUpSelectionEnabled:];
-[SFMagicHeadSettings setRollMaxDegrees:];
-[SFMagicHeadSettings setRollRubberbandingStretchiness:];
-[SFMagicHeadSettings setRotationGateThresholdDegrees:];
-[SFMagicHeadSettings setRotationGatedSelectionEnabled:];
-[SFMagicHeadSettings setRotationStartBigHeadGatingResponsiveness:];
-[SFMagicHeadSettings setRotationStartGatingResponsiveness:];
-[SFMagicHeadSettings setRotationStopBigHeadGatingResponsiveness:];
-[SFMagicHeadSettings setRotationStopGatingResponsiveness:];
-[SFMagicHeadSettings setSelectedPulseDurationS:];
-[SFMagicHeadSettings setSelectedPulseEnabled:];
-[SFMagicHeadSettings setSelectedPulseScaleAmount:];
-[SFMagicHeadSettings setSelectionAlphaFriction:];
-[SFMagicHeadSettings setSelectionDisabled:];
-[SFMagicHeadSettings setSelectionPositionFriction:];
-[SFMagicHeadSettings setSelectionScaleFriction:];
-[SFMagicHeadSettings setShowRangingValues:];
-[SFMagicHeadSettings setShowSelectionGateLock:];
-[SFMagicHeadSettings setShowSelectionMarkers:];
-[SFMagicHeadSettings setTapDarkeningAlpha:];
-[SFMagicHeadSettings showRangingValues];
-[SFMagicHeadSettings showSelectionGateLock];
-[SFMagicHeadSettings showSelectionMarkers];
-[SFMagicHeadSettings tapDarkeningAlpha];

@end

@interface SFMessage : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSUUID" _identifier;
    @"SFDevice" _peerDevice;
    B _expectsResponse;
    @"NSData" _bodyData;
    @? _completionHandler;
    @"NSDictionary" _headerFields;
    @"SFSession" _session;
    @"NSSet" _deviceIDs;
}

@property (T@"NSSet",C,N,V_deviceIDs) deviceIDs;
@property (T@"NSUUID",C,N,V_identifier) identifier;
@property (T@"SFSession",&,N,V_session) session;
@property (T@"NSData",C,N,V_bodyData) bodyData;
@property (T@?,C,N,V_completionHandler) completionHandler;
@property (TB,N,V_expectsResponse) expectsResponse;
@property (T@"NSDictionary",C,N,V_headerFields) headerFields;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;

/* class methods */
+[SFMessage supportsSecureCoding];

/* instance methods */
-[SFMessage completionHandler];
-[SFMessage setPeerDevice:];
-[SFMessage peerDevice];
-[SFMessage description];
-[SFMessage session];
-[SFMessage setSession:];
-[SFMessage encodeWithCoder:];
-[SFMessage setCompletionHandler:];
-[SFMessage setIdentifier:];
-[SFMessage initWithCoder:];
-[SFMessage headerFields];
-[SFMessage invalidate];
-[SFMessage deviceIDs];
-[SFMessage identifier];
-[SFMessage setDeviceIDs:];
-[SFMessage bodyData];
-[SFMessage expectsResponse];
-[SFMessage setBodyData:];
-[SFMessage setHeaderFields:];
-[SFMessage setExpectsResponse:];

@end

@interface SFMessageSessionRequestEntry : NSObject {
    /* instance variables */
    B _allowUnencrypted;
    @? _handler;
    @"NSDictionary" _options;
}

@property (TB,N,V_allowUnencrypted) allowUnencrypted;
@property (T@?,C,N,V_handler) handler;
@property (T@"NSDictionary",C,N,V_options) options;

/* instance methods */
-[SFMessageSessionRequestEntry handler];
-[SFMessageSessionRequestEntry setHandler:];
-[SFMessageSessionRequestEntry options];
-[SFMessageSessionRequestEntry setOptions:];
-[SFMessageSessionRequestEntry allowUnencrypted];
-[SFMessageSessionRequestEntry setAllowUnencrypted:];

@end

@interface SFMoveToAppShareSheet : SFXPCInvocation

/* class methods */
+[SFMoveToAppShareSheet supportsSecureCoding];

/* instance methods */
-[SFMoveToAppShareSheet initWithCoder:];
-[SFMoveToAppShareSheet init];

@end

@interface SFNFCTagReaderUIController : NSObject {
    /* instance variables */
    B _activateCalled;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    B _invalidateCalled;
    B _invalidateDone;
    q _nfcTagScanCount;
    B _nfcTagScanPending;
    @"CUXPCAgent" _xpcAgent;
    @"NSXPCConnection" _xpcCnx;
    @"CUXPCAgentConnection" _xpcUICnx;
    @? _invalidationHandler;
    q _mode;
    q _operationMode;
    @"NSString" _purpose;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (Tq,N,V_mode) mode;
@property (Tq,N,V_operationMode) operationMode;
@property (T@"NSString",C,N,V_purpose) purpose;

/* instance methods */
-[SFNFCTagReaderUIController setPurpose:];
-[SFNFCTagReaderUIController purpose];
-[SFNFCTagReaderUIController _ensureXPCStarted];
-[SFNFCTagReaderUIController activateWithCompletion:];
-[SFNFCTagReaderUIController _activateWithCompletion:];
-[SFNFCTagReaderUIController _interrupted];
-[SFNFCTagReaderUIController invalidationHandler];
-[SFNFCTagReaderUIController setInvalidationHandler:];
-[SFNFCTagReaderUIController _invalidated];
-[SFNFCTagReaderUIController setDispatchQueue:];
-[SFNFCTagReaderUIController invalidate];
-[SFNFCTagReaderUIController mode];
-[SFNFCTagReaderUIController dispatchQueue];
-[SFNFCTagReaderUIController init];
-[SFNFCTagReaderUIController setMode:];
-[SFNFCTagReaderUIController _nfcTagScannedCount];
-[SFNFCTagReaderUIController nfcTagScanned];
-[SFNFCTagReaderUIController nfcTagScannedCount:];
-[SFNFCTagReaderUIController operationMode];
-[SFNFCTagReaderUIController setOperationMode:];
-[SFNFCTagReaderUIController uiActivatedWithCompletion:];
-[SFNFCTagReaderUIController uiInvalidatedWithCompletion:];

@end

@interface SFNotificationError : NSObject <NSSecureCoding, NSCopying> {
    /* instance variables */
    @"NSString" _errorDescription;
}

@property (T@"NSString",&,N,V_errorDescription) errorDescription;

/* class methods */
+[SFNotificationError supportsSecureCoding];

/* instance methods */
-[SFNotificationError errorDescription];
-[SFNotificationError description];
-[SFNotificationError setErrorDescription:];
-[SFNotificationError encodeWithCoder:];
-[SFNotificationError initWithCoder:];
-[SFNotificationError copyWithZone:];

@end

@interface SFNotificationInfo : NSObject <NSSecureCoding, NSCopying> {
    /* instance variables */
    @"SFNotificationInfo" _cachedMediumBubbleVersion;
    C _deviceClass;
    C _interactionBehavior;
    C _interactionDirection;
    I _notificationType;
    @"NSURL" _attachmentURL;
    @"NSString" _body;
    @"SFNotificationError" _error;
    @"NSString" _header;
    @"NSString" _title;
    Q _homePodType;
}

@property (T@"SFNotificationInfo",R,N) mediumBubbleVersion;
@property (TI,N,V_notificationType) notificationType;
@property (T@"NSURL",&,N,V_attachmentURL) attachmentURL;
@property (T@"NSString",&,N,V_body) body;
@property (TC,N,V_deviceClass) deviceClass;
@property (T@"SFNotificationError",&,N,V_error) error;
@property (T@"NSString",&,N,V_header) header;
@property (TC,N,V_interactionBehavior) interactionBehavior;
@property (TC,N,V_interactionDirection) interactionDirection;
@property (T@"NSString",&,N,V_title) title;
@property (TQ,N,V_homePodType) homePodType;

/* class methods */
+[SFNotificationInfo supportsSecureCoding];

/* instance methods */
-[SFNotificationInfo setDeviceClass:];
-[SFNotificationInfo deviceClass];
-[SFNotificationInfo setTitle:];
-[SFNotificationInfo interactionBehavior];
-[SFNotificationInfo description];
-[SFNotificationInfo title];
-[SFNotificationInfo error];
-[SFNotificationInfo interactionDirection];
-[SFNotificationInfo header];
-[SFNotificationInfo encodeWithCoder:];
-[SFNotificationInfo setHeader:];
-[SFNotificationInfo setError:];
-[SFNotificationInfo setInteractionDirection:];
-[SFNotificationInfo initWithCoder:];
-[SFNotificationInfo setBody:];
-[SFNotificationInfo copyWithZone:];
-[SFNotificationInfo body];
-[SFNotificationInfo notificationType];
-[SFNotificationInfo setNotificationType:];
-[SFNotificationInfo attachmentURL];
-[SFNotificationInfo setAttachmentURL:];
-[SFNotificationInfo setHomePodType:];
-[SFNotificationInfo homePodType];
-[SFNotificationInfo mediumBubbleVersion];
-[SFNotificationInfo setInteractionBehavior:];

@end

@interface SFPINPairSession : NSObject {
    /* instance variables */
    B _activateCalled;
    B _clientStarted;
    @"NSData" _clientSessionUUID;
    B _invalidateCalled;
    Q _heartbeatLastTicks;
    @"NSObject<OS_dispatch_source>" _heartbeatTimer;
    B _heartbeatSending;
    B _pairSetupDone;
    ^{PairingSessionPrivate=} _pairSetupSession;
    B _pairSetupWaitingForUser;
    B _pairVerifyDone;
    ^{PairingSessionPrivate=} _pairVerifySession;
    @"SFSession" _sfSession;
    B _sfSessionActivated;
    Q _startTicks;
    @"NSObject<OS_os_transaction>" _transaction;
    @? _completionHandler;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"SFDevice" _peerDevice;
    @"SFService" _sfService;
    @? _promptForPINHandler;
    @? _showPINHandler;
    @? _hidePINHandler;
}

@property (T@?,C,N,V_completionHandler) completionHandler;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;
@property (T@"SFService",&,N,V_sfService) sfService;
@property (T@?,C,N,V_promptForPINHandler) promptForPINHandler;
@property (T@?,C,N,V_showPINHandler) showPINHandler;
@property (T@?,C,N,V_hidePINHandler) hidePINHandler;

/* instance methods */
-[SFPINPairSession _cleanup];
-[SFPINPairSession completionHandler];
-[SFPINPairSession setPeerDevice:];
-[SFPINPairSession setShowPINHandler:];
-[SFPINPairSession activate];
-[SFPINPairSession _completed:];
-[SFPINPairSession hidePINHandler];
-[SFPINPairSession peerDevice];
-[SFPINPairSession setPromptForPINHandler:];
-[SFPINPairSession showPINHandler];
-[SFPINPairSession setHidePINHandler:];
-[SFPINPairSession setCompletionHandler:];
-[SFPINPairSession promptForPINHandler];
-[SFPINPairSession _invalidate];
-[SFPINPairSession setDispatchQueue:];
-[SFPINPairSession invalidate];
-[SFPINPairSession _activate];
-[SFPINPairSession dispatchQueue];
-[SFPINPairSession init];
-[SFPINPairSession dealloc];
-[SFPINPairSession _clientHeartbeatSend];
-[SFPINPairSession _clientPairSetup:start:];
-[SFPINPairSession _clientPairVerify:start:];
-[SFPINPairSession _clientRun];
-[SFPINPairSession _clientSFSessionStart];
-[SFPINPairSession _clientTryPIN:];
-[SFPINPairSession _handleServerRequest:];
-[SFPINPairSession _hearbeatTimer];
-[SFPINPairSession clientTryPIN:];
-[SFPINPairSession handleServerHeartbeat:];
-[SFPINPairSession handleServerPairSetup:reset:];
-[SFPINPairSession handleServerPairVerify:reset:];
-[SFPINPairSession handleServerRequest:];
-[SFPINPairSession setSfService:];
-[SFPINPairSession sfService];

@end

@interface SFPairedUnlockDailyEvent : NSObject <SFCoreAnalyticsEvent> {
    /* instance variables */
    B _phoneAutoUnlockEnabled;
    q _successfulAttempts;
    q _failedAttempts;
    q _totalAttempts;
    q _passcodeUnlocks;
    q _totalUnlocks;
    @"NSString" _phoneHardwareModel;
    @"NSString" _phoneSoftwareVersion;
}

@property (Tq,N,V_successfulAttempts) successfulAttempts;
@property (Tq,N,V_failedAttempts) failedAttempts;
@property (Tq,N,V_totalAttempts) totalAttempts;
@property (Tq,N,V_passcodeUnlocks) passcodeUnlocks;
@property (Tq,N,V_totalUnlocks) totalUnlocks;
@property (TB,N,V_phoneAutoUnlockEnabled) phoneAutoUnlockEnabled;
@property (T@"NSString",C,N,V_phoneHardwareModel) phoneHardwareModel;
@property (T@"NSString",C,N,V_phoneSoftwareVersion) phoneSoftwareVersion;
@property (T@"NSDictionary",R,C,N) eventPayload;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFPairedUnlockDailyEvent eventName];

/* instance methods */
-[SFPairedUnlockDailyEvent eventPayload];
-[SFPairedUnlockDailyEvent passcodeUnlocks];
-[SFPairedUnlockDailyEvent failedAttempts];
-[SFPairedUnlockDailyEvent phoneAutoUnlockEnabled];
-[SFPairedUnlockDailyEvent phoneHardwareModel];
-[SFPairedUnlockDailyEvent phoneSoftwareVersion];
-[SFPairedUnlockDailyEvent setFailedAttempts:];
-[SFPairedUnlockDailyEvent setPasscodeUnlocks:];
-[SFPairedUnlockDailyEvent setPhoneAutoUnlockEnabled:];
-[SFPairedUnlockDailyEvent setPhoneHardwareModel:];
-[SFPairedUnlockDailyEvent setPhoneSoftwareVersion:];
-[SFPairedUnlockDailyEvent setSuccessfulAttempts:];
-[SFPairedUnlockDailyEvent setTotalAttempts:];
-[SFPairedUnlockDailyEvent setTotalUnlocks:];
-[SFPairedUnlockDailyEvent submitEvent];
-[SFPairedUnlockDailyEvent successfulAttempts];
-[SFPairedUnlockDailyEvent totalAttempts];
-[SFPairedUnlockDailyEvent totalUnlocks];

@end

@interface SFPairedUnlockEvent : NSObject <SFCoreAnalyticsEvent> {
    /* instance variables */
    B _succeeded;
    B _phoneAutoUnlockEnabled;
    B _canRelock;
    B _relockedWatch;
    B _usingEscrowRecord;
    B _retriedWithEscrowRecord;
    S _failureReason;
    S _attemptHourLocal;
    I _keyExchangeDuration;
    I _pillDelay;
    I _confirmationDuration;
    I _totalUnlockProcessDuration;
    I _totalUnlockDuration;
    @"NSString" _bannerDismissReason;
    q _bannerDismissalCount;
    q _phoneState;
    @"NSString" _watchHardwareModel;
    @"NSString" _watchSoftwareVersion;
}

@property (TB,N,V_succeeded) succeeded;
@property (TS,N,V_failureReason) failureReason;
@property (TS,N,V_attemptHourLocal) attemptHourLocal;
@property (TB,N,V_phoneAutoUnlockEnabled) phoneAutoUnlockEnabled;
@property (TB,N,V_canRelock) canRelock;
@property (TB,N,V_relockedWatch) relockedWatch;
@property (T@"NSString",N,V_bannerDismissReason) bannerDismissReason;
@property (Tq,N,V_bannerDismissalCount) bannerDismissalCount;
@property (Tq,N,V_phoneState) phoneState;
@property (TB,N,V_usingEscrowRecord) usingEscrowRecord;
@property (TB,N,V_retriedWithEscrowRecord) retriedWithEscrowRecord;
@property (T@"NSString",C,N,V_watchHardwareModel) watchHardwareModel;
@property (T@"NSString",C,N,V_watchSoftwareVersion) watchSoftwareVersion;
@property (TI,N,V_keyExchangeDuration) keyExchangeDuration;
@property (TI,N,V_pillDelay) pillDelay;
@property (TI,N,V_confirmationDuration) confirmationDuration;
@property (TI,N,V_totalUnlockProcessDuration) totalUnlockProcessDuration;
@property (TI,N,V_totalUnlockDuration) totalUnlockDuration;
@property (T@"NSDictionary",R,C,N) eventPayload;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFPairedUnlockEvent eventName];

/* instance methods */
-[SFPairedUnlockEvent succeeded];
-[SFPairedUnlockEvent failureReason];
-[SFPairedUnlockEvent setFailureReason:];
-[SFPairedUnlockEvent eventPayload];
-[SFPairedUnlockEvent setSucceeded:];
-[SFPairedUnlockEvent attemptHourLocal];
-[SFPairedUnlockEvent bannerDismissReason];
-[SFPairedUnlockEvent bannerDismissalCount];
-[SFPairedUnlockEvent canRelock];
-[SFPairedUnlockEvent confirmationDuration];
-[SFPairedUnlockEvent keyExchangeDuration];
-[SFPairedUnlockEvent phoneAutoUnlockEnabled];
-[SFPairedUnlockEvent phoneState];
-[SFPairedUnlockEvent pillDelay];
-[SFPairedUnlockEvent relockedWatch];
-[SFPairedUnlockEvent retriedWithEscrowRecord];
-[SFPairedUnlockEvent setAttemptHourLocal:];
-[SFPairedUnlockEvent setBannerDismissReason:];
-[SFPairedUnlockEvent setBannerDismissalCount:];
-[SFPairedUnlockEvent setCanRelock:];
-[SFPairedUnlockEvent setConfirmationDuration:];
-[SFPairedUnlockEvent setKeyExchangeDuration:];
-[SFPairedUnlockEvent setPhoneAutoUnlockEnabled:];
-[SFPairedUnlockEvent setPhoneState:];
-[SFPairedUnlockEvent setPillDelay:];
-[SFPairedUnlockEvent setRelockedWatch:];
-[SFPairedUnlockEvent setRetriedWithEscrowRecord:];
-[SFPairedUnlockEvent setTotalUnlockDuration:];
-[SFPairedUnlockEvent setTotalUnlockProcessDuration:];
-[SFPairedUnlockEvent setUsingEscrowRecord:];
-[SFPairedUnlockEvent setWatchHardwareModel:];
-[SFPairedUnlockEvent setWatchSoftwareVersion:];
-[SFPairedUnlockEvent submitEvent];
-[SFPairedUnlockEvent totalUnlockDuration];
-[SFPairedUnlockEvent totalUnlockProcessDuration];
-[SFPairedUnlockEvent usingEscrowRecord];
-[SFPairedUnlockEvent watchHardwareModel];
-[SFPairedUnlockEvent watchSoftwareVersion];

@end

@interface SFPairedUnlockWatchEvent : NSObject <SFCoreAnalyticsEvent> {
    /* instance variables */
    I _motionCheckDurationMs;
    f _timeSinceLastWristRaiseSec;
    f _timeSinceLastOnWristSec;
    f _timeSinceBootMin;
    q _onWristConfidence;
}

@property (TI,N,V_motionCheckDurationMs) motionCheckDurationMs;
@property (Tq,N,V_onWristConfidence) onWristConfidence;
@property (Tf,N,V_timeSinceLastWristRaiseSec) timeSinceLastWristRaiseSec;
@property (Tf,N,V_timeSinceLastOnWristSec) timeSinceLastOnWristSec;
@property (Tf,N,V_timeSinceBootMin) timeSinceBootMin;
@property (T@"NSDictionary",R,C,N) eventPayload;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFPairedUnlockWatchEvent eventName];

/* instance methods */
-[SFPairedUnlockWatchEvent eventPayload];
-[SFPairedUnlockWatchEvent motionCheckDurationMs];
-[SFPairedUnlockWatchEvent onWristConfidence];
-[SFPairedUnlockWatchEvent setMotionCheckDurationMs:];
-[SFPairedUnlockWatchEvent setOnWristConfidence:];
-[SFPairedUnlockWatchEvent setTimeSinceBootMin:];
-[SFPairedUnlockWatchEvent setTimeSinceLastOnWristSec:];
-[SFPairedUnlockWatchEvent setTimeSinceLastWristRaiseSec:];
-[SFPairedUnlockWatchEvent submitEvent];
-[SFPairedUnlockWatchEvent timeSinceBootMin];
-[SFPairedUnlockWatchEvent timeSinceLastOnWristSec];
-[SFPairedUnlockWatchEvent timeSinceLastWristRaiseSec];

@end

@interface SFPasswordSharingInfo : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSNumber" _channel;
    @"NSString" _networkName;
    @"NSString" _psk;
}

@property (T@"NSNumber",&,N,V_channel) channel;
@property (T@"NSString",&,N,V_networkName) networkName;
@property (T@"NSString",&,N,V_psk) psk;

/* class methods */
+[SFPasswordSharingInfo supportsSecureCoding];

/* instance methods */
-[SFPasswordSharingInfo networkName];
-[SFPasswordSharingInfo channel];
-[SFPasswordSharingInfo encodeWithCoder:];
-[SFPasswordSharingInfo setChannel:];
-[SFPasswordSharingInfo initWithCoder:];
-[SFPasswordSharingInfo setNetworkName:];
-[SFPasswordSharingInfo psk];
-[SFPasswordSharingInfo setPsk:];

@end

@interface SFPasswordSharingService : NSObject {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    @"SFUserAlert" _notification;
    @"NSUUID" _peer;
    @"SFPasswordSharingInfo" _promptedInfo;
    @"SFService" _service;
    i _serviceState;
    @"NSDate" _shareClock;
    d _shareTime;
    @"<SFPasswordSharingServiceDelegate>" _delegate;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSString" _networkName;
}

@property (T@"<SFPasswordSharingServiceDelegate>",W,N,V_delegate) delegate;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"NSString",&,N,V_networkName) networkName;

/* class methods */
+[SFPasswordSharingService passwordSharingAvailability];

/* instance methods */
-[SFPasswordSharingService _cleanup];
-[SFPasswordSharingService networkName];
-[SFPasswordSharingService _run];
-[SFPasswordSharingService activate];
-[SFPasswordSharingService setDelegate:];
-[SFPasswordSharingService delegate];
-[SFPasswordSharingService _handleSessionStarted:];
-[SFPasswordSharingService setNetworkName:];
-[SFPasswordSharingService setDispatchQueue:];
-[SFPasswordSharingService invalidate];
-[SFPasswordSharingService dispatchQueue];
-[SFPasswordSharingService init];
-[SFPasswordSharingService dealloc];
-[SFPasswordSharingService __testReceivedObject:withFlags:];
-[SFPasswordSharingService _sendPasswordDeclinedWithError:];
-[SFPasswordSharingService __activateCalled];
-[SFPasswordSharingService __invalidateCalled];
-[SFPasswordSharingService _handleReceivedPassword:];
-[SFPasswordSharingService _handleUserNotificationResponse:];
-[SFPasswordSharingService _passInfoToDelegate:];
-[SFPasswordSharingService _promptUserWithInfo:message:];
-[SFPasswordSharingService _receivedObject:flags:];
-[SFPasswordSharingService _runServiceStart];
-[SFPasswordSharingService _sendPasswordReceived];
-[SFPasswordSharingService disabledViaConfig];
-[SFPasswordSharingService messageForDisplayName:deviceName:info:];

@end

@interface SFPasswordSharingSession : NSObject {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    i _pairState;
    i _passwordShareState;
    @"SFSession" _sfSession;
    i _sfSessionState;
    @"NSDate" _shareClock;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSString" _deviceName;
    @"NSString" _hashedEmail;
    @"NSString" _hashedPhone;
    @"NSString" _hotspotPSK;
    @"SFDevice" _peerDevice;
    @? _progressHandler;
    @? _promptForPINHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"NSString",&,N,V_deviceName) deviceName;
@property (T@"NSString",&,N,V_hashedEmail) hashedEmail;
@property (T@"NSString",&,N,V_hashedPhone) hashedPhone;
@property (T@"NSString",&,N,V_hotspotPSK) hotspotPSK;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;
@property (T@?,C,N,V_progressHandler) progressHandler;
@property (T@?,C,N,V_promptForPINHandler) promptForPINHandler;

/* instance methods */
-[SFPasswordSharingSession setProgressHandler:];
-[SFPasswordSharingSession _cleanup];
-[SFPasswordSharingSession progressHandler];
-[SFPasswordSharingSession setPeerDevice:];
-[SFPasswordSharingSession _run];
-[SFPasswordSharingSession activate];
-[SFPasswordSharingSession peerDevice];
-[SFPasswordSharingSession setPromptForPINHandler:];
-[SFPasswordSharingSession deviceName];
-[SFPasswordSharingSession promptForPINHandler];
-[SFPasswordSharingSession setDispatchQueue:];
-[SFPasswordSharingSession invalidate];
-[SFPasswordSharingSession setDeviceName:];
-[SFPasswordSharingSession dispatchQueue];
-[SFPasswordSharingSession init];
-[SFPasswordSharingSession dealloc];
-[SFPasswordSharingSession tryPIN:];
-[SFPasswordSharingSession _completedWithError:];
-[SFPasswordSharingSession setHashedEmail:];
-[SFPasswordSharingSession setHashedPhone:];
-[SFPasswordSharingSession _receivedObject:flags:];
-[SFPasswordSharingSession _runPair];
-[SFPasswordSharingSession _runPasswordShare];
-[SFPasswordSharingSession _runPasswordShareReceiveResponse:];
-[SFPasswordSharingSession _runPasswordShareSendInfo];
-[SFPasswordSharingSession _runSFSessionStart];
-[SFPasswordSharingSession hashedEmail];
-[SFPasswordSharingSession hashedPhone];
-[SFPasswordSharingSession hotspotPSK];
-[SFPasswordSharingSession setHotspotPSK:];

@end

@interface SFPeerDevice : NSObject <NSSecureCoding> {
    /* instance variables */
    B _defaultPairedDevice;
    B _validKey;
    @"NSString" _uniqueID;
    @"NSString" _modelIdentifier;
    @"NSString" _productName;
    @"NSString" _productVersion;
    @"NSString" _productBuildVersion;
    @"NSString" _name;
    @"NSString" _deviceColor;
    @"NSString" _enclosureColor;
    q _keyCounter;
}

@property (T@"NSString",C,V_uniqueID) uniqueID;
@property (T@"NSString",C,V_modelIdentifier) modelIdentifier;
@property (T@"NSString",C,V_productName) productName;
@property (T@"NSString",C,V_productVersion) productVersion;
@property (T@"NSString",C,V_productBuildVersion) productBuildVersion;
@property (T@"NSString",C,V_name) name;
@property (T@"NSString",C,V_deviceColor) deviceColor;
@property (T@"NSString",C,V_enclosureColor) enclosureColor;
@property (TB,GisDefaultPairedDevice,V_defaultPairedDevice) defaultPairedDevice;
@property (TB,V_validKey) validKey;
@property (Tq,V_keyCounter) keyCounter;

/* class methods */
+[SFPeerDevice supportsSecureCoding];

/* instance methods */
-[SFPeerDevice productName];
-[SFPeerDevice setProductName:];
-[SFPeerDevice productVersion];
-[SFPeerDevice enclosureColor];
-[SFPeerDevice description];
-[SFPeerDevice name];
-[SFPeerDevice setName:];
-[SFPeerDevice encodeWithCoder:];
-[SFPeerDevice setEnclosureColor:];
-[SFPeerDevice setUniqueID:];
-[SFPeerDevice initWithCoder:];
-[SFPeerDevice deviceColor];
-[SFPeerDevice hash];
-[SFPeerDevice uniqueID];
-[SFPeerDevice setProductVersion:];
-[SFPeerDevice isEqual:];
-[SFPeerDevice productBuildVersion];
-[SFPeerDevice setDeviceColor:];
-[SFPeerDevice modelIdentifier];
-[SFPeerDevice isDefaultPairedDevice];
-[SFPeerDevice setModelIdentifier:];
-[SFPeerDevice setDefaultPairedDevice:];
-[SFPeerDevice keyCounter];
-[SFPeerDevice setKeyCounter:];
-[SFPeerDevice setProductBuildVersion:];
-[SFPeerDevice setValidKey:];
-[SFPeerDevice validKey];

@end

@interface SFPendingCollaboration : NSObject {
    /* instance variables */
    @"SFCollaborationMetadata" _collaborationMetadata;
}

@property (T@"SFCollaborationMetadata",R,C,N,V_collaborationMetadata) collaborationMetadata;

/* instance methods */
-[SFPendingCollaboration collaborationMetadata];

@end

@interface SFPeopleSuggesterParams : NSObject <NSSecureCoding> {
    /* instance variables */
    B _excludeBackfills;
    I _flags;
    I _maxPeople;
    @"NSArray" _contactIDs;
}

@property (T@"NSArray",C,N,V_contactIDs) contactIDs;
@property (TI,N,V_flags) flags;
@property (TI,N,V_maxPeople) maxPeople;
@property (TB,N,V_excludeBackfills) excludeBackfills;

/* class methods */
+[SFPeopleSuggesterParams supportsSecureCoding];

/* instance methods */
-[SFPeopleSuggesterParams setExcludeBackfills:];
-[SFPeopleSuggesterParams setMaxPeople:];
-[SFPeopleSuggesterParams maxPeople];
-[SFPeopleSuggesterParams encodeWithCoder:];
-[SFPeopleSuggesterParams setContactIDs:];
-[SFPeopleSuggesterParams initWithCoder:];
-[SFPeopleSuggesterParams setFlags:];
-[SFPeopleSuggesterParams excludeBackfills];
-[SFPeopleSuggesterParams contactIDs];
-[SFPeopleSuggesterParams flags];

@end

@interface SFPeopleSuggesterResult : NSObject <NSSecureCoding> {
    /* instance variables */
    I _flags;
    @"NSString" _contactID;
    @"NSArray" _handles;
    @"NSString" _sendersKnownAlias;
}

@property (T@"NSString",C,N,V_contactID) contactID;
@property (TI,N,V_flags) flags;
@property (T@"NSArray",C,N,V_handles) handles;
@property (T@"NSString",C,N,V_sendersKnownAlias) sendersKnownAlias;

/* class methods */
+[SFPeopleSuggesterResult supportsSecureCoding];

/* instance methods */
-[SFPeopleSuggesterResult contactID];
-[SFPeopleSuggesterResult handles];
-[SFPeopleSuggesterResult setSendersKnownAlias:];
-[SFPeopleSuggesterResult encodeWithCoder:];
-[SFPeopleSuggesterResult sendersKnownAlias];
-[SFPeopleSuggesterResult setContactID:];
-[SFPeopleSuggesterResult initWithCoder:];
-[SFPeopleSuggesterResult setFlags:];
-[SFPeopleSuggesterResult setHandles:];
-[SFPeopleSuggesterResult flags];

@end

@interface SFPeopleSuggestion : NSObject <SFPeopleSuggestion> {
    /* instance variables */
    B _isGroup;
    B _isPlaceholder;
    B _isRestricted;
    @"NSString" _identifier;
    @"NSString" _displayName;
    @"NSString" _transportBundleIdentifier;
    @"NSString" _deviceModelIdentifier;
    @"NSArray" _contacts;
    @"NSArray" _formattedHandles;
    @"INImage" _donatedImage;
}

@property (TB,N,V_isRestricted) isRestricted;
@property (T@"NSString",R,C,N,V_identifier) identifier;
@property (T@"NSString",R,C,N,V_displayName) displayName;
@property (T@"NSString",R,C,N,V_transportBundleIdentifier) transportBundleIdentifier;
@property (T@"NSString",R,C,N,V_deviceModelIdentifier) deviceModelIdentifier;
@property (T@"NSArray",R,C,N,V_contacts) contacts;
@property (T@"NSArray",R,C,N,V_formattedHandles) formattedHandles;
@property (T@"INImage",R,N,V_donatedImage) donatedImage;
@property (TB,R,N,V_isGroup) isGroup;
@property (TB,R,N,V_isPlaceholder) isPlaceholder;
@property (TB,R,N) isTapToRadar;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFPeopleSuggestion supportsSecureCoding];
+[SFPeopleSuggestion TTRPeopleSuggestion];

/* instance methods */
-[SFPeopleSuggestion isGroup];
-[SFPeopleSuggestion description];
-[SFPeopleSuggestion isRestricted];
-[SFPeopleSuggestion encodeWithCoder:];
-[SFPeopleSuggestion contacts];
-[SFPeopleSuggestion initWithCoder:];
-[SFPeopleSuggestion hash];
-[SFPeopleSuggestion displayName];
-[SFPeopleSuggestion isEqual:];
-[SFPeopleSuggestion isPlaceholder];
-[SFPeopleSuggestion identifier];
-[SFPeopleSuggestion setIsRestricted:];
-[SFPeopleSuggestion formattedHandles];
-[SFPeopleSuggestion isTapToRadar];
-[SFPeopleSuggestion transportBundleIdentifier];
-[SFPeopleSuggestion deviceModelIdentifier];
-[SFPeopleSuggestion donatedImage];
-[SFPeopleSuggestion initWithIdentifier:displayName:transportBundleIdentifier:contact:deviceModelIdentifier:];
-[SFPeopleSuggestion initWithIdentifier:displayName:transportBundleIdentifier:contacts:formattedHandles:donatedImage:placeholder:];

@end

@interface SFPeopleSuggestionProxy : NSObject <SFLoadableProxy, SFPeopleSuggestionProxy, NSSecureCoding> {
    /* instance variables */
    AI _avatarImageSlotID;
    AI _transportImageSlotID;
    B _disabled;
    @"NSUUID" _identifier;
    @"SDSuggestionNode" _suggestionNode;
    @"<SFPeopleSuggestion>" _peopleSuggestion;
    @"SFProxyText" _displayName;
    @"SFProxyText" _subtitle;
    @? _loadHandler;
}

@property (T@"SDSuggestionNode",&,N,V_suggestionNode) suggestionNode;
@property (T@"<SFPeopleSuggestion>",&,N,V_peopleSuggestion) peopleSuggestion;
@property (T@"SFProxyText",&,N,V_displayName) displayName;
@property (T@"SFProxyText",&,N,V_subtitle) subtitle;
@property (TI) avatarImageSlotID;
@property (TI) transportImageSlotID;
@property (TB,N,V_disabled) disabled;
@property (T@?,C,N,V_loadHandler) loadHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;
@property (T@"NSUUID",R,N,V_identifier) identifier;
@property (TB,R,N) isDisabled;

/* class methods */
+[SFPeopleSuggestionProxy supportsSecureCoding];

/* instance methods */
-[SFPeopleSuggestionProxy load];
-[SFPeopleSuggestionProxy description];
-[SFPeopleSuggestionProxy setSubtitle:];
-[SFPeopleSuggestionProxy isDisabled];
-[SFPeopleSuggestionProxy subtitle];
-[SFPeopleSuggestionProxy encodeWithCoder:];
-[SFPeopleSuggestionProxy initWithCoder:];
-[SFPeopleSuggestionProxy hash];
-[SFPeopleSuggestionProxy setDisabled:];
-[SFPeopleSuggestionProxy displayName];
-[SFPeopleSuggestionProxy isEqual:];
-[SFPeopleSuggestionProxy disabled];
-[SFPeopleSuggestionProxy identifier];
-[SFPeopleSuggestionProxy setDisplayName:];
-[SFPeopleSuggestionProxy setLoadHandler:];
-[SFPeopleSuggestionProxy loadHandler];
-[SFPeopleSuggestionProxy avatarImageSlotID];
-[SFPeopleSuggestionProxy peopleSuggestion];
-[SFPeopleSuggestionProxy setAvatarImageSlotID:];
-[SFPeopleSuggestionProxy setPeopleSuggestion:];
-[SFPeopleSuggestionProxy setSuggestionNode:];
-[SFPeopleSuggestionProxy setTransportImageSlotID:];
-[SFPeopleSuggestionProxy suggestionNode];
-[SFPeopleSuggestionProxy transportImageSlotID];
-[SFPeopleSuggestionProxy initWithPeopleSuggestion:];
-[SFPeopleSuggestionProxy initWithSuggestionNode:];

@end

@interface SFPowerSource : NSObject <NSSecureCoding> {
    /* instance variables */
    ^{OpaqueIOPSPowerSourceID=} _psID;
    i _lowPowerMonitoringToken;
    d _lowWarnLevel;
    B _charging;
    B _lowPowerModeEnabled;
    B _showChargingUI;
    B _adapterSharedSource;
    B _added;
    B _present;
    i _powerState;
    i _role;
    I _changes;
    @"NSString" _accessoryCategory;
    @"NSString" _accessoryID;
    @"NSData" _batteryCaseAddress;
    d _chargeLevel;
    q _color;
    q _familyCode;
    @"NSString" _groupID;
    @"NSArray" _LEDs;
    d _maxCapacity;
    @"NSString" _name;
    @"NSString" _partID;
    @"NSString" _partName;
    q _productID;
    q _sourceID;
    @"NSString" _state;
    q _temperature;
    @"NSString" _transportType;
    @"NSString" _type;
    q _vendorID;
    q _adapterErrorFlags;
    q _adapterFamilyCode;
    @"NSString" _adapterName;
    q _adapterSourceID;
    @"NSDictionary" _ioKitAdapterDescription;
    @"NSDictionary" _ioKitDescription;
}

@property (T@"NSDictionary",C,N,V_ioKitAdapterDescription) ioKitAdapterDescription;
@property (T@"NSDictionary",C,N,V_ioKitDescription) ioKitDescription;
@property (TB,N,V_added) added;
@property (TB,N,V_present) present;
@property (TI,N,V_changes) changes;
@property (T@"NSString",C,N,V_accessoryCategory) accessoryCategory;
@property (T@"NSString",C,N,V_accessoryID) accessoryID;
@property (T@"NSData",C,N,V_batteryCaseAddress) batteryCaseAddress;
@property (TB,N,V_charging) charging;
@property (Td,N,V_chargeLevel) chargeLevel;
@property (Tq,N,V_color) color;
@property (Tq,N,V_familyCode) familyCode;
@property (T@"NSString",C,N,V_groupID) groupID;
@property (T@"NSArray",C,N,V_LEDs) LEDs;
@property (TB,N,GisLowPowerModeEnabled,V_lowPowerModeEnabled) lowPowerModeEnabled;
@property (Td,N,V_lowWarnLevel) lowWarnLevel;
@property (TB,R,N,GisInternal) internal;
@property (Td,N,V_maxCapacity) maxCapacity;
@property (T@"NSString",C,N,V_name) name;
@property (T@"NSString",C,N,V_partID) partID;
@property (T@"NSString",C,N,V_partName) partName;
@property (Ti,N,V_powerState) powerState;
@property (Tq,N,V_productID) productID;
@property (Ti,N,V_role) role;
@property (TB,N,V_showChargingUI) showChargingUI;
@property (Tq,N,V_sourceID) sourceID;
@property (T@"NSString",C,N,V_state) state;
@property (Tq,N,V_temperature) temperature;
@property (T@"NSString",C,N,V_transportType) transportType;
@property (T@"NSString",C,N,V_type) type;
@property (Tq,N,V_vendorID) vendorID;
@property (TB,R,N) wirelessCharging;
@property (Tq,N,V_adapterErrorFlags) adapterErrorFlags;
@property (Tq,N,V_adapterFamilyCode) adapterFamilyCode;
@property (T@"NSString",C,N,V_adapterName) adapterName;
@property (TB,N,V_adapterSharedSource) adapterSharedSource;
@property (Tq,N,V_adapterSourceID) adapterSourceID;
@property (Tq,R,N) matID;

/* class methods */
+[SFPowerSource supportsSecureCoding];

/* instance methods */
-[SFPowerSource setPresent:];
-[SFPowerSource setVendorID:];
-[SFPowerSource setProductID:];
-[SFPowerSource setPowerState:];
-[SFPowerSource present];
-[SFPowerSource sourceID];
-[SFPowerSource setMaxCapacity:];
-[SFPowerSource setSourceID:];
-[SFPowerSource detailedDescription];
-[SFPowerSource publish];
-[SFPowerSource changes];
-[SFPowerSource setBatteryCaseAddress:];
-[SFPowerSource productID];
-[SFPowerSource startLowPowerMonitoringIfAppropriate];
-[SFPowerSource maxCapacity];
-[SFPowerSource setTemperature:];
-[SFPowerSource vendorID];
-[SFPowerSource setCharging:];
-[SFPowerSource role];
-[SFPowerSource setRole:];
-[SFPowerSource setColor:];
-[SFPowerSource setLowPowerModeEnabled:];
-[SFPowerSource setTransportType:];
-[SFPowerSource updateWithPowerSource:];
-[SFPowerSource isLowPowerModeEnabled];
-[SFPowerSource description];
-[SFPowerSource setPartName:];
-[SFPowerSource isInternal];
-[SFPowerSource setIoKitAdapterDescription:];
-[SFPowerSource adapterName];
-[SFPowerSource added];
-[SFPowerSource adapterSourceID];
-[SFPowerSource name];
-[SFPowerSource state];
-[SFPowerSource setAccessoryID:];
-[SFPowerSource adapterSharedSource];
-[SFPowerSource partName];
-[SFPowerSource setAdded:];
-[SFPowerSource setName:];
-[SFPowerSource matID];
-[SFPowerSource setAdapterName:];
-[SFPowerSource setType:];
-[SFPowerSource powerState];
-[SFPowerSource setShowChargingUI:];
-[SFPowerSource setState:];
-[SFPowerSource _updateWithCoder:];
-[SFPowerSource lowPowerModeChanged:];
-[SFPowerSource ioKitAdapterDescription];
-[SFPowerSource accessoryCategory];
-[SFPowerSource setAccessoryCategory:];
-[SFPowerSource encodeWithCoder:];
-[SFPowerSource charging];
-[SFPowerSource color];
-[SFPowerSource batteryCaseAddress];
-[SFPowerSource chargeLevel];
-[SFPowerSource temperature];
-[SFPowerSource showChargingUI];
-[SFPowerSource ioKitDescription];
-[SFPowerSource setGroupID:];
-[SFPowerSource setLowWarnLevel:];
-[SFPowerSource wirelessCharging];
-[SFPowerSource initWithCoder:];
-[SFPowerSource setChargeLevel:];
-[SFPowerSource transportType];
-[SFPowerSource hash];
-[SFPowerSource LEDs];
-[SFPowerSource updateWithPowerAdapterDetails:];
-[SFPowerSource type];
-[SFPowerSource familyCode];
-[SFPowerSource invalidate];
-[SFPowerSource setPartID:];
-[SFPowerSource isEqual:];
-[SFPowerSource lowWarnLevel];
-[SFPowerSource groupID];
-[SFPowerSource setIoKitDescription:];
-[SFPowerSource setChanges:];
-[SFPowerSource setAdapterSharedSource:];
-[SFPowerSource partID];
-[SFPowerSource setAdapterSourceID:];
-[SFPowerSource init];
-[SFPowerSource adapterErrorFlags];
-[SFPowerSource updateWithPowerSourceDescription:];
-[SFPowerSource setLEDs:];
-[SFPowerSource dealloc];
-[SFPowerSource setAdapterFamilyCode:];
-[SFPowerSource adapterFamilyCode];
-[SFPowerSource setFamilyCode:];
-[SFPowerSource accessoryID];
-[SFPowerSource setAdapterErrorFlags:];

@end

@interface SFPowerSourceLEDInfo : NSObject <NSSecureCoding> {
    /* instance variables */
    i _LEDColor;
    i _LEDState;
}

@property (Ti,N,V_LEDColor) LEDColor;
@property (Ti,N,V_LEDState) LEDState;

/* class methods */
+[SFPowerSourceLEDInfo supportsSecureCoding];

/* instance methods */
-[SFPowerSourceLEDInfo description];
-[SFPowerSourceLEDInfo encodeWithCoder:];
-[SFPowerSourceLEDInfo initWithCoder:];
-[SFPowerSourceLEDInfo hash];
-[SFPowerSourceLEDInfo isEqual:];
-[SFPowerSourceLEDInfo LEDState];
-[SFPowerSourceLEDInfo LEDColor];
-[SFPowerSourceLEDInfo setLEDColor:];
-[SFPowerSourceLEDInfo setLEDState:];

@end

@interface SFPowerSourceMonitor : NSObject {
    /* instance variables */
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucat;
    B _activateCalled;
    q _previousSourcesCount;
    S _powerSourcesUpdateIndex;
    @"CUCoalescer" _updateCoalescer;
    @"NSMutableDictionary" _powerSources;
    i _psNotifyTokenAccessoryAttach;
    i _psNotifyTokenAccessoryPowerSource;
    i _psNotifyTokenAccessoryTimeRemaining;
    i _psNotifyTokenAnyPowerSource;
    B _skipCoalescing;
    I _changeFlags;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _invalidationHandler;
    @? _powerSourcesFoundHandler;
    @? _powerSourcesLostHandler;
    @? _powerSourcesChangedHandler;
}

@property (TI,N,V_changeFlags) changeFlags;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (TB,N,V_skipCoalescing) skipCoalescing;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (T@?,C,N,V_powerSourcesFoundHandler) powerSourcesFoundHandler;
@property (T@?,C,N,V_powerSourcesLostHandler) powerSourcesLostHandler;
@property (T@?,C,N,V_powerSourcesChangedHandler) powerSourcesChangedHandler;

/* instance methods */
-[SFPowerSourceMonitor _cleanup];
-[SFPowerSourceMonitor setChangeFlags:];
-[SFPowerSourceMonitor _update];
-[SFPowerSourceMonitor _updatePowerSource:desc:adapterDesc:];
-[SFPowerSourceMonitor changeFlags];
-[SFPowerSourceMonitor powerSourcesLostHandler];
-[SFPowerSourceMonitor powerSourcesChangedHandler];
-[SFPowerSourceMonitor _foundPowerSource:desc:adapterDesc:];
-[SFPowerSourceMonitor _removePowerSources:];
-[SFPowerSourceMonitor activateWithCompletion:];
-[SFPowerSourceMonitor invalidationHandler];
-[SFPowerSourceMonitor _handlePowerSourcesChanged:changes:];
-[SFPowerSourceMonitor setInvalidationHandler:];
-[SFPowerSourceMonitor skipCoalescing];
-[SFPowerSourceMonitor setPowerSourcesChangedHandler:];
-[SFPowerSourceMonitor _updatePowerSourcesWithInfo:sources:sourcesCount:];
-[SFPowerSourceMonitor setDispatchQueue:];
-[SFPowerSourceMonitor invalidate];
-[SFPowerSourceMonitor dispatchQueue];
-[SFPowerSourceMonitor _handlePowerSourcesLost:];
-[SFPowerSourceMonitor _handlePowerSourcesFound:];
-[SFPowerSourceMonitor init];
-[SFPowerSourceMonitor powerSourcesFoundHandler];
-[SFPowerSourceMonitor _updatePowerSources];
-[SFPowerSourceMonitor dealloc];
-[SFPowerSourceMonitor setPowerSourcesFoundHandler:];
-[SFPowerSourceMonitor powerSourcesListWithOutInfo:outSources:outSourcesCount:];
-[SFPowerSourceMonitor setPowerSourcesLostHandler:];
-[SFPowerSourceMonitor _triggerUpdatePowerSources];
-[SFPowerSourceMonitor setSkipCoalescing:];

@end

@interface SFProxCardSessionClient : NSObject <NSXPCListenerDelegate, SBSRemoteAlertHandleObserver, SFProxCardXPCClientInterface> {
    /* instance variables */
    B _activateCalled;
    @? _activateCompletion;
    B _dismissCalled;
    B _invalidateCalled;
    B _invalidateDone;
    @"SBSRemoteAlertHandle" _remoteAlertHandle;
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucat;
    @"NSObject<OS_dispatch_source>" _xpcCheckinTimer;
    @"NSXPCConnection" _xpcCnx;
    @"NSXPCListener" _xpcListener;
    @"<SFProxCardXPCClientInterface>" _delegate;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _errorHandler;
    @? _invalidationHandler;
    @"NSString" _label;
    @"NSDictionary" _userInfo;
    @"NSString" _viewControllerClassName;
    @"NSString" _viewServiceName;
}

@property (T@"<SFProxCardXPCClientInterface>",&,N,V_delegate) delegate;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_errorHandler) errorHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (T@"NSString",C,N,V_label) label;
@property (T@"NSDictionary",C,N,V_userInfo) userInfo;
@property (T@"NSString",C,N,V_viewControllerClassName) viewControllerClassName;
@property (T@"NSString",C,N,V_viewServiceName) viewServiceName;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFProxCardSessionClient remoteAlertHandleDidDeactivate:];
-[SFProxCardSessionClient remoteAlertHandleDidActivate:];
-[SFProxCardSessionClient remoteAlertHandle:didInvalidateWithError:];
-[SFProxCardSessionClient userInfo];
-[SFProxCardSessionClient errorHandler];
-[SFProxCardSessionClient activateWithCompletion:];
-[SFProxCardSessionClient _activateWithCompletion:];
-[SFProxCardSessionClient setDelegate:];
-[SFProxCardSessionClient _reportError:];
-[SFProxCardSessionClient setErrorHandler:];
-[SFProxCardSessionClient invalidationHandler];
-[SFProxCardSessionClient setLabel:];
-[SFProxCardSessionClient delegate];
-[SFProxCardSessionClient setInvalidationHandler:];
-[SFProxCardSessionClient label];
-[SFProxCardSessionClient listener:shouldAcceptNewConnection:];
-[SFProxCardSessionClient setUserInfo:];
-[SFProxCardSessionClient _invalidate];
-[SFProxCardSessionClient _invalidated];
-[SFProxCardSessionClient xpcPerformAction:completion:];
-[SFProxCardSessionClient setDispatchQueue:];
-[SFProxCardSessionClient invalidate];
-[SFProxCardSessionClient dispatchQueue];
-[SFProxCardSessionClient init];
-[SFProxCardSessionClient viewControllerClassName];
-[SFProxCardSessionClient dealloc];
-[SFProxCardSessionClient setViewControllerClassName:];
-[SFProxCardSessionClient viewServiceName];
-[SFProxCardSessionClient _xpcCheckinTimerFired];
-[SFProxCardSessionClient _xpcConnectionInvalidated:];
-[SFProxCardSessionClient setViewServiceName:];
-[SFProxCardSessionClient xpcCheckinWithCompletion:];

@end

@interface SFProxCardSessionServer : NSObject {
    /* instance variables */
    B _dismissCalled;
    B _invalidateCalled;
    B _invalidateDone;
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucat;
    @"NSXPCConnection" _xpcCnx;
    @"<SFProxCardXPCServerInterface>" _delegate;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _errorHandler;
    @? _invalidationHandler;
    @"NSString" _label;
    @"NSXPCListenerEndpoint" _xpcEndpoint;
}

@property (T@"<SFProxCardXPCServerInterface>",&,N,V_delegate) delegate;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_errorHandler) errorHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (T@"NSString",C,N,V_label) label;
@property (T@"NSXPCListenerEndpoint",&,N,V_xpcEndpoint) xpcEndpoint;

/* instance methods */
-[SFProxCardSessionServer errorHandler];
-[SFProxCardSessionServer activateWithCompletion:];
-[SFProxCardSessionServer _activateWithCompletion:];
-[SFProxCardSessionServer setDelegate:];
-[SFProxCardSessionServer _reportError:];
-[SFProxCardSessionServer setErrorHandler:];
-[SFProxCardSessionServer invalidationHandler];
-[SFProxCardSessionServer setLabel:];
-[SFProxCardSessionServer delegate];
-[SFProxCardSessionServer setInvalidationHandler:];
-[SFProxCardSessionServer label];
-[SFProxCardSessionServer _invalidate];
-[SFProxCardSessionServer _invalidated];
-[SFProxCardSessionServer setDispatchQueue:];
-[SFProxCardSessionServer invalidate];
-[SFProxCardSessionServer dispatchQueue];
-[SFProxCardSessionServer init];
-[SFProxCardSessionServer dealloc];
-[SFProxCardSessionServer setXpcEndpoint:];
-[SFProxCardSessionServer xpcEndpoint];
-[SFProxCardSessionServer performAction:completion:];

@end

@interface SFProxHandoffService : NSObject {
    /* instance variables */
    B _activateCalled;
    @? _activateCompletion;
    B _invalidateCalled;
    @"SFService" _service;
    i _serviceState;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;

/* instance methods */
-[SFProxHandoffService _cleanup];
-[SFProxHandoffService _activated];
-[SFProxHandoffService description];
-[SFProxHandoffService activateWithCompletion:];
-[SFProxHandoffService _activateWithCompletion:];
-[SFProxHandoffService setDispatchQueue:];
-[SFProxHandoffService invalidate];
-[SFProxHandoffService dispatchQueue];
-[SFProxHandoffService init];
-[SFProxHandoffService dealloc];
-[SFProxHandoffService _completedWithError:];
-[SFProxHandoffService _serviceStart];

@end

@interface SFProximityClient : NSObject <NSSecureCoding> {
    /* instance variables */
    B _activateCalled;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    B _invalidateCalled;
    B _invalidateDone;
    @"NSXPCConnection" _xpcCnx;
    B _shouldAdvertise;
    B _wantsUpdates;
    @? _interruptionHandler;
    @? _invalidationHandler;
    @? _deviceEnteredImmediateHandler;
    @? _deviceExitedImmediateHandler;
    @? _deviceEnteredNearbyHandler;
    @? _deviceExitedNearbyHandler;
    @? _deviceWasSelectedHandler;
    @? _deviceWillTriggerHandler;
    @? _deviceDidUntriggerHandler;
    @? _deviceWasDismissedHandlerEx;
    @? _deviceWasDismissedHandler;
    @? _deviceUpdateHandler;
}

@property (T@?,C,N,V_deviceUpdateHandler) deviceUpdateHandler;
@property (TB,N,V_wantsUpdates) wantsUpdates;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_interruptionHandler) interruptionHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (TB,N,V_shouldAdvertise) shouldAdvertise;
@property (T@?,C,N,V_deviceEnteredImmediateHandler) deviceEnteredImmediateHandler;
@property (T@?,C,N,V_deviceExitedImmediateHandler) deviceExitedImmediateHandler;
@property (T@?,C,N,V_deviceEnteredNearbyHandler) deviceEnteredNearbyHandler;
@property (T@?,C,N,V_deviceExitedNearbyHandler) deviceExitedNearbyHandler;
@property (T@?,C,N,V_deviceWasSelectedHandler) deviceWasSelectedHandler;
@property (T@?,C,N,V_deviceWillTriggerHandler) deviceWillTriggerHandler;
@property (T@?,C,N,V_deviceDidUntriggerHandler) deviceDidUntriggerHandler;
@property (T@?,C,N,V_deviceWasDismissedHandlerEx) deviceWasDismissedHandlerEx;
@property (T@?,C,N,V_deviceWasDismissedHandler) deviceWasDismissedHandler;

/* class methods */
+[SFProximityClient supportsSecureCoding];

/* instance methods */
-[SFProximityClient _invokeBlockActivateSafe:];
-[SFProximityClient proximityClientDeviceDidUntriggerHandler:];
-[SFProximityClient _stopSuppressingDevice:completion:];
-[SFProximityClient setDeviceWillTriggerHandler:];
-[SFProximityClient proximityClientDeviceExitedImmediate:];
-[SFProximityClient updateContent:forDevice:completion:];
-[SFProximityClient _suppressDevice:completion:];
-[SFProximityClient setWantsUpdates:];
-[SFProximityClient setDeviceUpdateHandler:];
-[SFProximityClient deviceEnteredNearbyHandler];
-[SFProximityClient setDeviceEnteredNearbyHandler:];
-[SFProximityClient _ensureXPCStarted];
-[SFProximityClient deviceWasDismissedHandler];
-[SFProximityClient activateWithCompletion:];
-[SFProximityClient suppressDevice:completion:];
-[SFProximityClient _activateWithCompletion:];
-[SFProximityClient _interrupted];
-[SFProximityClient deviceExitedNearbyHandler];
-[SFProximityClient deviceUpdateHandler];
-[SFProximityClient _updateContent:forDevice:completion:];
-[SFProximityClient invalidationHandler];
-[SFProximityClient shouldAdvertise];
-[SFProximityClient requestScannerTimerReset];
-[SFProximityClient setInvalidationHandler:];
-[SFProximityClient deviceWillTriggerHandler];
-[SFProximityClient proximityClientDeviceWasDismissedHandler:reason:];
-[SFProximityClient encodeWithCoder:];
-[SFProximityClient _provideContent:forDevice:force:completion:];
-[SFProximityClient proximityClientDeviceUpdated:rssi:state:];
-[SFProximityClient deviceDidUntriggerHandler];
-[SFProximityClient proximityClientDeviceWillTriggerHandler:];
-[SFProximityClient setDeviceWasSelectedHandler:];
-[SFProximityClient setDeviceDidUntriggerHandler:];
-[SFProximityClient initWithCoder:];
-[SFProximityClient setShouldAdvertise:];
-[SFProximityClient proximityClientDeviceEnteredImmediate:];
-[SFProximityClient dismissContentForDevice:completion:];
-[SFProximityClient _invalidate];
-[SFProximityClient deviceWasDismissedHandlerEx];
-[SFProximityClient _invalidated];
-[SFProximityClient setDispatchQueue:];
-[SFProximityClient interruptionHandler];
-[SFProximityClient proximityClientDeviceWasSelectedHandler:];
-[SFProximityClient invalidate];
-[SFProximityClient deviceEnteredImmediateHandler];
-[SFProximityClient dispatchQueue];
-[SFProximityClient stopSuppressingDevice:completion:];
-[SFProximityClient setInterruptionHandler:];
-[SFProximityClient deviceWasSelectedHandler];
-[SFProximityClient wantsUpdates];
-[SFProximityClient init];
-[SFProximityClient setDeviceExitedNearbyHandler:];
-[SFProximityClient dealloc];
-[SFProximityClient provideContent:forDevice:force:completion:];
-[SFProximityClient setDeviceWasDismissedHandlerEx:];
-[SFProximityClient setDeviceExitedImmediateHandler:];
-[SFProximityClient proximityClientDeviceExitedNearby:];
-[SFProximityClient proximityClientDeviceEnteredNearby:];
-[SFProximityClient setDeviceWasDismissedHandler:];
-[SFProximityClient _dismissContentForDevice:completion:];
-[SFProximityClient setDeviceEnteredImmediateHandler:];
-[SFProximityClient deviceExitedImmediateHandler];

@end

@interface SFProximityEstimator : NSObject {
    /* instance variables */
    i _rssiEnter;
    i _rssiExit;
    i _rssiImmediate;
    i _rssiNear;
    i _rssiFar;
    i _estimatedRSSI;
}

@property (Ti,R,N,V_estimatedRSSI) estimatedRSSI;

/* class methods */
+[SFProximityEstimator proximityEstimatorWithProximityInfo:];

/* instance methods */
-[SFProximityEstimator description];
-[SFProximityEstimator estimatedRSSI];
-[SFProximityEstimator updateWithSFBLEDevice:];
-[SFProximityEstimator descriptionParams];
-[SFProximityEstimator initWithProximityInfo:];
-[SFProximityEstimator _estimateRSSIForSFBLEDevice:];

@end

@interface SFProximityEstimatorChannelMedian : SFProximityEstimator {
    /* instance variables */
    [4{?="channel"C"rssiValues"[3c]"rssiIndex"C"rssiCount"C"rssiMedian"c}] _channels;
}

/* instance methods */
-[SFProximityEstimatorChannelMedian description];
-[SFProximityEstimatorChannelMedian _estimateRSSIForSFBLEDevice:];

@end

@interface SFProximityEstimatorMaxOfMean : SFProximityEstimator {
    /* instance variables */
    * _channelNumberArray;
    * _rssiArray;
    I _rssiCount;
    I _rssiIndex;
    I _rssiMinCount;
}

/* instance methods */
-[SFProximityEstimatorMaxOfMean description];
-[SFProximityEstimatorMaxOfMean initWithProximityInfo:];
-[SFProximityEstimatorMaxOfMean _estimateRSSIForSFBLEDevice:];
-[SFProximityEstimatorMaxOfMean dealloc];

@end

@interface SFProxyText : NSObject <NSSecureCoding> {
    /* instance variables */
    I _slotIdentifier;
    @"NSString" _text;
    d _slotTextHeight;
}

@property (T@"NSString",R,C,N,V_text) text;
@property (TI,R,N,V_slotIdentifier) slotIdentifier;
@property (Td,R,N,V_slotTextHeight) slotTextHeight;

/* class methods */
+[SFProxyText supportsSecureCoding];

/* instance methods */
-[SFProxyText description];
-[SFProxyText initWithText:];
-[SFProxyText text];
-[SFProxyText encodeWithCoder:];
-[SFProxyText initWithCoder:];
-[SFProxyText hash];
-[SFProxyText isEqual:];
-[SFProxyText slotIdentifier];
-[SFProxyText initWithSlotIdentifier:];
-[SFProxyText initWithSlotIdentifier:slotTextHeight:];
-[SFProxyText slotTextHeight];

@end

@interface SFRSSIQueue : NSObject {
    /* instance variables */
    @"NSMutableArray" _rssiValues;
    @"NSMutableArray" _tickValues;
}

@property (Td,R,N) velocity;
@property (Td,R,N) velocitySmoothed;

/* instance methods */
-[SFRSSIQueue velocity];
-[SFRSSIQueue addSample:atTicks:];
-[SFRSSIQueue velocityFromA:toB:];
-[SFRSSIQueue velocitySmoothed];

@end

@interface SFRemoteAutoFillScanAction : NSObject {
    /* instance variables */
    @"NSString" _message;
    @"NSString" _title;
    @"NSURL" _url;
}

@property (T@"NSString",C,N,V_message) message;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSURL",C,N,V_url) url;

/* class methods */
+[SFRemoteAutoFillScanAction actionForURL:completion:];

/* instance methods */
-[SFRemoteAutoFillScanAction setTitle:];
-[SFRemoteAutoFillScanAction title];
-[SFRemoteAutoFillScanAction url];
-[SFRemoteAutoFillScanAction performWithCompletion:];
-[SFRemoteAutoFillScanAction setMessage:];
-[SFRemoteAutoFillScanAction setUrl:];
-[SFRemoteAutoFillScanAction message];

@end

@interface SFRemoteAutoFillService : NSObject {
    /* instance variables */
    B _activateCalled;
    @? _activateCompletion;
    @"SFDeviceDiscovery" _discovery;
    i _discoveryState;
    @"NSMutableDictionary" _devices;
    B _invalidateCalled;
    @"NSString" _receivedPassword;
    @"NSString" _receivedUsername;
    B _requestingAutoFill;
    @"SFService" _service;
    i _serviceState;
    @"SFSession" _session;
    @"NSData" _systemBTAddress;
    @"CUSystemMonitor" _systemMonitor;
    i _systemMonitorState;
    @"NSURL" _urlForVisualScanning;
    B _unitTesting;
    @"NSData" _appIconData;
    @"NSArray" _associatedDomains;
    @"NSString" _bundleID;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSString" _fixedPIN;
    @"NSString" _localizedAppName;
    @"NSString" _unlocalizedAppName;
    @"NSString" _urlString;
    @? _errorHandler;
    @? _hidePINHandler;
    @? _receivedCredentialsHandler;
    @? _sessionStartedHandler;
    @? _sessionEndedHandler;
    @? _showPINHandlerEx;
    @? _discoveredDevicesChanged;
    @? _urlForVisualScanningChanged;
}

@property (TB,R,N) needsSetup;
@property (TB,N,V_unitTesting) unitTesting;
@property (T@"NSData",C,N,V_appIconData) appIconData;
@property (T@"NSArray",C,N,V_associatedDomains) associatedDomains;
@property (T@"NSString",C,N,V_bundleID) bundleID;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"NSString",C,N,V_fixedPIN) fixedPIN;
@property (T@"NSString",C,N,V_localizedAppName) localizedAppName;
@property (T@"NSString",C,N,V_unlocalizedAppName) unlocalizedAppName;
@property (T@"NSString",C,N,V_urlString) urlString;
@property (T@?,C,N,V_errorHandler) errorHandler;
@property (T@?,C,N,V_hidePINHandler) hidePINHandler;
@property (T@?,C,N,V_receivedCredentialsHandler) receivedCredentialsHandler;
@property (T@?,C,N,V_sessionStartedHandler) sessionStartedHandler;
@property (T@?,C,N,V_sessionEndedHandler) sessionEndedHandler;
@property (T@?,C,N,V_showPINHandlerEx) showPINHandlerEx;
@property (TQ,R,N) discoveredDevices;
@property (T@?,C,N,V_discoveredDevicesChanged) discoveredDevicesChanged;
@property (T@?,C,N,V_urlForVisualScanningChanged) urlForVisualScanningChanged;

/* instance methods */
-[SFRemoteAutoFillService _cleanup];
-[SFRemoteAutoFillService _activated];
-[SFRemoteAutoFillService setUnitTesting:];
-[SFRemoteAutoFillService setUrlString:];
-[SFRemoteAutoFillService setShowPINHandlerEx:];
-[SFRemoteAutoFillService urlString];
-[SFRemoteAutoFillService setFixedPIN:];
-[SFRemoteAutoFillService sessionEndedHandler];
-[SFRemoteAutoFillService needsSetup];
-[SFRemoteAutoFillService hidePINHandler];
-[SFRemoteAutoFillService associatedDomains];
-[SFRemoteAutoFillService fixedPIN];
-[SFRemoteAutoFillService description];
-[SFRemoteAutoFillService setAssociatedDomains:];
-[SFRemoteAutoFillService errorHandler];
-[SFRemoteAutoFillService activateWithCompletion:];
-[SFRemoteAutoFillService sessionStartedHandler];
-[SFRemoteAutoFillService _activateWithCompletion:];
-[SFRemoteAutoFillService setSessionEndedHandler:];
-[SFRemoteAutoFillService setErrorHandler:];
-[SFRemoteAutoFillService localizedAppName];
-[SFRemoteAutoFillService discoveredDevices];
-[SFRemoteAutoFillService setHidePINHandler:];
-[SFRemoteAutoFillService setBundleID:];
-[SFRemoteAutoFillService setSessionStartedHandler:];
-[SFRemoteAutoFillService showPINHandlerEx];
-[SFRemoteAutoFillService setDispatchQueue:];
-[SFRemoteAutoFillService invalidate];
-[SFRemoteAutoFillService bundleID];
-[SFRemoteAutoFillService dispatchQueue];
-[SFRemoteAutoFillService init];
-[SFRemoteAutoFillService dealloc];
-[SFRemoteAutoFillService unitTesting];
-[SFRemoteAutoFillService setLocalizedAppName:];
-[SFRemoteAutoFillService _completedWithError:];
-[SFRemoteAutoFillService _discoveryLost:];
-[SFRemoteAutoFillService _serviceSessionEnded:withError:];
-[SFRemoteAutoFillService setUrlForVisualScanningChanged:];
-[SFRemoteAutoFillService _discoveryStart];
-[SFRemoteAutoFillService _serviceHidePIN];
-[SFRemoteAutoFillService setAppIconData:];
-[SFRemoteAutoFillService _bluetoothAddressChanged];
-[SFRemoteAutoFillService _discoveryChanged:];
-[SFRemoteAutoFillService _discoveryFound:];
-[SFRemoteAutoFillService _readyForAutoFillRequest];
-[SFRemoteAutoFillService _serviceHandleReceivedContextRequest:handler:];
-[SFRemoteAutoFillService _serviceHandleReceivedCredentialRequest:handler:];
-[SFRemoteAutoFillService _serviceHandleReceivedRequest:handler:];
-[SFRemoteAutoFillService _serviceSessionStarted:];
-[SFRemoteAutoFillService _serviceStart];
-[SFRemoteAutoFillService _systemMonitorStart];
-[SFRemoteAutoFillService appIconData];
-[SFRemoteAutoFillService discoveredDevicesChanged];
-[SFRemoteAutoFillService receivedCredentialsHandler];
-[SFRemoteAutoFillService setDiscoveredDevicesChanged:];
-[SFRemoteAutoFillService setReceivedCredentialsHandler:];
-[SFRemoteAutoFillService setUnlocalizedAppName:];
-[SFRemoteAutoFillService startRequestingAutoFill];
-[SFRemoteAutoFillService stopRequestingAutoFill];
-[SFRemoteAutoFillService unlocalizedAppName];
-[SFRemoteAutoFillService updateURLForVisualScanning];
-[SFRemoteAutoFillService urlForVisualScanning];
-[SFRemoteAutoFillService urlForVisualScanningChanged];

@end

@interface SFRemoteAutoFillSession : NSObject {
    /* instance variables */
    B _activateCalled;
    @"NSData" _contextAppIconData;
    @"NSArray" _contextAssociatedDomains;
    @"NSString" _contextBundleID;
    @"NSString" _contextLocalizedAppName;
    i _contextRequestState;
    @"NSString" _contextUnlocalizedAppName;
    @"NSString" _contextURL;
    B _invalidateCalled;
    B _pairingFinishedNotified;
    @"NSDate" _pairClock;
    i _pairState;
    {PairingSubstate="contacts"i"homeKit"i"visual"i"pairVerify"i"pin"i} _pairSubstate;
    i _passwordPickerState;
    @"NSString" _pickedPassword;
    @"NSString" _pickedUsername;
    i _sendCredentialsState;
    @"SFSession" _session;
    i _sessionState;
    B _prefPairContactsDisabled;
    B _prefPairHomeKitDisabled;
    B _prefPairVerifyDisabled;
    B _prefPairVisualDisabled;
    @? _completedHandler;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"SFDevice" _peerDevice;
    @? _pairingFinishedHandler;
    @? _promptForPINHandler;
    @? _promptForPickerHandler;
}

@property (T@?,C,N,V_completedHandler) completedHandler;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;
@property (T@?,C,N,V_pairingFinishedHandler) pairingFinishedHandler;
@property (T@?,C,N,V_promptForPINHandler) promptForPINHandler;
@property (T@?,C,N,V_promptForPickerHandler) promptForPickerHandler;

/* instance methods */
-[SFRemoteAutoFillSession _cleanup];
-[SFRemoteAutoFillSession setPeerDevice:];
-[SFRemoteAutoFillSession _run];
-[SFRemoteAutoFillSession activate];
-[SFRemoteAutoFillSession peerDevice];
-[SFRemoteAutoFillSession setPromptForPINHandler:];
-[SFRemoteAutoFillSession promptForPINHandler];
-[SFRemoteAutoFillSession setDispatchQueue:];
-[SFRemoteAutoFillSession invalidate];
-[SFRemoteAutoFillSession dispatchQueue];
-[SFRemoteAutoFillSession init];
-[SFRemoteAutoFillSession dealloc];
-[SFRemoteAutoFillSession tryPIN:];
-[SFRemoteAutoFillSession _completedWithError:];
-[SFRemoteAutoFillSession _runPairHomeKit];
-[SFRemoteAutoFillSession _handleContextRequestResponse:error:];
-[SFRemoteAutoFillSession _handlePasswordPickerResponse:password:error:];
-[SFRemoteAutoFillSession _handleSendCredentialsResponse:error:];
-[SFRemoteAutoFillSession _receivedObject:flags:];
-[SFRemoteAutoFillSession _runContextRequest];
-[SFRemoteAutoFillSession _runPair];
-[SFRemoteAutoFillSession _runPairContacts];
-[SFRemoteAutoFillSession _runPairPIN];
-[SFRemoteAutoFillSession _runPairVerify];
-[SFRemoteAutoFillSession _runPairVisual];
-[SFRemoteAutoFillSession _runPasswordPicker];
-[SFRemoteAutoFillSession _runSendCredentials];
-[SFRemoteAutoFillSession _runSessionStart];
-[SFRemoteAutoFillSession completedHandler];
-[SFRemoteAutoFillSession pairingFinishedHandler];
-[SFRemoteAutoFillSession promptForPickerHandler];
-[SFRemoteAutoFillSession setCompletedHandler:];
-[SFRemoteAutoFillSession setPairingFinishedHandler:];
-[SFRemoteAutoFillSession setPromptForPickerHandler:];

@end

@interface SFRemoteAutoFillSessionHelper : NSObject <NSSecureCoding, SFXPCInterface> {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    B _invalidateDone;
    @"NSXPCConnection" _xpcCnx;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _interruptionHandler;
    @? _invalidationHandler;
    @? _dismissUserNotificationHandler;
    @? _pairingResponseHandler;
    @? _promptForPINHandler;
    @"SDAutoFillAgent" _agent;
}

@property (T@"SDAutoFillAgent",&,N,V_agent) agent;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_interruptionHandler) interruptionHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (T@?,C,N,V_dismissUserNotificationHandler) dismissUserNotificationHandler;
@property (T@?,C,N,V_pairingResponseHandler) pairingResponseHandler;
@property (T@?,C,N,V_promptForPINHandler) promptForPINHandler;

/* class methods */
+[SFRemoteAutoFillSessionHelper supportsSecureCoding];

/* instance methods */
-[SFRemoteAutoFillSessionHelper agent];
-[SFRemoteAutoFillSessionHelper setAgent:];
-[SFRemoteAutoFillSessionHelper setPromptForPINHandler:];
-[SFRemoteAutoFillSessionHelper _ensureXPCStarted];
-[SFRemoteAutoFillSessionHelper activateWithCompletion:];
-[SFRemoteAutoFillSessionHelper _activateWithCompletion:];
-[SFRemoteAutoFillSessionHelper _interrupted];
-[SFRemoteAutoFillSessionHelper invalidationHandler];
-[SFRemoteAutoFillSessionHelper setInvalidationHandler:];
-[SFRemoteAutoFillSessionHelper encodeWithCoder:];
-[SFRemoteAutoFillSessionHelper promptForPINHandler];
-[SFRemoteAutoFillSessionHelper initWithCoder:];
-[SFRemoteAutoFillSessionHelper _invalidate];
-[SFRemoteAutoFillSessionHelper _invalidated];
-[SFRemoteAutoFillSessionHelper setDispatchQueue:];
-[SFRemoteAutoFillSessionHelper interruptionHandler];
-[SFRemoteAutoFillSessionHelper invalidate];
-[SFRemoteAutoFillSessionHelper dispatchQueue];
-[SFRemoteAutoFillSessionHelper setInterruptionHandler:];
-[SFRemoteAutoFillSessionHelper init];
-[SFRemoteAutoFillSessionHelper autoFillDismissUserNotification];
-[SFRemoteAutoFillSessionHelper autoFillPairingSucceeded:completion:];
-[SFRemoteAutoFillSessionHelper autoFillPromptForPIN:throttleSeconds:];
-[SFRemoteAutoFillSessionHelper clientDismissUserNotification];
-[SFRemoteAutoFillSessionHelper clientPairingSucceeded:completion:];
-[SFRemoteAutoFillSessionHelper clientPromptForPIN:throttleSeconds:];
-[SFRemoteAutoFillSessionHelper dismissUserNotificationHandler];
-[SFRemoteAutoFillSessionHelper pairingResponseHandler];
-[SFRemoteAutoFillSessionHelper serverDidPickUsername:password:error:];
-[SFRemoteAutoFillSessionHelper serverTryPIN:];
-[SFRemoteAutoFillSessionHelper serverUserNotificationDidActivate:];
-[SFRemoteAutoFillSessionHelper serverUserNotificationDidDismiss:];
-[SFRemoteAutoFillSessionHelper setDismissUserNotificationHandler:];
-[SFRemoteAutoFillSessionHelper setPairingResponseHandler:];

@end

@interface SFRemoteHotspotDevice : NSObject <NSSecureCoding> {
    /* instance variables */
    C _networkType;
    B _osSupportsAutoHotspot;
    B _supportsCompanionLink;
    B _hasDuplicates;
    @"NSString" _deviceName;
    @"NSString" _deviceIdentifier;
    @"NSNumber" _batteryLife;
    @"NSNumber" _signalStrength;
    @"NSString" _model;
    q _group;
    @"NSData" _advertisementData;
}

@property (TB,N,V_supportsCompanionLink) supportsCompanionLink;
@property (TB,V_hasDuplicates) hasDuplicates;
@property (T@"NSData",R,C,N,V_advertisementData) advertisementData;
@property (T@"NSString",C,V_deviceName) deviceName;
@property (T@"NSString",C,V_deviceIdentifier) deviceIdentifier;
@property (T@"NSNumber",&,V_batteryLife) batteryLife;
@property (TC,V_networkType) networkType;
@property (T@"NSNumber",&,V_signalStrength) signalStrength;
@property (T@"NSString",&,V_model) model;
@property (TB,V_osSupportsAutoHotspot) osSupportsAutoHotspot;
@property (Tq,V_group) group;

/* class methods */
+[SFRemoteHotspotDevice supportsSecureCoding];

/* instance methods */
-[SFRemoteHotspotDevice setGroup:];
-[SFRemoteHotspotDevice networkType];
-[SFRemoteHotspotDevice signalStrength];
-[SFRemoteHotspotDevice setDeviceIdentifier:];
-[SFRemoteHotspotDevice advertisementData];
-[SFRemoteHotspotDevice setModel:];
-[SFRemoteHotspotDevice model];
-[SFRemoteHotspotDevice group];
-[SFRemoteHotspotDevice description];
-[SFRemoteHotspotDevice deviceName];
-[SFRemoteHotspotDevice setNetworkType:];
-[SFRemoteHotspotDevice deviceIdentifier];
-[SFRemoteHotspotDevice encodeWithCoder:];
-[SFRemoteHotspotDevice setSignalStrength:];
-[SFRemoteHotspotDevice initWithCoder:];
-[SFRemoteHotspotDevice hash];
-[SFRemoteHotspotDevice setDeviceName:];
-[SFRemoteHotspotDevice isEqual:];
-[SFRemoteHotspotDevice setBatteryLife:];
-[SFRemoteHotspotDevice batteryLife];
-[SFRemoteHotspotDevice batteryLifeFromInfo:];
-[SFRemoteHotspotDevice componentsAreEqualTo:];
-[SFRemoteHotspotDevice hasDuplicates];
-[SFRemoteHotspotDevice initWithName:identifier:advertisement:];
-[SFRemoteHotspotDevice networkTypeForIncomingType:];
-[SFRemoteHotspotDevice networkTypeFromInfo:];
-[SFRemoteHotspotDevice osSupportsAutoHotspot];
-[SFRemoteHotspotDevice setHasDuplicates:];
-[SFRemoteHotspotDevice setOsSupportsAutoHotspot:];
-[SFRemoteHotspotDevice setSupportsCompanionLink:];
-[SFRemoteHotspotDevice signalStrengthFromInfo:];
-[SFRemoteHotspotDevice supportsCompanionLink];
-[SFRemoteHotspotDevice updateWithHotspotInfo:];

@end

@interface SFRemoteHotspotInfo : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _name;
    @"NSString" _password;
    @"NSNumber" _channel;
}

@property (T@"NSString",C,V_name) name;
@property (T@"NSString",C,V_password) password;
@property (T@"NSNumber",&,V_channel) channel;

/* class methods */
+[SFRemoteHotspotInfo supportsSecureCoding];

/* instance methods */
-[SFRemoteHotspotInfo password];
-[SFRemoteHotspotInfo description];
-[SFRemoteHotspotInfo name];
-[SFRemoteHotspotInfo setName:];
-[SFRemoteHotspotInfo channel];
-[SFRemoteHotspotInfo setPassword:];
-[SFRemoteHotspotInfo encodeWithCoder:];
-[SFRemoteHotspotInfo setChannel:];
-[SFRemoteHotspotInfo initWithCoder:];
-[SFRemoteHotspotInfo initWithName:password:channel:];

@end

@interface SFRemoteHotspotSession : NSObject <SFRemoteHotspotClient, SFCompanionXPCManagerObserver> {
    /* instance variables */
    B _browsing;
    @"<SFRemoteHotspotSessionDelegate>" _delegate;
    @"<SFRemoteHotspotProtocol>" _connectionProxy;
}

@property (TB,V_browsing) browsing;
@property (T@"<SFRemoteHotspotProtocol>",&,V_connectionProxy) connectionProxy;
@property (T@"<SFRemoteHotspotSessionDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFRemoteHotspotSession startBrowsing];
-[SFRemoteHotspotSession xpcManagerConnectionInterrupted];
-[SFRemoteHotspotSession updateLowLatencyFilter:isAddFilter:withCompletionHandler:];
-[SFRemoteHotspotSession setDelegate:];
-[SFRemoteHotspotSession delegate];
-[SFRemoteHotspotSession setBrowsing:];
-[SFRemoteHotspotSession enableRemoteHotspotForDevice:withCompletionHandler:];
-[SFRemoteHotspotSession setConnectionProxy:];
-[SFRemoteHotspotSession enableHotspotForDevice:withCompletionHandler:];
-[SFRemoteHotspotSession updatedFoundDeviceList:];
-[SFRemoteHotspotSession stopBrowsing];
-[SFRemoteHotspotSession init];
-[SFRemoteHotspotSession browsing];
-[SFRemoteHotspotSession connectionProxy];

@end

@interface SFRemoteHotspotTrafficFilterParams : NSObject <NSSecureCoding> {
    /* instance variables */
    S _srcPort;
    S _destPort;
    S _ipProtocol;
    I _ipVersion;
    I _idleTimeout;
    @"NSString" _srcIPAddress;
    @"NSString" _destIPAddress;
    @"NSString" _trafficClass;
}

@property (T@"NSString",C,N,V_srcIPAddress) srcIPAddress;
@property (TS,N,V_srcPort) srcPort;
@property (T@"NSString",C,N,V_destIPAddress) destIPAddress;
@property (TS,N,V_destPort) destPort;
@property (TS,N,V_ipProtocol) ipProtocol;
@property (T@"NSString",C,N,V_trafficClass) trafficClass;
@property (TI,N,V_ipVersion) ipVersion;
@property (TI,N,V_idleTimeout) idleTimeout;

/* class methods */
+[SFRemoteHotspotTrafficFilterParams supportsSecureCoding];

/* instance methods */
-[SFRemoteHotspotTrafficFilterParams trafficClass];
-[SFRemoteHotspotTrafficFilterParams description];
-[SFRemoteHotspotTrafficFilterParams setTrafficClass:];
-[SFRemoteHotspotTrafficFilterParams encodeWithCoder:];
-[SFRemoteHotspotTrafficFilterParams idleTimeout];
-[SFRemoteHotspotTrafficFilterParams ipProtocol];
-[SFRemoteHotspotTrafficFilterParams initWithCoder:];
-[SFRemoteHotspotTrafficFilterParams setIdleTimeout:];
-[SFRemoteHotspotTrafficFilterParams setIpProtocol:];
-[SFRemoteHotspotTrafficFilterParams srcPort];
-[SFRemoteHotspotTrafficFilterParams setSrcPort:];
-[SFRemoteHotspotTrafficFilterParams destIPAddress];
-[SFRemoteHotspotTrafficFilterParams destPort];
-[SFRemoteHotspotTrafficFilterParams ipVersion];
-[SFRemoteHotspotTrafficFilterParams setDestIPAddress:];
-[SFRemoteHotspotTrafficFilterParams setDestPort:];
-[SFRemoteHotspotTrafficFilterParams setIpVersion:];
-[SFRemoteHotspotTrafficFilterParams setSrcIPAddress:];
-[SFRemoteHotspotTrafficFilterParams srcIPAddress];

@end

@interface SFRemoteInteractionSession : NSObject <NSSecureCoding, SFXPCInterface> {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    B _invalidateDone;
    @"SFSession" _remoteSession;
    @"NSXPCConnection" _xpcCnx;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _interruptionHandler;
    @? _invalidationHandler;
    @"SFDevice" _peerDevice;
    @? _remoteTextEventHandler;
    @? _textSessionDidBegin;
    @? _textSessionDidEnd;
    @? _textSessionDidChange;
    @"SDRemoteInteractionAgent" _agent;
}

@property (T@"SDRemoteInteractionAgent",&,N,V_agent) agent;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_interruptionHandler) interruptionHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;
@property (T@?,C,N,V_remoteTextEventHandler) remoteTextEventHandler;
@property (T@?,C,N,V_textSessionDidBegin) textSessionDidBegin;
@property (T@?,C,N,V_textSessionDidEnd) textSessionDidEnd;
@property (T@?,C,N,V_textSessionDidChange) textSessionDidChange;

/* class methods */
+[SFRemoteInteractionSession supportsSecureCoding];

/* instance methods */
-[SFRemoteInteractionSession setPeerDevice:];
-[SFRemoteInteractionSession agent];
-[SFRemoteInteractionSession setAgent:];
-[SFRemoteInteractionSession peerDevice];
-[SFRemoteInteractionSession description];
-[SFRemoteInteractionSession _ensureXPCStarted];
-[SFRemoteInteractionSession activateWithCompletion:];
-[SFRemoteInteractionSession _activateWithCompletion:];
-[SFRemoteInteractionSession _interrupted];
-[SFRemoteInteractionSession invalidationHandler];
-[SFRemoteInteractionSession setInvalidationHandler:];
-[SFRemoteInteractionSession encodeWithCoder:];
-[SFRemoteInteractionSession initWithCoder:];
-[SFRemoteInteractionSession _invalidate];
-[SFRemoteInteractionSession _invalidated];
-[SFRemoteInteractionSession setDispatchQueue:];
-[SFRemoteInteractionSession interruptionHandler];
-[SFRemoteInteractionSession invalidate];
-[SFRemoteInteractionSession dispatchQueue];
-[SFRemoteInteractionSession setInterruptionHandler:];
-[SFRemoteInteractionSession init];
-[SFRemoteInteractionSession _sessionStart];
-[SFRemoteInteractionSession sendPayload:];
-[SFRemoteInteractionSession _sessionHandleEvent:];
-[SFRemoteInteractionSession _sessionSendPayload:];
-[SFRemoteInteractionSession remoteInteractionSessionRemoteTextEvent:];
-[SFRemoteInteractionSession remoteInteractionSessionTextSessionDidBegin:];
-[SFRemoteInteractionSession remoteInteractionSessionTextSessionDidChange:];
-[SFRemoteInteractionSession remoteInteractionSessionTextSessionDidEnd:];
-[SFRemoteInteractionSession remoteTextEventHandler];
-[SFRemoteInteractionSession setRemoteTextEventHandler:];
-[SFRemoteInteractionSession setTextSessionDidBegin:];
-[SFRemoteInteractionSession setTextSessionDidChange:];
-[SFRemoteInteractionSession setTextSessionDidEnd:];
-[SFRemoteInteractionSession textSessionDidBegin];
-[SFRemoteInteractionSession textSessionDidChange];
-[SFRemoteInteractionSession textSessionDidEnd];

@end

@interface SFRemoteTextInputClient : NSObject <RTIInputSystemClientDelegate, RTIInputSystemDelegate, RTIInputSystemPayloadDelegate, RTIInputSystemSessionDelegate> {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    B _paused;
    @"RTIInputSystemService" _rtiService;
    @"RTIInputSystemSourceSession" _rtiSourceSession;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _eventHandler;
    @? _textInputDidBegin;
    @? _textInputDidEnd;
}

@property (T@"NSDictionary",R,C,N) currentPayload;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_eventHandler) eventHandler;
@property (T@"RTIInputSystemSourceSession",R,N) sourceSession;
@property (T@?,C,N,V_textInputDidBegin) textInputDidBegin;
@property (T@?,C,N,V_textInputDidEnd) textInputDidEnd;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFRemoteTextInputClient _cleanup];
-[SFRemoteTextInputClient _fireEventHandlerWithPayload:];
-[SFRemoteTextInputClient _handleSessionEvent:forSession:];
-[SFRemoteTextInputClient activate];
-[SFRemoteTextInputClient handleTextActionPayload:];
-[SFRemoteTextInputClient eventHandler];
-[SFRemoteTextInputClient textInputDidBegin];
-[SFRemoteTextInputClient setTextInputDidBegin:];
-[SFRemoteTextInputClient inputSystemService:inputSessionDidDie:];
-[SFRemoteTextInputClient handleTextInputData:];
-[SFRemoteTextInputClient performTextOperations:];
-[SFRemoteTextInputClient handleUsername:password:];
-[SFRemoteTextInputClient inputSystemService:inputSessionDidBegin:];
-[SFRemoteTextInputClient inputSystemService:inputSessionDidEnd:];
-[SFRemoteTextInputClient setEventHandler:];
-[SFRemoteTextInputClient inputSystemService:inputSessionDidUnpause:withReason:];
-[SFRemoteTextInputClient currentPayload];
-[SFRemoteTextInputClient fireEventHandlerWithPayload:];
-[SFRemoteTextInputClient inputSystemService:inputSessionDocumentDidChange:];
-[SFRemoteTextInputClient setDispatchQueue:];
-[SFRemoteTextInputClient flushOperations];
-[SFRemoteTextInputClient setTextInputDidEnd:];
-[SFRemoteTextInputClient invalidate];
-[SFRemoteTextInputClient inputSystemService:inputSessionDidPause:withReason:];
-[SFRemoteTextInputClient inputSystemService:didCreateInputSession:];
-[SFRemoteTextInputClient dispatchQueue];
-[SFRemoteTextInputClient init];
-[SFRemoteTextInputClient dealloc];
-[SFRemoteTextInputClient textInputDidEnd];
-[SFRemoteTextInputClient sourceSession];

@end

@interface SFRemoteTextSessionInfo : NSObject <NSSecureCoding> {
    /* instance variables */
    B _secureTextEntry;
    @"NSString" _identifier;
    q _keyboardType;
    @"NSString" _prompt;
    q _returnKeyType;
    @"NSDictionary" _rtiPayload;
    @"NSString" _text;
    @"NSString" _title;
}

@property (T@"NSString",C,N,V_identifier) identifier;
@property (Tq,N,V_keyboardType) keyboardType;
@property (T@"NSString",C,N,V_prompt) prompt;
@property (Tq,N,V_returnKeyType) returnKeyType;
@property (T@"NSDictionary",C,N,V_rtiPayload) rtiPayload;
@property (TB,N,V_secureTextEntry) secureTextEntry;
@property (T@"NSString",C,N,V_text) text;
@property (T@"NSString",C,N,V_title) title;

/* class methods */
+[SFRemoteTextSessionInfo supportsSecureCoding];

/* instance methods */
-[SFRemoteTextSessionInfo setTitle:];
-[SFRemoteTextSessionInfo setPrompt:];
-[SFRemoteTextSessionInfo setReturnKeyType:];
-[SFRemoteTextSessionInfo returnKeyType];
-[SFRemoteTextSessionInfo setText:];
-[SFRemoteTextSessionInfo description];
-[SFRemoteTextSessionInfo title];
-[SFRemoteTextSessionInfo setKeyboardType:];
-[SFRemoteTextSessionInfo setSecureTextEntry:];
-[SFRemoteTextSessionInfo text];
-[SFRemoteTextSessionInfo secureTextEntry];
-[SFRemoteTextSessionInfo keyboardType];
-[SFRemoteTextSessionInfo prompt];
-[SFRemoteTextSessionInfo encodeWithCoder:];
-[SFRemoteTextSessionInfo setIdentifier:];
-[SFRemoteTextSessionInfo initWithDictionary:];
-[SFRemoteTextSessionInfo initWithCoder:];
-[SFRemoteTextSessionInfo dictionaryRepresentation];
-[SFRemoteTextSessionInfo identifier];
-[SFRemoteTextSessionInfo initWithRTIPayload:];
-[SFRemoteTextSessionInfo rtiPayload];
-[SFRemoteTextSessionInfo setRtiPayload:];

@end

@interface SFRepairResultMetrics : NSObject {
    /* instance variables */
    B _isPreflightError;
    B _forceWiFi;
    B _hasView;
    @"NSError" _error;
    Q _problemFlags;
    Q _peerProblemFlags;
    @"NSString" _peerModel;
    @"NSString" _peerBuild;
    d _totalMs;
    d _triggerMs;
}

@property (T@"NSError",&,N,V_error) error;
@property (TB,N,V_isPreflightError) isPreflightError;
@property (TQ,N,V_problemFlags) problemFlags;
@property (TQ,N,V_peerProblemFlags) peerProblemFlags;
@property (T@"NSString",&,N,V_peerModel) peerModel;
@property (T@"NSString",&,N,V_peerBuild) peerBuild;
@property (TB,N,V_forceWiFi) forceWiFi;
@property (TB,N,V_hasView) hasView;
@property (Td,N,V_totalMs) totalMs;
@property (Td,N,V_triggerMs) triggerMs;
@property (T@"NSDictionary",R,N) dict;

/* instance methods */
-[SFRepairResultMetrics dict];
-[SFRepairResultMetrics problemFlags];
-[SFRepairResultMetrics setProblemFlags:];
-[SFRepairResultMetrics resultType];
-[SFRepairResultMetrics error];
-[SFRepairResultMetrics setError:];
-[SFRepairResultMetrics forceWiFi];
-[SFRepairResultMetrics setForceWiFi:];
-[SFRepairResultMetrics hasView];
-[SFRepairResultMetrics totalMs];
-[SFRepairResultMetrics isPreflightError];
-[SFRepairResultMetrics peerBuild];
-[SFRepairResultMetrics peerModel];
-[SFRepairResultMetrics peerProblemFlags];
-[SFRepairResultMetrics setHasView:];
-[SFRepairResultMetrics setIsPreflightError:];
-[SFRepairResultMetrics setPeerBuild:];
-[SFRepairResultMetrics setPeerModel:];
-[SFRepairResultMetrics setPeerProblemFlags:];
-[SFRepairResultMetrics setTotalMs:];
-[SFRepairResultMetrics setTriggerMs:];
-[SFRepairResultMetrics triggerMs];

@end

@interface SFRequestMessage : SFMessage {
    /* instance variables */
    @? _responseHandler;
}

@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[SFRequestMessage setResponseHandler:];
-[SFRequestMessage responseHandler];
-[SFRequestMessage invalidate];

@end

@interface SFResponseMessage : SFMessage

/* instance methods */
-[SFResponseMessage initWithRequestMessage:];

@end

@interface SFService : NSObject <NSSecureCoding, SFXPCInterface> {
    /* instance variables */
    B _activateCalled;
    B _activateInProgress;
    B _activateCompleted;
    B _invalidateCalled;
    B _invalidateDone;
    @"NSMutableDictionary" _requestQueue;
    @"NSMutableDictionary" _sessions;
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucatCore;
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucatCrypto;
    @? _pairSetupCompletion;
    B _pairSetupEnded;
    I _pairSetupFlags;
    ^{PairingSessionPrivate=} _pairSetupSession;
    I _pairSetupXID;
    @"NSXPCConnection" _xpcCnx;
    C _deviceActionType;
    B _duetSync;
    B _needsAWDL;
    B _needsKeyboard;
    B _needsSetup;
    B _overrideScreenOff;
    B _pairSetupDisabled;
    B _hasProblem;
    B _supportsAirPlayReceiver;
    B _wakeDevice;
    B _isCLIMode;
    B _autoUnlockEnabled;
    B _autoUnlockWatch;
    C _deviceClassCode;
    C _deviceColorCode;
    C _deviceModelCode;
    C _serviceType;
    B _touchRemoteEnabled;
    B _watchLocked;
    B _wifiP2P;
    I _pinType;
    I _sessionFlags;
    q _advertiseRate;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSString" _fixedPIN;
    @"NSString" _identifier;
    @"NSString" _label;
    @"NSDictionary" _pairSetupACL;
    @"NSDictionary" _pairVerifyACL;
    @"NSString" _myAppleID;
    @"CUAppleIDClient" _myAppleIDInfoClient;
    @"NSString" _peerAppleID;
    @? _interruptionHandler;
    @? _invalidationHandler;
    @? _showPINHandlerEx;
    @? _showPINHandler;
    @? _hidePINHandler;
    @? _promptForPINHandler;
    @? _receivedObjectHandler;
    @? _receivedRequestHandler;
    @? _sessionStartedHandler;
    @? _sessionEndedHandler;
    @? _sessionSecuredHandler;
    @? _peerDisconnectedHandler;
    @? _pairSetupCompletionHandler;
    @"NSData" _targetAuthTag;
    @? _errorHandler;
    @? _eventMessageHandler;
    @? _requestMessageHandler;
    @"NSString" _forcedPin;
    @"NSData" _authTagOverride;
    Q _problemFlags;
    @? _receivedFramePeerHandler;
    @"NSString" _requestSSID;
    @? _responseMessageInternalHandler;
    @? _sendFramePeerHandler;
    @"NSUUID" _serviceUUID;
    @"NSXPCListenerEndpoint" _testListenerEndpoint;
}

@property (T@"NSData",C,N,V_authTagOverride) authTagOverride;
@property (TB,N,V_autoUnlockEnabled) autoUnlockEnabled;
@property (TB,N,V_autoUnlockWatch) autoUnlockWatch;
@property (TC,N,V_deviceClassCode) deviceClassCode;
@property (TC,N,V_deviceColorCode) deviceColorCode;
@property (TC,N,V_deviceModelCode) deviceModelCode;
@property (TQ,N,V_problemFlags) problemFlags;
@property (T@?,C,N,V_receivedFramePeerHandler) receivedFramePeerHandler;
@property (T@"NSString",C,N,V_requestSSID) requestSSID;
@property (T@?,C,N,V_responseMessageInternalHandler) responseMessageInternalHandler;
@property (T@?,C,N,V_sendFramePeerHandler) sendFramePeerHandler;
@property (TC,N,V_serviceType) serviceType;
@property (T@"NSUUID",C,N,V_serviceUUID) serviceUUID;
@property (T@"NSXPCListenerEndpoint",&,N,V_testListenerEndpoint) testListenerEndpoint;
@property (TB,N,V_touchRemoteEnabled) touchRemoteEnabled;
@property (TB,N,V_watchLocked) watchLocked;
@property (TB,N,V_wifiP2P) wifiP2P;
@property (Tq,N,V_advertiseRate) advertiseRate;
@property (TC,N,V_deviceActionType) deviceActionType;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (TB,N,V_duetSync) duetSync;
@property (T@"NSString",C,N,V_fixedPIN) fixedPIN;
@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@"NSString",C,N,V_label) label;
@property (TB,N,V_needsAWDL) needsAWDL;
@property (TB,N,V_needsKeyboard) needsKeyboard;
@property (TB,N,V_needsSetup) needsSetup;
@property (TB,N,V_overrideScreenOff) overrideScreenOff;
@property (T@"NSDictionary",C,N,V_pairSetupACL) pairSetupACL;
@property (TB,N,V_pairSetupDisabled) pairSetupDisabled;
@property (T@"NSDictionary",C,N,V_pairVerifyACL) pairVerifyACL;
@property (TI,N,V_pinType) pinType;
@property (TI,N,V_sessionFlags) sessionFlags;
@property (T@"NSString",C,N,V_myAppleID) myAppleID;
@property (T@"CUAppleIDClient",&,N,V_myAppleIDInfoClient) myAppleIDInfoClient;
@property (T@"NSString",C,N,V_peerAppleID) peerAppleID;
@property (T@?,C,N,V_interruptionHandler) interruptionHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (T@?,C,N,V_showPINHandlerEx) showPINHandlerEx;
@property (T@?,C,N,V_showPINHandler) showPINHandler;
@property (T@?,C,N,V_hidePINHandler) hidePINHandler;
@property (T@?,C,N,V_promptForPINHandler) promptForPINHandler;
@property (T@?,C,N,V_receivedObjectHandler) receivedObjectHandler;
@property (T@?,C,N,V_receivedRequestHandler) receivedRequestHandler;
@property (T@?,C,N,V_sessionStartedHandler) sessionStartedHandler;
@property (T@?,C,N,V_sessionEndedHandler) sessionEndedHandler;
@property (T@?,C,N,V_sessionSecuredHandler) sessionSecuredHandler;
@property (T@?,C,N,V_peerDisconnectedHandler) peerDisconnectedHandler;
@property (T@?,C,N,V_pairSetupCompletionHandler) pairSetupCompletionHandler;
@property (T@"NSData",&,N,V_targetAuthTag) targetAuthTag;
@property (T@?,C,N,V_errorHandler) errorHandler;
@property (T@?,C,N,V_eventMessageHandler) eventMessageHandler;
@property (TB,N,V_hasProblem) hasProblem;
@property (T@?,C,N,V_requestMessageHandler) requestMessageHandler;
@property (TB,N,V_supportsAirPlayReceiver) supportsAirPlayReceiver;
@property (TB,N,V_wakeDevice) wakeDevice;
@property (TB,N,V_isCLIMode) isCLIMode;
@property (T@"NSString",N,V_forcedPin) forcedPin;

/* class methods */
+[SFService supportsSecureCoding];

/* instance methods */
-[SFService _cleanup];
-[SFService wifiP2P];
-[SFService setPairSetupACL:];
-[SFService _activated];
-[SFService setPinType:];
-[SFService setNeedsSetup:];
-[SFService deviceActionType];
-[SFService sendResponse:];
-[SFService setRequestSSID:];
-[SFService myAppleID];
-[SFService overrideScreenOff];
-[SFService sendEvent:];
-[SFService setShowPINHandlerEx:];
-[SFService deviceClassCode];
-[SFService watchLocked];
-[SFService setShowPINHandler:];
-[SFService setAutoUnlockWatch:];
-[SFService advertiseRate];
-[SFService deviceModelCode];
-[SFService hasProblem];
-[SFService requestMessageHandler];
-[SFService peerAppleID];
-[SFService needsKeyboard];
-[SFService autoUnlockEnabled];
-[SFService receivedFramePeerHandler];
-[SFService myAppleIDInfoClient];
-[SFService setDeviceColorCode:];
-[SFService setDeviceModelCode:];
-[SFService setFixedPIN:];
-[SFService updateWithService:];
-[SFService problemFlags];
-[SFService serviceError:];
-[SFService setForcedPin:];
-[SFService setAdvertiseRate:];
-[SFService setWatchLocked:];
-[SFService sessionEndedHandler];
-[SFService pinType];
-[SFService needsSetup];
-[SFService setReceivedFramePeerHandler:];
-[SFService setServiceType:];
-[SFService wakeDevice];
-[SFService setHasProblem:];
-[SFService duetSync];
-[SFService requestSSID];
-[SFService setDeviceClassCode:];
-[SFService forcedPin];
-[SFService needsAWDL];
-[SFService isCLIMode];
-[SFService setWakeDevice:];
-[SFService hidePINHandler];
-[SFService setDeviceActionType:];
-[SFService setIsCLIMode:];
-[SFService setWifiP2P:];
-[SFService autoUnlockWatch];
-[SFService setSessionFlags:];
-[SFService setProblemFlags:];
-[SFService supportsAirPlayReceiver];
-[SFService setSessionSecuredHandler:];
-[SFService setTestListenerEndpoint:];
-[SFService setPeerAppleID:];
-[SFService setAutoUnlockEnabled:];
-[SFService setNeedsKeyboard:];
-[SFService setOverrideScreenOff:];
-[SFService setAuthTagOverride:];
-[SFService testListenerEndpoint];
-[SFService pairSetupACL];
-[SFService fixedPIN];
-[SFService pairSetupCompletionHandler];
-[SFService setPromptForPINHandler:];
-[SFService description];
-[SFService pairSetupDisabled];
-[SFService _ensureXPCStarted];
-[SFService pairSetupWithFlags:peer:];
-[SFService errorHandler];
-[SFService serviceReceivedFrameType:data:peer:];
-[SFService activateWithCompletion:];
-[SFService sessionStartedHandler];
-[SFService _activateWithCompletion:];
-[SFService _interrupted];
-[SFService setSessionEndedHandler:];
-[SFService setErrorHandler:];
-[SFService setSupportsAirPlayReceiver:];
-[SFService targetAuthTag];
-[SFService invalidationHandler];
-[SFService setLabel:];
-[SFService setInvalidationHandler:];
-[SFService setDuetSync:];
-[SFService setNeedsAWDL:];
-[SFService setPairVerifyACL:];
-[SFService pairVerifyACL];
-[SFService showPINHandler];
-[SFService label];
-[SFService setHidePINHandler:];
-[SFService clearEncryptionInfoForPeer:];
-[SFService encodeWithCoder:];
-[SFService setIdentifier:];
-[SFService setPairSetupDisabled:];
-[SFService sendToPeer:flags:object:];
-[SFService setResponseMessageInternalHandler:];
-[SFService setSendFramePeerHandler:];
-[SFService serviceType];
-[SFService setSessionStartedHandler:];
-[SFService setTargetAuthTag:];
-[SFService pairSetupTryPIN:peer:];
-[SFService serviceUUID];
-[SFService promptForPINHandler];
-[SFService setMyAppleID:];
-[SFService eventMessageHandler];
-[SFService initWithCoder:];
-[SFService _performActivateSafeChange:];
-[SFService sessionFlags];
-[SFService setEncryptionReadKey:readKeyLen:writeKey:writeKeyLen:peer:];
-[SFService setPairSetupCompletionHandler:];
-[SFService showPINHandlerEx];
-[SFService touchRemoteEnabled];
-[SFService _sendToPeer:type:unencryptedObject:];
-[SFService _invalidated];
-[SFService setDispatchQueue:];
-[SFService interruptionHandler];
-[SFService serviceSessionFailed:error:];
-[SFService serviceReceivedEvent:];
-[SFService responseMessageInternalHandler];
-[SFService invalidate];
-[SFService setPeerDisconnectedHandler:];
-[SFService setReceivedRequestHandler:];
-[SFService setRequestMessageHandler:];
-[SFService _sendToPeer:type:data:];
-[SFService setServiceUUID:];
-[SFService setTouchRemoteEnabled:];
-[SFService dispatchQueue];
-[SFService deviceColorCode];
-[SFService receivedRequestHandler];
-[SFService setInterruptionHandler:];
-[SFService sendToPeer:type:data:];
-[SFService serviceReceivedRequest:];
-[SFService setReceivedObjectHandler:];
-[SFService init];
-[SFService identifier];
-[SFService sendRequest:];
-[SFService dealloc];
-[SFService peerDisconnectedHandler];
-[SFService sendFramePeerHandler];
-[SFService servicePeerDisconnected:error:];
-[SFService serviceReceivedResponse:];
-[SFService sessionSecuredHandler];
-[SFService setMyAppleIDInfoClient:];
-[SFService setEventMessageHandler:];
-[SFService authTagOverride];
-[SFService receivedObjectHandler];

@end

@interface SFServiceSession : SFSession {
    /* instance variables */
    @"CUPairingSession" _pairSetupSession;
    I _pairSetupXID;
    @"CUPairingSession" _pairVerifySession;
    Q _sendLastTicks;
    @"SFService" _service;
}

@property (TQ,N,V_sendLastTicks) sendLastTicks;
@property (T@"SFService",&,N,V_service) service;

/* instance methods */
-[SFServiceSession activate];
-[SFServiceSession setService:];
-[SFServiceSession invalidate];
-[SFServiceSession init];
-[SFServiceSession dealloc];
-[SFServiceSession tryPIN:];
-[SFServiceSession service];
-[SFServiceSession _hearbeatTimer];
-[SFServiceSession _pairSetupCompleted:];
-[SFServiceSession _pairVerifyCompleted:];
-[SFServiceSession _receivedObject:flags:];
-[SFServiceSession _receivedRequestID:object:flags:];
-[SFServiceSession _receivedResponseID:object:flags:];
-[SFServiceSession _sendFrameType:data:];
-[SFServiceSession _sendFrameType:unencryptedObject:];
-[SFServiceSession _sendRequestWithFlags:object:responseHandler:];
-[SFServiceSession _sendWithFlags:object:];
-[SFServiceSession clearEncryptionInfo];
-[SFServiceSession pairSetup:start:];
-[SFServiceSession pairSetupWithFlags:];
-[SFServiceSession pairVerify:start:];
-[SFServiceSession pairingContainsACL:];
-[SFServiceSession pairingDeriveKeyForIdentifier:keyLength:];
-[SFServiceSession receivedEncryptedData:type:];
-[SFServiceSession receivedStartRequest:];
-[SFServiceSession receivedUnencryptedData:type:];
-[SFServiceSession sendEncryptedObject:];
-[SFServiceSession sendFrameType:data:];
-[SFServiceSession sendLastTicks];
-[SFServiceSession sendRequestWithFlags:object:responseHandler:];
-[SFServiceSession sendWithFlags:object:];
-[SFServiceSession sessionReceivedFrameType:data:];
-[SFServiceSession setEncryptionReadKey:readKeyLen:writeKey:writeKeyLen:];
-[SFServiceSession setSendLastTicks:];

@end

@interface SFSession : NSObject <NSSecureCoding, SFXPCInterface> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    ^{CryptoAEADPrivate=} _encryptionReadAEAD;
    [12C] _encryptionReadNonce;
    ^{CryptoAEADPrivate=} _encryptionWriteAEAD;
    [12C] _encryptionWriteNonce;
    @"NSString" _fixedPIN;
    @"NSMutableData" _fragmentData;
    S _fragmentLastIndex;
    Q _heartbeatLastTicks;
    @"NSObject<OS_dispatch_source>" _heartbeatTimer;
    @"NSUUID" _peer;
    @"NSString" _peerAppleID;
    @"NSMutableDictionary" _requestHandlers;
    @"NSMutableDictionary" _requestMap;
    C _serviceType;
    I _sessionFlags;
    I _sessionID;
    I _sharingSourceVersion;
    @"NSObject<OS_os_transaction>" _transaction;
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucatCore;
    ^{LogCategory=ii*I**i^{LogCategory}^{LogOutput}^{LogOutput}QQII*^{LogCategoryPrivate}} _ucatCrypto;
    B _activateCalled;
    B _activateInProgress;
    B _activateCompleted;
    @? _activateCompletion;
    @"SFAppleIDContactInfo" _appleIDContactInfo;
    B _appleIDContactCompleted;
    B _invalidateCalled;
    B _invalidateDone;
    I _heartbeatID;
    B _heartbeatV2;
    B _heartbeatWaiting;
    @"CUMessageSessionServer" _messageSessionServer;
    @"CUMessageSession" _messageSessionTemplate;
    @? _pairSetupCompletion;
    B _pairSetupEnded;
    I _pairSetupFlags;
    @"CUPairingSession" _pairSetupSession;
    I _pairSetupXID;
    @? _pairVerifyCompletion;
    B _pairVerifyEnded;
    I _pairVerifyFlags;
    ^{PairingSessionPrivate=} _pairVerifySession;
    @"NSMutableDictionary" _requestQueue;
    B _timeoutFired;
    @"NSObject<OS_dispatch_source>" _timeoutTimer;
    @"NSXPCConnection" _xpcCnx;
    @"SFTRSession" _sfTRSession;
    @"TRSession" _trSession;
    B _isCLIMode;
    B _touchRemoteEnabled;
    q _bluetoothState;
    @? _errorHandler;
    @"NSUUID" _identifier;
    @"NSString" _label;
    @"SFDevice" _peerDevice;
    @"NSString" _serviceIdentifier;
    d _timeout;
    @"NSString" _myAppleID;
    @"CUAppleIDClient" _myAppleIDInfoClient;
    @"NSString" _peerContactIdentifier;
    @"SDStatusMonitor" _statusMonitor;
    @? _bluetoothStateChangedHandler;
    @? _interruptionHandler;
    @? _invalidationHandler;
    @"NSDictionary" _pairSetupACL;
    @"NSDictionary" _pairVerifyACL;
    @? _pairSetupCompletionHandler;
    @? _showPINHandlerEx;
    @? _promptForPINHandler;
    @? _hidePINHandler;
    @? _receivedObjectHandler;
    @? _receivedRequestHandler;
    @? _sessionStartedHandler;
    @? _timeoutHandler;
    @"NSString" _forcedPasscode;
    @? _eventMessageHandler;
    @? _requestMessageHandler;
    @? _receivedFrameHandler;
    @? _responseMessageInternalHandler;
    @? _sendFrameHandler;
    @"NSUUID" _serviceUUID;
    @"NSXPCListenerEndpoint" _testListenerEndpoint;
}

@property (T@"NSUUID",C,N,V_identifier) identifier;
@property (TQ,N,V_heartbeatLastTicks) heartbeatLastTicks;
@property (T@"NSUUID",C,N,V_peer) peer;
@property (T@?,C,N,V_receivedFrameHandler) receivedFrameHandler;
@property (T@"NSMutableDictionary",R,C,N,V_requestHandlers) requestHandlers;
@property (T@?,C,N,V_responseMessageInternalHandler) responseMessageInternalHandler;
@property (T@?,C,N,V_sendFrameHandler) sendFrameHandler;
@property (TC,N,V_serviceType) serviceType;
@property (T@"NSUUID",C,N,V_serviceUUID) serviceUUID;
@property (TI,N,V_sessionID) sessionID;
@property (TI,N,V_sharingSourceVersion) sharingSourceVersion;
@property (T@"NSXPCListenerEndpoint",&,N,V_testListenerEndpoint) testListenerEndpoint;
@property (TB,N,V_touchRemoteEnabled) touchRemoteEnabled;
@property (T@"TRSession",&,N,V_trSession) trSession;
@property (Tq,N,V_bluetoothState) bluetoothState;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_errorHandler) errorHandler;
@property (T@"NSString",C,N,V_fixedPIN) fixedPIN;
@property (T@"NSString",&,N,V_label) label;
@property (T@"CUMessageSession",R,N,V_messageSessionTemplate) messageSessionTemplate;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;
@property (T@"NSString",C,N,V_serviceIdentifier) serviceIdentifier;
@property (TI,N,V_sessionFlags) sessionFlags;
@property (Td,N,V_timeout) timeout;
@property (T@"NSString",C,N,V_myAppleID) myAppleID;
@property (T@"CUAppleIDClient",&,N,V_myAppleIDInfoClient) myAppleIDInfoClient;
@property (T@"CUPairedPeer",R,N) pairedPeer;
@property (T@"NSString",C,N,V_peerAppleID) peerAppleID;
@property (T@"NSString",C,N,V_peerContactIdentifier) peerContactIdentifier;
@property (T@"SDStatusMonitor",&,N,V_statusMonitor) statusMonitor;
@property (T@?,C,N,V_bluetoothStateChangedHandler) bluetoothStateChangedHandler;
@property (T@?,C,N,V_interruptionHandler) interruptionHandler;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (T@"NSDictionary",C,N,V_pairSetupACL) pairSetupACL;
@property (T@"NSDictionary",C,N,V_pairVerifyACL) pairVerifyACL;
@property (T@?,C,N,V_pairSetupCompletionHandler) pairSetupCompletionHandler;
@property (T@?,C,N,V_showPINHandlerEx) showPINHandlerEx;
@property (T@?,C,N,V_promptForPINHandler) promptForPINHandler;
@property (T@?,C,N,V_hidePINHandler) hidePINHandler;
@property (T@?,C,N,V_receivedObjectHandler) receivedObjectHandler;
@property (T@?,C,N,V_receivedRequestHandler) receivedRequestHandler;
@property (T@?,C,N,V_sessionStartedHandler) sessionStartedHandler;
@property (T@?,C,N,V_timeoutHandler) timeoutHandler;
@property (TB,N,V_isCLIMode) isCLIMode;
@property (T@"NSString",N,V_forcedPasscode) forcedPasscode;
@property (T@?,C,N,V_eventMessageHandler) eventMessageHandler;
@property (T@?,C,N,V_requestMessageHandler) requestMessageHandler;

/* class methods */
+[SFSession supportsSecureCoding];

/* instance methods */
-[SFSession _cleanup];
-[SFSession setPairSetupACL:];
-[SFSession _activated];
-[SFSession bluetoothStateChangedHandler];
-[SFSession sendResponse:];
-[SFSession myAppleID];
-[SFSession setPeerDevice:];
-[SFSession sendEvent:];
-[SFSession setShowPINHandlerEx:];
-[SFSession peer];
-[SFSession requestMessageHandler];
-[SFSession peerAppleID];
-[SFSession myAppleIDInfoClient];
-[SFSession setFixedPIN:];
-[SFSession setServiceType:];
-[SFSession isCLIMode];
-[SFSession hidePINHandler];
-[SFSession setIsCLIMode:];
-[SFSession setSessionFlags:];
-[SFSession peerDevice];
-[SFSession setTestListenerEndpoint:];
-[SFSession setPeerAppleID:];
-[SFSession testListenerEndpoint];
-[SFSession pairSetupACL];
-[SFSession fixedPIN];
-[SFSession timeout];
-[SFSession pairSetupCompletionHandler];
-[SFSession setPromptForPINHandler:];
-[SFSession description];
-[SFSession setBluetoothStateChangedHandler:];
-[SFSession _ensureXPCStarted];
-[SFSession errorHandler];
-[SFSession sessionID];
-[SFSession activateWithCompletion:];
-[SFSession sessionStartedHandler];
-[SFSession _activateWithCompletion:];
-[SFSession setTimeout:];
-[SFSession _interrupted];
-[SFSession setBluetoothState:];
-[SFSession setErrorHandler:];
-[SFSession invalidationHandler];
-[SFSession bluetoothState];
-[SFSession setLabel:];
-[SFSession setSessionID:];
-[SFSession setInvalidationHandler:];
-[SFSession setPairVerifyACL:];
-[SFSession pairVerifyACL];
-[SFSession serviceIdentifier];
-[SFSession requestHandlers];
-[SFSession label];
-[SFSession setHidePINHandler:];
-[SFSession encodeWithCoder:];
-[SFSession setIdentifier:];
-[SFSession setResponseMessageInternalHandler:];
-[SFSession setServiceIdentifier:];
-[SFSession serviceType];
-[SFSession setSessionStartedHandler:];
-[SFSession serviceUUID];
-[SFSession promptForPINHandler];
-[SFSession setStatusMonitor:];
-[SFSession setMyAppleID:];
-[SFSession eventMessageHandler];
-[SFSession initWithCoder:];
-[SFSession sessionFlags];
-[SFSession setPairSetupCompletionHandler:];
-[SFSession pairedPeer];
-[SFSession _startTimeoutIfNeeded];
-[SFSession showPINHandlerEx];
-[SFSession _timeoutTimerFired];
-[SFSession touchRemoteEnabled];
-[SFSession _invalidated];
-[SFSession setDispatchQueue:];
-[SFSession interruptionHandler];
-[SFSession setTimeoutHandler:];
-[SFSession timeoutHandler];
-[SFSession responseMessageInternalHandler];
-[SFSession invalidate];
-[SFSession setReceivedRequestHandler:];
-[SFSession setRequestMessageHandler:];
-[SFSession setServiceUUID:];
-[SFSession setTouchRemoteEnabled:];
-[SFSession dispatchQueue];
-[SFSession statusMonitor];
-[SFSession receivedRequestHandler];
-[SFSession setInterruptionHandler:];
-[SFSession setReceivedObjectHandler:];
-[SFSession init];
-[SFSession identifier];
-[SFSession sendRequest:];
-[SFSession dealloc];
-[SFSession setMyAppleIDInfoClient:];
-[SFSession setEventMessageHandler:];
-[SFSession receivedObjectHandler];
-[SFSession setPeer:];
-[SFSession pairVerifyWithFlags:completion:];
-[SFSession _pairSetupTryPIN:];
-[SFSession _pairVerifyWithFlags:completion:];
-[SFSession _registerRequestID:options:handler:];
-[SFSession _sendRequestID:options:request:responseHandler:];
-[SFSession deregisterRequestID:];
-[SFSession pairSetupTryPIN:];
-[SFSession pairSetupWithFlags:completion:];
-[SFSession registerRequestID:options:handler:];
-[SFSession sendRequestID:options:request:responseHandler:];
-[SFSession sendExternalIO:];
-[SFSession _activatedIfReady:];
-[SFSession _appleIDAddProof:error:];
-[SFSession _appleIDVerifyProof:error:];
-[SFSession _deregisterRequestID:];
-[SFSession _fetchInfo];
-[SFSession _hearbeatTimer];
-[SFSession _pairSetup:start:];
-[SFSession _pairSetupCompleted:];
-[SFSession _pairSetupWithFlags:completion:isServer:];
-[SFSession _pairVerify:start:];
-[SFSession _pairVerifyCompleted:];
-[SFSession _sendEncryptedObject:];
-[SFSession _sendFrameType:object:];
-[SFSession _sendRequestWithFlags:object:responseHandler:];
-[SFSession _serviceInitiatedPairSetup:];
-[SFSession _sessionReceivedEncryptedData:type:];
-[SFSession _sessionReceivedEvent:flags:];
-[SFSession _sessionReceivedObject:flags:];
-[SFSession _sessionReceivedRegisteredRequestID:flags:xidKey:xidValue:];
-[SFSession _sessionReceivedRequest:flags:responseHandler:];
-[SFSession _sessionReceivedRequestID:object:flags:];
-[SFSession _sessionReceivedResponseID:object:flags:];
-[SFSession _sessionReceivedStartAck:];
-[SFSession _sessionReceivedUnencryptedData:type:];
-[SFSession _setupMessageSession];
-[SFSession _setupTouchRemote];
-[SFSession _tearDownMessageSession];
-[SFSession _tearDownTouchRemote];
-[SFSession appleIDAddProof:dispatchQueue:completion:];
-[SFSession appleIDVerifyProof:dispatchQueue:completion:];
-[SFSession forcedPasscode];
-[SFSession heartbeatLastTicks];
-[SFSession messageSessionTemplate];
-[SFSession pairSetupWithFlags:completion:isServer:];
-[SFSession pairingContainsACL:];
-[SFSession pairingDeriveKeyForIdentifier:keyLength:];
-[SFSession peerContactIdentifier];
-[SFSession receivedFrameHandler];
-[SFSession registerForExternalIO:];
-[SFSession sendFrameHandler];
-[SFSession sendFrameType:data:];
-[SFSession sendFrameType:object:];
-[SFSession sendRequestWithFlags:object:responseHandler:];
-[SFSession sendWithFlags:object:];
-[SFSession sessionBluetoothStateChanged:];
-[SFSession sessionError:];
-[SFSession sessionReceivedEvent:];
-[SFSession sessionReceivedFragmentData:last:];
-[SFSession sessionReceivedFrameType:data:];
-[SFSession sessionReceivedRequest:];
-[SFSession sessionReceivedResponse:];
-[SFSession setEncryptionReadKey:readKeyLen:writeKey:writeKeyLen:];
-[SFSession setForcedPasscode:];
-[SFSession setHeartbeatLastTicks:];
-[SFSession setPeerContactIdentifier:];
-[SFSession setReceivedFrameHandler:];
-[SFSession setSendFrameHandler:];
-[SFSession setSharingSourceVersion:];
-[SFSession setTrSession:];
-[SFSession sharingSourceVersion];
-[SFSession trSession];

@end

@interface SFSessionCache : NSObject <NSSecureCoding> {
    /* instance variables */
    B _activated;
    B _invalidated;
    @"NSMutableDictionary" _sessions;
    @"NSMutableDictionary" _timestamps;
    Q _capacity;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _errorHandler;
    @"NSUUID" _identifier;
    @"NSString" _serviceIdentifier;
}

@property (TQ,N,V_capacity) capacity;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_errorHandler) errorHandler;
@property (T@"NSUUID",R,C,N,V_identifier) identifier;
@property (T@"NSString",C,N,V_serviceIdentifier) serviceIdentifier;

/* class methods */
+[SFSessionCache supportsSecureCoding];

/* instance methods */
-[SFSessionCache capacity];
-[SFSessionCache activate];
-[SFSessionCache setCapacity:];
-[SFSessionCache description];
-[SFSessionCache _ensureStopped];
-[SFSessionCache errorHandler];
-[SFSessionCache setErrorHandler:];
-[SFSessionCache serviceIdentifier];
-[SFSessionCache _ensureStarted];
-[SFSessionCache encodeWithCoder:];
-[SFSessionCache setServiceIdentifier:];
-[SFSessionCache initWithCoder:];
-[SFSessionCache setDispatchQueue:];
-[SFSessionCache invalidate];
-[SFSessionCache activeSessions];
-[SFSessionCache dispatchQueue];
-[SFSessionCache clearCache];
-[SFSessionCache init];
-[SFSessionCache identifier];
-[SFSessionCache _popCache];
-[SFSessionCache _sessionWasInterrupted:];
-[SFSessionCache _sessionWasInvalidated:];
-[SFSessionCache _sessionWithDevice:activate:withCompletion:];
-[SFSessionCache activePeerDeviceIDs];
-[SFSessionCache cacheFull];
-[SFSessionCache sendRequestWithFlags:object:responseHandler:toDevice:];
-[SFSessionCache sendWithFlags:object:toDevice:];
-[SFSessionCache sessionWithDevice:activate:withCompletion:];

@end

@interface SFSessionRequestInfo : NSObject {
    /* instance variables */
    @"NSString" _requestID;
    @"NSDictionary" _options;
    @"NSDictionary" _request;
    @? _responseHandler;
}

@property (T@"NSString",C,N,V_requestID) requestID;
@property (T@"NSDictionary",C,N,V_options) options;
@property (T@"NSDictionary",C,N,V_request) request;
@property (T@?,C,N,V_responseHandler) responseHandler;

/* instance methods */
-[SFSessionRequestInfo setResponseHandler:];
-[SFSessionRequestInfo setRequestID:];
-[SFSessionRequestInfo responseHandler];
-[SFSessionRequestInfo requestID];
-[SFSessionRequestInfo options];
-[SFSessionRequestInfo request];
-[SFSessionRequestInfo setRequest:];
-[SFSessionRequestInfo setOptions:];

@end

@interface SFSettings : PTSettings {
    /* instance variables */
    @"SFMagicHeadSettings" _magicHeadSettings;
}

@property (T@"SFMagicHeadSettings",&,N,V_magicHeadSettings) magicHeadSettings;

/* class methods */
+[SFSettings settingsControllerModule];

/* instance methods */
-[SFSettings magicHeadSettings];
-[SFSettings setMagicHeadSettings:];

@end

@interface SFSettingsDomain : PTDomain

/* class methods */
+[SFSettingsDomain rootSettings];
+[SFSettingsDomain domainName];
+[SFSettingsDomain rootSettingsClass];
+[SFSettingsDomain domainGroupName];

@end

@interface SFShareAudioService : NSObject <SFProxCardXPCClientInterface> {
    /* instance variables */
    @"NSString" _guestDeviceAddress;
    @"NSString" _headphonesAddress;
    B _invalidateCalled;
    B _invalidateDone;
    @"SFBluetoothPairingSession" _pairingSession;
    @"SFProxCardSessionClient" _proxCardSessionClient;
    @? _responseHandler;
    @"SFService" _sfService;
    @"SFSession" _sfSession;
    @"CUBluetoothClient" _searchBTClient;
    @"NSObject<OS_dispatch_source>" _searchTimer;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"SDStatusMonitor" _statusMonitor;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"SDStatusMonitor",&,N,V_statusMonitor) statusMonitor;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFShareAudioService _handleShareAudioRequest:responseHandler:];
-[SFShareAudioService activate];
-[SFShareAudioService _handleShareAudioPairingCompleted:error:];
-[SFShareAudioService _handleShareAudioResponse:error:];
-[SFShareAudioService _handleSessionEnded:error:];
-[SFShareAudioService _sfServiceStart];
-[SFShareAudioService _handleSessionStarted:];
-[SFShareAudioService _handleShareAudioFoundDevice:];
-[SFShareAudioService setStatusMonitor:];
-[SFShareAudioService _invalidate];
-[SFShareAudioService xpcPerformAction:completion:];
-[SFShareAudioService setDispatchQueue:];
-[SFShareAudioService _handleShareAudioRequest2:contact:responseHandler:];
-[SFShareAudioService invalidate];
-[SFShareAudioService dispatchQueue];
-[SFShareAudioService statusMonitor];
-[SFShareAudioService _handleShareAudioSearchTimeout];
-[SFShareAudioService init];

@end

@interface SFShareAudioSessionClient : NSObject <NSSecureCoding> {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    B _invalidateDone;
    @"NSXPCConnection" _xpcCnx;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _progressHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_progressHandler) progressHandler;

/* class methods */
+[SFShareAudioSessionClient supportsSecureCoding];

/* instance methods */
-[SFShareAudioSessionClient setProgressHandler:];
-[SFShareAudioSessionClient progressHandler];
-[SFShareAudioSessionClient activate];
-[SFShareAudioSessionClient _ensureXPCStarted];
-[SFShareAudioSessionClient _interrupted];
-[SFShareAudioSessionClient _activate:];
-[SFShareAudioSessionClient encodeWithCoder:];
-[SFShareAudioSessionClient initWithCoder:];
-[SFShareAudioSessionClient _invalidated];
-[SFShareAudioSessionClient setDispatchQueue:];
-[SFShareAudioSessionClient invalidate];
-[SFShareAudioSessionClient dispatchQueue];
-[SFShareAudioSessionClient init];
-[SFShareAudioSessionClient shareAudioProgressEvent:info:];
-[SFShareAudioSessionClient userConfirmed];

@end

@interface SFShareSheetCompletedEvent : NSObject <SFCoreAnalyticsEvent> {
    /* instance variables */
    B _isCollaborative;
    B _success;
    @"NSString" _sessionID;
    @"NSString" _activityType;
    Q _presentationMs;
    Q _totalShareTimeMs;
}

@property (T@"NSString",C,N,V_sessionID) sessionID;
@property (T@"NSString",C,N,V_activityType) activityType;
@property (TQ,N,V_presentationMs) presentationMs;
@property (TQ,N,V_totalShareTimeMs) totalShareTimeMs;
@property (TB,N,V_isCollaborative) isCollaborative;
@property (TB,N,V_success) success;
@property (T@"NSDictionary",R,C,N) eventPayload;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFShareSheetCompletedEvent eventName];

/* instance methods */
-[SFShareSheetCompletedEvent setActivityType:];
-[SFShareSheetCompletedEvent setSuccess:];
-[SFShareSheetCompletedEvent sessionID];
-[SFShareSheetCompletedEvent setSessionID:];
-[SFShareSheetCompletedEvent success];
-[SFShareSheetCompletedEvent eventPayload];
-[SFShareSheetCompletedEvent isCollaborative];
-[SFShareSheetCompletedEvent activityType];
-[SFShareSheetCompletedEvent setIsCollaborative:];
-[SFShareSheetCompletedEvent presentationMs];
-[SFShareSheetCompletedEvent setPresentationMs:];
-[SFShareSheetCompletedEvent setTotalShareTimeMs:];
-[SFShareSheetCompletedEvent submitEvent];
-[SFShareSheetCompletedEvent totalShareTimeMs];

@end

@interface SFShareSheetInvokedEvent : NSObject <SFCoreAnalyticsEvent> {
    /* instance variables */
    B _isDarkMode;
    B _isCollaborative;
    i _daemonPID;
    @"NSString" _appBundleId;
    @"NSString" _suggestionsHash;
    q _numberOfSuggestions;
    q _durationInMS;
    q _cacheFileCount;
    q _totalCacheAccessCount;
    @"NSDictionary" _cacheAccessInfo;
}

@property (Ti,N,V_daemonPID) daemonPID;
@property (T@"NSString",C,N,V_appBundleId) appBundleId;
@property (T@"NSString",C,N,V_suggestionsHash) suggestionsHash;
@property (Tq,N,V_numberOfSuggestions) numberOfSuggestions;
@property (Tq,N,V_durationInMS) durationInMS;
@property (Tq,N,V_cacheFileCount) cacheFileCount;
@property (Tq,N,V_totalCacheAccessCount) totalCacheAccessCount;
@property (TB,N,V_isDarkMode) isDarkMode;
@property (TB,N,V_isCollaborative) isCollaborative;
@property (T@"NSDictionary",C,N,V_cacheAccessInfo) cacheAccessInfo;
@property (T@"NSDictionary",R,C,N) eventPayload;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFShareSheetInvokedEvent eventName];

/* instance methods */
-[SFShareSheetInvokedEvent appBundleId];
-[SFShareSheetInvokedEvent setAppBundleId:];
-[SFShareSheetInvokedEvent eventPayload];
-[SFShareSheetInvokedEvent isCollaborative];
-[SFShareSheetInvokedEvent isDarkMode];
-[SFShareSheetInvokedEvent setIsCollaborative:];
-[SFShareSheetInvokedEvent cacheAccessInfo];
-[SFShareSheetInvokedEvent suggestionsHash];
-[SFShareSheetInvokedEvent cacheFileCount];
-[SFShareSheetInvokedEvent daemonPID];
-[SFShareSheetInvokedEvent durationInMS];
-[SFShareSheetInvokedEvent numberOfSuggestions];
-[SFShareSheetInvokedEvent setCacheAccessInfo:];
-[SFShareSheetInvokedEvent setCacheFileCount:];
-[SFShareSheetInvokedEvent setDaemonPID:];
-[SFShareSheetInvokedEvent setDurationInMS:];
-[SFShareSheetInvokedEvent setIsDarkMode:];
-[SFShareSheetInvokedEvent setNumberOfSuggestions:];
-[SFShareSheetInvokedEvent setSuggestionsHash:];
-[SFShareSheetInvokedEvent setTotalCacheAccessCount:];
-[SFShareSheetInvokedEvent submitEvent];
-[SFShareSheetInvokedEvent totalCacheAccessCount];

@end

@interface SFShareSheetRecipient : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSString" _realName;
    @"NSString" _displayName;
    @"NSSet" _formattedHandles;
    @"NSString" _contactIdentifier;
}

@property (T@"NSString",R,N,V_realName) realName;
@property (T@"NSString",R,N,V_displayName) displayName;
@property (T@"NSSet",R,N,V_formattedHandles) formattedHandles;
@property (T@"NSString",R,N,V_contactIdentifier) contactIdentifier;

/* class methods */
+[SFShareSheetRecipient supportsSecureCoding];

/* instance methods */
-[SFShareSheetRecipient contactIdentifier];
-[SFShareSheetRecipient encodeWithCoder:];
-[SFShareSheetRecipient initWithCoder:];
-[SFShareSheetRecipient displayName];
-[SFShareSheetRecipient initWithNode:];
-[SFShareSheetRecipient init];
-[SFShareSheetRecipient formattedHandles];
-[SFShareSheetRecipient realName];
-[SFShareSheetRecipient initWithAirDropNode:];
-[SFShareSheetRecipient initWithRealName:displayName:formattedHandles:contactIdentifier:];

@end

@interface SFShowAirDropUserSafetyIntervention : SFXPCInvocation

/* class methods */
+[SFShowAirDropUserSafetyIntervention supportsSecureCoding];

/* instance methods */
-[SFShowAirDropUserSafetyIntervention initWithCoder:];
-[SFShowAirDropUserSafetyIntervention init];

@end

@interface SFSiriClient : NSObject <VSSpeechSynthesizerDelegate, SVXClientSessionServiceDelegate> {
    /* instance variables */
    B _invalidateCalled;
    I _invalidateFlags;
    @"SFSiriRequest" _currentRequest;
    @"NSObject<OS_dispatch_source>" _currentTimer;
    @"NSString" _languageCode;
    @"NSMutableArray" _requests;
    @"VSSpeechSynthesizer" _speechSynthesizer;
    @"SVXDeviceSetupContext" _siriDeviceSetupContext;
    @"SVXClientServiceManager" _siriDeviceSetupManager;
    @"<SVXClientDeviceServicing>" _siriDeviceSetupService;
    @"SVXDeviceSetupFlowScene" _deviceSetupSceneOutro;
    @"SVXClientServiceManager" _siriServiceManager;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _invalidationHandler;
    @? _siriDialogHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (T@?,C,N,V_siriDialogHandler) siriDialogHandler;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFSiriClient activate];
-[SFSiriClient invalidationHandler];
-[SFSiriClient setInvalidationHandler:];
-[SFSiriClient _invalidate];
-[SFSiriClient setDispatchQueue:];
-[SFSiriClient invalidate];
-[SFSiriClient _activate];
-[SFSiriClient dispatchQueue];
-[SFSiriClient init];
-[SFSiriClient _completeAllRequestsWithError:];
-[SFSiriClient _completeRequest:error:];
-[SFSiriClient _processQueuedRequests];
-[SFSiriClient invalidateWithFlags:];
-[SFSiriClient sessionService:didBecomeActiveWithActivationContext:];
-[SFSiriClient sessionService:didBecomeActiveWithActivationContext:turnID:];
-[SFSiriClient sessionService:didChangeStateFrom:to:];
-[SFSiriClient sessionService:didNotStartSoundWithID:error:];
-[SFSiriClient sessionService:didResignActiveWithDeactivationContext:];
-[SFSiriClient sessionService:didStartSoundWithID:];
-[SFSiriClient sessionService:didStopSoundWithID:error:];
-[SFSiriClient sessionService:willBecomeActiveWithActivationContext:];
-[SFSiriClient sessionService:willBecomeActiveWithActivationContext:turnID:];
-[SFSiriClient sessionService:willChangeStateFrom:to:];
-[SFSiriClient sessionService:willPresentFeedbackWithDialogIdentifier:];
-[SFSiriClient sessionService:willResignActiveWithOptions:duration:];
-[SFSiriClient sessionService:willStartSoundWithID:];
-[SFSiriClient speechSynthesizer:didFinishSpeakingRequest:successfully:phonemesSpoken:withError:];
-[SFSiriClient speechSynthesizer:didFinishSpeakingRequest:successfully:withError2:];
-[SFSiriClient speechSynthesizer:didFinishSynthesisRequest:withInstrumentMetrics:error:];
-[SFSiriClient speechSynthesizer:didStartSpeakingRequest:];
-[SFSiriClient speechSynthesizer:withRequest:didReceiveTimingInfo:];
-[SFSiriClient stopSpeaking];
-[SFSiriClient _deviceSetupEnd];
-[SFSiriClient _deviceSetupPlayGreetingID:completion:];
-[SFSiriClient _deviceSetupPrepareGreetingFlow:error:completion:];
-[SFSiriClient _speakPasscode:instructions:languageCode:voiceName:flags:completion:];
-[SFSiriClient _speakText:languageCode:flags:rate:delay:startHandler:completion:];
-[SFSiriClient deviceSetupBegin:];
-[SFSiriClient deviceSetupEnd];
-[SFSiriClient deviceSetupPlayGreetingID:completion:];
-[SFSiriClient deviceSetupPrepareGreeting:];
-[SFSiriClient preWarmDeviceSetupWelcomePhaseWithCompletion:];
-[SFSiriClient setSiriDialogHandler:];
-[SFSiriClient siriDialogHandler];
-[SFSiriClient speakDeviceSetupWelcomePhaseWithCompletion:];
-[SFSiriClient speakPasscode:instructions:languageCode:voiceName:flags:completion:];
-[SFSiriClient speakText:completion:];
-[SFSiriClient speakText:flags:rate:delay:startHandler:completion:];
-[SFSiriClient speakText:languageCode:completion:];
-[SFSiriClient speakText:rate:completion:];
-[SFSiriClient speechSynthesizer:didFinishSynthesisRequest:withInstrumentMetrics:error2:];
-[SFSiriClient speechSynthesizer:withRequest:didReceiveTimingInfo2:];
-[SFSiriClient startDelayedRequest:];

@end

@interface SFSiriController : NSObject <SFSiriControllerInterface>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFSiriController isSiriEnabled];
+[SFSiriController announceCallsState];
+[SFSiriController hasUserSeenAnnounceCallsOptOutScreen];
+[SFSiriController hasUserSeenAnnounceMessagesOptOutScreen];
+[SFSiriController hasUserSeenAnnounceNotificationsOptOutScreen];
+[SFSiriController isAnnounceEnabledForHeadphones];
+[SFSiriController isAnnounceMessagesEnabled];
+[SFSiriController isAnnounceMessagesSupported];
+[SFSiriController isAnnounceSupported];
+[SFSiriController isCurrentLocaleSupported];
+[SFSiriController isHeySiriEnabled];
+[SFSiriController isSiriAllowedWhileLocked];
+[SFSiriController setAnnounceCallsState:];
+[SFSiriController setAnnounceMessagesEnabled:];
+[SFSiriController setHasUserSeenAnnounceCallsOptOutScreen:];
+[SFSiriController setHasUserSeenAnnounceMessagesOptOutScreen:];
+[SFSiriController setHasUserSeenAnnounceNotificationsOptOutScreen:];
+[SFSiriController shouldPromptForAnnounceCallsForProductID:supportsInEarDetection:isUpsellFlow:];
+[SFSiriController shouldPromptForAnnounceMessagesForProductID:isUpsellFlow:];
+[SFSiriController shouldPromptForAnnounceNotificationsForProductID:isUpsellFlow:];

@end

@interface SFSiriDeviceSetupGreetingDetails : NSObject {
    /* instance variables */
    @"NSArray" _introWordTimings;
    @"NSString" _dialogAText;
    @"NSArray" _dialogAWordTimings;
    @"NSArray" _dialogBPhraseTimings;
    @"NSArray" _dialogCPhraseTimings;
}

@property (T@"NSArray",C,N,V_introWordTimings) introWordTimings;
@property (T@"NSString",C,N,V_dialogAText) dialogAText;
@property (T@"NSArray",C,N,V_dialogAWordTimings) dialogAWordTimings;
@property (T@"NSArray",C,N,V_dialogBPhraseTimings) dialogBPhraseTimings;
@property (T@"NSArray",C,N,V_dialogCPhraseTimings) dialogCPhraseTimings;

/* instance methods */
-[SFSiriDeviceSetupGreetingDetails setDialogAText:];
-[SFSiriDeviceSetupGreetingDetails dialogAText];
-[SFSiriDeviceSetupGreetingDetails dialogAWordTimings];
-[SFSiriDeviceSetupGreetingDetails dialogBPhraseTimings];
-[SFSiriDeviceSetupGreetingDetails dialogCPhraseTimings];
-[SFSiriDeviceSetupGreetingDetails introWordTimings];
-[SFSiriDeviceSetupGreetingDetails setDialogAWordTimings:];
-[SFSiriDeviceSetupGreetingDetails setDialogBPhraseTimings:];
-[SFSiriDeviceSetupGreetingDetails setDialogCPhraseTimings:];
-[SFSiriDeviceSetupGreetingDetails setIntroWordTimings:];

@end

@interface SFSiriRequest : NSObject {
    /* instance variables */
    B _synthesizing;
    I _flags;
    d _delaySecs;
    @ _owner;
    @? _speechCompletion;
    @? _speechStartHandler;
    @"VSSpeechRequest" _speechSynthesisRequest;
    @"VSSpeechRequest" _speechUtteranceRequest;
    Q _startTicks;
}

@property (Td,N,V_delaySecs) delaySecs;
@property (TI,N,V_flags) flags;
@property (T@,&,N,V_owner) owner;
@property (T@?,C,N,V_speechCompletion) speechCompletion;
@property (T@?,C,N,V_speechStartHandler) speechStartHandler;
@property (T@"VSSpeechRequest",C,N,V_speechSynthesisRequest) speechSynthesisRequest;
@property (T@"VSSpeechRequest",&,N,V_speechUtteranceRequest) speechUtteranceRequest;
@property (TQ,N,V_startTicks) startTicks;
@property (TB,N,V_synthesizing) synthesizing;

/* instance methods */
-[SFSiriRequest setOwner:];
-[SFSiriRequest owner];
-[SFSiriRequest setFlags:];
-[SFSiriRequest flags];
-[SFSiriRequest setSpeechSynthesisRequest:];
-[SFSiriRequest setStartTicks:];
-[SFSiriRequest startTicks];
-[SFSiriRequest delaySecs];
-[SFSiriRequest setDelaySecs:];
-[SFSiriRequest setSpeechCompletion:];
-[SFSiriRequest setSpeechStartHandler:];
-[SFSiriRequest setSpeechUtteranceRequest:];
-[SFSiriRequest setSynthesizing:];
-[SFSiriRequest speechCompletion];
-[SFSiriRequest speechStartHandler];
-[SFSiriRequest speechSynthesisRequest];
-[SFSiriRequest speechUtteranceRequest];
-[SFSiriRequest synthesizing];

@end

@interface SFSiriWordTimingInfo : NSObject {
    /* instance variables */
    @"NSString" _localizedText;
    d _timeOffset;
    @"NSString" _wordID;
    {_NSRange="location"Q"length"Q} _textRange;
}

@property (T@"NSString",C,N,V_localizedText) localizedText;
@property (Td,N,V_timeOffset) timeOffset;
@property (T{_NSRange=QQ},N,V_textRange) textRange;
@property (T@"NSString",C,N,V_wordID) wordID;

/* class methods */
+[SFSiriWordTimingInfo serializableArrayWithTimingInfoArray:];
+[SFSiriWordTimingInfo timingInfoArrayWithSerializableArray:];

/* instance methods */
-[SFSiriWordTimingInfo setTimeOffset:];
-[SFSiriWordTimingInfo initWithDictionary:];
-[SFSiriWordTimingInfo dictionary];
-[SFSiriWordTimingInfo timeOffset];
-[SFSiriWordTimingInfo textRange];
-[SFSiriWordTimingInfo localizedText];
-[SFSiriWordTimingInfo setLocalizedText:];
-[SFSiriWordTimingInfo setWordID:];
-[SFSiriWordTimingInfo wordID];
-[SFSiriWordTimingInfo setTextRange:];

@end

@interface SFSiriWordTimingPlayer : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_source>" _timer;
    Q _wordIndex;
    @"SFSiriWordTimingInfo" _wordInfo;
    I _flags;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    d _startTime;
    @"NSString" _text;
    @? _wordHandler;
    @"NSArray" _wordTimings;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (TI,N,V_flags) flags;
@property (Td,N,V_startTime) startTime;
@property (T@"NSString",C,N,V_text) text;
@property (T@?,C,N,V_wordHandler) wordHandler;
@property (T@"NSArray",C,N,V_wordTimings) wordTimings;

/* instance methods */
-[SFSiriWordTimingPlayer activate];
-[SFSiriWordTimingPlayer setText:];
-[SFSiriWordTimingPlayer text];
-[SFSiriWordTimingPlayer startTime];
-[SFSiriWordTimingPlayer setStartTime:];
-[SFSiriWordTimingPlayer setDispatchQueue:];
-[SFSiriWordTimingPlayer invalidate];
-[SFSiriWordTimingPlayer setFlags:];
-[SFSiriWordTimingPlayer dispatchQueue];
-[SFSiriWordTimingPlayer init];
-[SFSiriWordTimingPlayer flags];
-[SFSiriWordTimingPlayer setWordTimings:];
-[SFSiriWordTimingPlayer setWordHandler:];
-[SFSiriWordTimingPlayer _processNextWord];
-[SFSiriWordTimingPlayer _processWord];
-[SFSiriWordTimingPlayer wordHandler];
-[SFSiriWordTimingPlayer wordTimings];

@end

@interface SFSystemService : NSObject {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    @"SFService" _sfService;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;

/* instance methods */
-[SFSystemService activate];
-[SFSystemService description];
-[SFSystemService _sfServiceStart];
-[SFSystemService _handleSessionStarted:];
-[SFSystemService setDispatchQueue:];
-[SFSystemService invalidate];
-[SFSystemService dispatchQueue];
-[SFSystemService init];
-[SFSystemService _handleGetSystemInfoRequest:responseHandler:];
-[SFSystemService _handleProfileInstallForSession:request:responseHandler:];
-[SFSystemService _handleProfileRemoveForSession:request:responseHandler:];
-[SFSystemService _handleProfilesGetForSession:request:responseHandler:];
-[SFSystemService _handleRebootSystemForSession:request:responseHandler:];
-[SFSystemService _handleSessionEnded:];

@end

@interface SFSystemSession : NSObject {
    /* instance variables */
    @"SFSessionRequestInfo" _currentRequest;
    B _invalidateCalled;
    B _pairVerifyDone;
    @"NSMutableArray" _requests;
    @"SFSession" _sfSession;
    i _state;
    B _stateDone;
    @"NSError" _stateError;
    B _allowUnencrypted;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"SFDevice" _peerDevice;
}

@property (TB,N,V_allowUnencrypted) allowUnencrypted;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"SFDevice",&,N,V_peerDevice) peerDevice;

/* instance methods */
-[SFSystemSession _cleanup];
-[SFSystemSession setPeerDevice:];
-[SFSystemSession _run];
-[SFSystemSession activate];
-[SFSystemSession peerDevice];
-[SFSystemSession removeProfileWithIdentifier:completion:];
-[SFSystemSession setDispatchQueue:];
-[SFSystemSession invalidate];
-[SFSystemSession dispatchQueue];
-[SFSystemSession init];
-[SFSystemSession _processRequests];
-[SFSystemSession _processRequestsWithError:];
-[SFSystemSession _runPairVerifyStart];
-[SFSystemSession _runSFSessionStart];
-[SFSystemSession allowUnencrypted];
-[SFSystemSession getProfilesResponse:error:completion:];
-[SFSystemSession getProfilesWithCompletion:];
-[SFSystemSession getSystemInfoWithCompletion:];
-[SFSystemSession installProfileResponse:error:completion:];
-[SFSystemSession installProfileWithData:completion:];
-[SFSystemSession installProfileWithURL:completion:];
-[SFSystemSession rebootSystemWithCompletion:];
-[SFSystemSession setAllowUnencrypted:];

@end

@interface SFTRSession : NSObject {
    /* instance variables */
    B _activateCalled;
    @"TRAnisetteDataHandler" _anisetteDataHandler;
    B _invalidateCalled;
    @"NSMutableDictionary" _handlerMap;
    B _connected;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"SFSession" _session;
    @? _disconnectHandler;
    @? _sendEventImpHandler;
    @? _sendRequestImpHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"SFSession",&,N,V_session) session;
@property (T@"TRSession",R,N) trSession;
@property (TB,N,GisConnected,V_connected) connected;
@property (T@?,C,N,V_disconnectHandler) disconnectHandler;
@property (T@?,C,N,V_sendEventImpHandler) sendEventImpHandler;
@property (T@?,C,N,V_sendRequestImpHandler) sendRequestImpHandler;

/* instance methods */
-[SFTRSession _cleanup];
-[SFTRSession isConnected];
-[SFTRSession setConnected:];
-[SFTRSession sendEvent:];
-[SFTRSession activate];
-[SFTRSession session];
-[SFTRSession setSession:];
-[SFTRSession setDisconnectHandler:];
-[SFTRSession disconnect];
-[SFTRSession setDispatchQueue:];
-[SFTRSession invalidate];
-[SFTRSession disconnectHandler];
-[SFTRSession dispatchQueue];
-[SFTRSession init];
-[SFTRSession dealloc];
-[SFTRSession sendRequest:withResponseHandler:];
-[SFTRSession setRequestHandler:forRequestClass:];
-[SFTRSession _decodeTRMessageData:kindOfClass:];
-[SFTRSession handleEvent:flags:];
-[SFTRSession handleRequest:flags:responseHandler:];
-[SFTRSession sendEventImpHandler];
-[SFTRSession sendRequestImpHandler];
-[SFTRSession setEventHandler:forEventClass:];
-[SFTRSession setSendEventImpHandler:];
-[SFTRSession setSendRequestImpHandler:];
-[SFTRSession trSession];

@end

@interface SFTokenBucket : NSObject {
    /* instance variables */
    Q _bucketSize;
    Q _tokensAvailable;
    Q _tokenDurationTicks;
    Q _lastRefreshTicks;
}

/* instance methods */
-[SFTokenBucket acquireToken];
-[SFTokenBucket initWithBucketSize:tokenDurationTicks:];
-[SFTokenBucket initWithBucketSize:tokensPerSec:];
-[SFTokenBucket initWithBucketSize:tokenDurationSec:];
-[SFTokenBucket init];

@end

@interface SFTokenBucketWithDups : NSObject {
    /* instance variables */
    @"SFTokenBucket" _bucket;
    Q _maxDups;
    ^{__CFArray=} _dups;
}

/* instance methods */
-[SFTokenBucketWithDups acquireTokenForIdentifier:];
-[SFTokenBucketWithDups initWithBucket:dupHistoryLength:];
-[SFTokenBucketWithDups init];
-[SFTokenBucketWithDups dealloc];

@end

@interface SFTouchRemoteAccountServicesHandler : NSObject {
    /* instance variables */
    q _appleAccountSignInState;
    @"BSAtomicSignal" _activated;
    @"BSAtomicSignal" _invalidated;
    @"TRSession" _trSession;
    @"SFTouchRemoteAccountServicesHandlerConfiguration" _configuration;
    @"ACAccountStore" _accountStore;
}

@property (T@"BSAtomicSignal",&,N,V_activated) activated;
@property (T@"BSAtomicSignal",&,N,V_invalidated) invalidated;
@property (T@"TRSession",&,N,V_trSession) trSession;
@property (T@"SFTouchRemoteAccountServicesHandlerConfiguration",&,N,V_configuration) configuration;
@property (T@"ACAccountStore",&,N,V_accountStore) accountStore;
@property (Tq,R,N,V_appleAccountSignInState) appleAccountSignInState;

/* instance methods */
-[SFTouchRemoteAccountServicesHandler setAccountStore:];
-[SFTouchRemoteAccountServicesHandler accountStore];
-[SFTouchRemoteAccountServicesHandler setActivated:];
-[SFTouchRemoteAccountServicesHandler invalidated];
-[SFTouchRemoteAccountServicesHandler setInvalidated:];
-[SFTouchRemoteAccountServicesHandler configuration];
-[SFTouchRemoteAccountServicesHandler initWithConfiguration:];
-[SFTouchRemoteAccountServicesHandler invalidate];
-[SFTouchRemoteAccountServicesHandler setConfiguration:];
-[SFTouchRemoteAccountServicesHandler activated];
-[SFTouchRemoteAccountServicesHandler _authenticateAccount:serviceType:companionDevice:anisetteDataProvider:completion:];
-[SFTouchRemoteAccountServicesHandler _authenticateAccount:serviceType:rawPassword:completion:];
-[SFTouchRemoteAccountServicesHandler _authenticateGameCenterWithAuthResults:completion:];
-[SFTouchRemoteAccountServicesHandler _authenticateWithServiceType:authResults:completion:];
-[SFTouchRemoteAccountServicesHandler _authenticateWithServiceTypes:authResults:completion:];
-[SFTouchRemoteAccountServicesHandler _authenticateiCloudWithAuthResults:completion:];
-[SFTouchRemoteAccountServicesHandler _authenticateiTunesWithAuthResults:completion:];
-[SFTouchRemoteAccountServicesHandler _handleTRCompanionAuthenticationRequest:responseHandler:];
-[SFTouchRemoteAccountServicesHandler _handleTRProxyAuthenticationRequest:responseHandler:];
-[SFTouchRemoteAccountServicesHandler _handleTRProxyDeviceRequest:responseHandler:];
-[SFTouchRemoteAccountServicesHandler _nextServiceTypeForTRAccountServices:];
-[SFTouchRemoteAccountServicesHandler _nextTRServiceTypeForTRAccountServices:];
-[SFTouchRemoteAccountServicesHandler _saveNewAccount:completion:];
-[SFTouchRemoteAccountServicesHandler _saveRemoteVerifiedAccount:completion:];
-[SFTouchRemoteAccountServicesHandler activateWithSession:error:];
-[SFTouchRemoteAccountServicesHandler appleAccountSignInState];
-[SFTouchRemoteAccountServicesHandler setTrSession:];
-[SFTouchRemoteAccountServicesHandler trSession];

@end

@interface SFTouchRemoteAccountServicesHandlerConfiguration : NSObject <NSCopying> {
    /* instance variables */
    B _isPrimaryAppleAccount;
    B _shouldActivateStoreAccount;
    B _shouldSuppressStoreSignInDialogs;
    B _shouldIgnoreStoreAccountConversion;
    B _isHomeSharingSetupNeeded;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSSet" _supportedTRAccountServices;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@"NSSet",&,N,V_supportedTRAccountServices) supportedTRAccountServices;
@property (TB,N,V_isPrimaryAppleAccount) isPrimaryAppleAccount;
@property (TB,N,V_shouldActivateStoreAccount) shouldActivateStoreAccount;
@property (TB,N,V_shouldSuppressStoreSignInDialogs) shouldSuppressStoreSignInDialogs;
@property (TB,N,V_shouldIgnoreStoreAccountConversion) shouldIgnoreStoreAccountConversion;
@property (TB,N,V_isHomeSharingSetupNeeded) isHomeSharingSetupNeeded;

/* instance methods */
-[SFTouchRemoteAccountServicesHandlerConfiguration setDispatchQueue:];
-[SFTouchRemoteAccountServicesHandlerConfiguration dispatchQueue];
-[SFTouchRemoteAccountServicesHandlerConfiguration copyWithZone:];
-[SFTouchRemoteAccountServicesHandlerConfiguration init];
-[SFTouchRemoteAccountServicesHandlerConfiguration isHomeSharingSetupNeeded];
-[SFTouchRemoteAccountServicesHandlerConfiguration isPrimaryAppleAccount];
-[SFTouchRemoteAccountServicesHandlerConfiguration setIsHomeSharingSetupNeeded:];
-[SFTouchRemoteAccountServicesHandlerConfiguration setIsPrimaryAppleAccount:];
-[SFTouchRemoteAccountServicesHandlerConfiguration setShouldActivateStoreAccount:];
-[SFTouchRemoteAccountServicesHandlerConfiguration setShouldIgnoreStoreAccountConversion:];
-[SFTouchRemoteAccountServicesHandlerConfiguration setShouldSuppressStoreSignInDialogs:];
-[SFTouchRemoteAccountServicesHandlerConfiguration setSupportedTRAccountServices:];
-[SFTouchRemoteAccountServicesHandlerConfiguration shouldActivateStoreAccount];
-[SFTouchRemoteAccountServicesHandlerConfiguration shouldIgnoreStoreAccountConversion];
-[SFTouchRemoteAccountServicesHandlerConfiguration shouldSuppressStoreSignInDialogs];
-[SFTouchRemoteAccountServicesHandlerConfiguration supportedTRAccountServices];

@end

@interface SFUnlockManager : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _delegateQueue;
    @"NSObject<OS_dispatch_source>" _stateRequestTimer;
}

/* class methods */
+[SFUnlockManager sharedUnlockManager];

/* instance methods */
-[SFUnlockManager init];
-[SFUnlockManager timerWithBlock:];
-[SFUnlockManager cancelStateRequestTimer];
-[SFUnlockManager disableUnlockWithDevice:];
-[SFUnlockManager enableUnlockWithDevice:fromKey:withPasscode:completionHandler:];
-[SFUnlockManager establishStashBagWithCompletionHandler:];
-[SFUnlockManager establishStashBagWithManifest:completionHandler:];
-[SFUnlockManager unlockEnabledWithDevice:completionHandler:];
-[SFUnlockManager unlockStateForDevice:completionHandler:];

@end

@interface SFUnlockState : NSObject <NSSecureCoding> {
    /* instance variables */
    @"NSNumber" _unlockEnabled;
    @"NSNumber" _remotePasscodeEnabled;
}

@property (T@"NSNumber",R,V_unlockEnabled) unlockEnabled;
@property (T@"NSNumber",R,V_remotePasscodeEnabled) remotePasscodeEnabled;

/* class methods */
+[SFUnlockState supportsSecureCoding];

/* instance methods */
-[SFUnlockState encodeWithCoder:];
-[SFUnlockState initWithCoder:];
-[SFUnlockState unlockEnabled];
-[SFUnlockState initWithUnlockEnabled:remotePasscodeEnabled:];
-[SFUnlockState remotePasscodeEnabled];

@end

@interface SFUserAlert : NSObject {
    /* instance variables */
    B _invalidateCalled;
    B _invalidateDone;
    ^{__CFUserNotification=} _cfNotif;
    @"NSXPCConnection" _xpcCnx;
    ^{__CFRunLoopSource=} _runLoopSrc;
    B _asBanner;
    B _textInput;
    B _hasDefaultButton;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _errorHandler;
    @? _responseHandler;
    @? _textResponseHandler;
    @? _dictionaryResponseHandler;
    @"NSDictionary" _additionalInfo;
    @"NSURL" _iconURL;
    @"NSString" _message;
    @"NSURL" _soundURL;
    @"NSString" _textInputTitle;
    d _timeout;
    @"NSString" _title;
    @"NSString" _defaultButtonTitle;
    @"NSString" _alternateButtonTitle;
    @"NSString" _otherButtonTitle;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_errorHandler) errorHandler;
@property (T@?,C,N,V_responseHandler) responseHandler;
@property (T@?,C,N,V_textResponseHandler) textResponseHandler;
@property (T@?,C,N,V_dictionaryResponseHandler) dictionaryResponseHandler;
@property (T@"NSDictionary",&,N,V_additionalInfo) additionalInfo;
@property (TB,N,V_asBanner) asBanner;
@property (T@"NSURL",&,N,V_iconURL) iconURL;
@property (T@"NSString",&,N,V_message) message;
@property (T@"NSURL",&,N,V_soundURL) soundURL;
@property (TB,N,V_textInput) textInput;
@property (T@"NSString",&,N,V_textInputTitle) textInputTitle;
@property (Td,N,V_timeout) timeout;
@property (T@"NSString",&,N,V_title) title;
@property (TB,N,V_hasDefaultButton) hasDefaultButton;
@property (T@"NSString",&,N,V_defaultButtonTitle) defaultButtonTitle;
@property (T@"NSString",&,N,V_alternateButtonTitle) alternateButtonTitle;
@property (T@"NSString",&,N,V_otherButtonTitle) otherButtonTitle;

/* class methods */
+[SFUserAlert supportsSecureCoding];

/* instance methods */
-[SFUserAlert present];
-[SFUserAlert setTitle:];
-[SFUserAlert iconURL];
-[SFUserAlert setResponseHandler:];
-[SFUserAlert timeout];
-[SFUserAlert description];
-[SFUserAlert title];
-[SFUserAlert _ensureXPCStarted];
-[SFUserAlert errorHandler];
-[SFUserAlert responseHandler];
-[SFUserAlert setTimeout:];
-[SFUserAlert _interrupted];
-[SFUserAlert setErrorHandler:];
-[SFUserAlert setIconURL:];
-[SFUserAlert _postNotification:];
-[SFUserAlert encodeWithCoder:];
-[SFUserAlert initWithCoder:];
-[SFUserAlert setAdditionalInfo:];
-[SFUserAlert additionalInfo];
-[SFUserAlert _invalidate];
-[SFUserAlert _invalidated];
-[SFUserAlert setDispatchQueue:];
-[SFUserAlert invalidate];
-[SFUserAlert dispatchQueue];
-[SFUserAlert setMessage:];
-[SFUserAlert init];
-[SFUserAlert dealloc];
-[SFUserAlert message];
-[SFUserAlert setTextInput:];
-[SFUserAlert textInput];
-[SFUserAlert _present];
-[SFUserAlert alternateButtonTitle];
-[SFUserAlert defaultButtonTitle];
-[SFUserAlert setAlternateButtonTitle:];
-[SFUserAlert setDefaultButtonTitle:];
-[SFUserAlert otherButtonTitle];
-[SFUserAlert setOtherButtonTitle:];
-[SFUserAlert _defaultDictionary];
-[SFUserAlert _handleResponseForNotification:flags:];
-[SFUserAlert _mergedDict];
-[SFUserAlert _presentBanner];
-[SFUserAlert asBanner];
-[SFUserAlert createNotification];
-[SFUserAlert dictionaryResponseHandler];
-[SFUserAlert hasDefaultButton];
-[SFUserAlert setAsBanner:];
-[SFUserAlert setDictionaryResponseHandler:];
-[SFUserAlert setHasDefaultButton:];
-[SFUserAlert setSoundURL:];
-[SFUserAlert setTextInputTitle:];
-[SFUserAlert setTextResponseHandler:];
-[SFUserAlert soundURL];
-[SFUserAlert textInputTitle];
-[SFUserAlert textResponseHandler];
-[SFUserAlert updateNotification];
-[SFUserAlert userNotificationDictionaryResponse:];
-[SFUserAlert userNotificationError:];
-[SFUserAlert userNotificationResponse:];
-[SFUserAlert userNotificationTextResponse:];

@end

@interface SFWatchAuthenticationEvent : NSObject <SFCoreAnalyticsEvent> {
    /* instance variables */
    B _succeeded;
    B _screenOn;
    I _failureReason;
    Q _authenticationType;
    d _discoveryDuration;
    d _keyExchangeDuration;
    d _awdlBringUpDuration;
    d _rangingDuration;
    d _peerFoundDuration;
    d _totalDuration;
    d _timeSinceBoot;
    d _timeSinceRemoteUnlocked;
    @"NSString" _watchHardwareModel;
    @"NSString" _watchSoftwareVersion;
    @"NSString" _remoteHardwareModel;
    @"NSString" _remoteSoftwareVersion;
}

@property (TQ,N,V_authenticationType) authenticationType;
@property (TB,N,V_succeeded) succeeded;
@property (TI,N,V_failureReason) failureReason;
@property (TB,N,V_screenOn) screenOn;
@property (Td,N,V_discoveryDuration) discoveryDuration;
@property (Td,N,V_keyExchangeDuration) keyExchangeDuration;
@property (Td,N,V_awdlBringUpDuration) awdlBringUpDuration;
@property (Td,N,V_rangingDuration) rangingDuration;
@property (Td,N,V_peerFoundDuration) peerFoundDuration;
@property (Td,N,V_totalDuration) totalDuration;
@property (Td,N,V_timeSinceBoot) timeSinceBoot;
@property (Td,N,V_timeSinceRemoteUnlocked) timeSinceRemoteUnlocked;
@property (T@"NSString",C,N,V_watchHardwareModel) watchHardwareModel;
@property (T@"NSString",C,N,V_watchSoftwareVersion) watchSoftwareVersion;
@property (T@"NSString",C,N,V_remoteHardwareModel) remoteHardwareModel;
@property (T@"NSString",C,N,V_remoteSoftwareVersion) remoteSoftwareVersion;
@property (T@"NSDictionary",R,C,N) eventPayload;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SFWatchAuthenticationEvent eventName];

/* instance methods */
-[SFWatchAuthenticationEvent succeeded];
-[SFWatchAuthenticationEvent screenOn];
-[SFWatchAuthenticationEvent failureReason];
-[SFWatchAuthenticationEvent setFailureReason:];
-[SFWatchAuthenticationEvent setScreenOn:];
-[SFWatchAuthenticationEvent eventPayload];
-[SFWatchAuthenticationEvent setSucceeded:];
-[SFWatchAuthenticationEvent totalDuration];
-[SFWatchAuthenticationEvent authenticationType];
-[SFWatchAuthenticationEvent setAuthenticationType:];
-[SFWatchAuthenticationEvent rangingDuration];
-[SFWatchAuthenticationEvent awdlBringUpDuration];
-[SFWatchAuthenticationEvent discoveryDuration];
-[SFWatchAuthenticationEvent keyExchangeDuration];
-[SFWatchAuthenticationEvent peerFoundDuration];
-[SFWatchAuthenticationEvent remoteHardwareModel];
-[SFWatchAuthenticationEvent remoteSoftwareVersion];
-[SFWatchAuthenticationEvent setAwdlBringUpDuration:];
-[SFWatchAuthenticationEvent setDiscoveryDuration:];
-[SFWatchAuthenticationEvent setKeyExchangeDuration:];
-[SFWatchAuthenticationEvent setPeerFoundDuration:];
-[SFWatchAuthenticationEvent setRangingDuration:];
-[SFWatchAuthenticationEvent setRemoteHardwareModel:];
-[SFWatchAuthenticationEvent setRemoteSoftwareVersion:];
-[SFWatchAuthenticationEvent setTimeSinceBoot:];
-[SFWatchAuthenticationEvent setTimeSinceRemoteUnlocked:];
-[SFWatchAuthenticationEvent setTotalDuration:];
-[SFWatchAuthenticationEvent setWatchHardwareModel:];
-[SFWatchAuthenticationEvent setWatchSoftwareVersion:];
-[SFWatchAuthenticationEvent submitEvent];
-[SFWatchAuthenticationEvent timeSinceBoot];
-[SFWatchAuthenticationEvent timeSinceRemoteUnlocked];
-[SFWatchAuthenticationEvent watchHardwareModel];
-[SFWatchAuthenticationEvent watchSoftwareVersion];

@end

@interface SFWiFiHealthMonitor : NSObject {
    /* instance variables */
    B _invalidateCalled;
    i _lockdownActivated;
    i _lockdownActivationNotifyToken;
    ^{__WiFiDeviceClient=} _wifiDevice;
    B _wifiDeviceSetup;
    ^{__WiFiManagerClient=} _wifiManager;
    B _wifiManagerSetup;
    @"CURetrier" _wifiRetrier;
    Q _wifiStatusBadTicks;
    Q _wifiStatusGoodTicks;
    d _wifiStatusDebounceSecs;
    @"NSObject<OS_dispatch_source>" _wifiStatusDebounceTimer;
    q _wifiStatusExternal;
    q _wifiStatusInternal;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @? _invalidationHandler;
    @? _statusHandler;
}

@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (T@?,C,N,V_statusHandler) statusHandler;

/* instance methods */
-[SFWiFiHealthMonitor _update];
-[SFWiFiHealthMonitor activate];
-[SFWiFiHealthMonitor description];
-[SFWiFiHealthMonitor reset];
-[SFWiFiHealthMonitor invalidationHandler];
-[SFWiFiHealthMonitor setInvalidationHandler:];
-[SFWiFiHealthMonitor _wifiEnsureStarted];
-[SFWiFiHealthMonitor _invalidate];
-[SFWiFiHealthMonitor _wifiEnsureStopped];
-[SFWiFiHealthMonitor setDispatchQueue:];
-[SFWiFiHealthMonitor invalidate];
-[SFWiFiHealthMonitor _activate];
-[SFWiFiHealthMonitor dispatchQueue];
-[SFWiFiHealthMonitor init];
-[SFWiFiHealthMonitor _wifiAutoJoinNotification:];
-[SFWiFiHealthMonitor _wifiStatusChangedExternal:];
-[SFWiFiHealthMonitor _wifiStatusChangedInternal:];
-[SFWiFiHealthMonitor setStatusHandler:];
-[SFWiFiHealthMonitor statusHandler];

@end

@interface SFWirelessSettingsController : NSObject {
    /* instance variables */
    @ _delegate;
    B _wifiEnabled;
    B _airplaneModeEnabled;
    B _bluetoothEnabled;
    B _deviceSupportsWAPI;
    Q _uwbStatus;
    B _firstCallbackCompleted;
    B _wirelessCarPlayEnabled;
    B _wirelessAccessPointEnabled;
    ^{__SFOperation=} _information;
    Q _ultraWideBandStatus;
}

@property (T@"<SFWirelessSettingsControllerDelegate>",W,V_delegate) delegate;
@property (TB,GisAirplaneModeEnabled) airplaneModeEnabled;
@property (TB,GisBluetoothEnabled) bluetoothEnabled;
@property (TB,GisWifiEnabled) wifiEnabled;
@property (TQ,R,V_ultraWideBandStatus) ultraWideBandStatus;
@property (TB,GisWirelessAccessPointEnabled) wirelessAccessPointEnabled;
@property (TB,R,GisWirelessCarPlayEnabled) wirelessCarPlayEnabled;
@property (TB,R) deviceSupportsWAPI;

/* instance methods */
-[SFWirelessSettingsController isAirplaneModeEnabled];
-[SFWirelessSettingsController isWirelessCarPlayEnabled];
-[SFWirelessSettingsController setAirplaneModeEnabled:];
-[SFWirelessSettingsController setDelegate:];
-[SFWirelessSettingsController delegate];
-[SFWirelessSettingsController invalidate];
-[SFWirelessSettingsController init];
-[SFWirelessSettingsController dealloc];
-[SFWirelessSettingsController isWifiEnabled];
-[SFWirelessSettingsController setWifiEnabled:];
-[SFWirelessSettingsController deviceSupportsWAPI];
-[SFWirelessSettingsController handleOperationCallback:event:withResults:];
-[SFWirelessSettingsController isBluetoothEnabled];
-[SFWirelessSettingsController isWirelessAccessPointEnabled];
-[SFWirelessSettingsController setBluetoothEnabled:];
-[SFWirelessSettingsController setWirelessAccessPointEnabled:];
-[SFWirelessSettingsController ultraWideBandStatus];

@end

@interface SFXPCClient : NSObject <NSXPCConnectionDelegate> {
    /* instance variables */
    B _activateCalled;
    B _invalidateCalled;
    B _invalidateDone;
    @"NSObject<OS_dispatch_queue>" _dispatchQueue;
    @"NSXPCConnection" _connection;
}

@property (T@"NSXPCConnection",&,N,V_connection) connection;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_dispatchQueue) dispatchQueue;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SFXPCClient setConnection:];
-[SFXPCClient machServiceName];
-[SFXPCClient exportedInterface];
-[SFXPCClient onqueue_connectionInvalidated];
-[SFXPCClient onqueue_getRemoteObjectProxyOnQueue:];
-[SFXPCClient invalidated];
-[SFXPCClient connection:handleInvocation:isReply:];
-[SFXPCClient shouldEscapeXpcTryCatch];
-[SFXPCClient remoteObjectInterface];
-[SFXPCClient _invalidate];
-[SFXPCClient getRemoteObjectProxyOnQueue:];
-[SFXPCClient setDispatchQueue:];
-[SFXPCClient onqueue_interrupted];
-[SFXPCClient onqueue_activate];
-[SFXPCClient onqueue_invalidated];
-[SFXPCClient connectionEstablished];
-[SFXPCClient _activate];
-[SFXPCClient dispatchQueue];
-[SFXPCClient onqueue_connectionInterrupted];
-[SFXPCClient onqueue_connectionEstablished];
-[SFXPCClient onqueue_ensureXPCStarted];
-[SFXPCClient init];
-[SFXPCClient interrupted];
-[SFXPCClient dealloc];
-[SFXPCClient onqueue_invalidate];
-[SFXPCClient onqueue_ensureConnectionEstablished];
-[SFXPCClient connection];

@end

@interface SFXPCInvocation : NSObject <NSSecureCoding> {
    /* instance variables */
    SFAirDropActivitySubjectMain name;
}

/* class methods */
+[SFXPCInvocation supportsSecureCoding];

/* instance methods */
-[SFXPCInvocation encodeWithCoder:];
-[SFXPCInvocation initWithCoder:];
-[SFXPCInvocation init];

@end

@interface SHSheetCollaborationOptionsGroup : NSObject

@end

@interface _SFAirDropTransferObserver : SFXPCClient <SFAirDropTransferObserverProtocol> {
    /* instance variables */
    @"<SFAirDropTransferObserverDelegate>" _delegate;
    @"NSMutableDictionary" _transferIdentifierToTransfer;
}

@property (T@"NSMutableDictionary",&,V_transferIdentifierToTransfer) transferIdentifierToTransfer;
@property (T@"<SFAirDropTransferObserverDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_SFAirDropTransferObserver _getRemoteObjectProxyOnQueue:];
-[_SFAirDropTransferObserver activate];
-[_SFAirDropTransferObserver machServiceName];
-[_SFAirDropTransferObserver exportedInterface];
-[_SFAirDropTransferObserver setDelegate:];
-[_SFAirDropTransferObserver updatedTransfer:];
-[_SFAirDropTransferObserver delegate];
-[_SFAirDropTransferObserver observeValueForKeyPath:ofObject:change:context:];
-[_SFAirDropTransferObserver shouldEscapeXpcTryCatch];
-[_SFAirDropTransferObserver removedTransfer:];
-[_SFAirDropTransferObserver remoteObjectInterface];
-[_SFAirDropTransferObserver invalidate];
-[_SFAirDropTransferObserver init];
-[_SFAirDropTransferObserver updateActionHandlersOnTransfer:];
-[_SFAirDropTransferObserver observeForLocalOnlyPropertiesOnTransfer:];
-[_SFAirDropTransferObserver removeObserverForLocalOnlyPropertiesOnTransfer:];
-[_SFAirDropTransferObserver setTransferIdentifierToTransfer:];
-[_SFAirDropTransferObserver transferIdentifierToTransfer];

@end

@interface _SFCKShareCollaborationItem : SFCollaborationItem <SFCollaborationCKShareItem> {
    /* instance variables */
    B _isServiceManatee;
    B _isLoadingContainerSetupInfo;
    @"CKAllowedSharingOptions" _ckOptions;
    @"CKShare" _updatedShare;
    @"CKContainerSetupInfo" _containerSetupInfo;
    @"LPLinkMetadata" _postSharelinkMetadata;
}

@property (T@"CKContainerSetupInfo",&,N,V_containerSetupInfo) containerSetupInfo;
@property (TB,N,V_isLoadingContainerSetupInfo) isLoadingContainerSetupInfo;
@property (T@"LPLinkMetadata",&,N,V_postSharelinkMetadata) postSharelinkMetadata;
@property (TB,R,N,V_isServiceManatee) isServiceManatee;
@property (T@"CKAllowedSharingOptions",&,N,V_ckOptions) ckOptions;
@property (T@"CKShare",&,N,V_updatedShare) updatedShare;
@property (T@"NSUUID",R,C,N) identifier;
@property (Tq,R,N) type;
@property (T@"NSItemProvider",R,N) itemProvider;
@property (TB,R,N) defaultCollaboration;
@property (T@"NSArray",R,C,N) sendCopyItems;
@property (T@"NSArray",R,C,N) sendCopyItemPlaceholderValues;
@property (T@,R,N) placeholderActivityItem;
@property (T@,R,N) activityItem;
@property (T@,R,N) sendCopyRepresentation;
@property (T@"SFCollaborationMetadata",R,N) metadata;
@property (T@"SFCollaborationShareOptions",C,N) shareOptions;
@property (T@"NSArray",C,N) options;
@property (T@"SFCollaborationCloudSharingResult",&,N) cloudSharingResult;
@property (T@"NSNumber",R,N) canAddPeople;
@property (TB,R,N) isLoading;
@property (T@"NSString",R,C,N) contentIdentifier;
@property (T@"NSString",R,C,N) additionalContentIdentifier;
@property (T@"LPLinkMetadata",R,N) linkMetadata;
@property (T@"NSError",R,N) metadataLoadError;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_SFCKShareCollaborationItem isLoading];
-[_SFCKShareCollaborationItem isServiceManatee];
-[_SFCKShareCollaborationItem containerSetupInfo];
-[_SFCKShareCollaborationItem setContainerSetupInfo:];
-[_SFCKShareCollaborationItem linkMetadata];
-[_SFCKShareCollaborationItem _startLoading];
-[_SFCKShareCollaborationItem _canShowOptions];
-[_SFCKShareCollaborationItem setIsLoadingContainerSetupInfo:];
-[_SFCKShareCollaborationItem _defaultLoadingOptionsSummary];
-[_SFCKShareCollaborationItem _didLoadContainerSetupInfo:];
-[_SFCKShareCollaborationItem _loadCKContainerSetupInfoIfNeeded];
-[_SFCKShareCollaborationItem ckOptions];
-[_SFCKShareCollaborationItem initWithItemProvider:activityItem:];
-[_SFCKShareCollaborationItem isLoadingContainerSetupInfo];
-[_SFCKShareCollaborationItem postSharelinkMetadata];
-[_SFCKShareCollaborationItem setCkOptions:];
-[_SFCKShareCollaborationItem setPostSharelinkMetadata:];
-[_SFCKShareCollaborationItem setUpdatedShare:];
-[_SFCKShareCollaborationItem updatedShare];

@end

@interface _SFCollaborationItemsRequest : NSObject {
    /* instance variables */
    B _supportsMultipleCollaboration;
    B _isURLProviderSupported;
    @"<_SFCollaborationItemsRequestDelegate>" _delegate;
    @"NSArray" _activityItems;
    @? _completionHandler;
    @"NSURL" _managedFileURL;
    @"NSMutableArray" _remainingActivityItems;
    @"NSMutableArray" _collaborationItems;
}

@property (T@"<_SFCollaborationItemsRequestDelegate>",W,N,V_delegate) delegate;
@property (T@"NSArray",C,N,V_activityItems) activityItems;
@property (T@?,C,N,V_completionHandler) completionHandler;
@property (TB,N,V_supportsMultipleCollaboration) supportsMultipleCollaboration;
@property (T@"NSURL",C,N,V_managedFileURL) managedFileURL;
@property (TB,N,V_isURLProviderSupported) isURLProviderSupported;
@property (T@"NSMutableArray",&,N,V_remainingActivityItems) remainingActivityItems;
@property (T@"NSMutableArray",&,N,V_collaborationItems) collaborationItems;

/* instance methods */
-[_SFCollaborationItemsRequest completionHandler];
-[_SFCollaborationItemsRequest setDelegate:];
-[_SFCollaborationItemsRequest delegate];
-[_SFCollaborationItemsRequest setCompletionHandler:];
-[_SFCollaborationItemsRequest perform];
-[_SFCollaborationItemsRequest cancel];
-[_SFCollaborationItemsRequest setManagedFileURL:];
-[_SFCollaborationItemsRequest activityItems];
-[_SFCollaborationItemsRequest collaborationItems];
-[_SFCollaborationItemsRequest collaborationService];
-[_SFCollaborationItemsRequest isURLProviderSupported];
-[_SFCollaborationItemsRequest managedFileURL];
-[_SFCollaborationItemsRequest setActivityItems:];
-[_SFCollaborationItemsRequest _addCollaborationItem:];
-[_SFCollaborationItemsRequest _processRemainingActivityItems];
-[_SFCollaborationItemsRequest initWithActivityItems:completionHandler:];
-[_SFCollaborationItemsRequest remainingActivityItems];
-[_SFCollaborationItemsRequest setCollaborationItems:];
-[_SFCollaborationItemsRequest setIsURLProviderSupported:];
-[_SFCollaborationItemsRequest setRemainingActivityItems:];
-[_SFCollaborationItemsRequest setSupportsMultipleCollaboration:];
-[_SFCollaborationItemsRequest supportsMultipleCollaboration];

@end

@interface _SFFPShareCollaborationItem : SFCollaborationItem <SFCollaborationFileURLItem> {
    /* instance variables */
    B _isLocalStorage;
    B _isiCloudDrive;
    B _isThirdPartyFileProviderBacked;
    B _isShared;
    B _isInSharedFolder;
    @"NSURL" _fileURL;
    @"NSURL" _sendCopyRepresentationURL;
    @"NSURL" _managedFileURL;
}

@property (T@"NSURL",&,N,V_sendCopyRepresentationURL) sendCopyRepresentationURL;
@property (T@"NSURL",C,N,V_managedFileURL) managedFileURL;
@property (T@"NSURL",R,N,V_fileURL) fileURL;
@property (TB,R,N,V_isShared) isShared;
@property (TB,R,N,V_isLocalStorage) isLocalStorage;
@property (TB,R,N,V_isiCloudDrive) isiCloudDrive;
@property (TB,R,N,V_isThirdPartyFileProviderBacked) isThirdPartyFileProviderBacked;
@property (TB,R,N) isCollaborativeURL;
@property (TB,R,N,V_isInSharedFolder) isInSharedFolder;
@property (TB,R,N) hasSeparateSendCopyRepresentation;
@property (T@"NSUUID",R,C,N) identifier;
@property (Tq,R,N) type;
@property (T@"NSItemProvider",R,N) itemProvider;
@property (TB,R,N) defaultCollaboration;
@property (T@"NSArray",R,C,N) sendCopyItems;
@property (T@"NSArray",R,C,N) sendCopyItemPlaceholderValues;
@property (T@,R,N) placeholderActivityItem;
@property (T@,R,N) activityItem;
@property (T@,R,N) sendCopyRepresentation;
@property (T@"SFCollaborationMetadata",R,N) metadata;
@property (T@"SFCollaborationShareOptions",C,N) shareOptions;
@property (T@"NSArray",C,N) options;
@property (T@"SFCollaborationCloudSharingResult",&,N) cloudSharingResult;
@property (T@"NSNumber",R,N) canAddPeople;
@property (TB,R,N) isLoading;
@property (T@"NSString",R,C,N) contentIdentifier;
@property (T@"NSString",R,C,N) additionalContentIdentifier;
@property (T@"LPLinkMetadata",R,N) linkMetadata;
@property (T@"NSError",R,N) metadataLoadError;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_SFFPShareCollaborationItem isShared];
-[_SFFPShareCollaborationItem fileURL];
-[_SFFPShareCollaborationItem setManagedFileURL:];
-[_SFFPShareCollaborationItem additionalContentIdentifier];
-[_SFFPShareCollaborationItem isCollaborativeURL];
-[_SFFPShareCollaborationItem isInSharedFolder];
-[_SFFPShareCollaborationItem isLocalStorage];
-[_SFFPShareCollaborationItem isThirdPartyFileProviderBacked];
-[_SFFPShareCollaborationItem isiCloudDrive];
-[_SFFPShareCollaborationItem managedFileURL];
-[_SFFPShareCollaborationItem _defaultLoadingOptionsSummary];
-[_SFFPShareCollaborationItem _loadMetadataIfNeeded];
-[_SFFPShareCollaborationItem _loadSendCopyRepresentationIfNeeded];
-[_SFFPShareCollaborationItem hasSeparateSendCopyRepresentation];
-[_SFFPShareCollaborationItem initWithFileURL:itemProvider:activityItem:defaultCollaboration:managedFileURL:];
-[_SFFPShareCollaborationItem loadCopyRepresentationURLWithCompletionHandler:];
-[_SFFPShareCollaborationItem sendCopyRepresentationURL];
-[_SFFPShareCollaborationItem setSendCopyRepresentationURL:];

@end

@interface _SFSWYCollaborationItem : SFCollaborationItem <SFCollaborationSWYItem> {
    /* instance variables */
    B _isURLProviderSupported;
    @"SFPendingCollaboration" _pendingCollaboration;
}

@property (TB,N,V_isURLProviderSupported) isURLProviderSupported;
@property (T@"SFPendingCollaboration",R,N,V_pendingCollaboration) pendingCollaboration;
@property (T@"NSUUID",R,C,N) identifier;
@property (Tq,R,N) type;
@property (T@"NSItemProvider",R,N) itemProvider;
@property (TB,R,N) defaultCollaboration;
@property (T@"NSArray",R,C,N) sendCopyItems;
@property (T@"NSArray",R,C,N) sendCopyItemPlaceholderValues;
@property (T@,R,N) placeholderActivityItem;
@property (T@,R,N) activityItem;
@property (T@,R,N) sendCopyRepresentation;
@property (T@"SFCollaborationMetadata",R,N) metadata;
@property (T@"SFCollaborationShareOptions",C,N) shareOptions;
@property (T@"NSArray",C,N) options;
@property (T@"SFCollaborationCloudSharingResult",&,N) cloudSharingResult;
@property (T@"NSNumber",R,N) canAddPeople;
@property (TB,R,N) isLoading;
@property (T@"NSString",R,C,N) contentIdentifier;
@property (T@"NSString",R,C,N) additionalContentIdentifier;
@property (T@"LPLinkMetadata",R,N) linkMetadata;
@property (T@"NSError",R,N) metadataLoadError;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[_SFSWYCollaborationItem isURLProviderSupported];
-[_SFSWYCollaborationItem _loadOptionsIfNeeded];
-[_SFSWYCollaborationItem initWithItemProvider:activityItem:isURLProviderSupported:];
-[_SFSWYCollaborationItem pendingCollaboration];
-[_SFSWYCollaborationItem setIsURLProviderSupported:];

@end

@interface _SFXPCAsyncIterator : NSObject <_TtP7Sharing27_SFXPCAsyncIteratorProtocol_> {
    /* instance variables */
    SFAirDropActivitySubjectMain uuid;
    SFAirDropActivitySubjectMain iterator;
    SFAirDropActivitySubjectMain containerRegistry;
    SFAirDropActivitySubjectMain currentTask;
}

/* instance methods */
-[_SFXPCAsyncIterator init];
-[_SFXPCAsyncIterator dealloc];
-[_SFXPCAsyncIterator xpcCancel];
-[_SFXPCAsyncIterator xpcNextWithCompletion:];

@end

@interface _SFXPCAsyncSequenceContainer : NSObject <_TtP7Sharing36_SFXPCAsyncSequenceContainerProtocol_> {
    /* instance variables */
    SFAirDropActivitySubjectMain uuid;
    SFAirDropActivitySubjectMain name;
    SFAirDropActivitySubjectMain containerRegistry;
    SFAirDropActivitySubjectMain sequences;
}

/* instance methods */
-[_SFXPCAsyncSequenceContainer init];
-[_SFXPCAsyncSequenceContainer dealloc];
-[_SFXPCAsyncSequenceContainer xpcMakeAsyncIteratorFor:completion:];

@end

@interface _SFXPCBlockContainer : NSObject <_SFXPCBlockContainerProtocol> {
    /* instance variables */
    SFAirDropActivitySubjectMain name;
    SFAirDropActivitySubjectMain uuid;
    SFAirDropActivitySubjectMain containerRegistry;
    SFAirDropActivitySubjectMain registeredAsyncBlocks;
    SFAirDropActivitySubjectMain registeredSyncBlocks;
}

/* instance methods */
-[_SFXPCBlockContainer init];
-[_SFXPCBlockContainer dealloc];
-[_SFXPCBlockContainer invoke:parametersData:parametersAsyncSequenceContainer:parametersBlocksContainer:sync:completion:];

@end

@interface _SFXPCError : NSObject <NSSecureCoding> {
    /* instance variables */
    SFAirDropActivitySubjectMain domain;
    SFAirDropActivitySubjectMain errorCode;
    SFAirDropActivitySubjectMain internalLocalizedDescription;
    SFAirDropActivitySubjectMain internalDebugDescription;
    SFAirDropActivitySubjectMain file;
    SFAirDropActivitySubjectMain line;
    SFAirDropActivitySubjectMain process;
}

/* class methods */
+[_SFXPCError supportsSecureCoding];

/* instance methods */
-[_SFXPCError encodeWithCoder:];
-[_SFXPCError initWithCoder:];
-[_SFXPCError init];

@end

@interface _TtC7Sharing15SFAirDropClient : SwiftNativeNSObject {
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    Sharing.SFXPCConnection connection;
    Sharing.SFAirDropClient.Identifier clientIdentifier;
    DispatchQueue queue;
}

/* instance methods */
-[_TtC7Sharing15SFAirDropClient init];

@end

@interface _TtC7Sharing15SFXPCConnection : _TtCs12_SwiftObject {
    /* instance variables */
    _$sSo15NSXPCConnectionC connection;
    Sharing._SFXPCContainerRegistry ? containerRegistry;
}

@end

@interface _TtC7Sharing16SFBoopController : _TtCs12_SwiftObject

@end

@interface _TtC7Sharing18AirDropFeatureFlag : _TtCs12_SwiftObject {
    /* instance variables */
    Sharing.SFUserDefault Swift.Bool inner;
}

@end

@interface _TtC7Sharing18SFLockStateMonitor : _TtCs12_SwiftObject {
    /* instance variables */
    Sharing.SFLockStateMonitorDelegate ? delegate;
    Swift.Int32 keyBagToken;
    _$sSDySSSbG keybagOptions;
}

@end

@interface _TtC7Sharing22SFUserDefaultsRegistry : _TtCs12_SwiftObject {
    /* instance variables */
    _$sSa -> Sharing.SFAnyUserDefault _registeredDefaults;
    os.OSAllocatedUnfairLock _$syt lock;
}

@end

@interface _TtC7Sharing23_SFXPCContainerRegistry : _TtCs12_SwiftObject {
    /* instance variables */
    SFAirDropActivitySubjectMain $defaultActor;
    SFAirDropActivitySubjectMain blocks;
    SFAirDropActivitySubjectMain sequences;
    SFAirDropActivitySubjectMain iterators;
}

@end

@interface _TtC7Sharing27_SFEncodedDataAsyncSequence : _TtCs12_SwiftObject {
    /* instance variables */
    SFAirDropActivitySubjectMain asyncIteratorMaker;
}

@end

@interface _TtC7Sharing28AskToAirDropSenderController : NSObject {
    /* instance variables */
    DispatchQueue queue;
    _$sSi nearbyDeviceCount;
    _$syycSg nearbyDeviceCountChangedHandler;
    _$sySo7NSErrorCSgcSg didStopHandler;
    Sharing.SFAirDropClient airDropClient;
}

@property (T@"OS_dispatch_queue",N,R,Vqueue) queue;
@property (Tq,N,VnearbyDeviceCount) nearbyDeviceCount;
@property (TB,N) hasSeenPrivacyPrompt;
@property (T@?,N,C) nearbyDeviceCountChangedHandler;
@property (T@?,N,C) didStopHandler;

/* instance methods */
-[_TtC7Sharing28AskToAirDropSenderController stop];
-[_TtC7Sharing28AskToAirDropSenderController start];
-[_TtC7Sharing28AskToAirDropSenderController queue];
-[_TtC7Sharing28AskToAirDropSenderController initWithQueue:];
-[_TtC7Sharing28AskToAirDropSenderController init];
-[_TtC7Sharing28AskToAirDropSenderController nearbyDeviceCountChangedHandler];
-[_TtC7Sharing28AskToAirDropSenderController didStopHandler];
-[_TtC7Sharing28AskToAirDropSenderController fetchPrivacyPromptInformationWithCompletion:];
-[_TtC7Sharing28AskToAirDropSenderController fetchSharingNameWithCompletionHandler:];
-[_TtC7Sharing28AskToAirDropSenderController hasSeenPrivacyPrompt];
-[_TtC7Sharing28AskToAirDropSenderController nearbyDeviceCount];
-[_TtC7Sharing28AskToAirDropSenderController setDidStopHandler:];
-[_TtC7Sharing28AskToAirDropSenderController setHasSeenPrivacyPrompt:];
-[_TtC7Sharing28AskToAirDropSenderController setNearbyDeviceCount:];
-[_TtC7Sharing28AskToAirDropSenderController setNearbyDeviceCountChangedHandler:];
-[_TtC7Sharing28AskToAirDropSenderController startAs:];

@end

@interface _TtC7Sharing30AskToAirDropReceiverController : NSObject {
    /* instance variables */
    DispatchQueue queue;
    Swift.Bool isNearbyDeviceClose;
    Swift.Bool hasPendingOrActiveConnections;
    Swift.Bool isLegacyMode;
    _$sSS nearbyDevicesDisplayName;
    Sharing.AskToAirDropReceiverController.ConnectionState connectionState;
    _$syycSg stateChangedHandler;
    _$syycSg connectionStateChangedHandler;
    _$syycSg pendingOrActiveConnectionsChangedHandler;
    _$syycSg nearbyDeviceCloseChangedHandler;
    _$sySo7NSErrorCcSg errorHandler;
    _$sSaySSG connectedNearbyDeviceNames;
    _$sSS sharingName;
    Sharing.SFAirDropClient airDropClient;
    _$sSS privacyRemoteDeviceNames;
}

@property (T@"OS_dispatch_queue",N,R,Vqueue) queue;
@property (TB,N,VisNearbyDeviceClose) isNearbyDeviceClose;
@property (TB,N,VhasPendingOrActiveConnections) hasPendingOrActiveConnections;
@property (TB,N,VisLegacyMode) isLegacyMode;
@property (T@"NSString",N,C) nearbyDevicesDisplayName;
@property (Tq,N,VconnectionState) connectionState;
@property (T@?,N,C) stateChangedHandler;
@property (T@?,N,C) connectionStateChangedHandler;
@property (T@?,N,C) pendingOrActiveConnectionsChangedHandler;
@property (T@?,N,C) nearbyDeviceCloseChangedHandler;
@property (T@?,N,C) errorHandler;
@property (TB,N) hasSeenPrivacyPrompt;
@property (T@"NSArray",N,C) connectedNearbyDeviceNames;
@property (T@"NSString",N,C) sharingName;

/* instance methods */
-[_TtC7Sharing30AskToAirDropReceiverController connectionState];
-[_TtC7Sharing30AskToAirDropReceiverController errorHandler];
-[_TtC7Sharing30AskToAirDropReceiverController setErrorHandler:];
-[_TtC7Sharing30AskToAirDropReceiverController setConnectionState:];
-[_TtC7Sharing30AskToAirDropReceiverController connectionStateChangedHandler];
-[_TtC7Sharing30AskToAirDropReceiverController stateChangedHandler];
-[_TtC7Sharing30AskToAirDropReceiverController setStateChangedHandler:];
-[_TtC7Sharing30AskToAirDropReceiverController setConnectionStateChangedHandler:];
-[_TtC7Sharing30AskToAirDropReceiverController queue];
-[_TtC7Sharing30AskToAirDropReceiverController initWithQueue:];
-[_TtC7Sharing30AskToAirDropReceiverController init];
-[_TtC7Sharing30AskToAirDropReceiverController sharingName];
-[_TtC7Sharing30AskToAirDropReceiverController nearbyDeviceCloseChangedHandler];
-[_TtC7Sharing30AskToAirDropReceiverController setSharingName:];
-[_TtC7Sharing30AskToAirDropReceiverController fetchSharingNameWithCompletion:];
-[_TtC7Sharing30AskToAirDropReceiverController connectToAllNearbyDevices];
-[_TtC7Sharing30AskToAirDropReceiverController connectedNearbyDeviceNames];
-[_TtC7Sharing30AskToAirDropReceiverController disconnectFromAllNearbyDevices];
-[_TtC7Sharing30AskToAirDropReceiverController fetchPrivacyPromptInformationWithCompletion:];
-[_TtC7Sharing30AskToAirDropReceiverController hasPendingOrActiveConnections];
-[_TtC7Sharing30AskToAirDropReceiverController hasSeenPrivacyPrompt];
-[_TtC7Sharing30AskToAirDropReceiverController isLegacyMode];
-[_TtC7Sharing30AskToAirDropReceiverController isNearbyDeviceClose];
-[_TtC7Sharing30AskToAirDropReceiverController nearbyDevicesDisplayName];
-[_TtC7Sharing30AskToAirDropReceiverController pendingOrActiveConnectionsChangedHandler];
-[_TtC7Sharing30AskToAirDropReceiverController setConnectedNearbyDeviceNames:];
-[_TtC7Sharing30AskToAirDropReceiverController setHasPendingOrActiveConnections:];
-[_TtC7Sharing30AskToAirDropReceiverController setHasSeenPrivacyPrompt:];
-[_TtC7Sharing30AskToAirDropReceiverController setIsLegacyMode:];
-[_TtC7Sharing30AskToAirDropReceiverController setIsNearbyDeviceClose:];
-[_TtC7Sharing30AskToAirDropReceiverController setNearbyDeviceCloseChangedHandler:];
-[_TtC7Sharing30AskToAirDropReceiverController setNearbyDevicesDisplayName:];
-[_TtC7Sharing30AskToAirDropReceiverController setPendingOrActiveConnectionsChangedHandler:];

@end

@interface _TtC7Sharing33_SFAirDropTransferObserverAdaptor : NSObject {
    /* instance variables */
    SFAirDropActivitySubjectMain client;
    SFAirDropActivitySubjectMain delegate;
}

@property (T@"<SFAirDropTransferObserverDelegate>",N,W,Vdelegate) delegate;

/* instance methods */
-[_TtC7Sharing33_SFAirDropTransferObserverAdaptor activate];
-[_TtC7Sharing33_SFAirDropTransferObserverAdaptor setDelegate:];
-[_TtC7Sharing33_SFAirDropTransferObserverAdaptor delegate];
-[_TtC7Sharing33_SFAirDropTransferObserverAdaptor init];
-[_TtC7Sharing33_SFAirDropTransferObserverAdaptor invlidate];

@end

@interface _TtC7SharingP33_E194EA3C182259FA021DE7A599393D5319ResourceBundleClass : _TtCs12_SwiftObject

@end

@interface _TtCF7Sharing21notify_async_sequenceFT4nameSS_GVs11AsyncStreamVs5Int32_L_5State : _TtCs12_SwiftObject {
    /* instance variables */
    SFAirDropActivitySubjectMain $defaultActor;
    SFAirDropActivitySubjectMain registeredToken;
}

@end

@interface _TtCO7Sharing20SFAirDropInvocations11SharingName : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations11SharingName supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations11SharingName initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations11SharingName init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations15StopTempPairing : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations15StopTempPairing supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations15StopTempPairing initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations15StopTempPairing init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations16StartTempPairing : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations16StartTempPairing supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations16StartTempPairing initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations16StartTempPairing init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations18BoopAtADistanceEnd : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations18BoopAtADistanceEnd supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations18BoopAtADistanceEnd initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations18BoopAtADistanceEnd init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations18TempPairingConnect : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations18TempPairingConnect supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations18TempPairingConnect initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations18TempPairingConnect init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations18TempPairingMonitor : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations18TempPairingMonitor supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations18TempPairingMonitor initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations18TempPairingMonitor init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations20BoopAtADistanceBegin : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations20BoopAtADistanceBegin supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations20BoopAtADistanceBegin initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations20BoopAtADistanceBegin init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations20ItemDestinationAlert : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations20ItemDestinationAlert supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations20ItemDestinationAlert initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations20ItemDestinationAlert init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations21BoopAtADistanceUpdate : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations21BoopAtADistanceUpdate supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations21BoopAtADistanceUpdate initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations21BoopAtADistanceUpdate init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations21FetchEndpointMetadata : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations21FetchEndpointMetadata supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations21FetchEndpointMetadata initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations21FetchEndpointMetadata init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations21TempPairingDisconnect : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations21TempPairingDisconnect supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations21TempPairingDisconnect initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations21TempPairingDisconnect init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations23BecomeTransferPresenter : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations23BecomeTransferPresenter supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations23BecomeTransferPresenter initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations23BecomeTransferPresenter init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations23ResignTransferPresenter : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations23ResignTransferPresenter supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations23ResignTransferPresenter initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations23ResignTransferPresenter init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations25NearbySharingInteractions : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations25NearbySharingInteractions supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations25NearbySharingInteractions initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations25NearbySharingInteractions init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations26StopNearbySharingDiscovery : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations26StopNearbySharingDiscovery supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations26StopNearbySharingDiscovery initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations26StopNearbySharingDiscovery init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations26TakeNearbySharingAssertion : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations26TakeNearbySharingAssertion supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations26TakeNearbySharingAssertion initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations26TakeNearbySharingAssertion init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations27EndNearbySharingInteraction : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations27EndNearbySharingInteraction supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations27EndNearbySharingInteraction initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations27EndNearbySharingInteraction init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations27StartNearbySharingDiscovery : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations27StartNearbySharingDiscovery supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations27StartNearbySharingDiscovery initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations27StartNearbySharingDiscovery init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations29ReleaseNearbySharingAssertion : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations29ReleaseNearbySharingAssertion supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations29ReleaseNearbySharingAssertion initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations29ReleaseNearbySharingAssertion init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations33SimulateNearbySharingInteractions : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations33SimulateNearbySharingInteractions supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations33SimulateNearbySharingInteractions initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations33SimulateNearbySharingInteractions init];

@end

@interface _TtCO7Sharing20SFAirDropInvocations6Cancel : SFXPCInvocation

/* class methods */
+[_TtCO7Sharing20SFAirDropInvocations6Cancel supportsSecureCoding];

/* instance methods */
-[_TtCO7Sharing20SFAirDropInvocations6Cancel initWithCoder:];
-[_TtCO7Sharing20SFAirDropInvocations6Cancel init];

@end

@interface NSArray (MyersDiff)

/* instance methods */
-[NSArray  sf_differencesFromArray:removedIndexes:insertedIndexes:];
-[NSArray  sf_differencesFromArray:usingComparator:removedIndexes:insertedIndexes:];

@end

@interface NSXPCConnection (Sharing)

/* instance methods */
-[NSXPCConnection  sf_setQueue:];

@end

@interface NSXPCListener (Sharing)

/* instance methods */
-[NSXPCListener  sf_setQueue:];

@end

@interface NSURL (Sharing)

/* instance methods */
-[NSURL  fileName];
-[NSURL  isiWorkDocument];
-[NSURL  issueSandboxExtensionData];
-[NSURL  valueForQueryKey:];
-[NSURL  coordinateReadingWithSaveToTempDir:completionHandler:];
-[NSURL  coordinateReadingWithSaveToTempDir:options:completionHandler:];

@end

@interface NSItemProvider (Sharing)

/* instance methods */
-[NSItemProvider  supportsMessagesSendCopyRepresentation];
-[NSItemProvider  supportsShareSheetSendCopyRepresentation];
-[NSItemProvider  loadFileURLRequiringOpenInPlace:completionHandler:];
-[NSItemProvider  loadURLClassWithPreviousError:completionHandler:];
-[NSItemProvider  preferredContentTypeForSavingWithCanOpenInPlace:];
-[NSItemProvider  sf_loadSecurityContextWithCompletionHandler:];

@end

@interface SFAirDropUserDefaults (Sharing)

/* instance methods */
-[SFAirDropUserDefaults  description];

@end

