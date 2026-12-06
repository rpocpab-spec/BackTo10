@protocol BKSAccelerometerDelegate <NSObject>

@required

/* required instance methods */
-[BKSAccelerometerDelegate accelerometer:didAccelerateWithTimeStamp:x:y:z:eventType:];

@optional

/* optional instance methods */
-[BKSAccelerometerDelegate accelerometer:didChangeDeviceOrientation:];

@end

@protocol BSDescriptionProviding <NSObject>

@required

/* required instance methods */
-[BSDescriptionProviding descriptionWithMultilinePrefix:];
-[BSDescriptionProviding succinctDescription];
-[BSDescriptionProviding succinctDescriptionBuilder];
-[BSDescriptionProviding descriptionBuilderWithMultilinePrefix:];

@optional

@end

@protocol BSInvalidatable <NSObject>

@required

/* required instance methods */
-[BSInvalidatable invalidate];

@optional

@end

@protocol BSSettingDescriptionProvider <NSObject>

@required

@optional

/* optional instance methods */
-[BSSettingDescriptionProvider settings:keyDescriptionForSetting:];
-[BSSettingDescriptionProvider settings:valueDescriptionForFlag:object:ofSetting:];
-[BSSettingDescriptionProvider keyDescriptionForSetting:];
-[BSSettingDescriptionProvider valueDescriptionForFlag:object:ofSetting:];

@end

@protocol BSXPCCoding <NSObject>

@required

/* required instance methods */
-[BSXPCCoding initWithXPCDictionary:];
-[BSXPCCoding encodeWithXPCDictionary:];

@optional

/* optional instance methods */
-[BSXPCCoding fallbackXPCEncodableClass];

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

@protocol NSSecureCoding <NSCoding>

@required

@property (class, TB,R) supportsSecureCoding;

/* class methods */
+[NSSecureCoding supportsSecureCoding];

@optional

@end

@protocol SBCardItemsControllerRemoteInterface <NSObject>

@required

/* required instance methods */
-[SBCardItemsControllerRemoteInterface setCardItems:forControllerWithIdentifier:];
-[SBCardItemsControllerRemoteInterface getCardItemsForControllerWithIdentifier:withHandler:];

@optional

@end

@protocol SBSCarPlayApplicationIcon <NSObject>

@required

@property (T@"NSData",R,N) iconImageData;
@property (Td,R,N) iconImageScale;
@property (T@"NSString",R,N) localizedDisplayName;

/* required instance methods */
-[SBSCarPlayApplicationIcon iconImageScale];
-[SBSCarPlayApplicationIcon localizedDisplayName];
-[SBSCarPlayApplicationIcon iconImageData];

@optional

@end

@protocol SBSCardItemsControllerRemoteInterface <NSObject>

@required

@optional

@end

@protocol SBSDisplayLayoutElement <NSObject>

@required

@property (TB,R,N,GisSpringBoardElement) springBoardElement;
@property (Tq,R,N) layoutRole;

/* required instance methods */
-[SBSDisplayLayoutElement isSpringBoardElement];
-[SBSDisplayLayoutElement layoutRole];

@optional

@end

@protocol SBSRemoteAlertClientHandle <NSObject>

@required

/* required instance methods */
-[SBSRemoteAlertClientHandle queue_setActive:];
-[SBSRemoteAlertClientHandle queue_token];
-[SBSRemoteAlertClientHandle queue_noteInvalidWithError:];

@optional

@end

@protocol SBSStatusBarStyleOverridesAssertionClient <NSObject>

@required

/* required instance methods */
-[SBSStatusBarStyleOverridesAssertionClient invalidateStatusBarStyleOverridesAssertionsWithIdentifiers:];

@optional

@end

@protocol SBStatusBarStyleOverridesAssertionServer <NSObject>

@required

/* required instance methods */
-[SBStatusBarStyleOverridesAssertionServer activateStatusBarStyleOverridesAssertions:reply:];
-[SBStatusBarStyleOverridesAssertionServer deactivateStatusBarStyleOverridesAssertionsWithIdentifiers:];
-[SBStatusBarStyleOverridesAssertionServer setStatusString:forAssertionWithIdentifier:];

@optional

@end

@interface SBSAbstractApplicationService : SBSAbstractFacilityService

@property (T@"SBSApplicationClient",R,N) client;

/* class methods */
+[SBSAbstractApplicationService serviceFacilityClientClass];

/* instance methods */
-[SBSAbstractApplicationService client];

@end

@interface SBSAbstractFacilityService : NSObject <BSInvalidatable> {
    /* instance variables */
    @"SBSServiceFacilityClient" _client;
}

@property (T@"SBSServiceFacilityClient",R,N) client;
@property (T@"NSObject<OS_dispatch_queue>",R,N) callbackQueue;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBSAbstractFacilityService serviceFacilityClientClass];

/* instance methods */
-[SBSAbstractFacilityService init];
-[SBSAbstractFacilityService invalidate];
-[SBSAbstractFacilityService dealloc];
-[SBSAbstractFacilityService callbackQueue];
-[SBSAbstractFacilityService client];

@end

@interface SBSAbstractSystemService : SBSAbstractFacilityService

@property (T@"SBSSystemServiceClient",R,N) client;

/* class methods */
+[SBSAbstractSystemService serviceFacilityClientClass];

/* instance methods */
-[SBSAbstractSystemService client];

@end

@interface SBSAccelerometer : NSObject <BKSAccelerometerDelegate> {
    /* instance variables */
    @"<SBSAccelerometerDelegate>" _delegate;
    @"BKSAccelerometer" _bksMirror;
}

