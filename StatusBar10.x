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
#define kSB10BoltTag 0xB111 // end of our tag range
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
    // CALayer.delegate is unretained and may dangle: never read it, compare with the layers of our own subviews instead
    NSMutableSet *keep = [NSMutableSet set];
    for (UIView *sub in view.subviews) if (SB10Ours(sub)) [keep addObject:[NSValue valueWithPointer:(__bridge const void *)sub.layer]];
    for (CALayer *layer in [view.layer.sublayers copy]) {
        if ([keep containsObject:[NSValue valueWithPointer:(__bridge const void *)layer]]) continue;
        layer.hidden = YES;
    }
}

__attribute__((unused)) static UIImageView *SB10ImageView(UIView *parent, NSInteger tag) {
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
// iOS 10: 5 cellular bars (dots for the missing ones). Wi-Fi stays system (the code still handles it with wifi = YES but is not hooked)
static UIImage *SB10SignalImage(UIView *view, BOOL wifi) {
    NSInteger active = ((NSInteger (*)(id, SEL))objc_msgSend)(view, @selector(numberOfActiveBars));
    NSInteger bars = ((NSInteger (*)(id, SEL))objc_msgSend)(view, @selector(numberOfBars));
    NSInteger index;
    if (wifi) index = MAX(0, MIN(active, 3));
    else index = MAX(0, MIN((NSInteger)lround(active * 5.0 / MAX(bars, 1)), 5));
    return SB10Art([NSString stringWithFormat:wifi ? @"Black_%ld_WifiBars" : @"Black_%ld_Bars", (long)index]);
}

// No view is added and nothing is hidden (adding/hiding views inside the status bar is the suspect of the safe mode at unlock).
// The original bars are made invisible by clear colours (the real colours are kept), and the picture of 10.3.3 is put
// into the own layer of the signal view as its contents, centred.
static const void *kSB10SignalActive = &kSB10SignalActive;
static const void *kSB10SignalInactive = &kSB10SignalInactive;

static void SB10ApplySignal(UIView *view, BOOL wifi) {
    UIImage *image = SB10SignalImage(view, wifi);
    static BOOL logged;
    if (!logged) { logged = YES; B10Log(@"signal: first draw, image %d, bounds %@", image != nil, NSStringFromCGRect(view.bounds)); }
    if (!image) return;
    UIColor *colour = objc_getAssociatedObject(view, kSB10SignalActive) ?: UIColor.whiteColor;
    // CGImage of a template image is untinted (black), so the picture is rendered with the colour once and kept
    static NSMutableDictionary *cache;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ cache = [NSMutableDictionary dictionary]; });
    CGFloat r = 1, g = 1, bl = 1, al = 1;
    [colour getRed:&r green:&g blue:&bl alpha:&al];
    NSString *key = [NSString stringWithFormat:@"%p|%.3f|%.3f|%.3f|%.3f", image, r, g, bl, al];
    UIImage *tinted = cache[key];
    if (!tinted) {
        UIGraphicsImageRendererFormat *format = [UIGraphicsImageRendererFormat preferredFormat];
        format.scale = image.scale;
        UIGraphicsImageRenderer *renderer = [[UIGraphicsImageRenderer alloc] initWithSize:image.size format:format];
        tinted = [renderer imageWithActions:^(UIGraphicsImageRendererContext *ctx) {
            [colour setFill];
            [[image imageWithRenderingMode:UIImageRenderingModeAlwaysTemplate] drawInRect:CGRectMake(0, 0, image.size.width, image.size.height)];
            CGContextSetBlendMode(ctx.CGContext, kCGBlendModeSourceIn);
            CGContextFillRect(ctx.CGContext, CGRectMake(0, 0, image.size.width, image.size.height));
        }];
        if (tinted) cache[key] = tinted;
    }
    // do not touch the layer when it already shows this picture (this runs on every layout)
    if (view.layer.contents == (__bridge id)tinted.CGImage) return;
    view.layer.contentsScale = image.scale;
    view.layer.contentsGravity = kCAGravityCenter;
    view.layer.contents = (__bridge id)tinted.CGImage;
}

