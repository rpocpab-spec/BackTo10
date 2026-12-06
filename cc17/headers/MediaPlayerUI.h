@interface MPUApplicationDefaults : NSObject {
    /* instance variables */
    @"NSObject<OS_dispatch_queue>" _accessQueue;
    @"NSString" _applicationIdentifier;
    @"NSDictionary" _defaultValues;
    Q _referenceCountForDefferringUpdates;
}

/* instance methods */
-[MPUApplicationDefaults _setObject:forKey:];
-[MPUApplicationDefaults setDictionary:forKey:];
-[MPUApplicationDefaults setNumber:forKey:];
-[MPUApplicationDefaults integerForKey:];
-[MPUApplicationDefaults _defaultsDidChange];
-[MPUApplicationDefaults numberForKey:];
-[MPUApplicationDefaults setInteger:forKey:];
-[MPUApplicationDefaults setString:forKey:];
-[MPUApplicationDefaults setBool:forKey:];
-[MPUApplicationDefaults setArray:forKey:];
-[MPUApplicationDefaults dateForKey:];
-[MPUApplicationDefaults registerDefaults:];
-[MPUApplicationDefaults removeValueForKey:];
-[MPUApplicationDefaults arrayForKey:];
-[MPUApplicationDefaults dictionaryForKey:];
-[MPUApplicationDefaults boolForKey:];
-[MPUApplicationDefaults setDate:forKey:];
-[MPUApplicationDefaults stringForKey:];
-[MPUApplicationDefaults performBatchUpdates:];
-[MPUApplicationDefaults dealloc];
-[MPUApplicationDefaults initWithApplicationIdentifier:];
-[MPUApplicationDefaults _defaultsDomain];
-[MPUApplicationDefaults _applyUpdates];
-[MPUApplicationDefaults _defaultsDidChangeNotificationName];
-[MPUApplicationDefaults _objectForKey:expectedTypeID:];

@end

@interface MPUArtworkView : UIImageView {
    /* instance variables */
    @"NSLayoutConstraint" _aspectConstraint;
    @"UIImage" _externalImage;
    @"UIView" _highlightView;
    B _isDeallocating;
    B _automaticallyApplyAspectConstraints;
    B _dimsWhenHighlighted;
    B _forcesAnimatedUnhighlighting;
    B _displayingPlaceholder;
    @"UIImage" _placeholderImage;
}

@property (TB,N,GisDisplayingPlaceholder,V_displayingPlaceholder) displayingPlaceholder;
@property (T@"UIImage",R,N,V_externalImage) _externalImage;
@property (Td,N,G_aspectConstraintMultiplier,S_setAspectConstraintMultiplier:) aspectConstraintMultiplier;
@property (TB,N,V_automaticallyApplyAspectConstraints) automaticallyApplyAspectConstraints;
@property (TB,N,V_dimsWhenHighlighted) dimsWhenHighlighted;
@property (TB,N,V_forcesAnimatedUnhighlighting) forcesAnimatedUnhighlighting;
@property (T@"UIImage",&,N,V_placeholderImage) placeholderImage;
@property (TB,R,N) shouldDisplayPlaceholder;

/* instance methods */
-[MPUArtworkView placeholderImage];
-[MPUArtworkView stopAnimating];
-[MPUArtworkView setHighlighted:animated:];
-[MPUArtworkView startAnimating];
-[MPUArtworkView updateConstraints];
-[MPUArtworkView setHighlighted:];
-[MPUArtworkView setHighlightedAnimationImages:];
-[MPUArtworkView setHighlightedImage:];
-[MPUArtworkView setImage:];
-[MPUArtworkView setPlaceholderImage:];
-[MPUArtworkView dealloc];
-[MPUArtworkView initWithFrame:];
-[MPUArtworkView initWithImage:];
-[MPUArtworkView isDisplayingPlaceholder];
-[MPUArtworkView _imageDidChange];
-[MPUArtworkView setAutomaticallyApplyAspectConstraints:];
-[MPUArtworkView setDimsWhenHighlighted:];
-[MPUArtworkView setForcesAnimatedUnhighlighting:];
-[MPUArtworkView _setAspectConstraintMultiplier:];
-[MPUArtworkView _aspectConstraintMultiplier];
-[MPUArtworkView _externalImage];
-[MPUArtworkView _setPlaceholderHidden:];
-[MPUArtworkView _shouldShowHighlightView];
-[MPUArtworkView _updateHighlightViewAnimated:];
-[MPUArtworkView automaticallyApplyAspectConstraints];
-[MPUArtworkView dimsWhenHighlighted];
-[MPUArtworkView forcesAnimatedUnhighlighting];
-[MPUArtworkView setDisplayingPlaceholder:];
-[MPUArtworkView shouldDisplayPlaceholder];