@property (TB,N) accelerometerEventsEnabled;
@property (Td,N) updateInterval;
@property (Tf,N) xThreshold;
@property (Tf,N) yThreshold;
@property (Tf,N) zThreshold;
@property (TB,N) orientationEventsEnabled;
@property (T@"<SBSAccelerometerDelegate>",W,N,V_delegate) delegate;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBSAccelerometer xThreshold];
-[SBSAccelerometer yThreshold];
-[SBSAccelerometer zThreshold];
-[SBSAccelerometer orientationEventsEnabled];
-[SBSAccelerometer init];
-[SBSAccelerometer setDelegate:];
-[SBSAccelerometer dealloc];
-[SBSAccelerometer delegate];
-[SBSAccelerometer setAccelerometerEventsEnabled:];
-[SBSAccelerometer accelerometerEventsEnabled];
-[SBSAccelerometer updateInterval];
-[SBSAccelerometer setUpdateInterval:];
-[SBSAccelerometer setXThreshold:];
-[SBSAccelerometer setYThreshold:];
-[SBSAccelerometer setZThreshold:];
-[SBSAccelerometer accelerometer:didAccelerateWithTimeStamp:x:y:z:eventType:];
-[SBSAccelerometer currentDeviceOrientation];
-[SBSAccelerometer setOrientationEventsEnabled:];
-[SBSAccelerometer accelerometer:didChangeDeviceOrientation:];

@end

@interface SBSAcquireAssertionAction : BSAction

@property (T@"NSString",R,W,N) assertionName;
@property (T@"NSString",R,W,N) reason;
@property (TI,R,N) port;

/* class methods */
+[SBSAcquireAssertionAction assertionWithAssertionName:reason:withHandler:];

/* instance methods */
-[SBSAcquireAssertionAction assertionName];
-[SBSAcquireAssertionAction keyDescriptionForSetting:];
-[SBSAcquireAssertionAction reason];
-[SBSAcquireAssertionAction port];

@end

@interface SBSApplicationCarPlayService : SBSAbstractApplicationService

/* instance methods */
-[SBSApplicationCarPlayService fetchIconStateForVehicleId:withCompletion:];
-[SBSApplicationCarPlayService setIconState:hiddenIcons:forVehicleId:];
-[SBSApplicationCarPlayService resetIconStateForVehicleId:];
-[SBSApplicationCarPlayService fetchApplicationIconInformationForBundleIdentifier:inVehicle:withCompletion:];

@end

@interface SBSApplicationClient : SBSServiceFacilityClient

/* class methods */
+[SBSApplicationClient serviceFacilityIdentifier];

/* instance methods */
-[SBSApplicationClient fetchRemovabilityForBundleIdentifier:withCompletionHandler:];
-[SBSApplicationClient setRemovalAllowed:forBundleIdentifier:withCompletionHandler:];
-[SBSApplicationClient fetchIconStateForVehicleId:withCompletion:];
-[SBSApplicationClient setIconState:hiddenIcons:forVehicleId:];
-[SBSApplicationClient resetIconStateForVehicleId:];
-[SBSApplicationClient fetchCarApplicationInformationForBundleIdentifier:inVehicle:withCompletion:];
-[SBSApplicationClient fetchWhitePointAdaptivityStyleForDisplayId:withCompletionHandler:];
-[SBSApplicationClient fetchApplicationShortcutItemsOfTypes:forBundleIdentifier:withCompletionHandler:];
-[SBSApplicationClient updateDynamicApplicationShortcutItems:bundleIdentifier:];

@end

@interface SBSApplicationHarmonyService : SBSAbstractApplicationService

/* instance methods */
-[SBSApplicationHarmonyService fetchWhitePointAdaptivityStyleForDisplayId:withCompletionHandler:];

@end

@interface SBSApplicationRemovabilityService : SBSAbstractApplicationService

/* instance methods */
-[SBSApplicationRemovabilityService fetchRemovabilityForBundleIdentifier:withCompletionHandler:];
-[SBSApplicationRemovabilityService setRemovalAllowed:forBundleIdentifier:withCompletionHandler:];
-[SBSApplicationRemovabilityService setRemovalAllowed:forBundleIdentifier:withCompletion:];

@end

@interface SBSApplicationShortcutContactIcon : SBSApplicationShortcutIcon {
    /* instance variables */
    @"NSString" _contactIdentifier;
    @"NSString" _firstName;
    @"NSString" _lastName;
    @"NSData" _imageData;
}

@property (T@"NSString",R,N,V_contactIdentifier) contactIdentifier;
@property (T@"NSString",R,N,V_firstName) firstName;
@property (T@"NSString",R,N,V_lastName) lastName;
@property (T@"NSData",R,N,V_imageData) imageData;

/* instance methods */
-[SBSApplicationShortcutContactIcon _initForSubclass];
-[SBSApplicationShortcutContactIcon isEqual:];
-[SBSApplicationShortcutContactIcon hash];
-[SBSApplicationShortcutContactIcon initWithXPCDictionary:];
-[SBSApplicationShortcutContactIcon encodeWithXPCDictionary:];
-[SBSApplicationShortcutContactIcon contactIdentifier];
-[SBSApplicationShortcutContactIcon initWithContactIdentifier:];
-[SBSApplicationShortcutContactIcon initWithFirstName:lastName:];
-[SBSApplicationShortcutContactIcon imageData];
-[SBSApplicationShortcutContactIcon firstName];
-[SBSApplicationShortcutContactIcon lastName];
-[SBSApplicationShortcutContactIcon initWithFirstName:lastName:imageData:];

@end

@interface SBSApplicationShortcutCustomImageIcon : SBSApplicationShortcutIcon {
    /* instance variables */
    B _isTemplate;
    @"NSData" _imageData;
    q _dataType;
}

@property (T@"NSData",R,N,V_imageData) imageData;
@property (Tq,R,N,V_dataType) dataType;
@property (TB,R,N,V_isTemplate) isTemplate;
@property (T@"NSData",R,N) imagePNGData;

