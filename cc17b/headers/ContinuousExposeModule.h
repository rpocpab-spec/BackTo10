@protocol CCUIContentModule <NSObject>

@required

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;

@optional

/* optional instance methods */
-[CCUIContentModule contentViewControllerForContext:];
-[CCUIContentModule backgroundViewControllerForContext:];
-[CCUIContentModule setContentModuleContext:];
-[CCUIContentModule contentViewController];
-[CCUIContentModule backgroundViewController];

@end

@protocol NSObject

@required

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* required instance methods */
-[NSObject isEqual:];
-[NSObject class];
-[NSObject self];
-[NSObject performSelector:];
-[NSObject performSelector:withObject:];
-[NSObject performSelector:withObject:withObject:];
-[NSObject isProxy];
-[NSObject isKindOfClass:];
-[NSObject isMemberOfClass:];
-[NSObject conformsToProtocol:];
-[NSObject respondsToSelector:];
-[NSObject retain];
-[NSObject release];
-[NSObject autorelease];
-[NSObject retainCount];
-[NSObject zone];
-[NSObject hash];
-[NSObject superclass];
-[NSObject description];

@optional

/* optional instance methods */
-[NSObject debugDescription];

@end

@protocol UIPointerInteractionDelegate <NSObject>

@required

@optional

/* optional instance methods */
-[UIPointerInteractionDelegate pointerInteraction:regionForRequest:defaultRegion:];
-[UIPointerInteractionDelegate pointerInteraction:styleForRegion:];
-[UIPointerInteractionDelegate pointerInteraction:willEnterRegion:animator:];
-[UIPointerInteractionDelegate pointerInteraction:willExitRegion:animator:];

@end

@interface SBContinuousExposeModule : NSObject <CCUIContentModule> {
    /* instance variables */
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBContinuousExposeModule setContentModuleContext:];
-[SBContinuousExposeModule contentViewControllerForContext:];
-[SBContinuousExposeModule backgroundViewControllerForContext:];
-[SBContinuousExposeModule _glyphImage];
-[SBContinuousExposeModule _symbolConfiguration];
-[SBContinuousExposeModule _selectedColor];

@end

@interface SBContinuousExposeModuleCheckboxButton : UIButton <UIPointerInteractionDelegate>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[SBContinuousExposeModuleCheckboxButton initWithSize:];
-[SBContinuousExposeModuleCheckboxButton _cornerRadius];
-[SBContinuousExposeModuleCheckboxButton _dimension];
-[SBContinuousExposeModuleCheckboxButton pointerInteraction:regionForRequest:defaultRegion:];
-[SBContinuousExposeModuleCheckboxButton pointerInteraction:styleForRegion:];
-[SBContinuousExposeModuleCheckboxButton _pointerRect];

@end

@interface SBContinuousExposeModuleController : NSObject

@property (TB,N,GisContinuousExposeEnabled) continuousExposeEnabled;
@property (TB,N) hideStrip;
@property (TB,N) hideDock;

/* instance methods */
-[SBContinuousExposeModuleController _defaults];
-[SBContinuousExposeModuleController isContinuousExposeEnabled];
-[SBContinuousExposeModuleController isContinuousExposeEverEnabled];
-[SBContinuousExposeModuleController setContinuousExposeEnabled:];
-[SBContinuousExposeModuleController hideStrip];
-[SBContinuousExposeModuleController setHideStrip:];
-[SBContinuousExposeModuleController hideDock];
-[SBContinuousExposeModuleController setHideDock:];

@end

@interface SBContinuousExposeModuleFooterButtonView : UIControl <UIPointerInteractionDelegate> {
    /* instance variables */
    @"BSUIEmojiLabelView" _titleLabel;
    @"UIView" _highlightedBackgroundView;
    @"MTVisualStylingProvider" _visualStylingProvider;
    @"NSString" _title;
    d _preferredMaxLayoutWidth;
}

@property (T@"NSString",C,N,V_title) title;
@property (Td,N,V_preferredMaxLayoutWidth) preferredMaxLayoutWidth;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* class methods */
+[SBContinuousExposeModuleFooterButtonView _titleFontForContentSizeCategory:];
+[SBContinuousExposeModuleFooterButtonView _tertiaryView];

/* instance methods */
-[SBContinuousExposeModuleFooterButtonView init];
-[SBContinuousExposeModuleFooterButtonView setTitle:];
-[SBContinuousExposeModuleFooterButtonView sizeThatFits:];
-[SBContinuousExposeModuleFooterButtonView intrinsicContentSize];
-[SBContinuousExposeModuleFooterButtonView layoutSubviews];
-[SBContinuousExposeModuleFooterButtonView setHighlighted:];
-[SBContinuousExposeModuleFooterButtonView setSelected:];
-[SBContinuousExposeModuleFooterButtonView setEnabled:];
-[SBContinuousExposeModuleFooterButtonView didMoveToWindow];
-[SBContinuousExposeModuleFooterButtonView traitCollectionDidChange:];
-[SBContinuousExposeModuleFooterButtonView pointerInteraction:regionForRequest:defaultRegion:];
-[SBContinuousExposeModuleFooterButtonView pointerInteraction:styleForRegion:];
-[SBContinuousExposeModuleFooterButtonView _titleFont];
-[SBContinuousExposeModuleFooterButtonView _textHeightForEmojiLabel:width:];
-[SBContinuousExposeModuleFooterButtonView _titleBaselineToTop];
-[SBContinuousExposeModuleFooterButtonView _titleBaselineToBottom];
-[SBContinuousExposeModuleFooterButtonView _updateForStateChange];
-[SBContinuousExposeModuleFooterButtonView _contentSizeCategoryDidChange];
-[SBContinuousExposeModuleFooterButtonView _updateVisualStyleOfView:withStyle:recursivelyIfNeeded:];
-[SBContinuousExposeModuleFooterButtonView _stopAutomaticallyUpdatingView:recursivelyIfNeeded:];
-[SBContinuousExposeModuleFooterButtonView title];
-[SBContinuousExposeModuleFooterButtonView preferredMaxLayoutWidth];
-[SBContinuousExposeModuleFooterButtonView setPreferredMaxLayoutWidth:];

