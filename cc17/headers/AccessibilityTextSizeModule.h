@protocol AXCCTextSizeDelegate <NSObject>

@required

/* required instance methods */
-[AXCCTextSizeDelegate perAppTextSizeToggled];

@optional

@end

@protocol AXCCTextSizeModuleViewControllerDelegate

@required

/* required instance methods */
-[AXCCTextSizeModuleViewControllerDelegate expandModule];
-[AXCCTextSizeModuleViewControllerDelegate moduleDidExpand];

@optional

@end

@protocol AXCCVisualStylingProviderObserver <NSObject>

@required

/* required instance methods */
-[AXCCVisualStylingProviderObserver visualStylingProviderDidChange:];

@optional

@end

@protocol CCUIContentModule <NSObject>

@required

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;

@optional

/* optional instance methods */
-[CCUIContentModule contentViewControllerForContext:];
-[CCUIContentModule setContentModuleContext:];
-[CCUIContentModule backgroundViewControllerForContext:];
-[CCUIContentModule backgroundViewController];
-[CCUIContentModule contentViewController];

@end

@protocol CCUITouchContinuationProviding <NSObject>

@required

/* required instance methods */
-[CCUITouchContinuationProviding viewForTouchContinuation];

@optional

@end

@protocol MTVisualStylingProviderObservingPrivate <NSObject>

@required

/* required instance methods */
-[MTVisualStylingProviderObservingPrivate providedStylesDidChangeForProvider:];

@optional

@end

@protocol NSObject

@required

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* required instance methods */
-[NSObject superclass];
-[NSObject conformsToProtocol:];
-[NSObject description];
-[NSObject zone];
-[NSObject autorelease];
-[NSObject isProxy];
-[NSObject release];
-[NSObject hash];
-[NSObject respondsToSelector:];
-[NSObject retainCount];
-[NSObject isKindOfClass:];
-[NSObject isEqual:];
-[NSObject isMemberOfClass:];
-[NSObject retain];
-[NSObject class];
-[NSObject performSelector:];
-[NSObject performSelector:withObject:];
-[NSObject performSelector:withObject:withObject:];
-[NSObject self];

@optional

/* optional instance methods */
-[NSObject debugDescription];

@end

@protocol UIPointerInteractionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIPointerInteractionDelegate pointerInteraction:willExitRegion:animator:];
-[UIPointerInteractionDelegate pointerInteraction:willEnterRegion:animator:];
-[UIPointerInteractionDelegate pointerInteraction:styleForRegion:];
-[UIPointerInteractionDelegate pointerInteraction:regionForRequest:defaultRegion:];

@end

@interface AXCCExpandableButton : UIControl <AXCCVisualStylingProviderObserver, UIPointerInteractionDelegate> {
    /* instance variables */
    B _expanded;
    B _animating;
    B _toggleEnabled;
    B _displayMessage;
    B _resetTracking;
    B _isControlCenter;
    @"NSArray" _options;
    q _selectedOptionIndex;
    @"NSString" _title;
    q _axis;
    @"AXCCVisualStylingProvider" _stylingProvider;
    @"NSMutableArray" _buttons;
    @"UIView" _backgroundView;
    @"UIView" _overlaySelectionView;
    @"UIView" _selectionView;
    @"UIView" _clippingView;
    @"UILabel" _titleLabel;
    @"UILabel" _subtitleLabel;
    @"UILabel" _messageLabel;
    @"NSTimer" _messageTimer;
    {CGSize="width"d"height"d} _maximumExpandedSize;
    {CGSize="width"d"height"d} _buttonImageSize;
}