/* instance methods */
-[SBSApplicationShortcutCustomImageIcon _initForSubclass];
-[SBSApplicationShortcutCustomImageIcon initWithImageData:dataType:];
-[SBSApplicationShortcutCustomImageIcon imagePNGData];
-[SBSApplicationShortcutCustomImageIcon isEqual:];
-[SBSApplicationShortcutCustomImageIcon hash];
-[SBSApplicationShortcutCustomImageIcon initWithXPCDictionary:];
-[SBSApplicationShortcutCustomImageIcon isTemplate];
-[SBSApplicationShortcutCustomImageIcon encodeWithXPCDictionary:];
-[SBSApplicationShortcutCustomImageIcon initWithImageData:dataType:isTemplate:];
-[SBSApplicationShortcutCustomImageIcon initWithImagePNGData:];
-[SBSApplicationShortcutCustomImageIcon imageData];
-[SBSApplicationShortcutCustomImageIcon dataType];

@end

@interface SBSApplicationShortcutIcon : NSObject <BSXPCCoding, NSCopying>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBSApplicationShortcutIcon _initForSubclass];
-[SBSApplicationShortcutIcon init];
-[SBSApplicationShortcutIcon copyWithZone:];
-[SBSApplicationShortcutIcon initWithXPCDictionary:];
-[SBSApplicationShortcutIcon encodeWithXPCDictionary:];

@end

@interface SBSApplicationShortcutItem : NSObject <BSXPCCoding, NSCopying> {
    /* instance variables */
    @"NSString" _type;
    @"NSString" _localizedTitle;
    @"NSString" _localizedSubtitle;
    @"SBSApplicationShortcutIcon" _icon;
    Q _activationMode;
    @"NSString" _bundleIdentifierToLaunch;
    @"NSData" _userInfoData;
}

@property (T@"NSData",&,N,V_userInfoData) userInfoData;
@property (T@"NSString",C,N,V_type) type;
@property (T@"NSString",C,N,V_localizedTitle) localizedTitle;
@property (T@"NSString",C,N,V_localizedSubtitle) localizedSubtitle;
@property (T@"SBSApplicationShortcutIcon",C,N,V_icon) icon;
@property (T@"NSDictionary",C,N) userInfo;
@property (TQ,N,V_activationMode) activationMode;
@property (T@"NSString",C,N,V_bundleIdentifierToLaunch) bundleIdentifierToLaunch;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBSApplicationShortcutItem _staticApplicationShortcutItemsFromInfoPlistEntry:];

/* instance methods */
-[SBSApplicationShortcutItem setBundleIdentifierToLaunch:];
-[SBSApplicationShortcutItem _localizeWithHandler:];
-[SBSApplicationShortcutItem isEqual:];
-[SBSApplicationShortcutItem hash];
-[SBSApplicationShortcutItem description];
-[SBSApplicationShortcutItem userInfo];
-[SBSApplicationShortcutItem setType:];
-[SBSApplicationShortcutItem type];
-[SBSApplicationShortcutItem copyWithZone:];
-[SBSApplicationShortcutItem activationMode];
-[SBSApplicationShortcutItem setActivationMode:];
-[SBSApplicationShortcutItem setUserInfo:];
-[SBSApplicationShortcutItem setIcon:];
-[SBSApplicationShortcutItem initWithXPCDictionary:];
-[SBSApplicationShortcutItem encodeWithXPCDictionary:];
-[SBSApplicationShortcutItem icon];
-[SBSApplicationShortcutItem localizedTitle];
-[SBSApplicationShortcutItem localizedSubtitle];
-[SBSApplicationShortcutItem userInfoData];
-[SBSApplicationShortcutItem setLocalizedTitle:];
-[SBSApplicationShortcutItem setLocalizedSubtitle:];
-[SBSApplicationShortcutItem setUserInfoData:];
-[SBSApplicationShortcutItem bundleIdentifierToLaunch];

@end

@interface SBSApplicationShortcutService : SBSAbstractApplicationService

/* instance methods */
-[SBSApplicationShortcutService fetchDynamicApplicationShortcutItemsWithCompletionHandler:];
-[SBSApplicationShortcutService updateDynamicApplicationShortcutItems:];
-[SBSApplicationShortcutService fetchApplicationShortcutItemsOfTypes:forBundleIdentifier:withCompletionHandler:];
-[SBSApplicationShortcutService updateDynamicApplicationShortcutItems:forBundleIdentifier:];
-[SBSApplicationShortcutService fetchDynamicApplicationShortcutItemsForBundleIdentifier:completionHandler:];
-[SBSApplicationShortcutService updateDynamicApplicationShortcutItems:bundleIdentifier:];

@end

@interface SBSApplicationShortcutServiceFetchResult : NSObject <BSXPCCoding, NSCopying> {
    /* instance variables */
    @"NSArray" _staticApplicationShortcutItems;
    @"NSArray" _dynamicApplicationShortcutItems;
}

@property (T@"NSArray",R,N,V_staticApplicationShortcutItems) staticApplicationShortcutItems;
@property (T@"NSArray",R,N,V_dynamicApplicationShortcutItems) dynamicApplicationShortcutItems;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBSApplicationShortcutServiceFetchResult initWithStaticApplicationShortcutItems:dynamicApplicationShortcutItems:];
-[SBSApplicationShortcutServiceFetchResult init];
-[SBSApplicationShortcutServiceFetchResult isEqual:];
-[SBSApplicationShortcutServiceFetchResult hash];
-[SBSApplicationShortcutServiceFetchResult dynamicApplicationShortcutItems];
-[SBSApplicationShortcutServiceFetchResult copyWithZone:];
-[SBSApplicationShortcutServiceFetchResult initWithXPCDictionary:];
-[SBSApplicationShortcutServiceFetchResult encodeWithXPCDictionary:];
-[SBSApplicationShortcutServiceFetchResult staticApplicationShortcutItems];

@end

@interface SBSApplicationShortcutSystemIcon : SBSApplicationShortcutIcon {
    /* instance variables */
    q _type;
}

@property (Tq,R,N,V_type) type;

/* instance methods */
-[SBSApplicationShortcutSystemIcon _initForSubclass];
-[SBSApplicationShortcutSystemIcon isEqual:];
-[SBSApplicationShortcutSystemIcon hash];
-[SBSApplicationShortcutSystemIcon type];
-[SBSApplicationShortcutSystemIcon initWithType:];
-[SBSApplicationShortcutSystemIcon initWithXPCDictionary:];
-[SBSApplicationShortcutSystemIcon encodeWithXPCDictionary:];