%group SB10Signal
%hook STUIStatusBarCellularSignalView
- (CGSize)intrinsicContentSize {
    UIImage *image = SB10SignalImage((UIView *)self, NO);
    return image ? image.size : %orig;
}
- (void)setActiveColor:(UIColor *)colour {
    if (colour && ![colour isEqual:UIColor.clearColor]) objc_setAssociatedObject(self, kSB10SignalActive, colour, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    %orig(UIColor.clearColor);
    SB10ApplySignal((UIView *)self, NO);
}
- (void)setInactiveColor:(UIColor *)colour {
    %orig(UIColor.clearColor);
}
- (void)layoutSubviews {
    %orig;
    SB10ApplySignal((UIView *)self, NO);
}
- (void)_updateBars {
    %orig;
    [(UIView *)self invalidateIntrinsicContentSize];
    SB10ApplySignal((UIView *)self, NO);
}
- (void)_updateActiveBars {
    %orig;
    SB10ApplySignal((UIView *)self, NO);
}
%end
%end

%group SB10Wifi
%hook STUIStatusBarWifiSignalView
- (CGSize)intrinsicContentSize {
    UIImage *image = SB10SignalImage((UIView *)self, YES);
    return image ? image.size : %orig;
}
- (void)setActiveColor:(UIColor *)colour {
    if (colour && ![colour isEqual:UIColor.clearColor]) objc_setAssociatedObject(self, kSB10SignalActive, colour, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    %orig(UIColor.clearColor);
    SB10ApplySignal((UIView *)self, YES);
}
- (void)setInactiveColor:(UIColor *)colour {
    %orig(UIColor.clearColor);
}
- (void)layoutSubviews {
    %orig;
    SB10ApplySignal((UIView *)self, YES);
}
- (void)_updateBars {
    %orig;
    [(UIView *)self invalidateIntrinsicContentSize];
    SB10ApplySignal((UIView *)self, YES);
}
- (void)_updateActiveBars {
    %orig;
    SB10ApplySignal((UIView *)self, YES);
}
%end
%end

// ---------------------------------------------------------------- battery
// iOS 10 battery: body picture (BG), fill picture (Insides) clipped to the charge; the charging bolt is a separate picture to the left of the body.
// Fill area: x 2...42 px of 49, i.e. 1 pt to 21.5 pt.
// the body picture is thickened: the 10.3.3 outline is a hairline of 1 px (@2x), on a 3x/OLED screen next to iOS 17
// graphics it looks thin and rough. The picture is drawn 4 times shifted by half a point (outline 2 px = 1 pt).
// Everything is drawn into ONE picture that is the contents of the battery view's own layer: no view is added.
static UIImage *SB10Tinted(UIImage *template, UIColor *colour) {
    UIGraphicsImageRendererFormat *format = [UIGraphicsImageRendererFormat preferredFormat];
    format.scale = template.scale;
    UIGraphicsImageRenderer *renderer = [[UIGraphicsImageRenderer alloc] initWithSize:template.size format:format];
    return [renderer imageWithActions:^(UIGraphicsImageRendererContext *ctx) {
        CGRect rect = CGRectMake(0, 0, template.size.width, template.size.height);
        [colour setFill];
        [[template imageWithRenderingMode:UIImageRenderingModeAlwaysTemplate] drawInRect:rect];
        CGContextSetBlendMode(ctx.CGContext, kCGBlendModeSourceIn);
        CGContextFillRect(ctx.CGContext, rect);
    }];
}

static UIImage *SB10BatteryImage(UIImage *bg, UIImage *insides, double level, UIColor *body, UIColor *fill) {
    static NSMutableDictionary *cache;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ cache = [NSMutableDictionary dictionary]; });
    CGFloat br = 1, bgc = 1, bb = 1, ba = 1, fr = 1, fg = 1, fb = 1, fa = 1;
    [body getRed:&br green:&bgc blue:&bb alpha:&ba];
    [fill getRed:&fr green:&fg blue:&fb alpha:&fa];
    NSString *key = [NSString stringWithFormat:@"%ld|%.3f,%.3f,%.3f,%.3f|%.3f,%.3f,%.3f,%.3f", lround(level * 41), br, bgc, bb, ba, fr, fg, fb, fa];
    UIImage *result = cache[key];
    if (result) return result;
    UIImage *tintedBG = SB10Tinted(bg, body);
    UIImage *tintedFill = SB10Tinted(insides, fill);
    UIGraphicsImageRendererFormat *format = [UIGraphicsImageRendererFormat preferredFormat];
    format.scale = 6; // fractional offsets below need a finer canvas than @2x
    const CGFloat pad = 0.2; // room for the outline to grow outwards only; the gap to the fill stays as in 10.3.3
    CGSize canvas = CGSizeMake(bg.size.width + 2 * pad, bg.size.height + 2 * pad);
    UIGraphicsImageRenderer *renderer = [[UIGraphicsImageRenderer alloc] initWithSize:canvas format:format];
    result = [renderer imageWithActions:^(UIGraphicsImageRendererContext *ctx) {
        CGContextSaveGState(ctx.CGContext);
        CGContextClipToRect(ctx.CGContext, CGRectMake(pad + 1, 0, 20.5 * level, canvas.height));
        [tintedFill drawAtPoint:CGPointMake(pad, pad)];
        CGContextRestoreGState(ctx.CGContext);
        // body as in 10.3.3; the terminal is moved right by 0.2 pt so the gap to the body stays the same
        CGContextSaveGState(ctx.CGContext);
        CGContextClipToRect(ctx.CGContext, CGRectMake(0, 0, pad + 22.8, canvas.height));
        [tintedBG drawAtPoint:CGPointMake(pad, pad)];
        CGContextRestoreGState(ctx.CGContext);
        CGContextSaveGState(ctx.CGContext);
        CGContextClipToRect(ctx.CGContext, CGRectMake(pad + 22.8 + 0.2, 0, canvas.width, canvas.height));
        [tintedBG drawAtPoint:CGPointMake(pad + 0.2, pad)];
        CGContextRestoreGState(ctx.CGContext);
        // outline +0.2 pt: shifted copies, clipped away inside the original outline so the inner gap is untouched
        CGContextSaveGState(ctx.CGContext);
        CGMutablePathRef path = CGPathCreateMutable();
        CGPathAddRect(path, NULL, CGRectMake(0, 0, canvas.width, canvas.height));
        CGPathAddRect(path, NULL, CGRectMake(pad + 0.5, pad + 6, 21.5, 8.5));
        CGPathAddRect(path, NULL, CGRectMake(pad + 22.8, 0, canvas.width, canvas.height)); // the terminal on the right stays untouched
        CGContextAddPath(ctx.CGContext, path);
        CGContextEOClip(ctx.CGContext);
        CGPathRelease(path);
        for (NSNumber *dx in @[@0, @0.2, @0.4]) for (NSNumber *dy in @[@0, @0.2, @0.4])
            [tintedBG drawAtPoint:CGPointMake(dx.doubleValue, dy.doubleValue)];
        CGContextRestoreGState(ctx.CGContext);
    }];
    if (result) cache[key] = result;
    return result;
}

