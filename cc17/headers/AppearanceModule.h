@interface CCUIAppearanceModule : CCUIToggleModule

/* instance methods */
-[CCUIAppearanceModule _updateState];
-[CCUIAppearanceModule glyphState];
-[CCUIAppearanceModule glyphPackageDescription];
-[CCUIAppearanceModule _subtitleForUserInterfaceStyle:nextTransition:];
-[CCUIAppearanceModule isSelected];
-[CCUIAppearanceModule glyphScale];
-[CCUIAppearanceModule _formattedHourForHour:];
-[CCUIAppearanceModule setSelected:];
-[CCUIAppearanceModule _timeStringForHour:minute:];
-[CCUIAppearanceModule _styleModeDidChange];
-[CCUIAppearanceModule _uses24HourTime];
-[CCUIAppearanceModule _toggleStyleMode];
-[CCUIAppearanceModule init];
-[CCUIAppearanceModule dealloc];
-[CCUIAppearanceModule _timeFormatter];
-[CCUIAppearanceModule _observeArbiterStyleChangeNotifications];
-[CCUIAppearanceModule _unobserveArbiterStyleChangeNotifications];

@end

