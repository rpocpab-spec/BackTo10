@interface AXReplayKitModuleGlue : NSObject

/* class methods */
+[AXReplayKitModuleGlue accessibilityBundles];
+[AXReplayKitModuleGlue accessibilityInitializeBundle];

@end

@interface RPControlCenterMenuModuleViewControllerAccessibility : __RPControlCenterMenuModuleViewControllerAccessibility_super

/* class methods */
+[RPControlCenterMenuModuleViewControllerAccessibility safeCategoryBaseClass];
+[RPControlCenterMenuModuleViewControllerAccessibility _accessibilityPerformValidations:];
+[RPControlCenterMenuModuleViewControllerAccessibility safeCategoryTargetClassName];

/* instance methods */
-[RPControlCenterMenuModuleViewControllerAccessibility _axCountdownTimer];
-[RPControlCenterMenuModuleViewControllerAccessibility _setAXCountdownTimer:];
-[RPControlCenterMenuModuleViewControllerAccessibility _accessibilityControlCenterButtonAdditionalTraits];
-[RPControlCenterMenuModuleViewControllerAccessibility _axSpeakAndGo:];
-[RPControlCenterMenuModuleViewControllerAccessibility transitionToCountdownState];
-[RPControlCenterMenuModuleViewControllerAccessibility updateStateAndUI];

@end

@interface __RPControlCenterMenuModuleViewControllerAccessibility_super : UIAccessibilitySafeCategory

@end