// the state of charging: through the getter, then the instance variable; names of all charge methods are logged once
static NSInteger SB10ChargingState(UIView *view) {
    static BOOL logged;
    if (!logged) {
        logged = YES;
        NSMutableArray *names = [NSMutableArray array];
        for (Class c = [view class]; c && c != UIView.class; c = class_getSuperclass(c)) {
            unsigned int count = 0;
            Method *methods = class_copyMethodList(c, &count);
            for (unsigned int i = 0; i < count; i++) {
                NSString *name = NSStringFromSelector(method_getName(methods[i]));
                if ([name rangeOfString:@"harg" options:NSCaseInsensitiveSearch].location != NSNotFound) [names addObject:name];
            }
            free(methods);
            unsigned int ivarCount = 0;
            Ivar *ivars = class_copyIvarList(c, &ivarCount);
            for (unsigned int i = 0; i < ivarCount; i++) [names addObject:[NSString stringWithFormat:@"ivar %s", ivar_getName(ivars[i])]];
            free(ivars);
        }
        B10Log(@"battery view members: %@", [names componentsJoinedByString:@" "]);
    }
    for (NSString *name in @[@"chargingState", @"isCharging", @"charging", @"isPluggedIn"]) {
        SEL selector = NSSelectorFromString(name);
        if (![view respondsToSelector:selector]) continue;
        NSInteger value = ((NSInteger (*)(id, SEL))objc_msgSend)(view, selector);
        static NSMutableDictionary *last;
        if (!last) last = [NSMutableDictionary dictionary];
        if (![last[name] isEqual:@(value)]) { last[name] = @(value); B10Log(@"battery %@ = %ld", name, (long)value); }
        if (value != 0) return value;
    }
    return 0;
}