@end

@interface SBSApplicationShortcutTemplateIcon : SBSApplicationShortcutIcon {
    /* instance variables */
    @"NSString" _templateImageName;
}

@property (T@"NSString",R,N,V_templateImageName) templateImageName;

/* instance methods */
-[SBSApplicationShortcutTemplateIcon _initForSubclass];
-[SBSApplicationShortcutTemplateIcon isEqual:];
-[SBSApplicationShortcutTemplateIcon hash];
-[SBSApplicationShortcutTemplateIcon initWithXPCDictionary:];
-[SBSApplicationShortcutTemplateIcon encodeWithXPCDictionary:];
-[SBSApplicationShortcutTemplateIcon initWithTemplateImageName:];
-[SBSApplicationShortcutTemplateIcon templateImageName];

@end

@interface SBSAssertion : NSObject {
    /* instance variables */
    @"NSString" _assertionName;
    @"NSString" _reason;
    I _port;
    {_opaque_pthread_mutex_t="__sig"q"__opaque"[56c]} _lock;
}

@property (T@"NSString",R,C,N,V_assertionName) assertionName;
@property (T@"NSString",R,C,N,V_reason) reason;

/* instance methods */
-[SBSAssertion assertionName];
-[SBSAssertion init];
-[SBSAssertion invalidate];
-[SBSAssertion dealloc];
-[SBSAssertion reason];
-[SBSAssertion initWithAssertionName:reason:port:];

@end

@interface SBSBiometricsService : SBSAbstractSystemService

/* instance methods */
-[SBSBiometricsService fetchUnlockCredentialSetWithCompletion:];
-[SBSBiometricsService acquireUnlockSuppressionAssertionForReason:completion:];

@end

@interface SBSCardItem : NSObject <NSCopying, NSSecureCoding> {
    /* instance variables */
    B _requiresPasscode;
    @"NSString" _identifier;
    @"NSString" _categoryIdentifier;
    @"NSData" _iconData;
    @"NSString" _title;
    @"NSString" _subtitle;
    @"NSString" _body;
    @"NSString" _bundleName;
    @"NSDictionary" _userInfo;
    @"UIImage" _thumbnail;
}

@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@"NSString",C,N,V_categoryIdentifier) categoryIdentifier;
@property (T@"NSData",C,N,V_iconData) iconData;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_subtitle) subtitle;
@property (T@"NSString",C,N,V_body) body;
@property (TB,N,V_requiresPasscode) requiresPasscode;
@property (T@"NSString",C,N,V_bundleName) bundleName;
@property (T@"NSDictionary",C,N,V_userInfo) userInfo;
@property (T@"UIImage",C,N,V_thumbnail) thumbnail;

/* class methods */
+[SBSCardItem supportsSecureCoding];

/* instance methods */
-[SBSCardItem setRequiresPasscode:];
-[SBSCardItem initWithIdentifier:categoryIdentifier:iconData:title:subtitle:body:requiresPasscode:bundleName:userInfo:];
-[SBSCardItem requiresPasscode];
-[SBSCardItem initWithIdentifier:iconData:title:body:requiresPasscode:bundleName:userInfo:];
-[SBSCardItem initWithCoder:];
-[SBSCardItem encodeWithCoder:];
-[SBSCardItem setTitle:];
-[SBSCardItem isEqual:];
-[SBSCardItem hash];
-[SBSCardItem description];
-[SBSCardItem identifier];
-[SBSCardItem userInfo];
-[SBSCardItem title];
-[SBSCardItem copyWithZone:];
-[SBSCardItem setIdentifier:];
-[SBSCardItem body];
-[SBSCardItem setUserInfo:];
-[SBSCardItem setSubtitle:];
-[SBSCardItem subtitle];
-[SBSCardItem setBody:];
-[SBSCardItem setCategoryIdentifier:];
-[SBSCardItem categoryIdentifier];
-[SBSCardItem thumbnail];
-[SBSCardItem setThumbnail:];
-[SBSCardItem setBundleName:];
-[SBSCardItem bundleName];
-[SBSCardItem iconData];
-[SBSCardItem setIconData:];
-[SBSCardItem sortDate];

@end

@interface SBSCardItemsController : NSObject <SBSCardItemsControllerRemoteInterface> {
    /* instance variables */
    @"NSString" _identifier;
    @"NSXPCConnection" _connection;
}

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBSCardItemsController setCardItems:];
-[SBSCardItemsController getCardItemsWithHandler:];
-[SBSCardItemsController dealloc];
-[SBSCardItemsController initWithIdentifier:];

@end

@interface SBSDisplayLayoutElement : FBSDisplayLayoutElement <SBSDisplayLayoutElement>

@property (Tq,N) layoutRole;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;
@property (TB,R,N,GisSpringBoardElement) springBoardElement;

/* instance methods */
-[SBSDisplayLayoutElement initWithIdentifier:layoutRole:];
-[SBSDisplayLayoutElement isSpringBoardElement];
-[SBSDisplayLayoutElement layoutRole];
-[SBSDisplayLayoutElement setLayoutRole:];
-[SBSDisplayLayoutElement succinctDescriptionBuilder];

@end

@interface SBSHardwareButtonService : SBSAbstractSystemService {
    /* instance variables */
    @"NSMutableArray" _consumers;
    Q _eventMask;
    q _maximumPriority;
}

@property (T@"NSMutableArray",&,N,V_consumers) consumers;
@property (TQ,N,V_eventMask) eventMask;
@property (Tq,N,V_maximumPriority) maximumPriority;

/* class methods */
+[SBSHardwareButtonService sharedInstance];

