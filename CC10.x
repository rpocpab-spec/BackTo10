#import <UIKit/UIKit.h>
#import <QuartzCore/QuartzCore.h>
#import <objc/runtime.h>
#import <objc/message.h>
#include <dlfcn.h>
#import "B10.h"

// iOS 17.4.1 Control Center (ControlCenterUI). The look of iOS 10.3.3 is built on top of it.
// Class and selector names come from iOS 17 (same as BackTo13); they are checked on the device.
@interface CCUIModularControlCenterOverlayViewController : UIViewController
@end
@interface CCUIButtonModuleViewController : UIViewController
- (UIImage *)glyphImage;
- (id)glyphPackageDescription;
- (void)setGlyphPackageDescription:(id)description;
- (void)setGlyphImage:(UIImage *)image;
- (void)setSelectedGlyphImage:(UIImage *)image;
@end
@interface CCUIButtonModuleView : UIControl
@end
@interface CCUIRoundButton : UIControl
@end

// ---------------------------------------------------------------- backdrop
// iOS 10: nothing is blurred behind the panel, the screen is only darkened (alpha 0.6).
// The big material view behind the modules is turned into a plain dark layer.
static void B10CollectMaterials(UIView *view, NSMutableArray *found) {
    if ([NSStringFromClass([view class]) isEqualToString:@"MTMaterialView"]) [found addObject:view];
    for (UIView *sub in view.subviews) B10CollectMaterials(sub, found);
}

static void B10ApplyDimming(UIView *root) {
    if (!root) return;
    NSMutableArray *found = [NSMutableArray array];
    B10CollectMaterials(root, found);
    for (UIView *material in found) {
        if (material.tag == B10_DIM_TAG) {
            // iOS 17 возвращает слои размытия при анимации появления: прячем их снова
            for (CALayer *layer in material.layer.sublayers) layer.hidden = YES;
            for (UIView *sub in material.subviews) sub.hidden = YES;
            continue;
        }
        // only the full screen backdrop, not the module platters
        if (material.bounds.size.width < root.bounds.size.width - 1.0) continue;
        if (material.bounds.size.height < root.bounds.size.height - 1.0) continue;
        material.tag = B10_DIM_TAG;
        for (CALayer *layer in material.layer.sublayers) layer.hidden = YES;
        for (UIView *sub in material.subviews) sub.hidden = YES;
        material.backgroundColor = [UIColor colorWithWhite:0.0 alpha:B10_CC_DIM];
        B10Log(@"CC backdrop %@ -> darkening %.2f (sublayers %lu)", NSStringFromClass([material class]), B10_CC_DIM, (unsigned long)material.layer.sublayers.count);
    }
}

%group CC10Dimming
%hook CCUIModularControlCenterOverlayViewController
- (void)viewDidLayoutSubviews {
    %orig;
    B10ApplyDimming(self.view);
}
%end
%end

// ---------------------------------------------------------------- glyphs
// Pictures of iOS 10.3.3 (ControlCenterUI Assets.car), put into the package by build.yml.
static UIImage *B10Glyph(NSString *name) {
    static NSMutableDictionary *cache;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ cache = [NSMutableDictionary dictionary]; });
    UIImage *cached = cache[name];
    if (cached) return cached;
    NSString *path = [NSString stringWithFormat:@"/var/jb/Library/BackTo10/Control/ControlCenterGlyph%@@2x_0.png", name];
    CGImageRef file = [UIImage imageWithContentsOfFile:path].CGImage;
    if (!file) {
        B10Log(@"CC glyph %@ not found", name);
        return nil;
    }
    UIImage *image = [[UIImage imageWithCGImage:file scale:2 orientation:UIImageOrientationUp]
        imageWithRenderingMode:UIImageRenderingModeAlwaysTemplate];
    cache[name] = image;
    return image;
}

static NSString *B10ModuleID(UIViewController *controller) {
    for (UIViewController *c = controller; c; c = c.parentViewController) {
        if ([c respondsToSelector:NSSelectorFromString(@"moduleIdentifier")]) {
            id identifier = [c valueForKey:@"moduleIdentifier"];
            if ([identifier isKindOfClass:NSString.class]) return [(NSString *)identifier lowercaseString];
        }
    }
    return @"";
}

// module identifier -> glyph names (normal, selected)
static void B10GlyphNames(NSString *module, NSString **normal, NSString **selected) {
    if ([module containsString:@"camera"]) { *normal = *selected = @"Camera"; }
    else if ([module containsString:@"flashlight"]) { *normal = @"Flashlight"; *selected = @"FlashlightOn"; }
    else if ([module containsString:@"calculator"]) { *normal = *selected = @"Calculator"; }
    else if ([module hasSuffix:@".timer"]) { *normal = *selected = @"Clock"; }
    else if ([module containsString:@"orientation"]) { *normal = @"OrientationUnlocked"; *selected = @"OrientationLocked"; }
}

