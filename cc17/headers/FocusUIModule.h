@interface AXFocusUIModuleGlue : NSObject

/* class methods */
+[AXFocusUIModuleGlue accessibilityInitializeBundle];

@end

@interface FCCCControlCenterModuleAccessibility : __FCCCControlCenterModuleAccessibility_super

/* class methods */
+[FCCCControlCenterModuleAccessibility safeCategoryBaseClass];
+[FCCCControlCenterModuleAccessibility _accessibilityPerformValidations:];
+[FCCCControlCenterModuleAccessibility safeCategoryTargetClassName];

/* instance methods */
-[FCCCControlCenterModuleAccessibility _accessibilityLoadAccessibilityInformation];
-[FCCCControlCenterModuleAccessibility _accessibilityIsOnboardingControlVisible];
-[FCCCControlCenterModuleAccessibility _accessibilityModuleViewController];

@end

@interface FCCCModuleViewControllerAccessibility : __FCCCModuleViewControllerAccessibility_super

/* class methods */
+[FCCCModuleViewControllerAccessibility safeCategoryBaseClass];
+[FCCCModuleViewControllerAccessibility _accessibilityPerformValidations:];
+[FCCCModuleViewControllerAccessibility safeCategoryTargetClassName];

/* instance methods */
-[FCCCModuleViewControllerAccessibility _accessibilityLoadAccessibilityInformation];
-[FCCCModuleViewControllerAccessibility _accessibilityButtonView];

@end

@interface __FCCCControlCenterModuleAccessibility_super : UIAccessibilitySafeCategory

@end

@interface __FCCCModuleViewControllerAccessibility_super : UIAccessibilitySafeCategory

@end