static void SB10LayoutBattery(UIView *view) {
    UIImage *bg = SB10Art(@"Black_BatteryDrainingBG");
    UIImage *insides = SB10Art(@"Black_BatteryDrainingInsides");
    static BOOL logged;
    if (!logged) { logged = YES; B10Log(@"battery layout %@ bounds %@ art %d/%d subviews %lu", NSStringFromClass([view class]), NSStringFromCGRect(view.bounds), bg != nil, insides != nil, (unsigned long)view.subviews.count); }
    if (!bg || !insides) return;
    double level = [view respondsToSelector:@selector(chargePercent)] ? ((double (*)(id, SEL))objc_msgSend)(view, @selector(chargePercent)) : 1.0;
    level = MAX(0.0, MIN(level, 1.0));
    NSInteger state = SB10ChargingState(view);
    UIColor *colour = objc_getAssociatedObject(view, kSB10Colour) ?: UIColor.whiteColor;
    UIColor *fill = colour;
    if (state != 0) fill = [UIColor colorWithRed:0.30 green:0.85 blue:0.39 alpha:1];
    else if (level <= 0.2) fill = [UIColor colorWithRed:1.0 green:0.23 blue:0.19 alpha:1];
    UIImage *picture = SB10BatteryImage(bg, insides, level, colour, fill);
    if (!picture) return;
    // the picture is 24.5 x 20 pt: placed at the left edge, centred vertically
    view.layer.contentsScale = 6;
    view.layer.contentsGravity = fabs(view.bounds.size.width - bg.size.width) < 0.6 ? kCAGravityCenter : kCAGravityLeft;
    if (view.layer.contents != (__bridge id)picture.CGImage) view.layer.contents = (__bridge id)picture.CGImage;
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
- (void)setChargePercent:(double)percent {
    %orig;
    SB10LayoutBattery((UIView *)self);
}
- (void)setChargingState:(NSInteger)state {
    %orig;
    SB10LayoutBattery((UIView *)self);
}
- (void)didAddSubview:(UIView *)subview {
    %orig;
    if (!SB10Ours(subview)) subview.hidden = YES;
}
%end
%hook STUIStatusBarStaticBatteryView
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
- (CGSize)intrinsicContentSize {
    UIImage *bg = SB10Art(@"Black_BatteryDrainingBG");
    return bg ? bg.size : %orig;
}
- (void)layoutSubviews {
    %orig;
    SB10LayoutBattery((UIView *)self);
}
- (void)didAddSubview:(UIView *)subview {
    %orig;
    if (!SB10Ours(subview)) subview.hidden = YES;
}
%end
%hook STUIStatusBarBatteryView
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
// the charging bolt of iOS 17 is a separate view left of the battery: it shows the 10.3.3 bolt (outside the body)
%hook STUIStatusBarBatteryItem
- (id)applyUpdate:(id)update toDisplayItem:(id)item {
    id result = %orig;
    UIImageView *bolt = ((id (*)(id, SEL))objc_msgSend)(self, @selector(chargingView));
    UIImage *image = SB10Art(@"Black_BatteryChargingAccessory");
    if (image && [bolt isKindOfClass:UIImageView.class]) {
        UIImage *white = SB10Tinted(image, UIColor.whiteColor); // the bolt is white, as in 10.3.3
        bolt.image = [(white ?: image) imageWithRenderingMode:UIImageRenderingModeAlwaysOriginal];
    }
    return result;
}
%end
%end

// ---------------------------------------------------------------- fonts
// 10.3.3 (UIForegroundStyleAttributes makeTextFontForStyle:): 12 pt on @2x, optical system font,
// bold for the time (text style 3), regular for everything else.
static UIFont *SB10Font(BOOL bold) {
    SEL selector = NSSelectorFromString(bold ? @"_opticalBoldSystemFontOfSize:" : @"_opticalSystemFontOfSize:");
    if ([UIFont respondsToSelector:selector]) return ((id (*)(id, SEL, CGFloat))objc_msgSend)(UIFont.class, selector, 12.0);
    return [UIFont systemFontOfSize:12 weight:bold ? UIFontWeightBold : UIFontWeightRegular];
}

%group SB10Fonts
%hook STUIStatusBarStyleAttributes
- (id)font { return SB10Font(NO); }
- (id)smallFont { return SB10Font(NO); }
- (id)emphasizedFont { return SB10Font(YES); }
- (id)fontForStyle:(NSInteger)style { return SB10Font(NO); }
%end
%hook STUIStatusBarVisualProvider_LegacyPhone
- (id)clockFont { return SB10Font(YES); }
- (id)timeFont { return SB10Font(YES); }
%end
%end

// ---------------------------------------------------------------- lock
// 10.3.3 lock: padlock 8 x 12 pt
static const void *kSB10LockColour = &kSB10LockColour;

// 10.3.3 (_UIStatusBarLockItemPadlockView): the padlock is 8 x 12 pt, the body 8 x 6 at y 6, the shackle 6 x 7 at (1, 2)
// so its legs overlap the body. Unlock: the shackle springs up by 2 pt (CASpringAnimation "position", mass 2, stiffness 300,
// damping 400, duration 0.91, speed 1.1, timing 0.22368 0.002045 0.55342 0.95297, fill mode both).
static CGRect const kSB10ShackleFrame = {{1, 2}, {6, 7}};

%group SB10Lock
// BackTo13 never adds views to the status bar: it only swaps the picture the system asks for. Same here:
// the lock already owns two image views (bodyView, shackleView) - only their pictures and frames are replaced.
%hook STUIStatusBarLockView
- (void)layoutSubviews {
    %orig;
    UIImage *body = SB10Art(@"Black_LockBody");
    UIImage *shackle = SB10Art(@"Black_LockShackle");
    if (!body || !shackle) return;
    id lock = (id)self;
    id bodyView = [lock respondsToSelector:@selector(bodyView)] ? ((id (*)(id, SEL))objc_msgSend)(lock, @selector(bodyView)) : nil;
    id shackleView = [lock respondsToSelector:@selector(shackleView)] ? ((id (*)(id, SEL))objc_msgSend)(lock, @selector(shackleView)) : nil;
    if ([bodyView isKindOfClass:UIImageView.class]) {
        ((UIImageView *)bodyView).image = body;
        if (![((UIImageView *)bodyView).layer.animationKeys count]) ((UIImageView *)bodyView).frame = CGRectMake(0, 6, 8, 6);
    }
    if ([shackleView isKindOfClass:UIImageView.class]) {
        ((UIImageView *)shackleView).image = shackle;
        if (![((UIImageView *)shackleView).layer.animationKeys count]) ((UIImageView *)shackleView).frame = kSB10ShackleFrame;
    }
}
- (CGSize)intrinsicContentSize {
    return CGSizeMake(8, 12);
}
%end
%end

// ---------------------------------------------------------------- network type
// 10.3.3 draws LTE and GPRS as pictures (3G, 4G, E stay text)
static const void *kSB10NetText = &kSB10NetText;
static const void *kSB10OnLock = &kSB10OnLock;

static void SB10NetworkImage(UILabel *label, NSString *text) {
    NSString *art = [text isEqualToString:@"LTE"] ? @"Black_DataTypeLTE" : [text isEqualToString:@"GPRS"] ? @"Black_DataTypeGPRS" : [text isEqualToString:@"VPN"] ? @"Black_VPN" : nil;
    UIImage *image = art ? SB10Art(art) : nil;
    objc_setAssociatedObject(label, kSB10NetText, image ? text : nil, OBJC_ASSOCIATION_COPY_NONATOMIC);
    if (!image) return;
    UIColor *colour = label.textColor ?: UIColor.whiteColor;
    NSTextAttachment *attachment = [[NSTextAttachment alloc] init];
    attachment.image = [image imageWithTintColor:colour renderingMode:UIImageRenderingModeAlwaysOriginal];
    attachment.bounds = CGRectMake(0, (label.font.capHeight - image.size.height) / 2, image.size.width, image.size.height);
    label.attributedText = [NSAttributedString attributedStringWithAttachment:attachment];
}

%group SB10Network
%hook STUIStatusBarVisualProvider_LegacyPhone
- (void)setOnLockScreen:(BOOL)on {
    %orig;
    id provider = (id)self;
    id bar = [provider respondsToSelector:@selector(statusBar)] ? ((id (*)(id, SEL))objc_msgSend)(provider, @selector(statusBar)) : nil;
    if (bar) objc_setAssociatedObject(bar, kSB10OnLock, @(on), OBJC_ASSOCIATION_RETAIN_NONATOMIC);
}
%end
%hook STUIStatusBarStringView
- (void)setText:(NSString *)text {
    // 10.3.3 пишет процент заряда без пробела: «44%»
    if ([text hasSuffix:@"%"] && [text rangeOfCharacterFromSet:NSCharacterSet.decimalDigitCharacterSet].location != NSNotFound) {
        text = [[text componentsSeparatedByCharactersInSet:NSCharacterSet.whitespaceCharacterSet] componentsJoinedByString:@""];
        text = [text stringByReplacingOccurrencesOfString:@"\u00a0" withString:@""];
    }
    %orig(text);
    SB10NetworkImage((UILabel *)self, text);
}
// текст оператора в 10.3.3 стоит на одной линии с точками сигнала; в iOS 17 он на ~1.5 pt ниже
- (void)layoutSubviews {
    %orig;
    UILabel *label = (UILabel *)self;
    NSString *text = label.text;
    BOOL carrier = text.length > 1 && [text rangeOfCharacterFromSet:NSCharacterSet.decimalDigitCharacterSet].location == NSNotFound
        && ![@[@"LTE", @"GPRS"] containsObject:text] && !objc_getAssociatedObject(self, kSB10NetText);
    CGAffineTransform shift = carrier ? CGAffineTransformMakeTranslation(0, -1.5) : CGAffineTransformIdentity;
    if (!CGAffineTransformEqualToTransform(label.transform, shift)) label.transform = shift;
    // UIStatusBarLockScreenForegroundStyleAttributes (10.3.3): на экране блокировки шрифт 14 pt, обычный системный
    Class barClass = NSClassFromString(@"STUIStatusBar");
    UIView *bar = label;
    while (bar && barClass && ![bar isKindOfClass:barClass]) bar = bar.superview;
    if ([objc_getAssociatedObject(bar, kSB10OnLock) boolValue] && fabs(label.font.pointSize - 14) > 0.1) label.font = [UIFont systemFontOfSize:14];
}
- (void)applyStyleAttributes:(id)attributes {
    %orig;
    NSString *text = objc_getAssociatedObject(self, kSB10NetText);
    if (text) SB10NetworkImage((UILabel *)self, text);
}
%end
%end

// only the pictures for LTE / GPRS / VPN (no text, font or position changes)
%group SB10NetIcons
%hook STUIStatusBarStringView
- (void)setText:(NSString *)text {
    %orig(text);
    SB10NetworkImage((UILabel *)self, text);
}
- (void)applyStyleAttributes:(id)attributes {
    %orig;
    NSString *text = objc_getAssociatedObject(self, kSB10NetText);
    if (text) SB10NetworkImage((UILabel *)self, text);
}
%end
%end

// отступы 10.3.3: между значками 6 (standardPadding), от края 6 (edgePadding)
%group SB10Spacing
%hook STUIStatusBarRegionAxisStackingLayout
- (CGFloat)interspace {
    return 6;
}
%end
%hook STUIStatusBarVisualProvider_LegacyPhone
- (UIEdgeInsets)edgeInsets {
    UIEdgeInsets e = %orig;
    e.left = 6;
    e.right = 6;
    // screenshot vs iOS 10: dots and Wi-Fi sit 2.5 px (1.4 pt) lower than on iOS 10 (centre 10.2 pt vs 11.5 pt in a 20 pt bar):
    // lift the content by cutting the free height from below
    e.bottom += 2.8;
    return e;
}
%end
%end

// Only the connection icons (signal bars, Wi-Fi) come from iOS 10.3.3; everything else stays system.
// Other groups are kept in the code but start only when their name is in /var/jb/var/mobile/Library/BackTo10/on.txt.
static BOOL SB10On(NSString *name) {
    // everything is on by default; the file on.txt only adds names of groups that are off by default (none now)
    for (NSString *on in @[@"signal", @"wifi", @"indicators", @"lock", @"neticons", @"battery", @"fonts", @"network", @"spacing"]) if ([name isEqualToString:on]) return YES;
    NSString *list = [NSString stringWithContentsOfFile:@"/var/jb/var/mobile/Library/BackTo10/on.txt" encoding:NSUTF8StringEncoding error:nil];
    if (!list.length) return NO;
    return [list rangeOfString:name].location != NSNotFound;
}

void SB10Install(void) {
    dlopen("/System/Library/PrivateFrameworks/SystemStatusUI.framework/SystemStatusUI", RTLD_NOW);
    B10Log(@"status bar: install, groups: signal=%d indicators=%d battery=%d fonts=%d lock=%d network=%d spacing=%d", SB10On(@"signal"), SB10On(@"indicators"), SB10On(@"battery"), SB10On(@"fonts"), SB10On(@"lock"), SB10On(@"network"), SB10On(@"spacing"));
    if (NSClassFromString(@"STUIStatusBarIndicatorItem") && SB10On(@"indicators")) %init(SB10Indicators);
    if (NSClassFromString(@"STUIStatusBarCellularSignalView") && SB10On(@"signal")) %init(SB10Signal);
    if (NSClassFromString(@"STUIStatusBarWifiSignalView") && SB10On(@"wifi")) %init(SB10Wifi);
    if (NSClassFromString(@"STUIStatusBarStringView") && SB10On(@"neticons") && !SB10On(@"network")) %init(SB10NetIcons);
    if (NSClassFromString(@"STUIStatusBarBatteryView") && SB10On(@"battery")) %init(SB10Battery);
    if (NSClassFromString(@"STUIStatusBarStyleAttributes") && SB10On(@"fonts")) %init(SB10Fonts);
    if (NSClassFromString(@"STUIStatusBarLockView") && SB10On(@"lock")) %init(SB10Lock);
    if (NSClassFromString(@"STUIStatusBarStringView") && SB10On(@"network")) %init(SB10Network);
    if (NSClassFromString(@"STUIStatusBarRegionAxisStackingLayout") && SB10On(@"spacing")) %init(SB10Spacing);
}
