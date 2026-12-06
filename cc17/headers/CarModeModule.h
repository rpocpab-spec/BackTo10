@interface AXCarModeModuleGlue : NSObject

/* class methods */
+[AXCarModeModuleGlue accessibilityBundles];
+[AXCarModeModuleGlue accessibilityInitializeBundle];

@end

@interface CCUICarModeModuleAccessibility : __CCUICarModeModuleAccessibility_super

/* class methods */
+[CCUICarModeModuleAccessibility safeCategoryBaseClass];
+[CCUICarModeModuleAccessibility _accessibilityPerformValidations:];
+[CCUICarModeModuleAccessibility safeCategoryTargetClassName];

/* instance methods */
-[CCUICarModeModuleAccessibility _accessibilityControlCenterButtonIdentifier];
-[CCUICarModeModuleAccessibility _accessibilityControlCenterButtonLabel];

@end

@interface __CCUICarModeModuleAccessibility_super : UIAccessibilitySafeCategory

@end

