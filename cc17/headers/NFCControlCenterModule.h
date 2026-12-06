@interface AXNFCControlCenterModuleGlue : NSObject

/* class methods */
+[AXNFCControlCenterModuleGlue accessibilityBundles];
+[AXNFCControlCenterModuleGlue accessibilityInitializeBundle];

@end

@interface NFCCContentViewControllerAccessibility : __NFCCContentViewControllerAccessibility_super

/* class methods */
+[NFCCContentViewControllerAccessibility safeCategoryBaseClass];
+[NFCCContentViewControllerAccessibility _accessibilityPerformValidations:];
+[NFCCContentViewControllerAccessibility safeCategoryTargetClassName];

/* instance methods */
-[NFCCContentViewControllerAccessibility _accessibilityLoadAccessibilityInformation];
-[NFCCContentViewControllerAccessibility _setModuleState:animated:];

@end

@interface NFCCWrappedLabelAccessibility : __NFCCWrappedLabelAccessibility_super

/* class methods */
+[NFCCWrappedLabelAccessibility safeCategoryBaseClass];
+[NFCCWrappedLabelAccessibility _accessibilityPerformValidations:];
+[NFCCWrappedLabelAccessibility safeCategoryTargetClassName];

/* instance methods */
-[NFCCWrappedLabelAccessibility accessibilityLabel];
-[NFCCWrappedLabelAccessibility accessibilityTraits];
-[NFCCWrappedLabelAccessibility isAccessibilityElement];
-[NFCCWrappedLabelAccessibility _accessibilityLoadAccessibilityInformation];

@end

@interface __NFCCContentViewControllerAccessibility_super : UIAccessibilitySafeCategory

@end

@interface __NFCCWrappedLabelAccessibility_super : UIAccessibilitySafeCategory

@end