%group CC10Glyphs
%hook CCUIButtonModuleViewController
- (void)viewWillLayoutSubviews {
    %orig;
    NSString *normalName = nil, *selectedName = nil;
    B10GlyphNames(B10ModuleID(self), &normalName, &selectedName);
    if (!normalName) return;
    UIImage *normal = B10Glyph(normalName), *selected = B10Glyph(selectedName);
    if (!normal) return;
    if ([self glyphImage] == normal && ![self glyphPackageDescription]) return;
    [self setGlyphPackageDescription:nil];
    [self setGlyphImage:normal];
    [self setSelectedGlyphImage:selected ?: normal];
}
%end
%end

// ---------------------------------------------------------------- buttons
// iOS 10: a rounded rectangle (radius 13.5). Normal: translucent light plate with a white glyph.
// Selected: solid white plate with a dark glyph. The change of state is animated.
static const NSInteger B10ButtonPlateTag = 0xB10B;

static void B10Tint(UIView *view, UIColor *colour) {
    if ([view isKindOfClass:UIImageView.class]) view.tintColor = colour;
    for (UIView *sub in view.subviews) B10Tint(sub, colour);
}

// Selected colours of the settings of iOS 10.3.3 (selectedStateColor in ControlCenterUI): Wi-Fi and Bluetooth are
// systemBlue, Airplane mode systemOrange, Do Not Disturb (0.345, 0.337, 0.839), orientation lock (1.0, 0.30, 0.19),
// cellular data and hotspot systemGreen; everything else (flashlight, timer ...) is white.
static UIColor *B10SelectedColour(UIView *view) {
    for (UIResponder *r = view; r; r = r.nextResponder) {
        if (![r isKindOfClass:UIViewController.class]) continue;
        NSString *cls = NSStringFromClass([r class]).lowercaseString;
        NSString *module = B10ModuleID((UIViewController *)r);
        if ([cls containsString:@"airplane"]) return [UIColor systemOrangeColor];
        if ([cls containsString:@"wifi"] || [cls containsString:@"bluetooth"]) return [UIColor systemBlueColor];
        if ([cls containsString:@"cellular"] || [cls containsString:@"hotspot"]) return [UIColor systemGreenColor];
        if ([module containsString:@"donotdisturb"] || [module containsString:@"focus"]) return [UIColor colorWithRed:0.345098 green:0.337255 blue:0.839216 alpha:1];
        if ([module containsString:@"orientation"]) return [UIColor colorWithRed:1.0 green:0.30 blue:0.19 alpha:1];
        if ([module length]) break;
    }
    return [UIColor whiteColor];
}

static void B10StyleButton(UIControl *button) {
    UIView *plate = [button viewWithTag:B10ButtonPlateTag];
    if (!plate) {
        plate = [UIView new];
        plate.tag = B10ButtonPlateTag;
        plate.userInteractionEnabled = NO;
        [button insertSubview:plate atIndex:0];
    }
    plate.frame = button.bounds;
    CGFloat radius = fabs(button.bounds.size.width - button.bounds.size.height) < 1 ? button.bounds.size.width / 2 : B10_CC_BUTTON_RADIUS;
    plate.layer.cornerRadius = radius;
    button.layer.cornerRadius = radius;
    [button sendSubviewToBack:plate];
    // the system plates (blur, selected fill) are replaced by ours
    for (UIView *sub in button.subviews) {
        if (sub == plate) continue;
        NSString *name = NSStringFromClass([sub class]);
        if ([name containsString:@"Material"] || [name containsString:@"Background"] || [name containsString:@"Platter"]) sub.alpha = 0;
    }
    BOOL selected = button.isSelected;
    // the panel of iOS 10 is light: a grey plate with a dark glyph; selected: the colour of the setting (white for the rest)
    UIColor *chosen = B10SelectedColour(button);
    BOOL white = [chosen isEqual:[UIColor whiteColor]];
    UIColor *fill = selected ? chosen : [UIColor colorWithWhite:0.0 alpha:0.1];
    UIColor *glyph = (selected && !white) ? [UIColor whiteColor] : [UIColor colorWithWhite:0.1 alpha:1.0];
    void (^apply)(void) = ^{
        plate.backgroundColor = fill;
        B10Tint(button, glyph);
    };
    if ([plate.backgroundColor isEqual:fill]) {
        B10Tint(button, glyph);
    } else if (button.window && plate.backgroundColor) {
        [UIView animateWithDuration:B10_CC_SLIDER_ANIM delay:0 options:UIViewAnimationOptionBeginFromCurrentState | UIViewAnimationOptionAllowUserInteraction animations:apply completion:nil];
    } else {
        apply();
    }
}

