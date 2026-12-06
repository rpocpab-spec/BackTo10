@interface AXVideoConferenceControlCenterModuleGlue : NSObject

/* class methods */
+[AXVideoConferenceControlCenterModuleGlue accessibilityInitializeBundle];

@end

@interface RPCCUIOptionsControlAccessibility : __RPCCUIOptionsControlAccessibility_super

/* class methods */
+[RPCCUIOptionsControlAccessibility safeCategoryBaseClass];
+[RPCCUIOptionsControlAccessibility _accessibilityPerformValidations:];
+[RPCCUIOptionsControlAccessibility safeCategoryTargetClassName];

/* instance methods */
-[RPCCUIOptionsControlAccessibility accessibilityLabel];
-[RPCCUIOptionsControlAccessibility accessibilityTraits];
-[RPCCUIOptionsControlAccessibility isAccessibilityElement];

@end

@interface __RPCCUIOptionsControlAccessibility_super : UIAccessibilitySafeCategory

@end