/* instance methods */
-[SBSHardwareButtonService consumerInfoWillInvalidate:];
-[SBSHardwareButtonService _setApplicationClientEventMask:priority:];
-[SBSHardwareButtonService _resetEventMask];
-[SBSHardwareButtonService _viableConsumerForEvent:priority:];
-[SBSHardwareButtonService _addEventConsumerInfo:];
-[SBSHardwareButtonService _mainQueue_handleButtonPressMessage:forButtonKind:priority:];
-[SBSHardwareButtonService acquireHomeHardwareButtonHintSuppressionAssertionForReason:completion:];
-[SBSHardwareButtonService handleButtonPressMessage:forButtonKind:priority:];
-[SBSHardwareButtonService setConsumers:];
-[SBSHardwareButtonService maximumPriority];
-[SBSHardwareButtonService setMaximumPriority:];
-[SBSHardwareButtonService description];
-[SBSHardwareButtonService eventMask];
-[SBSHardwareButtonService setEventMask:];
-[SBSHardwareButtonService consumers];
-[SBSHardwareButtonService fetchHapticTypeForButtonKind:completion:];
-[SBSHardwareButtonService setHapticType:forButtonKind:];
-[SBSHardwareButtonService beginConsumingPressesForButtonKind:eventConsumer:priority:];

@end

@interface SBSLockScreenPluginService : NSObject

/* instance methods */
-[SBSLockScreenPluginService _serializedDataForContext:];
-[SBSLockScreenPluginService enableLockScreenBundle:withContext:];
-[SBSLockScreenPluginService disableLockScreenBundle:withContext:];

@end

@interface SBSRelaunchAction : BSAction

@property (T@"NSString",R,C,N) reason;
@property (TQ,R,N) options;
@property (T@"NSURL",R,&,N) targetURL;

/* class methods */
+[SBSRelaunchAction actionWithReason:options:targetURL:];

/* instance methods */
-[SBSRelaunchAction initWithReason:options:targetURL:];
-[SBSRelaunchAction targetURL];
-[SBSRelaunchAction options];
-[SBSRelaunchAction reason];

@end

@interface SBSRemoteAlertActivationContext : NSObject <BSDescriptionProviding, BSSettingDescriptionProvider, BSXPCCoding, NSSecureCoding> {
    /* instance variables */
    @"BSMutableSettings" _settings;
    @"NSSet" _actions;
}

@property (T@"NSString",&,N) reason;
@property (T@"NSSet",&,N,V_actions) actions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBSRemoteAlertActivationContext supportsSecureCoding];

/* instance methods */
-[SBSRemoteAlertActivationContext settings:keyDescriptionForSetting:];
-[SBSRemoteAlertActivationContext settings:valueDescriptionForFlag:object:ofSetting:];
-[SBSRemoteAlertActivationContext _initWithSettings:actions:];
-[SBSRemoteAlertActivationContext init];
-[SBSRemoteAlertActivationContext initWithCoder:];
-[SBSRemoteAlertActivationContext setActions:];
-[SBSRemoteAlertActivationContext encodeWithCoder:];
-[SBSRemoteAlertActivationContext dealloc];
-[SBSRemoteAlertActivationContext description];
-[SBSRemoteAlertActivationContext actions];
-[SBSRemoteAlertActivationContext reason];
-[SBSRemoteAlertActivationContext initWithXPCDictionary:];
-[SBSRemoteAlertActivationContext initWithActions:];
-[SBSRemoteAlertActivationContext encodeWithXPCDictionary:];
-[SBSRemoteAlertActivationContext setReason:];
-[SBSRemoteAlertActivationContext descriptionWithMultilinePrefix:];
-[SBSRemoteAlertActivationContext succinctDescription];
-[SBSRemoteAlertActivationContext succinctDescriptionBuilder];
-[SBSRemoteAlertActivationContext descriptionBuilderWithMultilinePrefix:];

@end

@interface SBSRemoteAlertActivationOptions : SBSRemoteAlertActivationContext

@end

@interface SBSRemoteAlertClient : FBSSystemServiceFacilityClient {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSObject<OS_dispatch_queue>" _handleObserverQueue;
    @"NSMutableDictionary" _portToHandleMap;
    @"NSMutableDictionary" _portToDeathWatcherMap;
}

@property (T@"NSObject<OS_dispatch_queue>",R,N,V_queue) queue;
@property (T@"NSObject<OS_dispatch_queue>",R,N,V_handleObserverQueue) handleObserverQueue;

/* class methods */
+[SBSRemoteAlertClient sharedInstance];

/* instance methods */
-[SBSRemoteAlertClient initWithIdentifier:calloutQueue:];
-[SBSRemoteAlertClient handleMessage:withType:];
-[SBSRemoteAlertClient _queue_addHandleForToken:];
-[SBSRemoteAlertClient _queue_removeHandleForTokenStore:withErrorCode:underlyingError:];
-[SBSRemoteAlertClient queue_lookupHandlesForRemoteAlertWithDefinition:creatingIfNone:withCompletion:];
-[SBSRemoteAlertClient queue_newHandleForRemoteAlertWithDefinition:context:];
-[SBSRemoteAlertClient queue_activateRemoteAlertForHandle:withContext:];
-[SBSRemoteAlertClient queue_invalidateRemoteAlertForHandle:];
-[SBSRemoteAlertClient handleObserverQueue];
-[SBSRemoteAlertClient dealloc];
-[SBSRemoteAlertClient queue];

@end

@interface SBSRemoteAlertConfiguration : SBSRemoteAlertDefinition

@property (T@"NSDictionary",&,D,N) userInfo;

@end

@interface SBSRemoteAlertConfigurationContext : NSObject <BSXPCCoding, NSSecureCoding> {
    /* instance variables */
    @"NSDictionary" _userInfo;
    @"NSObject<OS_xpc_object>" _xpcEndpoint;
    @"NSSet" _actions;
}

@property (T@"NSDictionary",&,N,V_userInfo) userInfo;
@property (T@"NSObject<OS_xpc_object>",&,N,V_xpcEndpoint) xpcEndpoint;
@property (T@"NSSet",&,N,V_actions) actions;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBSRemoteAlertConfigurationContext supportsSecureCoding];