%group CC10Buttons
%hook CCUIButtonModuleView
- (void)layoutSubviews {
    %orig;
    B10StyleButton(self);
}
- (void)setSelected:(BOOL)selected {
    %orig;
    B10StyleButton(self);
}
%end
%hook CCUIRoundButton
- (void)layoutSubviews {
    %orig;
    B10StyleButton(self);
}
- (void)setSelected:(BOOL)selected {
    %orig;
    B10StyleButton(self);
}
%end
%end

// ---------------------------------------------------------------- layout
// iOS 10.3.3 page of the Control Center for a 375 x 667 screen (SPEC.md): panel 408 high, margins 17 / 8 / 29.
// Row 1: five round buttons 60 pt (connectivity x3, Do Not Disturb, orientation lock)
// Row 2: brightness, row 3: AirPlay, row 4: flashlight, timer, calculator, camera.
// iOS 17 positions its modules on a grid; the frames are taken over here (CCUILayoutView asks frameForSubview:).
@interface CCUIModuleCollectionView : UIScrollView
@end
@interface CCUIContentModuleContainerView : UIView
- (NSString *)moduleIdentifier;
@end
@interface CCUIContinuousSliderView : UIControl
- (void)setAxis:(NSInteger)axis;
- (NSInteger)axis;
- (CGFloat)value;
- (void)setValue:(CGFloat)value;
@end
@interface CCUIConnectivityModuleViewController : UIViewController
@end

// Metrics of iOS 10.3.3 for a screen 667 pt high (CCUIControlCenterViewController _scrollviewContentMaxHeight 408,
// CCUISystemControlsPageViewController stack margins 24 and spacing 27, CCUIControlCenterButton circle 52,
// CCUIButtonLikeSectionSplitView and Night Shift 60, brightness content 28). 5 sections: 24 + 52 + 27 + 28 + 27 + 60 + 27 + 60 + 27 + 52 + 24 = 408.
static const CGFloat kB10Top = 8, kB10Bottom = 29, kB10Panel = 408, kB10Inset = 24, kB10Gap = 27;
static const CGFloat kB10Circle = 52, kB10Wide = 60, kB10Slider = 28, kB10Seam = 2;

typedef struct { CGFloat cw, x0, ix, iw, r1, r2, r3, r4, r5; } B10Grid;
static B10Grid B10GridFor(CGFloat width) {
    B10Grid g;
    g.cw = MIN(width - 34, 341);
    g.x0 = (width - g.cw) / 2;
    g.ix = g.x0 + kB10Inset;
    g.iw = g.cw - 2 * kB10Inset;
    g.r1 = kB10Top + kB10Inset;
    g.r2 = g.r1 + kB10Circle + kB10Gap;
    g.r3 = g.r2 + kB10Slider + kB10Gap;
    g.r4 = g.r3 + kB10Wide + kB10Gap;
    g.r5 = g.r4 + kB10Wide + kB10Gap;
    return g;
}

static CGRect B10Slot(NSString *module, CGFloat width) {
    NSString *m = module.lowercaseString;
    B10Grid g = B10GridFor(width);
    CGFloat d = kB10Circle, sp = (g.iw - 5 * d) / 4, half = (g.iw - kB10Seam) / 2;
    // the connectivity container also holds the AirDrop button in row 3; touches between are passed on (pointInside below)
    if ([m containsString:@"connectivity"]) return CGRectMake(g.ix, g.r1, g.iw, g.r3 + kB10Wide - g.r1);
    if ([m containsString:@"donotdisturb"] || [m containsString:@"focus"]) return CGRectMake(g.ix + 3 * (d + sp), g.r1, d, d);
    if ([m containsString:@"orientation"]) return CGRectMake(g.ix + 4 * (d + sp), g.r1, d, d);
    if ([m containsString:@"displaymodule"]) return CGRectMake(g.ix, g.r2, g.iw, kB10Slider);
    if ([m containsString:@"mirroring"] || [m containsString:@"airplay"]) return CGRectMake(g.ix + half + kB10Seam, g.r3, half, kB10Wide);
    // page 2: now playing and volume
    CGFloat player = kB10Panel - 2 * kB10Inset - kB10Slider - kB10Gap;
    if ([m containsString:@"audio"]) return CGRectMake(width + g.ix, g.r1 + player + kB10Gap, g.iw, kB10Slider);
    if ([m containsString:@"mediacontrols"] || [m containsString:@"nowplaying"] || [m containsString:@"mediaremote"]) return CGRectMake(width + g.ix, g.r1, g.iw, player);
    CGFloat sp5 = (g.iw - 4 * d) / 3;
    NSInteger index = -1;
    if ([m containsString:@"flashlight"]) index = 0;
    else if ([m hasSuffix:@".timer"]) index = 1;
    else if ([m containsString:@"calculator"]) index = 2;
    else if ([m containsString:@"camera"]) index = 3;
    if (index >= 0) return CGRectMake(g.ix + index * (d + sp5), g.r5, d, d);
    return CGRectZero;
}

