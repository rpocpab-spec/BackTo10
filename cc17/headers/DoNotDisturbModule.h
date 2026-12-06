@interface AXDoNotDisturbModuleGlue : NSObject

/* class methods */
+[AXDoNotDisturbModuleGlue accessibilityBundles];
+[AXDoNotDisturbModuleGlue accessibilityInitializeBundle];

@end

@interface DNDUIControlCenterModuleAccessibility : __DNDUIControlCenterModuleAccessibility_super

/* class methods */
+[DNDUIControlCenterModuleAccessibility safeCategoryBaseClass];
+[DNDUIControlCenterModuleAccessibility _accessibilityPerformValidations:];
+[DNDUIControlCenterModuleAccessibility safeCategoryTargetClassName];

/* instance methods */
-[DNDUIControlCenterModuleAccessibility _accessibilityControlCenterButtonIdentifier];
-[DNDUIControlCenterModuleAccessibility _accessibilityControlCenterButtonLabel];
-[DNDUIControlCenterModuleAccessibility _accessibilityControlCenterButtonIsToggle];

@end

@interface __DNDUIControlCenterModuleAccessibility_super : UIAccessibilitySafeCategory

@end