/* instance methods */
-[SBSRemoteAlertConfigurationContext xpcEndpoint];
-[SBSRemoteAlertConfigurationContext setXpcEndpoint:];
-[SBSRemoteAlertConfigurationContext init];
-[SBSRemoteAlertConfigurationContext initWithCoder:];
-[SBSRemoteAlertConfigurationContext setActions:];
-[SBSRemoteAlertConfigurationContext encodeWithCoder:];
-[SBSRemoteAlertConfigurationContext actions];
-[SBSRemoteAlertConfigurationContext userInfo];
-[SBSRemoteAlertConfigurationContext setUserInfo:];
-[SBSRemoteAlertConfigurationContext initWithXPCDictionary:];
-[SBSRemoteAlertConfigurationContext encodeWithXPCDictionary:];

@end

@interface SBSRemoteAlertDefinition : NSObject <BSXPCCoding, BSDescriptionProviding> {
    /* instance variables */
    @"NSString" _serviceName;
    @"NSString" _vcClassName;
    @"NSDictionary" _userInfo;
    @"NSString" _impersonatedCarPlayAppIdentifier;
    B _forCarPlay;
}

@property (T@"NSDictionary",&,N,V_userInfo) userInfo;
@property (T@"NSString",&,N,V_impersonatedCarPlayAppIdentifier) impersonatedCarPlayAppIdentifier;
@property (TB,N,GisForCarPlay,V_forCarPlay) forCarPlay;
@property (T@"NSString",R,N,V_serviceName) serviceName;
@property (T@"NSString",R,N,V_vcClassName) viewControllerClassName;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[SBSRemoteAlertDefinition initWithServiceName:viewControllerClassName:];
-[SBSRemoteAlertDefinition setImpersonatedCarPlayAppIdentifier:];
-[SBSRemoteAlertDefinition setForCarPlay:];
-[SBSRemoteAlertDefinition impersonatedCarPlayAppIdentifier];
-[SBSRemoteAlertDefinition isForCarPlay];
-[SBSRemoteAlertDefinition init];
-[SBSRemoteAlertDefinition description];
-[SBSRemoteAlertDefinition userInfo];
-[SBSRemoteAlertDefinition setUserInfo:];
-[SBSRemoteAlertDefinition initWithXPCDictionary:];
-[SBSRemoteAlertDefinition encodeWithXPCDictionary:];
-[SBSRemoteAlertDefinition serviceName];
-[SBSRemoteAlertDefinition viewControllerClassName];
-[SBSRemoteAlertDefinition descriptionWithMultilinePrefix:];
-[SBSRemoteAlertDefinition succinctDescription];
-[SBSRemoteAlertDefinition succinctDescriptionBuilder];
-[SBSRemoteAlertDefinition descriptionBuilderWithMultilinePrefix:];

@end

@interface SBSRemoteAlertHandle : NSObject <SBSRemoteAlertClientHandle> {
    /* instance variables */
    @"SBSRemoteAlertClient" _client;
    @"NSObject<OS_dispatch_queue>" _queue;
    @"BSMachPortSendRight" _token;
    B _active;
    @"NSHashTable" _observers;
}

@property (TB,R,N,GisActive) active;
@property (TB,R,N,GisValid) valid;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBSRemoteAlertHandle _lookupHandlesForDefinition:creatingIfNone:];
+[SBSRemoteAlertHandle newHandleWithDefinition:configurationContext:];
+[SBSRemoteAlertHandle lookupHandlesForDefinition:];
+[SBSRemoteAlertHandle lookupHandlesForDefinition:creatingIfNone:];
+[SBSRemoteAlertHandle lookupHandlesForConfiguration:creatingIfNone:];
+[SBSRemoteAlertHandle handleWithConfiguration:];

/* instance methods */
-[SBSRemoteAlertHandle queue_setActive:];
-[SBSRemoteAlertHandle queue_token];
-[SBSRemoteAlertHandle _initWithHandleToken:];
-[SBSRemoteAlertHandle queue_noteInvalidWithError:];
-[SBSRemoteAlertHandle _queue_callObserversWithBlock:];
-[SBSRemoteAlertHandle activateWithOptions:];
-[SBSRemoteAlertHandle init];
-[SBSRemoteAlertHandle invalidate];
-[SBSRemoteAlertHandle isActive];
-[SBSRemoteAlertHandle isValid];
-[SBSRemoteAlertHandle addObserver:];
-[SBSRemoteAlertHandle removeObserver:];
-[SBSRemoteAlertHandle activateWithContext:];

@end

@interface SBSServiceFacilityClient : FBSSystemServiceFacilityClient {
    /* instance variables */
    q _numberOfCheckOuts;
}

/* class methods */
+[SBSServiceFacilityClient serviceFacilityIdentifier];
+[SBSServiceFacilityClient checkOutClientWithClass:];
+[SBSServiceFacilityClient checkInClient:];

/* instance methods */
-[SBSServiceFacilityClient initWithIdentifier:calloutQueue:];
-[SBSServiceFacilityClient initWithCalloutQueue:];
-[SBSServiceFacilityClient _incrementCheckout];
-[SBSServiceFacilityClient _decrementCheckout];

@end

@interface SBSStatusBarStyleOverridesAssertion : NSObject {
    /* instance variables */
    @"SBSStatusBarStyleOverridesAssertionData" _assertionData;
    @? _invalidationHandler;
}

@property (T@"SBSStatusBarStyleOverridesAssertionData",&,N,V_assertionData) assertionData;
@property (T@?,C,N,V_invalidationHandler) invalidationHandler;
@property (Ti,R,N) statusBarStyleOverrides;
@property (Ti,R,N) pid;
@property (TB,R,N,GisExclusive) exclusive;
@property (TB,R,N) showsWhenForeground;
@property (T@"NSString",C,N) statusString;
@property (T@"NSString",R,C,N) uniqueIdentifier;

/* class methods */
+[SBSStatusBarStyleOverridesAssertion assertionWithStatusBarStyleOverrides:forPID:exclusive:showsWhenForeground:];
+[SBSStatusBarStyleOverridesAssertion backgroundLocationAssertionForPID:];

