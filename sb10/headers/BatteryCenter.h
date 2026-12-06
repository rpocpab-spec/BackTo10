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

@interface BCBatteryDevice : NSObject <NSCopying, NSCoding> {
    /* instance variables */
    @"NSString" _identifier;
    @"NSString" _matchIdentifier;
    q _percentCharge;
    B _charging;
    @"NSDictionary" _glyphs;
    B _connected;
    B _lowBattery;
    B _internal;
    B _powerSource;
    B _approximatesPercentCharge;
    B _fake;
    q _vendor;
    q _powerSourceState;
    q _productIdentifier;
    @"NSString" _name;
    Q _parts;
    @"NSString" _groupName;
    @"NSString" _baseIdentifier;
    q _transportType;
}

@property (T@"NSString",C,N,V_identifier) identifier;
@property (T@"NSString",C,N,V_name) name;
@property (Tq,N,V_percentCharge) percentCharge;
@property (TB,N,GisConnected,V_connected) connected;
@property (TB,N,GisCharging,V_charging) charging;
@property (TB,N,GisInternal,V_internal) internal;
@property (TB,N,GisPowerSource,V_powerSource) powerSource;
@property (TB,N,V_approximatesPercentCharge) approximatesPercentCharge;
@property (TQ,N,V_parts) parts;
@property (T@"NSString",C,N,V_groupName) groupName;
@property (T@"NSString",R,C,N,V_matchIdentifier) matchIdentifier;
@property (T@"NSString",C,N,V_baseIdentifier) baseIdentifier;
@property (Tq,N,V_transportType) transportType;
@property (Tq,N,V_powerSourceState) powerSourceState;
@property (TB,N,GisFake,V_fake) fake;
@property (TB,N,GisLowBattery,V_lowBattery) lowBattery;
@property (Tq,R,N,V_vendor) vendor;
@property (Tq,R,N,V_productIdentifier) productIdentifier;
@property (T@"UIImage",R,N) glyph;

/* class methods */
+[BCBatteryDevice batteryDeviceWithIdentifier:vendor:productIdentifier:baseIdentifier:parts:matchIdentifier:];

/* instance methods */
-[BCBatteryDevice baseIdentifier];
-[BCBatteryDevice initWithCoder:];
-[BCBatteryDevice encodeWithCoder:];
-[BCBatteryDevice description];
-[BCBatteryDevice setName:];
-[BCBatteryDevice name];
-[BCBatteryDevice identifier];
-[BCBatteryDevice copyWithZone:];
-[BCBatteryDevice setIdentifier:];
-[BCBatteryDevice groupName];
-[BCBatteryDevice setGroupName:];
-[BCBatteryDevice setPowerSource:];
-[BCBatteryDevice isInternal];
-[BCBatteryDevice transportType];
-[BCBatteryDevice setTransportType:];
-[BCBatteryDevice isConnected];
-[BCBatteryDevice setConnected:];
-[BCBatteryDevice vendor];
-[BCBatteryDevice setCharging:];
-[BCBatteryDevice powerSourceState];
-[BCBatteryDevice setInternal:];
-[BCBatteryDevice glyph];
-[BCBatteryDevice setPercentCharge:];
-[BCBatteryDevice percentCharge];
-[BCBatteryDevice setParts:];
-[BCBatteryDevice matchIdentifier];
-[BCBatteryDevice setPowerSourceState:];
-[BCBatteryDevice setApproximatesPercentCharge:];
-[BCBatteryDevice initWithIdentifier:vendor:productIdentifier:baseIdentifier:parts:matchIdentifier:];
-[BCBatteryDevice _lazyGlyphs];
-[BCBatteryDevice setFake:];
-[BCBatteryDevice glyphForPartKey:];
-[BCBatteryDevice isPowerSource];
-[BCBatteryDevice approximatesPercentCharge];
-[BCBatteryDevice setBaseIdentifier:];
-[BCBatteryDevice isFake];
-[BCBatteryDevice parts];
-[BCBatteryDevice isLowBattery];
-[BCBatteryDevice setLowBattery:];
-[BCBatteryDevice isCharging];
-[BCBatteryDevice productIdentifier];

@end

@interface BCBatteryDeviceController : NSObject {
    /* instance variables */
    @"NSMutableDictionary" _devicesByIdentifier;
    @"NSArray" _sortedDevices;
    ^{__CFRunLoopSource=} _powerSourcesChangedRunLoopSource;
    ^{__CFRunLoopSource=} _accessoriesChangedRunLoopSource;
    ^{__CFRunLoopSource=} _accessoriesLimitedPowerRunLoopSource;
    @"NSMapTable" _handlersByIdentifier;
    B _chargeChangeHandlingDisabled;
    @"NSObject<OS_dispatch_queue>" _queue;
}

@property (T@"NSString",R,N) connectedDevicesDidChangeNotificationName;
@property (T@"NSArray",R,W,N) connectedDevices;
@property (T@"NSArray",R,W,N) connectedDevicesIncludingMissingParts;

