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
// iOS 10 battery: body picture (BG), fill picture (Insides) clipped to the charge; the charging bolt is a separate picture to the left of the body.
// Fill area: x 2...42 px of 49, i.e. 1 pt to 21.5 pt.
static void SB10LayoutBattery(UIView *view) {
    UIImage *bg = SB10Art(@"Black_BatteryDrainingBG");
    UIImage *insides = SB10Art(@"Black_BatteryDrainingInsides");
    static BOOL logged;
    if (!logged) { logged = YES; B10Log(@"battery layout %@ bounds %@ art %d/%d subviews %lu", NSStringFromClass([view class]), NSStringFromCGRect(view.bounds), bg != nil, insides != nil, (unsigned long)view.subviews.count); }
    if (!bg || !insides) return;
    double level = [view respondsToSelector:@selector(chargePercent)] ? ((double (*)(id, SEL))objc_msgSend)(view, @selector(chargePercent)) : 1.0;
    level = MAX(0.0, MIN(level, 1.0));
    NSInteger state = [view respondsToSelector:@selector(chargingState)] ? ((NSInteger (*)(id, SEL))objc_msgSend)(view, @selector(chargingState)) : 0;
    BOOL charging = state != 0;
    UIColor *colour = objc_getAssociatedObject(view, kSB10Colour) ?: UIColor.whiteColor; // tintColor is the system blue here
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
    if (image && [bolt isKindOfClass:UIImageView.class]) bolt.image = image;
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
// 10.3.3 lock: body 8 x 6 pt, shackle 6 x 7 pt above it
static const void *kSB10LockColour = &kSB10LockColour;

%group SB10Lock
%hook STUIStatusBarLockView
- (void)applyStyleAttributes:(id)attributes {
    %orig;
    UIColor *colour = [attributes respondsToSelector:@selector(imageTintColor)] ? ((id (*)(id, SEL))objc_msgSend)(attributes, @selector(imageTintColor)) : nil;
    if (colour) objc_setAssociatedObject(self, kSB10LockColour, colour, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    [(UIView *)self setNeedsLayout];
}
// 10.3.3 (_UIStatusBarLockItemPadlockView): the padlock is 8 x 12 pt, the body 8 x 6 at y 6, the shackle 6 x 7 at (1, 2)
// so its legs overlap the body. Unlock: the shackle springs up by 2 pt (CASpringAnimation "position", mass 2, stiffness 300,
// damping 400, duration 0.91, speed 1.1, timing 0.22368 0.002045 0.55342 0.95297, fill mode both).
static CGRect const kSB10ShackleFrame = {{1, 2}, {6, 7}};

static void SB10ShackleUnlock(UIView *shackle) {
    CALayer *layer = shackle.layer;
    CGPoint from = layer.position;
    CASpringAnimation *spring = [CASpringAnimation animationWithKeyPath:@"position"];
    spring.fromValue = [NSValue valueWithCGPoint:from];
    spring.toValue = [NSValue valueWithCGPoint:CGPointMake(from.x, from.y - 2)];
    spring.mass = 2;
    spring.stiffness = 300;
    spring.damping = 400;
    spring.duration = 0.91;
    spring.speed = 1.1;
    spring.timingFunction = [CAMediaTimingFunction functionWithControlPoints:0.22368 :0.002045 :0.55342 :0.95297];
    spring.fillMode = kCAFillModeBoth;
    spring.removedOnCompletion = NO;
    [layer addAnimation:spring forKey:@"sb10unlock"];
}

%group SB10Lock
%hook STUIStatusBarLockView
- (void)applyStyleAttributes:(id)attributes {
    %orig;
    UIColor *colour = [attributes respondsToSelector:@selector(imageTintColor)] ? ((id (*)(id, SEL))objc_msgSend)(attributes, @selector(imageTintColor)) : nil;
    if (colour) objc_setAssociatedObject(self, kSB10LockColour, colour, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    [(UIView *)self setNeedsLayout];
}
- (void)animateUnlockWithCompletionBlock:(id)block {
    %orig;
    UIView *shackle = [(UIView *)self viewWithTag:kSB10ClipTag];
    if (shackle) SB10ShackleUnlock(shackle);
}
- (void)resetLock {
    %orig;
    [[(UIView *)self viewWithTag:kSB10ClipTag].layer removeAnimationForKey:@"sb10unlock"];
}
- (CGSize)intrinsicContentSize {
    return CGSizeMake(8, 12);
}
- (void)layoutSubviews {
    %orig;
    UIView *view = (UIView *)self;
    UIImage *body = SB10Art(@"Black_LockBody");
    UIImage *shackle = SB10Art(@"Black_LockShackle");
    if (!body || !shackle) return;
    UIColor *colour = objc_getAssociatedObject(self, kSB10LockColour) ?: UIColor.whiteColor;
    UIImageView *bodyView = SB10ImageView(view, kSB10Tag);
    bodyView.image = body;
    bodyView.tintColor = colour;
    bodyView.frame = CGRectMake(0, 6, 8, 6);
    UIImageView *shackleView = SB10ImageView(view, kSB10ClipTag);
    shackleView.image = shackle;
    shackleView.tintColor = colour;
    // while the spring runs the layer must not be moved
    if (![shackleView.layer animationForKey:@"sb10unlock"]) shackleView.frame = kSB10ShackleFrame;
    SB10HideOthers(view);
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
    return e;
}
%end
%end

// файл /var/jb/var/mobile/Library/BackTo10/off.txt: через пробел или с новой строки имена групп, которые надо отключить
// (indicators signal battery fonts lock network spacing). Нужен, чтобы находить причину вылета без пересборки.
static BOOL SB10Off(NSString *name) {
    NSString *list = [NSString stringWithContentsOfFile:@"/var/jb/var/mobile/Library/BackTo10/off.txt" encoding:NSUTF8StringEncoding error:nil];
    // no file: list is nil and a message to nil returns location 0, which is not NSNotFound; that switched every group off
    if (!list.length || !name.length) return NO;
    return [list rangeOfString:name].location != NSNotFound;
}

void SB10Install(void) {
    dlopen("/System/Library/PrivateFrameworks/SystemStatusUI.framework/SystemStatusUI", RTLD_NOW);
    {
        NSString *bundle = NSBundle.mainBundle.bundleIdentifier ?: @"";
        if ([bundle isEqualToString:@"com.apple.springboard"] || [bundle isEqualToString:@"com.apple.Preferences"]) {
            BOOL art = [[NSFileManager defaultManager] fileExistsAtPath:[kSB10Dir stringByAppendingPathComponent:@"Black_BatteryDrainingBG@2x_0.png"]];
            B10Log(@"status bar: install, art %d, STUI %d, battery %d, static %d", art, NSClassFromString(@"STUIStatusBar") != nil, NSClassFromString(@"STUIStatusBarBatteryView") != nil, NSClassFromString(@"STUIStatusBarStaticBatteryView") != nil);
        }
    }
    if (NSClassFromString(@"STUIStatusBarIndicatorItem") && !SB10Off(@"indicators")) %init(SB10Indicators);
    if (NSClassFromString(@"STUIStatusBarCellularSignalView") && !SB10Off(@"signal")) %init(SB10Signal);
    if (NSClassFromString(@"STUIStatusBarBatteryView") && !SB10Off(@"battery")) %init(SB10Battery);
    if (NSClassFromString(@"STUIStatusBarStyleAttributes") && !SB10Off(@"fonts")) %init(SB10Fonts);
    if (NSClassFromString(@"STUIStatusBarLockView") && !SB10Off(@"lock")) %init(SB10Lock);
    if (NSClassFromString(@"STUIStatusBarStringView") && !SB10Off(@"network")) %init(SB10Network);
    if (NSClassFromString(@"STUIStatusBarRegionAxisStackingLayout") && !SB10Off(@"spacing")) %init(SB10Spacing);
}