// circle buttons are circles, the wide ones keep the radius 13.5
static CGFloat B10PlatterRadius(CGRect bounds) {
    return fabs(bounds.size.width - bounds.size.height) < 1 ? bounds.size.width / 2 : B10_CC_BUTTON_RADIUS;
}

static void B10Platter(UIView *view, CGFloat radius, BOOL hide, int depth) {
    NSString *name = NSStringFromClass([view class]);
    if ([name isEqualToString:@"CCUIContentModuleBackgroundView"] || [name isEqualToString:@"MTMaterialView"]) {
        view.alpha = hide ? 0 : 1;
        view.layer.cornerRadius = radius;
        view.layer.cornerCurve = kCACornerCurveCircular;
        view.layer.masksToBounds = YES;
        return;
    }
    if (depth > 3) return;
    for (UIView *sub in view.subviews) B10Platter(sub, radius, hide, depth + 1);
}

// ---------------------------------------------------------------- captions and Night Shift
static NSString *B10Text(NSString *key) {
    BOOL ru = [[NSLocale preferredLanguages].firstObject hasPrefix:@"ru"];
    if ([key isEqualToString:@"airdrop"]) return @"AirDrop";
    if ([key isEqualToString:@"airplay"]) return ru ? @"Повтор экрана" : @"AirPlay Mirroring";
    return @"Night Shift";
}

static const NSInteger kB10CaptionTag = 0xB10D, kB10NightTag = 0xB10E;

static void B10Caption(UIView *view, NSString *text) {
    UILabel *label = (UILabel *)[view viewWithTag:kB10CaptionTag];
    if (!label) {
        label = [UILabel new];
        label.tag = kB10CaptionTag;
        label.font = [UIFont systemFontOfSize:B10_CC_LABEL_FONT];
        label.textAlignment = NSTextAlignmentCenter;
        label.adjustsFontSizeToFitWidth = YES;
        label.minimumScaleFactor = 0.7;
        label.userInteractionEnabled = NO;
        [view addSubview:label];
    }
    label.text = text;
    label.hidden = NO;
    label.alpha = 1;
    label.textColor = [UIColor colorWithWhite:0.1 alpha:1.0];
    label.frame = CGRectMake(4, view.bounds.size.height - 21, view.bounds.size.width - 8, 16);
    [view bringSubviewToFront:label];
}

static id B10BlueLight(void) {
    static id client;
    static dispatch_once_t once;
    dispatch_once(&once, ^{
        dlopen("/System/Library/PrivateFrameworks/CoreBrightness.framework/CoreBrightness", RTLD_NOW);
        Class cls = NSClassFromString(@"CBBlueLightClient");
        client = cls ? [[cls alloc] init] : nil;
    });
    return client;
}

static BOOL B10NightEnabled(void) {
    id client = B10BlueLight();
    SEL sel = NSSelectorFromString(@"getBlueLightStatus:");
    if (!client || ![client respondsToSelector:sel]) return NO;
    uint8_t status[256] = {0};
    ((BOOL (*)(id, SEL, void *))objc_msgSend)(client, sel, status);
    return status[1] != 0;   // CBBlueLightStatus: active, enabled, ...
}

static void B10NightPaint(UIControl *button, BOOL on) {
    UIView *plate = [button viewWithTag:B10ButtonPlateTag];
    UIColor *purple = [UIColor colorWithRed:0.345098 green:0.337255 blue:0.839216 alpha:1];
    plate.backgroundColor = on ? purple : [UIColor colorWithWhite:0.0 alpha:0.1];
    UIColor *ink = on ? [UIColor whiteColor] : [UIColor colorWithWhite:0.1 alpha:1.0];
    B10Tint(button, ink);
    UILabel *label = (UILabel *)[button viewWithTag:kB10CaptionTag];
    label.textColor = ink;
}

static UIControl *B10NightButton(UIView *host) {
    UIControl *button = (UIControl *)[host viewWithTag:kB10NightTag];
    if (button) return button;
    button = [UIControl new];
    button.tag = kB10NightTag;
    UIView *plate = [UIView new];
    plate.tag = B10ButtonPlateTag;
    plate.userInteractionEnabled = NO;
    plate.layer.cornerRadius = B10_CC_BUTTON_RADIUS;
    plate.layer.cornerCurve = kCACornerCurveCircular;
    [button addSubview:plate];
    UIImageView *glyph = [[UIImageView alloc] initWithImage:B10Glyph(@"Night")];
    glyph.contentMode = UIViewContentModeScaleAspectFit;
    glyph.tag = kB10NightTag + 1;
    [button addSubview:glyph];
    B10Caption(button, B10Text(@"night"));
    __weak UIControl *weak = button;
    [button addAction:[UIAction actionWithHandler:^(UIAction *action) {
        id client = B10BlueLight();
        BOOL on = !B10NightEnabled();
        SEL sel = NSSelectorFromString(@"setEnabled:");
        if (client && [client respondsToSelector:sel]) ((BOOL (*)(id, SEL, BOOL))objc_msgSend)(client, sel, on);
        B10Log(@"Night Shift -> %d", on);
        if (weak) B10NightPaint(weak, on);
    }] forControlEvents:UIControlEventTouchUpInside];
    [host addSubview:button];
    return button;
}