/* class methods */
+[BCBatteryDeviceController sharedInstance];
+[BCBatteryDeviceController _internalBatteryDeviceGlyph];
+[BCBatteryDeviceController _glyphForFirstPartyBatteryDeviceWithBaseIdentifier:parts:];
+[BCBatteryDeviceController _glyphsForFirstPartyBatteryDevice:];
+[BCBatteryDeviceController _glyphsForBatteryDevice:];

/* instance methods */
-[BCBatteryDeviceController init];
-[BCBatteryDeviceController dealloc];
-[BCBatteryDeviceController _postDidChangeNotification];
-[BCBatteryDeviceController removeDeviceChangeHandlerWithIdentifier:];
-[BCBatteryDeviceController connectedDevicesWithResult:];
-[BCBatteryDeviceController connectedDevices];
-[BCBatteryDeviceController _handlePSChange];
-[BCBatteryDeviceController _reenableChargeChangeHandling];
-[BCBatteryDeviceController _queue_connectedDevices];
-[BCBatteryDeviceController _orderedFirstPartyAccessoryIdentifiers];
-[BCBatteryDeviceController connectedDevicesIncludingMissingPartsWithResult:];
-[BCBatteryDeviceController _queue_connectedDevicesIncludingMissingParts];
-[BCBatteryDeviceController _remainingPartsOfDeviceWithPart:];
-[BCBatteryDeviceController _queue_addDeviceChangeHandler:withIdentifier:];
-[BCBatteryDeviceController _queue_removeDeviceChangeHandlerWithIdentifier:];
-[BCBatteryDeviceController _queue_invalidateConnectedDevices];
-[BCBatteryDeviceController _queue_handlePSChange];
-[BCBatteryDeviceController _queue_performUpdateWithPowerSourcesBlob:andPowerSourcesList:];
-[BCBatteryDeviceController _isDevicePartOfPairWithBaseIdentifier:matchIdentifier:andPart:];
-[BCBatteryDeviceController _shouldConsiderDeviceWithPowerSourceDescription:];
-[BCBatteryDeviceController _vendorFromPowerSourceDescription:];
-[BCBatteryDeviceController _productIdentifierFromPowerSourceDescription:];
-[BCBatteryDeviceController _baseIdentifierFromPowerSourceDescription:];
-[BCBatteryDeviceController _partsFromPowerSourceDescription:];
-[BCBatteryDeviceController _matchIdentifierFromPowerSourceDescription:];
-[BCBatteryDeviceController _identifierFromPowerSourceDescription:];
-[BCBatteryDeviceController _powerSourceStateFromPowerSourceDescription:];
-[BCBatteryDeviceController _queue_batteryDeviceWithIdentifier:];
-[BCBatteryDeviceController _queue_setBatteryDevice:forIdentifier:];
-[BCBatteryDeviceController _displayNameForBaseIdentifier:andParts:fromPowerSourceDescription:];
-[BCBatteryDeviceController _groupNameForBaseIdentifier:fromPowerSourceDescription:];
-[BCBatteryDeviceController _transportTypeFromPowerSourceDescription:];
-[BCBatteryDeviceController _displayChargePercentForCurrentCapacity:andMaxCapacity:updateZeroValue:];
-[BCBatteryDeviceController _lowBatteryLevelForBaseIdentifier:fromPowerSourceDescription:];
-[BCBatteryDeviceController _displayIsChargingFromPowerSourceDescription:];
-[BCBatteryDeviceController _queue_callHandlersForDevice:];
-[BCBatteryDeviceController _shouldCoalesceDevices:minimumPercentCharge:];
-[BCBatteryDeviceController _deviceByCoalescingDevice:];
-[BCBatteryDeviceController _queue_removeBatteryDevicesWithIdentifiers:];
-[BCBatteryDeviceController connectedDevicesDidChangeNotificationName];
-[BCBatteryDeviceController connectedDevicesIncludingMissingParts];
-[BCBatteryDeviceController addDeviceChangeHandler:withIdentifier:];
-[BCBatteryDeviceController _largestBatteryDeviceGlyphSize];
-[BCBatteryDeviceController _incrementPercentChargeForConnectedDevices:];
-[BCBatteryDeviceController _incrementNumberOfConnectedDevices:];

@end

@interface BCBatteryView : UIView {
    /* instance variables */
    @"UIImageView" _shellImageView;
    @"UIImageView" _highCapacityFillImageView;
    @"UIImageView" _lowCapacityFillImageView;
    B _lowBattery;
    Q _percentCharge;
}

@property (TQ,N,V_percentCharge) percentCharge;
@property (TB,N,GisLowBattery,V_lowBattery) lowBattery;

/* class methods */
+[BCBatteryView chargeGlyph];

/* instance methods */
-[BCBatteryView initWithFrame:];
-[BCBatteryView layoutSubviews];
-[BCBatteryView sizeThatFits:];
-[BCBatteryView _batteryColorForLowCapacity:];
-[BCBatteryView _setPercentCharge:force:];
-[BCBatteryView _edgeInsetsForBatteryInsidesForScale:];
-[BCBatteryView setPercentCharge:];
-[BCBatteryView percentCharge];
-[BCBatteryView isLowBattery];
-[BCBatteryView setLowBattery:];

@end

