#import <UIKit/UIKit.h>
#import <QuartzCore/QuartzCore.h>
#include <dlfcn.h>
#import "B10.h"

// iOS 17.4.1 Control Center overlay (ControlCenterUI). The look of iOS 10.3.3 is built on top of it.
@interface CCUIModularControlCenterOverlayViewController : UIViewController
@end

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

void CC10Install(void) {
    dlopen("/System/Library/PrivateFrameworks/ControlCenterUIKit.framework/ControlCenterUIKit", RTLD_NOW);
    dlopen("/System/Library/PrivateFrameworks/ControlCenterUI.framework/ControlCenterUI", RTLD_NOW);
    %init(CC10Dimming);
}
