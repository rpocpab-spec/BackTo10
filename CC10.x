#import <UIKit/UIKit.h>
#import <QuartzCore/QuartzCore.h>
#import <objc/runtime.h>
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
        if (material.tag == B10_DIM_TAG) continue;
        // only the full screen backdrop, not the module platters
        if (material.bounds.size.width < root.bounds.size.width - 1.0) continue;
        if (material.bounds.size.height < root.bounds.size.height - 1.0) continue;
        material.tag = B10_DIM_TAG;
        for (CALayer *layer in material.layer.sublayers) layer.hidden = YES;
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
    else if ([module containsString:@"timer"] || [module containsString:@"clock"]) { *normal = *selected = @"Clock"; }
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
    plate.layer.cornerRadius = B10_CC_BUTTON_RADIUS;
    button.layer.cornerRadius = B10_CC_BUTTON_RADIUS;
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
@end
@interface CCUIConnectivityModuleViewController : UIViewController
@end

static const CGFloat kB10Top = 8, kB10Bottom = 29, kB10Button = 60, kB10Row = 104, kB10Gap = 10;

static CGRect B10Slot(NSString *module, CGFloat width) {
    NSString *m = module.lowercaseString;
    CGFloat cw = MIN(width - 2 * 17, 341), x0 = (width - cw) / 2;
    CGFloat d = kB10Button, sp = (cw - 5 * d) / 4;
    CGFloat r1 = kB10Top, r2 = kB10Top + kB10Row, r3 = kB10Top + 2 * kB10Row, r4 = kB10Top + 3 * kB10Row;
    // the connectivity container also holds the AirDrop button in row 3; its touches in row 2 are passed on (pointInside below)
    if ([m containsString:@"connectivity"]) return CGRectMake(x0, r1, cw, 2 * kB10Row + d);
    if ([m containsString:@"donotdisturb"] || [m containsString:@"focus"]) return CGRectMake(x0 + 3 * (d + sp), r1, d, d);
    if ([m containsString:@"orientation"]) return CGRectMake(x0 + 4 * (d + sp), r1, d, d);
    if ([m containsString:@"display"] || [m containsString:@"brightness"]) return CGRectMake(x0, r2, cw, d);
    if ([m containsString:@"mirroring"] || [m containsString:@"airplay"]) return CGRectMake(x0 + (cw + kB10Gap) / 2, r3, (cw - kB10Gap) / 2, d);
    // page 2: now playing and volume
    if ([m containsString:@"audio"]) return CGRectMake(width + x0, kB10Top + 262 + 12, cw, d);
    if ([m containsString:@"mediacontrols"] || [m containsString:@"nowplaying"] || [m containsString:@"mediaremote"]) return CGRectMake(width + x0, kB10Top, cw, 262);
    CGFloat w = (cw - 3 * kB10Gap) / 4;
    NSInteger index = -1;
    if ([m containsString:@"flashlight"]) index = 0;
    else if ([m containsString:@"timer"]) index = 1;
    else if ([m containsString:@"calculator"]) index = 2;
    else if ([m containsString:@"camera"]) index = 3;
    if (index >= 0) return CGRectMake(x0 + index * (w + kB10Gap), r4, w, d);
    return CGRectZero;
}