// ---------------------------------------------------------------- panel, separators, darkening cut-out
// The panel under the modules (blurred plate), hairlines between the sections and the Night Shift button live in views
// next to the collection view and move with its pages.
static void B10UpdateCutout(UIView *window, UIView *deck) {
    UIView *dim = [window viewWithTag:B10_DIM_TAG];
    if (!dim || !deck) return;
    UIBezierPath *path = [UIBezierPath bezierPathWithRect:dim.bounds];
    for (NSInteger page = 0; page < 2; page++) {
        UIView *panel = [deck viewWithTag:100 + page];
        if (!panel) continue;
        CGRect rect = [dim convertRect:panel.bounds fromView:panel];
        if (!CGRectIntersectsRect(rect, dim.bounds)) continue;
        [path appendPath:[UIBezierPath bezierPathWithRoundedRect:rect cornerRadius:B10_CC_BUTTON_RADIUS]];
    }
    CAShapeLayer *mask = (CAShapeLayer *)dim.layer.mask;
    if (![mask isKindOfClass:CAShapeLayer.class]) {
        mask = [CAShapeLayer layer];
        mask.fillRule = kCAFillRuleEvenOdd;
        dim.layer.mask = mask;
    }
    mask.frame = dim.bounds;
    mask.path = path.CGPath;
}

static void B10UpdateDeck(UIScrollView *scroll) {
    UIView *host = scroll.superview;
    CGFloat W = scroll.bounds.size.width;
    if (!host || W <= 0) return;
    B10Grid g = B10GridFor(W);
    CGFloat hair = 1.0 / UIScreen.mainScreen.scale;
    UIView *deck = [host viewWithTag:B10_DIM_TAG + 2];
    if (!deck) {
        deck = [UIView new];
        deck.tag = B10_DIM_TAG + 2;
        deck.userInteractionEnabled = NO;
        for (NSInteger page = 0; page < 2; page++) {
            UIVisualEffectView *panel = [[UIVisualEffectView alloc] initWithEffect:[UIBlurEffect effectWithStyle:UIBlurEffectStyleExtraLight]];
            panel.tag = 100 + page;
            panel.layer.cornerRadius = B10_CC_BUTTON_RADIUS;
            panel.layer.cornerCurve = kCACornerCurveCircular;
            panel.clipsToBounds = YES;
            [deck addSubview:panel];
        }
        for (NSInteger i = 0; i < 5; i++) {
            UIView *line = [UIView new];
            line.tag = 200 + i;
            line.backgroundColor = [UIColor colorWithWhite:0.0 alpha:0.12];
            [deck addSubview:line];
        }
        [host insertSubview:deck belowSubview:scroll];
    }
    deck.frame = CGRectMake(scroll.frame.origin.x - scroll.contentOffset.x, scroll.frame.origin.y, 2 * W, scroll.bounds.size.height);
    for (NSInteger page = 0; page < 2; page++)
        [deck viewWithTag:100 + page].frame = CGRectMake(page * W + g.x0, kB10Top, g.cw, kB10Panel);
    // hairlines in the middle of the 27 pt gaps between the sections
    CGFloat ys[4] = { g.r1 + kB10Circle, g.r2 + kB10Slider, g.r3 + kB10Wide, g.r4 + kB10Wide };
    for (NSInteger i = 0; i < 4; i++)
        [deck viewWithTag:200 + i].frame = CGRectMake(g.x0, ys[i] + kB10Gap / 2, g.cw, hair);
    CGFloat player = kB10Panel - 2 * kB10Inset - kB10Slider - kB10Gap;
    [deck viewWithTag:204].frame = CGRectMake(W + g.x0, g.r1 + player + kB10Gap / 2, g.cw, hair);
    // Night Shift: the row 4 of the first page, above the collection view
    UIControl *night = B10NightButton(host);
    night.frame = CGRectMake(scroll.frame.origin.x - scroll.contentOffset.x + g.ix, scroll.frame.origin.y + g.r4, g.iw, kB10Wide);
    UIView *plate = [night viewWithTag:B10ButtonPlateTag];
    plate.frame = night.bounds;
    UIView *glyph = [night viewWithTag:kB10NightTag + 1];
    glyph.frame = CGRectMake((g.iw - 27) / 2, 6, 27, 27);
    B10Caption(night, B10Text(@"night"));
    [host bringSubviewToFront:night];
    static CFAbsoluteTime last;
    if (CFAbsoluteTimeGetCurrent() - last > 1.0) { last = CFAbsoluteTimeGetCurrent(); B10NightPaint(night, B10NightEnabled()); }
    B10UpdateCutout(scroll.window, deck);
}

