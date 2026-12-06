// BackTo10: values taken from iOS 10.3.3 (iPhone 7), see SPEC.md
#import <Foundation/Foundation.h>

// Control Center
#define B10_CC_DIM 0.6                 // iOS 10: the screen behind the panel is darkened, not blurred
#define B10_CC_DISMISS_DURATION 0.3
#define B10_CC_BUTTON_RADIUS 13.5
#define B10_CC_LABEL_FONT 13.0
#define B10_CC_SLIDER_ANIM 0.25
#define B10_CC_CONTENT_HEIGHT_667 408.0
#define B10_CC_MARGIN_SIDE 17.0
#define B10_CC_MARGIN_TOP 8.0
#define B10_CC_MARGIN_BOTTOM 29.0

// Wallpaper preview bar
#define B10_WP_TITLE_FONT 14.0

#define B10_DIM_TAG 0xB10

static inline void B10Log(NSString *format, ...) {
    va_list args;
    va_start(args, format);
    NSString *text = [[NSString alloc] initWithFormat:format arguments:args];
    va_end(args);
    NSLog(@"[BackTo10] %@", text);
    // дублируем в файл: его можно прислать, когда нужен разбор вылета
    NSString *dir = @"/var/jb/var/mobile/Library/BackTo10";
    [[NSFileManager defaultManager] createDirectoryAtPath:dir withIntermediateDirectories:YES attributes:nil error:nil];
    NSString *path = [dir stringByAppendingPathComponent:@"log.txt"];
    NSString *line = [NSString stringWithFormat:@"%@ [%@] %@\n", [NSDate date], NSBundle.mainBundle.bundleIdentifier, text];
    NSFileHandle *handle = [NSFileHandle fileHandleForWritingAtPath:path];
    if (!handle) { [line writeToFile:path atomically:NO encoding:NSUTF8StringEncoding error:nil]; return; }
    [handle seekToEndOfFile];
    [handle writeData:[line dataUsingEncoding:NSUTF8StringEncoding]];
    [handle closeFile];
}