@end

@interface SBContinuousExposeModuleViewController : CCUIButtonModuleViewController {
    /* instance variables */
    @"SBContinuousExposeModuleController" _continuousExposeController;
    @"UILabel" _titleLabel;
    @"UIView" _transformView;
    @"UIView" _contentView;
    @"CCUICAPackageView" _stageManagerView;
    @"UIButton" _showStripButton;
    @"UIButton" _showDockButton;
    @"UIView" _footerSeparatorView;
    @"SBContinuousExposeModuleFooterButtonView" _footerButtonView;
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"CCUIContentModuleContext",W,N,V_contentModuleContext) contentModuleContext;

/* instance methods */
-[SBContinuousExposeModuleViewController initWithContinuousExposeController:];
-[SBContinuousExposeModuleViewController viewDidLoad];
-[SBContinuousExposeModuleViewController viewWillLayoutSubviews];
-[SBContinuousExposeModuleViewController _layoutViewSubviews];
-[SBContinuousExposeModuleViewController viewWillTransitionToSize:withTransitionCoordinator:];
-[SBContinuousExposeModuleViewController viewDidMoveToWindow:shouldAppearOrDisappear:];
-[SBContinuousExposeModuleViewController viewWillAppear:];
-[SBContinuousExposeModuleViewController _canShowWhileLocked];
-[SBContinuousExposeModuleViewController traitCollectionDidChange:];
-[SBContinuousExposeModuleViewController preferredExpandedContentWidth];
-[SBContinuousExposeModuleViewController preferredExpandedContentHeight];
-[SBContinuousExposeModuleViewController willTransitionToExpandedContentMode:];
-[SBContinuousExposeModuleViewController didTransitionToExpandedContentMode:];
-[SBContinuousExposeModuleViewController shouldBeginTransitionToExpandedContentModule];
-[SBContinuousExposeModuleViewController viewForTouchContinuation];
-[SBContinuousExposeModuleViewController buttonTapped:forEvent:];
-[SBContinuousExposeModuleViewController _toggleSelected];
-[SBContinuousExposeModuleViewController _shouldShowToggleSelected];
-[SBContinuousExposeModuleViewController _checkboxButtonTapped:];
-[SBContinuousExposeModuleViewController _footerButtonTapped];
-[SBContinuousExposeModuleViewController _updateTitle];
-[SBContinuousExposeModuleViewController _setTitle:];
-[SBContinuousExposeModuleViewController _configurationStatus];
-[SBContinuousExposeModuleViewController _updateStageManagerView];
-[SBContinuousExposeModuleViewController _assetPackageDescription];
-[SBContinuousExposeModuleViewController _refreshState];
-[SBContinuousExposeModuleViewController _fadeViewsForExpandedState:];
-[SBContinuousExposeModuleViewController _layoutGlyphViewForSize:];
-[SBContinuousExposeModuleViewController _layoutTransformViewForSize:];
-[SBContinuousExposeModuleViewController _layoutTitleLabelForSize:];
-[SBContinuousExposeModuleViewController _layoutContentViewForSize:];
-[SBContinuousExposeModuleViewController _layoutStageManagerView];
-[SBContinuousExposeModuleViewController _layoutCheckboxButtons];
-[SBContinuousExposeModuleViewController _layoutFooterButtonForSize:];
-[SBContinuousExposeModuleViewController _layoutFooterSeparatorForSize:];
-[SBContinuousExposeModuleViewController _titleWidthForContainerWidth:];
-[SBContinuousExposeModuleViewController _setView:clipsToBounds:];
-[SBContinuousExposeModuleViewController _setRootViewClipsToBounds:];
-[SBContinuousExposeModuleViewController _setTransformViewClipsToBounds:];
-[SBContinuousExposeModuleViewController _setupTitleLabel];
-[SBContinuousExposeModuleViewController _setupStageManagerView];
-[SBContinuousExposeModuleViewController _separatorHeight];
-[SBContinuousExposeModuleViewController _titleFont];
-[SBContinuousExposeModuleViewController _preferredFontForTextStyle:hiFontStyle:];
-[SBContinuousExposeModuleViewController _contentSizeCategoryDidChange];
-[SBContinuousExposeModuleViewController _updateTitleFont];
-[SBContinuousExposeModuleViewController _titleHeight];
-[SBContinuousExposeModuleViewController _titleHeightForWidth:];
-[SBContinuousExposeModuleViewController _contentHeight];
-[SBContinuousExposeModuleViewController _minimumContentHeight];
-[SBContinuousExposeModuleViewController _stageManagerViewSize];
-[SBContinuousExposeModuleViewController _stageManagerViewScale];
-[SBContinuousExposeModuleViewController _isScreenJ520OrWider];
-[SBContinuousExposeModuleViewController _footerHeight];
-[SBContinuousExposeModuleViewController _aggregateModuleHeight];
-[SBContinuousExposeModuleViewController contentModuleContext];
-[SBContinuousExposeModuleViewController setContentModuleContext:];

@end

