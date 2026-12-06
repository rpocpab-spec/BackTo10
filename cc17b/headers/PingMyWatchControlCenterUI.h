@interface PMWControlCenterModule : CCUIToggleModule {
    /* instance variables */
    B _pingInProgress;
}

@property (TB,N,V_pingInProgress) pingInProgress;

/* class methods */
+[PMWControlCenterModule isPingMyWatchSupported];

/* instance methods */
-[PMWControlCenterModule isSelected];
-[PMWControlCenterModule setSelected:];
-[PMWControlCenterModule iconGlyph];
-[PMWControlCenterModule selectedColor];
-[PMWControlCenterModule _pingDevice];
-[PMWControlCenterModule _playGliphAnimationWithCompletion:];
-[PMWControlCenterModule pingInProgress];
-[PMWControlCenterModule setPingInProgress:];

@end