static CGFloat B10PlatterRadius(NSString *module) {
    NSString *m = module.lowercaseString;
    if ([m containsString:@"donotdisturb"] || [m containsString:@"focus"] || [m containsString:@"orientation"]) return kB10Button / 2;
    return B10_CC_BUTTON_RADIUS;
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

// The panel under the modules (blurred plate) and the hairlines between the rows, as in iOS 10.
// They live in a view behind the collection view and move with its pages.
static void B10UpdateDeck(UIScrollView *scroll) {
    UIView *host = scroll.superview;
    CGFloat W = scroll.bounds.size.width;
    if (!host || W <= 0) return;
    CGFloat cw = MIN(W - 34, 341), x0 = (W - cw) / 2;
    CGFloat panelHeight = kB10Top + 3 * kB10Row + kB10Button + 8;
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
        for (NSInteger i = 0; i < 4; i++) {
            UIView *line = [UIView new];
            line.tag = 200 + i;
            line.backgroundColor = [UIColor colorWithWhite:0.0 alpha:0.12];
            [deck addSubview:line];
        }
        [host insertSubview:deck belowSubview:scroll];
    }
    deck.frame = CGRectMake(scroll.frame.origin.x - scroll.contentOffset.x, scroll.frame.origin.y, 2 * W, scroll.bounds.size.height);
    for (NSInteger page = 0; page < 2; page++)
        [deck viewWithTag:100 + page].frame = CGRectMake(page * W + x0 - 8, 0, cw + 16, panelHeight);
    for (NSInteger i = 0; i < 3; i++) {
        CGFloat y = kB10Top + kB10Button + (kB10Row - kB10Button) / 2 + i * kB10Row;
        [deck viewWithTag:200 + i].frame = CGRectMake(x0 - 8, y, cw + 16, hair);
    }
    [deck viewWithTag:203].frame = CGRectMake(W + x0 - 8, kB10Top + 262 + 6, cw + 16, hair);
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
    CGSize size = %orig;
    return CGSizeMake(2 * self.bounds.size.width, kB10Top + 3 * kB10Row + kB10Button + kB10Bottom);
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
        // the container is tall (it holds AirDrop): the brightness row between stays free
        if (point.y > kB10Button + 4 && point.y < kB10Row * 2 - 4) return NO;
    }
    return %orig;
}
- (void)layoutSubviews {
    %orig;
    NSString *module = [self moduleIdentifier] ?: @"";
    B10Platter(self, B10PlatterRadius(module), [module.lowercaseString containsString:@"connectivity"], 0);
}
%end
%end

// horizontal sliders (iOS 10 brightness)
%group CC10Slider
%hook CCUIContinuousSliderView
- (void)layoutSubviews {
    if ([self axis] != 0) [self setAxis:0];
    %orig;
}
%end
%end

// the three connectivity buttons of iOS 10 in one row, without labels
static void B10HideLabels(UIView *view) {
    if ([view isKindOfClass:UILabel.class]) view.hidden = YES;
    for (UIView *sub in view.subviews) B10HideLabels(sub);
}

%group CC10Connectivity
%hook CCUIConnectivityModuleViewController
- (void)viewDidLayoutSubviews {
    %orig;
    CGFloat d = kB10Button;
    CGFloat sp = (self.view.bounds.size.width - 5 * d) / 4;
    NSArray *shown = @[@"airplaneButton", @"wifiButton", @"bluetoothButton"];
    NSArray *gone = @[@"cellularDataButton", @"hotspotButton"];
    UIView *airDrop = ((UIViewController *)[self valueForKey:@"airDropButton"]).view;
    airDrop.hidden = NO;
    airDrop.frame = CGRectMake(0, 2 * kB10Row, d, d);
    B10HideLabels(airDrop);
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
    return found;
}

%group CC10AirDrop
%hook CCUIConnectivityAirDropViewController
- (void)buttonTapped:(id)sender {
    id controller = B10DiscoveryController(self);
    if (!controller || ![controller respondsToSelector:@selector(setDiscoverableMode:)]) { %orig; return; }
    [controller setDiscoverableMode:2];
    B10Log(@"AirDrop: Everyone");
    if ([self respondsToSelector:@selector(viewDidLayoutSubviews)]) [(UIViewController *)self viewDidLayoutSubviews];
}
%end
%end

void CC10Install(void) {
    dlopen("/System/Library/PrivateFrameworks/ControlCenterUIKit.framework/ControlCenterUIKit", RTLD_NOW);
    dlopen("/System/Library/PrivateFrameworks/ControlCenterUI.framework/ControlCenterUI", RTLD_NOW);
    %init(CC10Dimming);
    %init(CC10Glyphs);
    %init(CC10Buttons);
    %init(CC10Layout);
    %init(CC10Slider);
    dlopen("/System/Library/ControlCenter/Bundles/ConnectivityModule.bundle/ConnectivityModule", RTLD_NOW);
    if (NSClassFromString(@"CCUIConnectivityModuleViewController")) %init(CC10Connectivity);
    if (NSClassFromString(@"CCUIConnectivityAirDropViewController")) %init(CC10AirDrop);
}
