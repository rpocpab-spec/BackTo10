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
    UIColor *fill = selected ? [UIColor whiteColor] : [UIColor colorWithWhite:1.0 alpha:0.25];
    UIColor *glyph = selected ? [UIColor colorWithWhite:0.2 alpha:1.0] : [UIColor whiteColor];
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

void CC10Install(void) {
    dlopen("/System/Library/PrivateFrameworks/ControlCenterUIKit.framework/ControlCenterUIKit", RTLD_NOW);
    dlopen("/System/Library/PrivateFrameworks/ControlCenterUI.framework/ControlCenterUI", RTLD_NOW);
    %init(CC10Dimming);
    %init(CC10Glyphs);
    %init(CC10Buttons);
}
