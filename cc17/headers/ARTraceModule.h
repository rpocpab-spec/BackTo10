@interface AXARTraceModuleGlue : NSObject

/* class methods */
+[AXARTraceModuleGlue accessibilityBundles];
+[AXARTraceModuleGlue accessibilityInitializeBundle];

@end

@interface CCUIARTraceModuleAccessibility : __CCUIARTraceModuleAccessibility_super

/* class methods */
+[CCUIARTraceModuleAccessibility safeCategoryBaseClass];
+[CCUIARTraceModuleAccessibility _accessibilityPerformValidations:];
+[CCUIARTraceModuleAccessibility safeCategoryTargetClassName];

/* instance methods */
-[CCUIARTraceModuleAccessibility _accessibilityControlCenterButtonIdentifier];
-[CCUIARTraceModuleAccessibility _accessibilityControlCenterButtonLabel];

@end

@interface __CCUIARTraceModuleAccessibility_super : UIAccessibilitySafeCategory

@end