@end

@interface MPUPlaybackAlertController : UIAlertController {
    /* instance variables */
    q _playbackAlertType;
    @"MPAVItem" _item;
    @"NSError" _error;
}

@property (Tq,R,N,V_playbackAlertType) playbackAlertType;
@property (T@"MPAVItem",R,N,V_item) item;
@property (T@"NSError",R,N,V_error) error;

/* class methods */
+[MPUPlaybackAlertController contentRestrictedPlaybackAlertControllerForContentType:dismissalBlock:];
+[MPUPlaybackAlertController genericAlertControllerForItem:error:dismissalBlock:];
+[MPUPlaybackAlertController playbackAlertControllerForItem:contentType:error:dismissalBlock:];
+[MPUPlaybackAlertController playbackAlertTypeForError:];
+[MPUPlaybackAlertController userRemovedAlertControllerForItem:dismissalBlock:];

/* instance methods */
-[MPUPlaybackAlertController error];
-[MPUPlaybackAlertController item];
-[MPUPlaybackAlertController playbackAlertType];

@end

@interface MPURatingControl : UIControl {
    /* instance variables */
    @"UITapGestureRecognizer" _tapGestureRecognizer;
    @"UIPanGestureRecognizer" _panGestureRecognizer;
    @"NSMutableArray" _imageViews;
    @"<MPURatingControlDelegate>" _delegate;
    d _rating;
    {UIEdgeInsets="top"d"left"d"bottom"d"right"d} _hitTestEdgeInsets;
}

@property (T@"<MPURatingControlDelegate>",W,N,V_delegate) delegate;
@property (T{UIEdgeInsets=dddd},N,V_hitTestEdgeInsets) hitTestEdgeInsets;
@property (Td,N,V_rating) rating;

/* class methods */
+[MPURatingControl ratingStarImage];
+[MPURatingControl ratingDotImage];

/* instance methods */
-[MPURatingControl setHitTestEdgeInsets:];
-[MPURatingControl setDelegate:];
-[MPURatingControl pointInside:withEvent:];
-[MPURatingControl rating];
-[MPURatingControl delegate];
-[MPURatingControl sizeThatFits:];
-[MPURatingControl hitTestEdgeInsets];
-[MPURatingControl layoutSubviews];
-[MPURatingControl _handlePanGesture:];
-[MPURatingControl initWithFrame:];
-[MPURatingControl _handleTapGesture:];
-[MPURatingControl viewDidMoveToSuperview];
-[MPURatingControl setRating:];
-[MPURatingControl _updateImageView:proposedImage:filled:];
-[MPURatingControl _updateImageViewsForRatingAnimated:];
-[MPURatingControl ratingValueForLocationInView:];
-[MPURatingControl setRating:animated:];

@end

@interface MPUTheme : NSObject

/* class methods */
+[MPUTheme _themeAssetCache];
+[MPUTheme cachedObjectWithKey:block:];
+[MPUTheme disabledPlaybackControlColor];
+[MPUTheme tableViewContentLeftInset];

@end

@interface UIImage (MPUAdditions)

/* class methods */
+[UIImage  imageWithSize:opaque:fromBlock:];

/* instance methods */
-[UIImage  scaledImageWithSize:];

@end

@interface NSBundle (MPUAdditions)

/* class methods */
+[NSBundle  mediaPlayerUIBundle];

@end

