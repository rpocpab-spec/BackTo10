#import <Foundation/Foundation.h>
#import "B10.h"

extern void SB10Install(void);

// Control Center and wallpapers are switched off for now: only the status bar is built
%ctor {
    NSString *bundle = NSBundle.mainBundle.bundleIdentifier ?: @"";
    if (!bundle.length) return;
    // like BackTo13: the status bar of iOS 17 is drawn by SpringBoard, hooks go only there
    if ([bundle isEqualToString:@"com.apple.springboard"]) SB10Install();
}
