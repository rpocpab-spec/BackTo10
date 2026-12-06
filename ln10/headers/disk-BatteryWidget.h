@protocol NCWidgetProviding <NSObject>

@required

@optional

/* optional instance methods */
-[NCWidgetProviding widgetPerformUpdateWithCompletionHandler:];
-[NCWidgetProviding widgetActiveDisplayModeDidChange:withMaximumSize:];
-[NCWidgetProviding widgetMarginInsetsForProposedMarginInsets:];

@end

@protocol NSObject

@required

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* required instance methods */
-[NSObject isEqual:];
-[NSObject class];
-[NSObject self];
-[NSObject performSelector:];
-[NSObject performSelector:withObject:];
-[NSObject performSelector:withObject:withObject:];
-[NSObject isProxy];
-[NSObject isKindOfClass:];
-[NSObject isMemberOfClass:];
-[NSObject conformsToProtocol:];
-[NSObject respondsToSelector:];
-[NSObject retain];
-[NSObject release];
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

@interface BCBatteryWidgetRowView : UIView {
    /* instance variables */
    @"UIImageView" _glyphImageView;
    @"UILabel" _nameLabel;
    @"UILabel" _percentChargeLabel;
    @"NSNumberFormatter" _percentChargeFormatter;
    @"BCBatteryView" _batteryView;
    @"UIImageView" _chargeGlyphImageView;
    Q _percentCharge;
    B _charging;
    @"WGSeparatorView" _separator;
}

@property (T@"UIImage",&,N) glyphImage;
@property (T@"NSString",C,N) name;
@property (TQ,R,N,V_percentCharge) percentCharge;
@property (TB,N,GisLowBattery) lowBattery;
@property (TB,N,GisCharging) charging;
@property (TB,N,GisSeparatorHidden) separatorHidden;

/* class methods */
+[BCBatteryWidgetRowView height];

/* instance methods */
-[BCBatteryWidgetRowView initWithFrame:];
-[BCBatteryWidgetRowView _glyphImageView];
-[BCBatteryWidgetRowView _nameLabel];
-[BCBatteryWidgetRowView _percentChargeLabel];
-[BCBatteryWidgetRowView _batteryView];
-[BCBatteryWidgetRowView _chargeGlyphImageView];
-[BCBatteryWidgetRowView glyphImage];
-[BCBatteryWidgetRowView setGlyphImage:];
-[BCBatteryWidgetRowView name];
-[BCBatteryWidgetRowView setName:];
-[BCBatteryWidgetRowView isLowBattery];
-[BCBatteryWidgetRowView setLowBattery:];
-[BCBatteryWidgetRowView _lazyPercentChargeFormatter];
-[BCBatteryWidgetRowView _percentChargeString:];
-[BCBatteryWidgetRowView setPercentCharge:includingDigits:animate:];
-[BCBatteryWidgetRowView isCharging];
-[BCBatteryWidgetRowView setCharging:animated:];
-[BCBatteryWidgetRowView setCharging:];
-[BCBatteryWidgetRowView isSeparatorHidden];
-[BCBatteryWidgetRowView setSeparatorHidden:];
-[BCBatteryWidgetRowView intrinsicContentSize];
-[BCBatteryWidgetRowView layoutSubviews];
-[BCBatteryWidgetRowView percentCharge];

@end

@interface BCBatteryWidgetViewController : UIViewController <NCWidgetProviding> {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _codingQueue;
    @"NSObject<OS_dispatch_semaphore>" _decodeDeviceStateSemaphore;
    @"NSValue" _deviceChangeHandlerIdentifier;
    @"UIStackView" _stackView;
    @"NSMutableDictionary" _identifiersToDevices;
    @"NSMutableDictionary" _identifiersToRowViews;
    @"NSMutableArray" _orderedDeviceIDs;
}

@property (T@"UIStackView",&,N,G_stackView,S_setStackView:,V_stackView) stackView;
@property (T@"NSMutableDictionary",&,N,G_identifierToDevices,S_setIdentifiersToDevices:,V_identifiersToDevices) identifiersToDevices;
@property (T@"NSMutableDictionary",&,N,G_identifierToRowViews,S_setIdentifiersToRowViews:,V_identifiersToRowViews) identifiersToRowViews;
@property (T@"NSMutableArray",&,N,G_orderedDeviceIDs,S_setOrderedDeviceIDs:,V_orderedDeviceIDs) orderedDeviceIDs;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[BCBatteryWidgetViewController dealloc];
-[BCBatteryWidgetViewController beginRequestWithExtensionContext:];
-[BCBatteryWidgetViewController viewDidLoad];
-[BCBatteryWidgetViewController viewWillAppear:];
-[BCBatteryWidgetViewController viewDidAppear:];
-[BCBatteryWidgetViewController viewWillDisappear:];
-[BCBatteryWidgetViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[BCBatteryWidgetViewController _largestSupportedDisplayModeForNumberOfRows:];
-[BCBatteryWidgetViewController widgetPerformUpdateWithCompletionHandler:];
-[BCBatteryWidgetViewController _preferredContentSizeWithPreferredNumberOfRows:inDisplayMode:];
-[BCBatteryWidgetViewController widgetActiveDisplayModeDidChange:withMaximumSize:];
-[BCBatteryWidgetViewController _updateConnectedDevices:withLiveDevices:animated:];
-[BCBatteryWidgetViewController _rowForDeviceWithIdentifier:creatingIfNecessary:];
-[BCBatteryWidgetViewController _updateRowView:withDevice:animated:];
-[BCBatteryWidgetViewController _numberOfRowsForHeight:];
-[BCBatteryWidgetViewController _performUpdateWithConnectedDevices:size:andAnimatorBlock:];
-[BCBatteryWidgetViewController connectedDevicesDidChange:];
-[BCBatteryWidgetViewController _rowHeightDidChange:];
-[BCBatteryWidgetViewController _deviceStateArchivingPathEnsuringExists:];
-[BCBatteryWidgetViewController _lazyCodingQueue];
-[BCBatteryWidgetViewController _encodeDevices:withCompletion:];
-[BCBatteryWidgetViewController _decodeDeviceStateWithCompletion:];
-[BCBatteryWidgetViewController _stackView];
-[BCBatteryWidgetViewController _setStackView:];
-[BCBatteryWidgetViewController _identifierToDevices];
-[BCBatteryWidgetViewController _setIdentifiersToDevices:];
-[BCBatteryWidgetViewController _identifierToRowViews];
-[BCBatteryWidgetViewController _setIdentifiersToRowViews:];
-[BCBatteryWidgetViewController _orderedDeviceIDs];
-[BCBatteryWidgetViewController _setOrderedDeviceIDs:];

@end

