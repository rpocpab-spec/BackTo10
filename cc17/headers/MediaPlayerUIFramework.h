@interface AXMediaPlayerUIGlue : NSObject

/* class methods */
+[AXMediaPlayerUIGlue accessibilityInitializeBundle];

@end

@interface MPUEmphasizedTextAccessibility : __MPUEmphasizedTextAccessibility_super

/* class methods */
+[MPUEmphasizedTextAccessibility safeCategoryBaseClass];
+[MPUEmphasizedTextAccessibility _accessibilityPerformValidations:];
+[MPUEmphasizedTextAccessibility safeCategoryTargetClassName];

/* instance methods */
-[MPUEmphasizedTextAccessibility accessibilityLabel];

@end

@interface MPUMarqueeViewAccessibility : __MPUMarqueeViewAccessibility_super

/* class methods */
+[MPUMarqueeViewAccessibility safeCategoryBaseClass];
+[MPUMarqueeViewAccessibility _accessibilityPerformValidations:];
+[MPUMarqueeViewAccessibility safeCategoryTargetClassName];

/* instance methods */
-[MPUMarqueeViewAccessibility accessibilityLabel];
-[MPUMarqueeViewAccessibility isAccessibilityElement];
-[MPUMarqueeViewAccessibility accessibilityRespondsToUserInteraction];

@end

@interface MPUNowPlayingIndicatorViewAccessibility : __MPUNowPlayingIndicatorViewAccessibility_super

/* class methods */
+[MPUNowPlayingIndicatorViewAccessibility safeCategoryBaseClass];
+[MPUNowPlayingIndicatorViewAccessibility _accessibilityPerformValidations:];
+[MPUNowPlayingIndicatorViewAccessibility safeCategoryTargetClassName];

/* instance methods */
-[MPUNowPlayingIndicatorViewAccessibility setPlaybackState:];

@end

@interface MPURatingControlAccessibility : __MPURatingControlAccessibility_super

/* class methods */
+[MPURatingControlAccessibility safeCategoryBaseClass];
+[MPURatingControlAccessibility _accessibilityPerformValidations:];
+[MPURatingControlAccessibility safeCategoryTargetClassName];

/* instance methods */
-[MPURatingControlAccessibility accessibilityLabel];
-[MPURatingControlAccessibility accessibilityTraits];
-[MPURatingControlAccessibility accessibilityDecrement];
-[MPURatingControlAccessibility accessibilityIncrement];
-[MPURatingControlAccessibility isAccessibilityElement];
-[MPURatingControlAccessibility accessibilityValue];
-[MPURatingControlAccessibility _accessibilityChangeValue:];

@end

@interface __MPUEmphasizedTextAccessibility_super : UIAccessibilitySafeCategory

@end

@interface __MPUMarqueeViewAccessibility_super : UIAccessibilitySafeCategory

@end

@interface __MPUNowPlayingIndicatorViewAccessibility_super : UIAccessibilitySafeCategory

@end

@interface __MPURatingControlAccessibility_super : UIAccessibilitySafeCategory

@end

