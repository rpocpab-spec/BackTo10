#import <Foundation/Foundation.h>
#import "B10.h"

extern void CC10Install(void);
extern void SB10Install(void);

%ctor {
    NSString *bundle = NSBundle.mainBundle.bundleIdentifier ?: @"";
    if (!bundle.length) return;
    // the status bar is drawn inside every app (SystemStatusUI), so it is changed in all of them
    SB10Install();
    if ([bundle isEqualToString:@"com.apple.springboard"]) {
        B10Log(@"SpringBoard: installing Control Center 10");
        CC10Install();
    }
}