%group CC10Layout
%hook CCUIModuleCollectionView
- (CGRect)frameForSubview:(UIView *)subview {
    if (![subview respondsToSelector:@selector(moduleIdentifier)]) return %orig;
    NSString *module = [(CCUIContentModuleContainerView *)subview moduleIdentifier] ?: @"";
    static NSMutableSet *seen;
    if (!seen) seen = [NSMutableSet set];
    if (![seen containsObject:module]) {
        [seen addObject:module];
        B10Log(@"CC module %@", module);
    }
    CGRect slot = B10Slot(module, self.bounds.size.width);
    subview.hidden = CGRectIsEmpty(slot);
    return slot;
}
- (CGSize)intrinsicContentSize {
    %orig;
    return CGSizeMake(2 * self.bounds.size.width, kB10Top + kB10Panel + kB10Bottom);
}
// two pages: controls and player, with page dots
- (void)layoutSubviews {
    %orig;
    self.pagingEnabled = YES;
    self.showsHorizontalScrollIndicator = NO;
    self.alwaysBounceHorizontal = YES;
    self.alwaysBounceVertical = NO;
    self.directionalLockEnabled = YES;
    UIView *host = self.superview;
    if (!host) return;
    UIPageControl *dots = (UIPageControl *)[host viewWithTag:B10_DIM_TAG + 1];
    if (!dots) {
        dots = [UIPageControl new];
        dots.tag = B10_DIM_TAG + 1;
        dots.numberOfPages = 2;
        dots.userInteractionEnabled = NO;
        dots.pageIndicatorTintColor = [UIColor colorWithWhite:1 alpha:0.4];
        dots.currentPageIndicatorTintColor = [UIColor whiteColor];
        [host addSubview:dots];
    }
    CGFloat page = self.bounds.size.width;
    dots.currentPage = page > 0 ? (NSInteger)lround(self.contentOffset.x / page) : 0;
    dots.frame = CGRectMake(CGRectGetMinX(self.frame), CGRectGetMaxY(self.frame) - 24, page, 20);
    B10UpdateDeck(self);
}
%end

%hook CCUIContentModuleContainerView
- (BOOL)pointInside:(CGPoint)point withEvent:(UIEvent *)event {
    if ([[[self moduleIdentifier] lowercaseString] containsString:@"connectivity"]) {
        // the container is tall (it holds AirDrop in row 3): the rows between stay free for brightness
        B10Grid g = B10GridFor(self.superview.bounds.size.width);
        if (point.y > kB10Circle + 4 && point.y < g.r3 - g.r1 - 4) return NO;
    }
    return %orig;
}
- (void)layoutSubviews {
    %orig;
    NSString *module = [self moduleIdentifier] ?: @"";
    B10Platter(self, B10PlatterRadius(self.bounds), [module.lowercaseString containsString:@"connectivity"], 0);
    if ([module.lowercaseString containsString:@"mirroring"] || [module.lowercaseString containsString:@"airplay"]) {
        for (UIView *sub in self.subviews) if ([sub isKindOfClass:UILabel.class] && sub.tag != kB10CaptionTag) sub.hidden = YES;
        B10Caption(self, B10Text(@"airplay"));
    }
}
%end
%end

// ---------------------------------------------------------------- brightness slider
// iOS 10: a thin track with the small and the large sun at the ends and a round white knob
// (ControlCenterGlyphLessBright 15 pt, ControlCenterGlyphMoreBright 21 pt, knob 27 pt).
static const NSInteger kB10SliderTag = 0xB10C;

static UIImage *B10Picture(NSString *file, BOOL template) {
    NSString *path = [NSString stringWithFormat:@"/var/jb/Library/BackTo10/Control/%@@2x_0.png", file];
    CGImageRef cg = [UIImage imageWithContentsOfFile:path].CGImage;
    if (!cg) return nil;
    UIImage *image = [UIImage imageWithCGImage:cg scale:2 orientation:UIImageOrientationUp];
    return template ? [image imageWithRenderingMode:UIImageRenderingModeAlwaysTemplate] : image;
}

