# BackTo10 0.0.1
export TARGET = iphone:clang:latest:16.0
export ARCHS = arm64 arm64e
export THEOS_PACKAGE_SCHEME = rootless
INSTALL_TARGET_PROCESSES = SpringBoard Preferences

include $(THEOS)/makefiles/common.mk

TWEAK_NAME = BackTo10
BackTo10_FILES = Tweak.x CC10.x
BackTo10_CFLAGS = -fobjc-arc -Wno-deprecated-declarations
BackTo10_FRAMEWORKS = UIKit CoreGraphics QuartzCore

include $(THEOS_MAKE_PATH)/tweak.mk
