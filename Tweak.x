#import <Foundation/Foundation.h>
#import "B10.h"

extern void CC10Install(void);

%ctor {
    NSString *bundle = NSBundle.mainBundle.bundleIdentifier ?: @"";
    if ([bundle isEqualToString:@"com.apple.springboard"]) {
        B10Log(@"SpringBoard: installing Control Center 10");
        CC10Install();
    }
}