// Sizes from CCUIControlCenterSlider: track image 8x6 px (cap insets 1.5 pt, alpha only, tinted), thumb image 54x60 px,
// the track starts 7 pt after the small value image and ends 7 pt before the large one.
static void B10StyleSlider(UIControl *slider) {
    CGFloat W = slider.bounds.size.width, H = slider.bounds.size.height;
    if (W <= 0 || H <= 0) return;
    UIView *host = [slider viewWithTag:kB10SliderTag];
    if (!host) {
        host = [UIView new];
        host.tag = kB10SliderTag;
        host.userInteractionEnabled = NO;
        UIImage *track = [B10Picture(@"ControlCenterSliderTrack", YES) resizableImageWithCapInsets:UIEdgeInsetsMake(1.5, 1.5, 1.5, 1.5)];
        UIImageView *max = [[UIImageView alloc] initWithImage:track];
        UIImageView *min = [[UIImageView alloc] initWithImage:track];
        max.tintColor = [UIColor colorWithWhite:0.0 alpha:0.2];
        min.tintColor = [UIColor colorWithWhite:0.3 alpha:1.0];
        UIImageView *thumb = [[UIImageView alloc] initWithImage:B10Picture(@"ControlCenterSliderThumb", NO)];
        UIImageView *less = [[UIImageView alloc] initWithImage:B10Glyph(@"LessBright")];
        UIImageView *more = [[UIImageView alloc] initWithImage:B10Glyph(@"MoreBright")];
        less.tintColor = more.tintColor = [UIColor colorWithWhite:0.3 alpha:1.0];
        max.tag = 3; min.tag = 4; thumb.tag = 5; less.tag = 1; more.tag = 2;
        for (UIView *v in @[max, min, less, more, thumb]) [host addSubview:v];
        [slider addSubview:host];
    }
    host.frame = slider.bounds;
    for (UIView *sub in slider.subviews) if (sub != host) sub.alpha = 0;
    slider.backgroundColor = nil;
    slider.layer.cornerRadius = 0;
    slider.layer.masksToBounds = NO;
    CGFloat value = 0;
    if ([slider respondsToSelector:@selector(value)]) value = ((CGFloat (*)(id, SEL))objc_msgSend)(slider, @selector(value));
    value = MAX(0, MIN(1, value));
    CGSize lessSize = [host viewWithTag:1].bounds.size;
    UIImageView *less = (UIImageView *)[host viewWithTag:1], *more = (UIImageView *)[host viewWithTag:2], *thumb = (UIImageView *)[host viewWithTag:5];
    lessSize = less.image.size; CGSize moreSize = more.image.size, thumbSize = thumb.image.size;
    less.frame = CGRectMake(0, (H - lessSize.height) / 2, lessSize.width, lessSize.height);
    more.frame = CGRectMake(W - moreSize.width, (H - moreSize.height) / 2, moreSize.width, moreSize.height);
    CGFloat tx0 = lessSize.width + 7, tx1 = W - moreSize.width - 7, tw = MAX(1, tx1 - tx0);
    CGFloat ty = (H - 3) / 2, x = tx0 + value * tw;
    [host viewWithTag:4].frame = CGRectMake(tx0, ty, x - tx0, 3);
    [host viewWithTag:3].frame = CGRectMake(x, ty, tx1 - x, 3);
    thumb.frame = CGRectMake(x - thumbSize.width / 2, (H - thumbSize.height) / 2 + 1.5, thumbSize.width, thumbSize.height);
}

// while the brightness slider is dragged the darkening is off (_adjustingBrightness in ControlCenterUI)
static void B10Adjusting(UIView *slider, BOOL on) {
    BOOL brightness = NO;
    for (UIView *v = slider; v; v = v.superview) {
        if ([v respondsToSelector:@selector(moduleIdentifier)]) {
            NSString *m = [[(CCUIContentModuleContainerView *)v moduleIdentifier] lowercaseString];
            brightness = [m containsString:@"displaymodule"];
            break;
        }
    }
    if (!brightness) return;
    UIView *dim = [slider.window viewWithTag:B10_DIM_TAG];
    if (!dim) return;
    [UIView animateWithDuration:B10_CC_SLIDER_ANIM animations:^{
        dim.backgroundColor = [UIColor colorWithWhite:0.0 alpha:on ? 0 : B10_CC_DIM];
    }];
}

%group CC10Slider
%hook CCUIContinuousSliderView
- (void)layoutSubviews {
    if ([self axis] != 0) [self setAxis:0];
    %orig;
    B10StyleSlider(self);
}
- (void)setValue:(CGFloat)value {
    %orig;
    B10StyleSlider(self);
}
- (void)touchesBegan:(NSSet *)touches withEvent:(UIEvent *)event {
    %orig;
    B10Adjusting(self, YES);
}
- (void)touchesEnded:(NSSet *)touches withEvent:(UIEvent *)event {
    %orig;
    B10Adjusting(self, NO);
}
- (void)touchesCancelled:(NSSet *)touches withEvent:(UIEvent *)event {
    %orig;
    B10Adjusting(self, NO);
}
%end
%end

// the connectivity buttons of iOS 10 in one row, without labels; AirDrop is a wide button with a caption
static void B10HideLabels(UIView *view) {
    if ([view isKindOfClass:UILabel.class] && view.tag != kB10CaptionTag) view.hidden = YES;
    for (UIView *sub in view.subviews) B10HideLabels(sub);
}

