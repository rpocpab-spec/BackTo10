// BackTo10: status bar icons from iOS 10.3.3 (UIKit Artwork.bundle, extracted to sb10/car).
// Metrics from UIKit 10.3.3: edge padding 6, standard padding 6, images are 20 pt tall canvases (40 px @2x),
// so every picture is centred in the 20 pt bar. iOS 17 SystemStatusUI items are kept (positions, logic);
// only the pictures are replaced.
#import <UIKit/UIKit.h>
#import <objc/runtime.h>
#import <objc/message.h>
#import <dlfcn.h>
#import "B10.h"

static NSString *const kSB10Dir = @"/var/jb/Library/BackTo10/Status";
#define kSB10Tag 0xB10F
#define kSB10ClipTag 0xB110
#define kSB10BoltTag 0xB111
static const void *kSB10Colour = &kSB10Colour;

static UIImage *SB10Art(NSString *name) {
    static NSMutableDictionary *cache;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ cache = [NSMutableDictionary dictionary]; });
    UIImage *image = cache[name];
    if (image) return image;
    NSString *path = [NSString stringWithFormat:@"%@/%@@2x_0.png", kSB10Dir, name];
    NSData *data = [NSData dataWithContentsOfFile:path];
    image = data ? [[UIImage imageWithData:data scale:2] imageWithRenderingMode:UIImageRenderingModeAlwaysTemplate] : nil;
    if (image) cache[name] = image;
    else B10Log(@"status picture missing: %@", name);
    return image;
}

static BOOL SB10Ours(UIView *view) {
    return view.tag >= kSB10Tag && view.tag <= kSB10BoltTag;
}

// the original drawing (bars, battery body ...) stays alive but invisible
static void SB10HideOthers(UIView *view) {
    for (UIView *sub in view.subviews) if (!SB10Ours(sub)) sub.hidden = YES;
    for (CALayer *layer in [view.layer.sublayers copy]) {
        id owner = layer.delegate;
        if ([owner isKindOfClass:UIView.class] && SB10Ours(owner)) continue;
        layer.hidden = YES;
    }
}

static UIImageView *SB10ImageView(UIView *parent, NSInteger tag) {
    UIImageView *iv = (UIImageView *)[parent viewWithTag:tag];
    if (!iv) {
        iv = [[UIImageView alloc] init];
        iv.tag = tag;
        [parent addSubview:iv];
    }
    return iv;
}

// ---------------------------------------------------------------- indicators
static NSString *SB10IndicatorArt(id item, id update) {
    static NSDictionary *map;
    static dispatch_once_t once;
    dispatch_once(&once, ^{
        map = @{
            @"STUIStatusBarIndicatorAirplaneModeItem": @"Black_Airplane",
            @"STUIStatusBarIndicatorAlarmItem": @"Black_Alarm",
            @"STUIStatusBarIndicatorQuietModeItem": @"Black_QuietMode",
            @"STUIStatusBarIndicatorRotationLockItem": @"Black_RotationLock",
            @"STUIStatusBarIndicatorAirPlayItem": @"Black_AirPlay",
            @"STUIStatusBarIndicatorCarPlayItem": @"Black_CarPlay",
            @"STUIStatusBarIndicatorTTYItem": @"Black_TTY",
            @"STUIStatusBarIndicatorStudentItem": @"Black_Student",
            @"STUIStatusBarIndicatorAssistantItem": @"Black_Siri",
            @"STUIStatusBarBluetoothItem": @"Black_Bluetooth",
        };
    });
    for (Class c = [item class]; c; c = class_getSuperclass(c)) {
        NSString *name = NSStringFromClass(c);
        if ([name isEqualToString:@"STUIStatusBarIndicatorLocationItem"]) {
            SEL selector = NSSelectorFromString(@"systemImageNameForUpdate:");
            NSString *symbol = [item respondsToSelector:selector] ? ((id (*)(id, SEL, id))objc_msgSend)(item, selector, update) : nil;
            return [symbol isEqualToString:@"location"] ? @"Black_Geofence" : @"Black_Location";
        }
        NSString *art = map[name];
        if (art) return art;
    }
    return nil;
}

%group SB10Indicators
%hook STUIStatusBarIndicatorItem
- (id)imageForUpdate:(id)update {
    id original = %orig;
    if (!original) return original;
    NSString *art = SB10IndicatorArt(self, update);
    UIImage *image = art ? SB10Art(art) : nil;
    return image ?: original;
}
%end
%end

// ---------------------------------------------------------------- signal bars and Wi-Fi
// iOS 10: 5 cellular bars (dots for the missing ones), Wi-Fi 0...3, all in one picture
static UIImage *SB10SignalImage(UIView *view, BOOL wifi) {
    NSInteger active = ((NSInteger (*)(id, SEL))objc_msgSend)(view, @selector(numberOfActiveBars));
    NSInteger bars = ((NSInteger (*)(id, SEL))objc_msgSend)(view, @selector(numberOfBars));
    NSInteger index;
    if (wifi) index = MAX(0, MIN(active, 3));
    else index = MAX(0, MIN((NSInteger)lround(active * 5.0 / MAX(bars, 1)), 5));
    return SB10Art([NSString stringWithFormat:wifi ? @"Black_%ld_WifiBars" : @"Black_%ld_Bars", (long)index]);
}

static void SB10LayoutSignal(UIView *view, BOOL wifi) {
    UIImage *image = SB10SignalImage(view, wifi);
    if (!image) return;
    UIImageView *iv = SB10ImageView(view, kSB10Tag);
    iv.image = image;
    UIColor *colour = [view respondsToSelector:@selector(activeColor)] ? ((id (*)(id, SEL))objc_msgSend)(view, @selector(activeColor)) : nil;
    iv.tintColor = colour ?: view.tintColor;
    iv.frame = CGRectMake(0, (view.bounds.size.height - image.size.height) / 2, image.size.width, image.size.height);
    SB10HideOthers(view);
}