/* instance methods */
-[SBSStatusBarStyleOverridesAssertion initWithStatusBarStyleOverridesAssertionData:];
-[SBSStatusBarStyleOverridesAssertion statusBarStyleOverrides];
-[SBSStatusBarStyleOverridesAssertion showsWhenForeground];
-[SBSStatusBarStyleOverridesAssertion acquireWithHandler:onQueue:];
-[SBSStatusBarStyleOverridesAssertion assertionData];
-[SBSStatusBarStyleOverridesAssertion setAssertionData:];
-[SBSStatusBarStyleOverridesAssertion invalidate];
-[SBSStatusBarStyleOverridesAssertion dealloc];
-[SBSStatusBarStyleOverridesAssertion isExclusive];
-[SBSStatusBarStyleOverridesAssertion uniqueIdentifier];
-[SBSStatusBarStyleOverridesAssertion invalidationHandler];
-[SBSStatusBarStyleOverridesAssertion setInvalidationHandler:];
-[SBSStatusBarStyleOverridesAssertion setStatusString:];
-[SBSStatusBarStyleOverridesAssertion statusString];
-[SBSStatusBarStyleOverridesAssertion initWithStatusBarStyleOverrides:forPID:exclusive:showsWhenForeground:];
-[SBSStatusBarStyleOverridesAssertion acquireWithHandler:invalidationHandler:];
-[SBSStatusBarStyleOverridesAssertion pid];

@end

@interface SBSStatusBarStyleOverridesAssertionData : NSObject <NSSecureCoding> {
    /* instance variables */
    i _statusBarStyleOverrides;
    i _pid;
    B _exclusive;
    B _showsWhenForeground;
    @"NSString" _statusString;
    @"NSString" _uniqueIdentifier;
}

@property (Ti,N,V_statusBarStyleOverrides) statusBarStyleOverrides;
@property (Ti,N,V_pid) pid;
@property (TB,N,GisExclusive,V_exclusive) exclusive;
@property (TB,N,V_showsWhenForeground) showsWhenForeground;
@property (T@"NSString",C,N,V_uniqueIdentifier) uniqueIdentifier;
@property (T@"NSString",C,N,V_statusString) statusString;

/* class methods */
+[SBSStatusBarStyleOverridesAssertionData supportsSecureCoding];

/* instance methods */
-[SBSStatusBarStyleOverridesAssertionData statusBarStyleOverrides];
-[SBSStatusBarStyleOverridesAssertionData showsWhenForeground];
-[SBSStatusBarStyleOverridesAssertionData initWithStatusBarStyleOverrides:forPID:exclusive:showsWhenForeground:uniqueIdentifier:];
-[SBSStatusBarStyleOverridesAssertionData setStatusBarStyleOverrides:];
-[SBSStatusBarStyleOverridesAssertionData setShowsWhenForeground:];
-[SBSStatusBarStyleOverridesAssertionData init];
-[SBSStatusBarStyleOverridesAssertionData initWithCoder:];
-[SBSStatusBarStyleOverridesAssertionData encodeWithCoder:];
-[SBSStatusBarStyleOverridesAssertionData isExclusive];
-[SBSStatusBarStyleOverridesAssertionData uniqueIdentifier];
-[SBSStatusBarStyleOverridesAssertionData setUniqueIdentifier:];
-[SBSStatusBarStyleOverridesAssertionData setPid:];
-[SBSStatusBarStyleOverridesAssertionData setStatusString:];
-[SBSStatusBarStyleOverridesAssertionData setExclusive:];
-[SBSStatusBarStyleOverridesAssertionData statusString];
-[SBSStatusBarStyleOverridesAssertionData initWithStatusBarStyleOverrides:forPID:exclusive:showsWhenForeground:];
-[SBSStatusBarStyleOverridesAssertionData pid];

@end

@interface SBSStatusBarStyleOverridesAssertionManager : NSObject <SBSStatusBarStyleOverridesAssertionClient> {
    /* instance variables */
    @"NSMapTable" _assertionsByIdentifier;
    @"NSXPCConnection" _sbXPCConnection;
    @"NSObject<OS_dispatch_queue>" _internalQueue;
}

@property (T@"NSMapTable",&,N,V_assertionsByIdentifier) assertionsByIdentifier;
@property (T@"NSXPCConnection",&,N,V_sbXPCConnection) sbXPCConnection;
@property (T@"NSObject<OS_dispatch_queue>",&,N,V_internalQueue) internalQueue;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[SBSStatusBarStyleOverridesAssertionManager sharedInstance];

/* instance methods */
-[SBSStatusBarStyleOverridesAssertionManager removeStatusBarStyleOverridesAssertion:];
-[SBSStatusBarStyleOverridesAssertionManager updateStatusStringForAssertion:];
-[SBSStatusBarStyleOverridesAssertionManager addStatusBarStyleOverridesAssertion:withHandler:onQueue:];
-[SBSStatusBarStyleOverridesAssertionManager invalidateStatusBarStyleOverridesAssertionsWithIdentifiers:];
-[SBSStatusBarStyleOverridesAssertionManager _reactivateAssertions];
-[SBSStatusBarStyleOverridesAssertionManager _internalQueue_removeStatusBarStyleOverridesAssertionWithIdentifier:invalidate:];
-[SBSStatusBarStyleOverridesAssertionManager assertionsByIdentifier];
-[SBSStatusBarStyleOverridesAssertionManager setAssertionsByIdentifier:];
-[SBSStatusBarStyleOverridesAssertionManager sbXPCConnection];
-[SBSStatusBarStyleOverridesAssertionManager setSbXPCConnection:];
-[SBSStatusBarStyleOverridesAssertionManager init];
-[SBSStatusBarStyleOverridesAssertionManager _tearDownXPCConnection];
-[SBSStatusBarStyleOverridesAssertionManager setInternalQueue:];
-[SBSStatusBarStyleOverridesAssertionManager internalQueue];

@end

@interface SBSSystemServiceClient : SBSServiceFacilityClient {
    /* instance variables */
    B _buttonEventServiceIsWaitingForServerMessages;
}

