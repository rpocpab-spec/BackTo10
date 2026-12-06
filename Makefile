# BackTo10 0.0.1
export TARGET = iphone:clang:latest:16.0
export ARCHS = arm64 arm64e
export THEOS_PACKAGE_SCHEME = rootless
INSTALL_TARGET_PROCESSES = SpringBoard Preferences

include $(THEOS)/makefiles/common.mk

TWEAK_NAME = BackTo10
BackTo10_FILES = Tweak.x CC10.x StatusBar10.x wp/Wall.x wp/Diag.x wp/SpringBoard.x wp/Preview.x wp/Effects.x wp/Safari.x wp/HideApps.x wp/Stubs.x
BackTo10_CFLAGS = -fobjc-arc -Wno-deprecated-declarations
BackTo10_FRAMEWORKS = UIKit PhotosUI CoreGraphics Photos CoreText QuartzCore AVFoundation CoreMedia MediaPlayer SpriteKit CoreMotion

include $(THEOS_MAKE_PATH)/tweak.mk