%group SB10Signal
%hook STUIStatusBarCellularSignalView
- (CGSize)intrinsicContentSize {
    UIImage *image = SB10SignalImage((UIView *)self, NO);
    return image ? image.size : %orig;
}
- (void)layoutSubviews {
    %orig;
    SB10LayoutSignal((UIView *)self, NO);
}
- (void)_updateBars {
    %orig;
    [(UIView *)self invalidateIntrinsicContentSize];
    [(UIView *)self setNeedsLayout];
}
%end
%hook STUIStatusBarWifiSignalView
- (CGSize)intrinsicContentSize {
    UIImage *image = SB10SignalImage((UIView *)self, YES);
    return image ? image.size : %orig;
}
- (void)layoutSubviews {
    %orig;
    SB10LayoutSignal((UIView *)self, YES);
}
- (void)_updateBars {
    %orig;
    [(UIView *)self invalidateIntrinsicContentSize];
    [(UIView *)self setNeedsLayout];
}
%end
%end

// ---------------------------------------------------------------- battery
// iOS 10 battery: body picture (BG), fill picture (Insides) clipped to the charge, charging bolt on top.
// Fill area: x 2...42 px of 49, i.e. 1 pt to 21.5 pt.
static void SB10LayoutBattery(UIView *view) {
    UIImage *bg = SB10Art(@"Black_BatteryDrainingBG");
    UIImage *insides = SB10Art(@"Black_BatteryDrainingInsides");
    UIImage *bolt = SB10Art(@"Black_BatteryChargingAccessory");
    if (!bg || !insides) return;
    double level = [view respondsToSelector:@selector(chargePercent)] ? ((double (*)(id, SEL))objc_msgSend)(view, @selector(chargePercent)) : 1.0;
    level = MAX(0.0, MIN(level, 1.0));
    NSInteger state = [view respondsToSelector:@selector(chargingState)] ? ((NSInteger (*)(id, SEL))objc_msgSend)(view, @selector(chargingState)) : 0;
    BOOL charging = state != 0;
    UIColor *colour = objc_getAssociatedObject(view, kSB10Colour) ?: view.tintColor ?: UIColor.whiteColor;
    UIColor *fill = colour;
    if (charging) fill = [UIColor colorWithRed:0.30 green:0.85 blue:0.39 alpha:1];
    else if (level <= 0.2) fill = [UIColor colorWithRed:1.0 green:0.23 blue:0.19 alpha:1];

    CGSize size = bg.size;
    CGFloat y = (view.bounds.size.height - size.height) / 2;
    UIImageView *body = SB10ImageView(view, kSB10Tag);
    body.image = bg;
    body.tintColor = colour;
    body.frame = CGRectMake(0, y, size.width, size.height);

    UIView *clip = [view viewWithTag:kSB10ClipTag];
    if (!clip) {
        clip = [[UIView alloc] init];
        clip.tag = kSB10ClipTag;
        clip.clipsToBounds = YES;
        UIImageView *inner = [[UIImageView alloc] init];
        [clip addSubview:inner];
        [view addSubview:clip];
    }
    clip.frame = CGRectMake(1, y, 20.5 * level, size.height);
    UIImageView *inner = (UIImageView *)clip.subviews.firstObject;
    inner.image = insides;
    inner.tintColor = fill;
    inner.frame = CGRectMake(-1, 0, size.width, size.height);

    UIImageView *flash = SB10ImageView(view, kSB10BoltTag);
    flash.image = bolt;
    flash.tintColor = colour;
    flash.hidden = !charging || !bolt;
    if (bolt) flash.frame = CGRectMake(10.75 - bolt.size.width / 2, y + (size.height - bolt.size.height) / 2, bolt.size.width, bolt.size.height);
    SB10HideOthers(view);
}

%group SB10Battery
%hook STUIStatusBarBatteryView
- (CGSize)intrinsicContentSize {
    UIImage *bg = SB10Art(@"Black_BatteryDrainingBG");
    return bg ? bg.size : %orig;
}
- (void)layoutSubviews {
    %orig;
    SB10LayoutBattery((UIView *)self);
}
- (void)applyStyleAttributes:(id)attributes {
    %orig;
    UIColor *colour = nil;
    for (NSString *key in @[@"imageTintColor", @"textColor"]) {
        SEL selector = NSSelectorFromString(key);
        if ([attributes respondsToSelector:selector]) colour = ((id (*)(id, SEL))objc_msgSend)(attributes, selector);
        if (colour) break;
    }
    objc_setAssociatedObject(self, kSB10Colour, colour, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    [(UIView *)self setNeedsLayout];
}
%end
// the separate charging bolt of iOS 17 is not shown: the bolt is part of the battery picture
%hook STUIStatusBarBatteryItem
- (id)applyUpdate:(id)update toDisplayItem:(id)item {
    id result = %orig;
    UIView *bolt = ((id (*)(id, SEL))objc_msgSend)(self, @selector(chargingView));
    bolt.alpha = 0;
    return result;
}
%end
%end

void SB10Install(void) {
    dlopen("/System/Library/PrivateFrameworks/SystemStatusUI.framework/SystemStatusUI", RTLD_NOW);
    if (NSClassFromString(@"STUIStatusBarIndicatorItem")) %init(SB10Indicators);
    if (NSClassFromString(@"STUIStatusBarCellularSignalView")) %init(SB10Signal);
    if (NSClassFromString(@"STUIStatusBarBatteryView")) %init(SB10Battery);
}
