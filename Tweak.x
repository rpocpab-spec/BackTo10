#import <Foundation/Foundation.h>
#import "B10.h"

extern void SB10Install(void);

// Control Center and wallpapers are switched off for now: only the status bar is built
%ctor {
    NSString *bundle = NSBundle.mainBundle.bundleIdentifier ?: @"";
    if (!bundle.length) return;
    // the status bar is drawn inside every app (SystemStatusUI), so it is changed in all of them
    SB10Install();
}