@property (T@"NSMutableArray",&,N,V_buttons) buttons;
@property (T@"UIView",&,N,V_backgroundView) backgroundView;
@property (T@"UIView",&,N,V_overlaySelectionView) overlaySelectionView;
@property (T@"UIView",&,N,V_selectionView) selectionView;
@property (T@"UIView",&,N,V_clippingView) clippingView;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"UILabel",&,N,V_subtitleLabel) subtitleLabel;
@property (T@"UILabel",&,N,V_messageLabel) messageLabel;
@property (T@"NSTimer",&,N,V_messageTimer) messageTimer;
@property (TB,N,V_toggleEnabled) toggleEnabled;
@property (TB,N,V_displayMessage) displayMessage;
@property (TB,N,V_resetTracking) resetTracking;
@property (TB,N,V_isControlCenter) isControlCenter;
@property (T@"NSArray",&,N,V_options) options;
@property (T@"AXCCExpandableButtonOption",R,N) selectedOption;
@property (Tq,N,V_selectedOptionIndex) selectedOptionIndex;
@property (T@"NSString",C,N,V_title) title;
@property (Tq,N,V_axis) axis;
@property (TB,N,GisExpanded,V_expanded) expanded;
@property (TB,N,GisAnimating,V_animating) animating;
@property (T{CGSize=dd},N,V_maximumExpandedSize) maximumExpandedSize;
@property (T{CGSize=dd},N,V_buttonImageSize) buttonImageSize;
@property (T@"AXCCVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[AXCCExpandableButton collapsedHeightWithImageHeight:maximumHeight:];

/* instance methods */
-[AXCCExpandableButton pointerInteraction:willExitRegion:animator:];
-[AXCCExpandableButton accessibilityLabel];
-[AXCCExpandableButton _layoutSelectionView];
-[AXCCExpandableButton setTitle:];
-[AXCCExpandableButton selectionView];
-[AXCCExpandableButton setDisplayMessage:];
-[AXCCExpandableButton setButtonImageSize:];
-[AXCCExpandableButton stylingProvider];
-[AXCCExpandableButton subtitleLabel];
-[AXCCExpandableButton setContentVerticalAlignment:];
-[AXCCExpandableButton titleLabel];
-[AXCCExpandableButton _buttonLayoutAxis];
-[AXCCExpandableButton setToggleEnabled:];
-[AXCCExpandableButton _layoutLabels];
-[AXCCExpandableButton setExpanded:];
-[AXCCExpandableButton title];
-[AXCCExpandableButton setButtons:];
-[AXCCExpandableButton setSubtitleLabel:];
-[AXCCExpandableButton setBackgroundView:];
-[AXCCExpandableButton accessibilityTraits];
-[AXCCExpandableButton toggleEnabled];
-[AXCCExpandableButton pointerInteraction:willEnterRegion:animator:];
-[AXCCExpandableButton pointInside:withEvent:];
-[AXCCExpandableButton isControlCenter];
-[AXCCExpandableButton isExpanded];
-[AXCCExpandableButton updateVisualStyling];
-[AXCCExpandableButton initForControlCenter];
-[AXCCExpandableButton options];
-[AXCCExpandableButton setHighlighted:];
-[AXCCExpandableButton visualStylingProviderDidChange:];
-[AXCCExpandableButton beginTrackingWithTouch:withEvent:];
-[AXCCExpandableButton displayMessage];
-[AXCCExpandableButton updateContentSizeCategory];
-[AXCCExpandableButton setAxis:];
-[AXCCExpandableButton axis];
-[AXCCExpandableButton setStylingProvider:];
-[AXCCExpandableButton setTitleLabel:];
-[AXCCExpandableButton buttons];
-[AXCCExpandableButton clippingView];
-[AXCCExpandableButton pointerInteraction:styleForRegion:];
-[AXCCExpandableButton setEnabled:];
-[AXCCExpandableButton setSelectedOptionIndex:];
-[AXCCExpandableButton _resetSelectionView];
-[AXCCExpandableButton sizeThatFits:];
-[AXCCExpandableButton maximumExpandedSize];
-[AXCCExpandableButton messageLabel];
-[AXCCExpandableButton messageTimer];
-[AXCCExpandableButton buttonImageSize];
-[AXCCExpandableButton cancelTrackingWithEvent:];
-[AXCCExpandableButton setIsControlCenter:];
-[AXCCExpandableButton showMessage:];
-[AXCCExpandableButton selectedOption];
-[AXCCExpandableButton setMaximumExpandedSize:];
-[AXCCExpandableButton pointerInteraction:regionForRequest:defaultRegion:];
-[AXCCExpandableButton _updateButtonsVisiblity];
-[AXCCExpandableButton didTapButton:];
-[AXCCExpandableButton layoutSubviews];
-[AXCCExpandableButton isAccessibilityElement];
-[AXCCExpandableButton selectedOptionIndex];
-[AXCCExpandableButton gestureRecognizerShouldBegin:];
-[AXCCExpandableButton setClippingView:];
-[AXCCExpandableButton setMessageLabel:];
-[AXCCExpandableButton setMessageTimer:];
-[AXCCExpandableButton initWithFrame:];
-[AXCCExpandableButton setAnimating:];
-[AXCCExpandableButton isAnimating];
-[AXCCExpandableButton setOptions:];
-[AXCCExpandableButton setSelectionView:];
-[AXCCExpandableButton backgroundView];
-[AXCCExpandableButton continueTrackingWithTouch:withEvent:];
-[AXCCExpandableButton endTrackingWithTouch:withEvent:];
-[AXCCExpandableButton accessibilityRespondsToUserInteraction];
-[AXCCExpandableButton accessibilityValue];
-[AXCCExpandableButton _springAnimate:];
-[AXCCExpandableButton _animateGlyphStateSelected:];
-[AXCCExpandableButton _updateSelectionVisiblity];
-[AXCCExpandableButton overlaySelectionView];
-[AXCCExpandableButton resetTracking];
-[AXCCExpandableButton setOverlaySelectionView:];
-[AXCCExpandableButton setResetTracking:];

@end

@interface AXCCExpandableButtonOption : NSObject {
    /* instance variables */
    B _supportsAnimation;
    @"NSString" _identifier;
    @"NSString" _packageName;
    @"UIImage" _image;
    @"NSString" _title;
    @"UIColor" _selectedBackgroundColor;
}

@property (T@"NSString",&,N,V_identifier) identifier;
@property (T@"NSString",&,N,V_packageName) packageName;
@property (T@"UIImage",&,N,V_image) image;
@property (T@"NSString",&,N,V_title) title;
@property (T@"UIColor",&,N,V_selectedBackgroundColor) selectedBackgroundColor;
@property (TB,N,V_supportsAnimation) supportsAnimation;

/* instance methods */
-[AXCCExpandableButtonOption setTitle:];
-[AXCCExpandableButtonOption description];
-[AXCCExpandableButtonOption title];
-[AXCCExpandableButtonOption setIdentifier:];
-[AXCCExpandableButtonOption selectedBackgroundColor];
-[AXCCExpandableButtonOption image];
-[AXCCExpandableButtonOption packageName];
-[AXCCExpandableButtonOption setImage:];
-[AXCCExpandableButtonOption setSelectedBackgroundColor:];
-[AXCCExpandableButtonOption supportsAnimation];
-[AXCCExpandableButtonOption identifier];
-[AXCCExpandableButtonOption setPackageName:];
-[AXCCExpandableButtonOption setSupportsAnimation:];

@end

@interface AXCCRoundButton : UIControl <AXCCVisualStylingProviderObserver> {
    /* instance variables */
    B _labelHidden;
    @"NSString" _title;
    @"NSString" _packageName;
    @"NSString" _glyphState;
    @"AXCCVisualStylingProvider" _stylingProvider;
    q _axis;
    @"UIImage" _image;
    @"CCUICAPackageView" _packageView;
    @"UIImageView" _glyphImageView;
    @"UIImage" _glyphImage;
    @"UILabel" _titleLabel;
    @"AXCCShadowView" _shadowView;
    {CGSize="width"d"height"d} _imageSize;
}

@property (T@"CCUICAPackageView",&,N,V_packageView) packageView;
@property (T@"UIImageView",&,N,V_glyphImageView) glyphImageView;
@property (T@"UIImage",&,N,V_glyphImage) glyphImage;
@property (T@"UILabel",&,N,V_titleLabel) titleLabel;
@property (T@"AXCCShadowView",&,N,V_shadowView) shadowView;
@property (T@"NSString",C,N,V_title) title;
@property (T@"NSString",C,N,V_packageName) packageName;
@property (T@"NSString",C,N,V_glyphState) glyphState;
@property (T@"AXCCVisualStylingProvider",&,N,V_stylingProvider) stylingProvider;
@property (Tq,N,V_axis) axis;
@property (T@"UIImage",&,N,V_image) image;
@property (T{CGRect={CGPoint=dd}{CGSize=dd}},R,N) imageFrame;
@property (T{CGSize=dd},N,V_imageSize) imageSize;
@property (TB,N,GisLabelHidden,V_labelHidden) labelHidden;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[AXCCRoundButton accessibilityFrame];
-[AXCCRoundButton glyphImageView];
-[AXCCRoundButton glyphState];
-[AXCCRoundButton setGlyphImageView:];
-[AXCCRoundButton accessibilityLabel];
-[AXCCRoundButton setTitle:];
-[AXCCRoundButton setGlyphImage:];
-[AXCCRoundButton stylingProvider];
-[AXCCRoundButton titleLabel];
-[AXCCRoundButton setLabelHidden:];
-[AXCCRoundButton glyphImage];
-[AXCCRoundButton title];
-[AXCCRoundButton setImageSize:];
-[AXCCRoundButton accessibilityTraits];
-[AXCCRoundButton pointInside:withEvent:];
-[AXCCRoundButton isLabelHidden];
-[AXCCRoundButton setGlyphState:];
-[AXCCRoundButton setShadowView:];
-[AXCCRoundButton setHighlighted:];
-[AXCCRoundButton visualStylingProviderDidChange:];
-[AXCCRoundButton updateContentSizeCategory];
-[AXCCRoundButton setAxis:];
-[AXCCRoundButton imageSize];
-[AXCCRoundButton axis];
-[AXCCRoundButton setStylingProvider:];
-[AXCCRoundButton setSelected:];
-[AXCCRoundButton setTitleLabel:];
-[AXCCRoundButton setPackageView:];
-[AXCCRoundButton shadowView];
-[AXCCRoundButton packageView];
-[AXCCRoundButton setEnabled:];
-[AXCCRoundButton updateLabelVisualStyling];
-[AXCCRoundButton sizeThatFits:];
-[AXCCRoundButton image];
-[AXCCRoundButton packageName];
-[AXCCRoundButton setImage:];
-[AXCCRoundButton traitCollectionDidChange:];
-[AXCCRoundButton layoutSubviews];
-[AXCCRoundButton isAccessibilityElement];
-[AXCCRoundButton gestureRecognizerShouldBegin:];
-[AXCCRoundButton initWithFrame:];
-[AXCCRoundButton controlCenterApplyPrimaryContentShadow];
-[AXCCRoundButton imageFrame];
-[AXCCRoundButton setPackageName:];
-[AXCCRoundButton updateGlyphImageViewVisualStyling];
-[AXCCRoundButton updatePackageVisualStyling];

@end

@interface AXCCShadowView : UIView

/* instance methods */
-[AXCCShadowView _shouldAnimatePropertyWithKey:];
-[AXCCShadowView initWithFrame:];

@end

@interface AXCCTextSizeBackgroundViewController : UIViewController <AXCCTextSizeDelegate, UIPointerInteractionDelegate> {
    /* instance variables */
    @"AXCCTextSizeHelper" _helper;
    @"UILabel" _textSizeLabel;
    @"UILabel" _textPercentageLabel;
    @"UILabel" _defaultLabel;
    @"NSMutableArray" _switcherOptions;
    @"AXCCExpandableButton" _perAppModeSwitcher;
}

@property (T@"UILabel",&,N,V_textSizeLabel) textSizeLabel;
@property (T@"UILabel",&,N,V_textPercentageLabel) textPercentageLabel;
@property (T@"UILabel",&,N,V_defaultLabel) defaultLabel;
@property (T@"NSMutableArray",&,N,V_switcherOptions) switcherOptions;
@property (T@"AXCCExpandableButton",&,N,V_perAppModeSwitcher) perAppModeSwitcher;
@property (T@"AXCCTextSizeHelper",&,N,V_helper) helper;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[AXCCTextSizeBackgroundViewController viewWillLayoutSubviews];
-[AXCCTextSizeBackgroundViewController viewDidLoad];
-[AXCCTextSizeBackgroundViewController helper];
-[AXCCTextSizeBackgroundViewController viewDidMoveToWindow:shouldAppearOrDisappear:];
-[AXCCTextSizeBackgroundViewController viewWillAppear:];
-[AXCCTextSizeBackgroundViewController setHelper:];
-[AXCCTextSizeBackgroundViewController _contentSizeCategoryDidChange:];
-[AXCCTextSizeBackgroundViewController pointerInteraction:styleForRegion:];
-[AXCCTextSizeBackgroundViewController _canShowWhileLocked];
-[AXCCTextSizeBackgroundViewController pointerInteraction:regionForRequest:defaultRegion:];
-[AXCCTextSizeBackgroundViewController dealloc];
-[AXCCTextSizeBackgroundViewController _updateLabelFonts];
-[AXCCTextSizeBackgroundViewController defaultLabel];
-[AXCCTextSizeBackgroundViewController setDefaultLabel:];
-[AXCCTextSizeBackgroundViewController switcherOptions];
-[AXCCTextSizeBackgroundViewController moduleDidExpand];
-[AXCCTextSizeBackgroundViewController _addLabelSubviewWithText:];
-[AXCCTextSizeBackgroundViewController _contentSizeCategoryDidChangeInternally:];
-[AXCCTextSizeBackgroundViewController _layoutPerAppControls];
-[AXCCTextSizeBackgroundViewController _preferredCategoryWithPerAppSettings];
-[AXCCTextSizeBackgroundViewController _togglePerAppButton:];
-[AXCCTextSizeBackgroundViewController _updateDefaultLabelPercentageForContentSizeCategory:];
-[AXCCTextSizeBackgroundViewController _updateDefaultLabelVisibilityForContentSizeCategory:];
-[AXCCTextSizeBackgroundViewController _updatePerAppControls];
-[AXCCTextSizeBackgroundViewController perAppModeSwitcher];
-[AXCCTextSizeBackgroundViewController perAppTextSizeToggled];
-[AXCCTextSizeBackgroundViewController setPerAppModeSwitcher:];
-[AXCCTextSizeBackgroundViewController setSwitcherOptions:];
-[AXCCTextSizeBackgroundViewController setTextPercentageLabel:];
-[AXCCTextSizeBackgroundViewController setTextSizeLabel:];
-[AXCCTextSizeBackgroundViewController textPercentageLabel];
-[AXCCTextSizeBackgroundViewController textSizeLabel];

@end

@interface AXCCTextSizeDetailViewController : UIViewController <AXCCTextSizeDelegate> {
    /* instance variables */
    @"NSArray" _contentSizeCategories;
    Q _selectedCategoryIndex;
    B _selectedCategoryIndexNeedsCommit;
    @"CCUISteppedSliderView" _slider;
    @"UISelectionFeedbackGenerator" _selectionFeedback;
    @"AXCCTextSizeHelper" _helper;
}

@property (T@"CCUISteppedSliderView",R,N,V_slider) slider;
@property (T@"AXCCTextSizeHelper",&,N,V_helper) helper;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[AXCCTextSizeDetailViewController viewDidLoad];
-[AXCCTextSizeDetailViewController slider];
-[AXCCTextSizeDetailViewController helper];
-[AXCCTextSizeDetailViewController viewWillAppear:];
-[AXCCTextSizeDetailViewController setHelper:];
-[AXCCTextSizeDetailViewController sizeCategoryDidChange:];
-[AXCCTextSizeDetailViewController viewDidDisappear:];
-[AXCCTextSizeDetailViewController _canShowWhileLocked];
-[AXCCTextSizeDetailViewController loadView];
-[AXCCTextSizeDetailViewController _sliderValueDidChange:];
-[AXCCTextSizeDetailViewController dealloc];
-[AXCCTextSizeDetailViewController beginAppearanceTransition:animated:];
-[AXCCTextSizeDetailViewController _setupSlider];
-[AXCCTextSizeDetailViewController _commitTextSizeIfNeeded];
-[AXCCTextSizeDetailViewController _refreshTextSizes];
-[AXCCTextSizeDetailViewController _sliderValueDidCommit:];
-[AXCCTextSizeDetailViewController endTransitionToSize:withTransitionCoordinator:];
-[AXCCTextSizeDetailViewController expandedContentHeight];
-[AXCCTextSizeDetailViewController expandedContentWidth];
-[AXCCTextSizeDetailViewController perAppTextSizeToggled];

@end

@interface AXCCTextSizeHelper : NSObject {
    /* instance variables */
    @"NSString" _categoryName;
    @"NSMutableArray" _apps;
    i _state;
    @"<AXCCTextSizeDelegate>" _delegate;
}

@property (T@"NSString",&,N) categoryName;
@property (TB,R,N) isPerAppAvailable;
@property (Ti,N,V_state) state;
@property (TB,R,N) canSelectApps;
@property (T@"NSString",R,N) appName;
@property (T@"NSArray",R,N) appsNames;
@property (Tq,R,N) appsNumber;
@property (T@"<AXCCTextSizeDelegate>",W,N,V_delegate) delegate;

/* instance methods */
-[AXCCTextSizeHelper state];
-[AXCCTextSizeHelper setDelegate:];
-[AXCCTextSizeHelper appName];
-[AXCCTextSizeHelper delegate];
-[AXCCTextSizeHelper setState:];
-[AXCCTextSizeHelper init];
-[AXCCTextSizeHelper categoryName];
-[AXCCTextSizeHelper setCategoryName:];
-[AXCCTextSizeHelper _updateSavedAppID:categoryName:];
-[AXCCTextSizeHelper _isHiddenBundleIdentifier:];
-[AXCCTextSizeHelper _refreshForegroundAppInfo];
-[AXCCTextSizeHelper _refreshPerAppCategoryName];
-[AXCCTextSizeHelper _resetAllPerAppCategoryNames];
-[AXCCTextSizeHelper _selectedAppSafely];
-[AXCCTextSizeHelper _setPerAppCategoryName:];
-[AXCCTextSizeHelper appsNames];
-[AXCCTextSizeHelper appsNumber];
-[AXCCTextSizeHelper canSelectApps];
-[AXCCTextSizeHelper isPerAppAvailable];
-[AXCCTextSizeHelper refreshAppInfo];
-[AXCCTextSizeHelper refreshCategoryName];

@end

@interface AXCCTextSizeModule : NSObject <AXCCTextSizeModuleViewControllerDelegate, CCUIContentModule> {
    /* instance variables */
    @"AXCCTextSizeHelper" _helper;
    @"AXCCTextSizeBackgroundViewController" _bgController;
    @"CCUIContentModuleContext" _contentModuleContext;
    @"AXCCTextSizeModuleViewController" _contentViewController;
}

@property (T@"AXCCTextSizeModuleViewController",&,N,V_contentViewController) contentViewController;
@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[AXCCTextSizeModule setContentViewController:];
-[AXCCTextSizeModule contentViewControllerForContext:];
-[AXCCTextSizeModule setContentModuleContext:];
-[AXCCTextSizeModule contentModuleContext];
-[AXCCTextSizeModule backgroundViewControllerForContext:];
-[AXCCTextSizeModule expandModule];
-[AXCCTextSizeModule contentViewController];
-[AXCCTextSizeModule init];
-[AXCCTextSizeModule moduleDidExpand];

@end

@interface AXCCTextSizeModuleViewController : CCUIButtonModuleViewController <CCUITouchContinuationProviding> {
    /* instance variables */
    @"AXCCTextSizeDetailViewController" _detailController;
    @"<AXCCTextSizeModuleViewControllerDelegate>" _textSizeDelegate;
    @"AXCCTextSizeHelper" _helper;
}

@property (T@"<AXCCTextSizeModuleViewControllerDelegate>",W,N,V_textSizeDelegate) textSizeDelegate;
@property (T@"AXCCTextSizeHelper",&,N,V_helper) helper;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[AXCCTextSizeModuleViewController viewForTouchContinuation];
-[AXCCTextSizeModuleViewController providesOwnPlatter];
-[AXCCTextSizeModuleViewController preferredExpandedContinuousCornerRadius];
-[AXCCTextSizeModuleViewController buttonTapped:forEvent:];
-[AXCCTextSizeModuleViewController preferredExpandedContentHeight];
-[AXCCTextSizeModuleViewController viewWillLayoutSubviews];
-[AXCCTextSizeModuleViewController preferredExpandedContentWidth];
-[AXCCTextSizeModuleViewController willTransitionToExpandedContentMode:];
-[AXCCTextSizeModuleViewController viewDidLoad];
-[AXCCTextSizeModuleViewController helper];
-[AXCCTextSizeModuleViewController setHelper:];
-[AXCCTextSizeModuleViewController initWithNibName:bundle:];
-[AXCCTextSizeModuleViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[AXCCTextSizeModuleViewController _canShowWhileLocked];
-[AXCCTextSizeModuleViewController _accessibilityControlCenterButtonIdentifier];
-[AXCCTextSizeModuleViewController _accessibilityControlCenterButtonLabel];
-[AXCCTextSizeModuleViewController setTextSizeDelegate:];
-[AXCCTextSizeModuleViewController textSizeDelegate];

@end

@interface AXCCVisualStylingProvider : NSObject <MTVisualStylingProviderObservingPrivate> {
    /* instance variables */
    @"UIColor" _primaryColor;
    @"UIColor" _secondaryColor;
    @"UIColor" _tertiaryColor;
    @"UIColor" _quaternaryColor;
    @"UIColor" _separatorColor;
    B _supportsVibrancy;
    @"NSHashTable" _observers;
    @"MTVisualStylingProvider" _visualStylingProvider;
}

@property (T@"NSHashTable",&,N,V_observers) observers;
@property (T@"MTVisualStylingProvider",&,N,V_visualStylingProvider) visualStylingProvider;
@property (T@"UIColor",&,N) primaryColor;
@property (T@"UIColor",&,N) secondaryColor;
@property (T@"UIColor",&,N) tertiaryColor;
@property (T@"UIColor",&,N) quaternaryColor;
@property (T@"UIColor",&,N) separatorColor;
@property (TB,N,V_supportsVibrancy) supportsVibrancy;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[AXCCVisualStylingProvider setSeparatorColor:];
-[AXCCVisualStylingProvider primaryColor];
-[AXCCVisualStylingProvider secondaryColor];
-[AXCCVisualStylingProvider separatorColor];
-[AXCCVisualStylingProvider alphaForNowPlayingStyle:];
-[AXCCVisualStylingProvider notifyObservers];
-[AXCCVisualStylingProvider setPrimaryColor:];
-[AXCCVisualStylingProvider applyStyle:toView:];
-[AXCCVisualStylingProvider supportsVibrancy];
-[AXCCVisualStylingProvider setSupportsVibrancy:];
-[AXCCVisualStylingProvider colorForNowPlayingStyle:];
-[AXCCVisualStylingProvider setVisualStylingProvider:];
-[AXCCVisualStylingProvider providedStylesDidChangeForProvider:];
-[AXCCVisualStylingProvider addObserver:];
-[AXCCVisualStylingProvider setSecondaryColor:];
-[AXCCVisualStylingProvider setQuaternaryColor:];
-[AXCCVisualStylingProvider visualStyleForNowPlayingStyle:];
-[AXCCVisualStylingProvider removeObserver:];
-[AXCCVisualStylingProvider blendModeForNowPlayingStyle:];
-[AXCCVisualStylingProvider initWithVisualStylingProvider:];
-[AXCCVisualStylingProvider tertiaryColor];
-[AXCCVisualStylingProvider visualStylingProvider];
-[AXCCVisualStylingProvider quaternaryColor];
-[AXCCVisualStylingProvider setObservers:];
-[AXCCVisualStylingProvider init];
-[AXCCVisualStylingProvider setTertiaryColor:];
-[AXCCVisualStylingProvider observers];
-[AXCCVisualStylingProvider applyStyle:withBlock:];

@end

@interface UIView (AXCCVisualStylingProviderAdditions)

/* instance methods */
-[UIView  axcc_applyVisualStylingWithColor:alpha:blendMode:];

@end

@interface UILabel (AXCCVisualStylingProviderAdditions)

/* instance methods */
-[UILabel  axcc_applyVisualStylingWithColor:alpha:blendMode:];

@end

@interface UIImageView (AXCCVisualStylingProviderAdditions)

/* instance methods */
-[UIImageView  axcc_applyVisualStylingWithColor:alpha:blendMode:];

@end

@interface UIActivityIndicatorView (AXCCVisualStylingProviderAdditions)

/* instance methods */
-[UIActivityIndicatorView  axcc_applyVisualStylingWithColor:alpha:blendMode:];

@end