/* class methods */
+[SBSSystemServiceClient serviceFacilityIdentifier];

/* instance methods */
-[SBSSystemServiceClient handleMessage:withType:];
-[SBSSystemServiceClient fetchUnlockCredentialSetWithCompletion:];
-[SBSSystemServiceClient acquireAssertionOfType:forReason:withCompletion:];
-[SBSSystemServiceClient setEventMask:forButtonKind:priority:];
-[SBSSystemServiceClient setButtonEventServiceIsWaitingForServerMessages:];
-[SBSSystemServiceClient _handleButtonEventConsumePressMessage:];
-[SBSSystemServiceClient fetchHapticTypeForButtonKind:completion:];
-[SBSSystemServiceClient setHapticType:forButtonKind:];

@end

@interface SBSWallpaperClient : FBSSystemServiceFacilityClient

/* instance methods */
-[SBSWallpaperClient initWithIdentifier:calloutQueue:];
-[SBSWallpaperClient initWithCalloutQueue:];
-[SBSWallpaperClient fetchThumbnailForVariant:completionHandler:];

@end

@interface SBSWallpaperService : NSObject {
    /* instance variables */
    @"SBSWallpaperClient" _client;
    @"NSObject<OS_dispatch_queue>" _callbackQueue;
    B _wasInvalidated;
}

/* instance methods */
-[SBSWallpaperService init];
-[SBSWallpaperService invalidate];
-[SBSWallpaperService dealloc];
-[SBSWallpaperService fetchThumbnailForVariant:completionHandler:];

@end

@interface SBSpringBoardDiedDeactivationHandler : NSObject {
    /* instance variables */
    @"BSPortDeathWatcher" _portDeathWatcher;
    @"NSMutableArray" _handlerBlockArray;
    @"NSLock" _lock;
}

/* class methods */
+[SBSpringBoardDiedDeactivationHandler sharedInstance];

/* instance methods */
-[SBSpringBoardDiedDeactivationHandler addDeactivationBlock:];
-[SBSpringBoardDiedDeactivationHandler init];
-[SBSpringBoardDiedDeactivationHandler dealloc];

@end

@interface _SBSCarPlayApplicationInfo : NSObject <SBSCarPlayApplicationIcon> {
    /* instance variables */
    @"NSData" _iconImageData;
    d _iconImageScale;
    @"NSString" _localizedDisplayName;
}

@property (T@"NSData",&,N,V_iconImageData) iconImageData;
@property (Td,N,V_iconImageScale) iconImageScale;
@property (T@"NSString",&,N,V_localizedDisplayName) localizedDisplayName;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[_SBSCarPlayApplicationInfo iconImageScale];
-[_SBSCarPlayApplicationInfo setIconImageScale:];
-[_SBSCarPlayApplicationInfo localizedDisplayName];
-[_SBSCarPlayApplicationInfo iconImageData];
-[_SBSCarPlayApplicationInfo setIconImageData:];
-[_SBSCarPlayApplicationInfo setLocalizedDisplayName:];

@end

@interface _SBSDisplayIdentifiersCache : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _queue;
    @"NSSet" _displayIdentifiers;
    i _changedToken;
    @? _changedBlock;
}

/* class methods */
+[_SBSDisplayIdentifiersCache sharedInstance];

/* instance methods */
-[_SBSDisplayIdentifiersCache _queue_noteChanged];
-[_SBSDisplayIdentifiersCache displayIdentifiers];
-[_SBSDisplayIdentifiersCache registerChangedBlock:];
-[_SBSDisplayIdentifiersCache init];
-[_SBSDisplayIdentifiersCache dealloc];

@end

@interface _SBSHardwareButtonEventConsumerInfo : NSObject <BSInvalidatable> {
    /* instance variables */
    B _valid;
    @"SBSHardwareButtonService" _service;
    @"<SBSHardwareButtonEventConsuming>" _consumer;
    Q _eventMask;
    q _eventPriority;
}

@property (TB,N,GisValid,V_valid) valid;
@property (T@"SBSHardwareButtonService",W,N,V_service) service;
@property (T@"<SBSHardwareButtonEventConsuming>",&,N,V_consumer) consumer;
@property (TQ,N,V_eventMask) eventMask;
@property (Tq,N,V_eventPriority) eventPriority;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* class methods */
+[_SBSHardwareButtonEventConsumerInfo infoWithConsumer:];

/* instance methods */
-[_SBSHardwareButtonEventConsumerInfo eventPriority];
-[_SBSHardwareButtonEventConsumerInfo setEventPriority:];
-[_SBSHardwareButtonEventConsumerInfo invalidate];
-[_SBSHardwareButtonEventConsumerInfo dealloc];
-[_SBSHardwareButtonEventConsumerInfo description];
-[_SBSHardwareButtonEventConsumerInfo isValid];
-[_SBSHardwareButtonEventConsumerInfo eventMask];
-[_SBSHardwareButtonEventConsumerInfo setEventMask:];
-[_SBSHardwareButtonEventConsumerInfo setConsumer:];
-[_SBSHardwareButtonEventConsumerInfo consumer];
-[_SBSHardwareButtonEventConsumerInfo setValid:];
-[_SBSHardwareButtonEventConsumerInfo setService:];
-[_SBSHardwareButtonEventConsumerInfo service];

@end

@interface NSObject (SBS)

/* class methods */
+[NSObject  sbs_dataFromObject:];
+[NSObject  sbs_objectFromData:];
+[NSObject  sbs_dataWithValue:];
+[NSObject  sbs_valueFromData:ofType:];

@end

@interface NSString (SBS)

/* class methods */
+[NSString  sbs_stringFromCGRect:];

/* instance methods */
-[NSString  sbs_cgRectValue];

@end

@interface FBSDisplayLayoutElement (SBSDisplayLayoutElement) <SBSDisplayLayoutElement>

/* instance methods */
-[FBSDisplayLayoutElement  isSpringBoardElement];
-[FBSDisplayLayoutElement  layoutRole];

@end

