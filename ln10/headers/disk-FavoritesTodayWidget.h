@protocol NCWidgetProviding <NSObject>

@required

@optional

/* optional instance methods */
-[NCWidgetProviding widgetPerformUpdateWithCompletionHandler:];
-[NCWidgetProviding widgetActiveDisplayModeDidChange:withMaximumSize:];
-[NCWidgetProviding widgetMarginInsetsForProposedMarginInsets:];

@end

@protocol NSObject

@required

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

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

@interface TPFavoritesTodayViewController : TPFavoritesViewController <NCWidgetProviding>

@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",R,C) debugDescription;

/* instance methods */
-[TPFavoritesTodayViewController viewDidLoad];
-[TPFavoritesTodayViewController setFavoritesEntries:completionHandler:];
-[TPFavoritesTodayViewController widgetActiveDisplayModeDidChange:withMaximumSize:];
-[TPFavoritesTodayViewController widgetPerformUpdateWithCompletionHandler:];
-[TPFavoritesTodayViewController collectionView:numberOfItemsInSection:];
-[TPFavoritesTodayViewController updatePreferredSizeForSize:];

@end