%group CC10Connectivity
%hook CCUIConnectivityModuleViewController
- (void)viewDidLayoutSubviews {
    %orig;
    CGFloat d = kB10Circle, W = self.view.bounds.size.width;
    CGFloat sp = (W - 5 * d) / 4, half = (W - kB10Seam) / 2;
    B10Grid g = B10GridFor(375);
    NSArray *shown = @[@"airplaneButton", @"wifiButton", @"bluetoothButton"];
    NSArray *gone = @[@"cellularDataButton", @"hotspotButton"];
    UIView *airDrop = ((UIViewController *)[self valueForKey:@"airDropButton"]).view;
    airDrop.hidden = NO;
    airDrop.frame = CGRectMake(0, g.r3 - g.r1, half, kB10Wide);
    B10HideLabels(airDrop);
    B10Caption(airDrop, B10Text(@"airdrop"));
    for (NSUInteger i = 0; i < shown.count; i++) {
        UIViewController *button = [self valueForKey:shown[i]];
        UIView *view = button.view;
        view.hidden = NO;
        view.frame = CGRectMake(i * (d + sp), 0, d, d);
        B10HideLabels(view);
    }
    for (NSString *key in gone) ((UIViewController *)[self valueForKey:key]).view.hidden = YES;
}
%end
%end

// AirDrop button: one tap makes the iPhone visible to Everyone (iOS 16.2+ returns to Contacts Only after 10 minutes itself)
@interface SFAirDropDiscoveryController : NSObject
- (void)setDiscoverableMode:(NSInteger)mode;
- (NSInteger)discoverableMode;
@end

static id B10DiscoveryController(id owner) {
    unsigned int count = 0;
    Ivar *ivars = class_copyIvarList([owner class], &count);
    id found = nil;
    Class wanted = NSClassFromString(@"SFAirDropDiscoveryController");
    for (unsigned int i = 0; i < count && wanted; i++) {
        const char *type = ivar_getTypeEncoding(ivars[i]);
        if (!type || type[0] != '@') continue;
        id value = object_getIvar(owner, ivars[i]);
        if (value && [value isKindOfClass:wanted]) { found = value; break; }
    }
    free(ivars);
    if (!found && wanted) {
        found = [[wanted alloc] init];
        if (found) objc_setAssociatedObject(owner, "b10.discovery", found, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
    }
    return found;
}

%group CC10AirDrop
%hook CCUIConnectivityAirDropViewController
- (void)buttonTapped:(id)sender {
    id controller = B10DiscoveryController(self);
    if (!controller || ![controller respondsToSelector:@selector(setDiscoverableMode:)]) { %orig; return; }
    [controller setDiscoverableMode:2];
    B10Log(@"AirDrop: Everyone");
    [(UIViewController *)(id)self viewDidLayoutSubviews];
}
%end
%end

// в Пункте управления статус-бара и стрелки сверху быть не должно
%group CC10NoStatus
%hook CCUIHeaderPocketView
- (void)setStatusBarAlpha:(CGFloat)alpha {
    %orig(0.0);
}
- (void)setChevronAlpha:(CGFloat)alpha {
    %orig(0.0);
}
%end
%hook CCUIModularControlCenterOverlayViewController
- (void)setOverlayStatusBarHidden:(BOOL)hidden {
    %orig(YES);
}
- (void)viewDidLayoutSubviews {
    %orig;
    id bar = [self respondsToSelector:@selector(overlayLeadingStatusBar)] ? ((id (*)(id, SEL))objc_msgSend)(self, @selector(overlayLeadingStatusBar)) : nil;
    if ([bar isKindOfClass:UIView.class]) ((UIView *)bar).alpha = 0;
}
%end
%end

void CC10Install(void) {
    dlopen("/System/Library/PrivateFrameworks/ControlCenterUIKit.framework/ControlCenterUIKit", RTLD_NOW);
    dlopen("/System/Library/PrivateFrameworks/ControlCenterUI.framework/ControlCenterUI", RTLD_NOW);
    dlopen("/System/Library/PrivateFrameworks/SharingUI.framework/SharingUI", RTLD_NOW);
    %init(CC10Dimming);
    %init(CC10Glyphs);
    %init(CC10Buttons);
    %init(CC10Layout);
    %init(CC10Slider);
    if (NSClassFromString(@"CCUIHeaderPocketView")) %init(CC10NoStatus);
    dlopen("/System/Library/ControlCenter/Bundles/ConnectivityModule.bundle/ConnectivityModule", RTLD_NOW);
    if (NSClassFromString(@"CCUIConnectivityModuleViewController")) %init(CC10Connectivity);
    if (NSClassFromString(@"CCUIConnectivityAirDropViewController")) %init(CC10AirDrop);
}
