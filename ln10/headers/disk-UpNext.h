@protocol NCWidgetProviding <NSObject>

@required

@optional

/* optional instance methods */
-[NCWidgetProviding widgetPerformUpdateWithCompletionHandler:];
-[NCWidgetProviding widgetActiveDisplayModeDidChange:withMaximumSize:];
-[NCWidgetProviding widgetMarginInsetsForProposedMarginInsets:];
-[NCWidgetProviding widgetPerformUpdateWithCompletionHandler:];
-[NCWidgetProviding widgetMarginInsetsForProposedMarginInsets:];

@end

@protocol NSObject

@required

@property (Tq,N,R) hash;
@property (T#,N,R) superclass;
@property (T@"NSString",N,R) description;
@property (T@"NSString",N,R) debugDescription;

/* required instance methods */
-[NSObject isEqual:];
-[NSObject hash];
-[NSObject superclass];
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
-[NSObject description];
-[NSObject performSelector:];
-[NSObject performSelector:withObject:];
-[NSObject performSelector:withObject:withObject:];
-[NSObject isKindOfClass:];
-[NSObject isMemberOfClass:];
-[NSObject conformsToProtocol:];
-[NSObject respondsToSelector:];

@optional

/* optional instance methods */
-[NSObject debugDescription];

@end

@protocol UIContentContainer <NSObject>

@required

@property (T{CGSize=dd},N,R) preferredContentSize;

/* required instance methods */
-[UIContentContainer preferredContentSize];
-[UIContentContainer preferredContentSizeDidChangeForChildContentContainer:];
-[UIContentContainer systemLayoutFittingSizeDidChangeForChildContentContainer:];
-[UIContentContainer sizeForChildContentContainer:withParentContainerSize:];
-[UIContentContainer viewWillTransitionToSize:withTransitionCoordinator:];
-[UIContentContainer willTransitionToTraitCollection:withTransitionCoordinator:];
-[UIContentContainer preferredContentSizeDidChangeForChildContentContainer:];
-[UIContentContainer systemLayoutFittingSizeDidChangeForChildContentContainer:];
-[UIContentContainer sizeForChildContentContainer:withParentContainerSize:];
-[UIContentContainer viewWillTransitionToSize:withTransitionCoordinator:];
-[UIContentContainer willTransitionToTraitCollection:withTransitionCoordinator:];

@optional

@end

@protocol _TtPs9AnyObject_

@required

@optional

@end

@interface _TtC6UpNext16UpNextWidgetView : __TMC12UpNextWidget12WrappingView

/* instance methods */
-[_TtC6UpNext16UpNextWidgetView initWithCoder:];
-[_TtC6UpNext16UpNextWidgetView initWithFrame:];

@end

@interface _TtC6UpNext26UpNextWidgetViewController : UIViewController <NCWidgetProviding> {
    /* instance variables */
    /BuildRoot/Library/Caches/com.apple.xbs/Sources/UpNextWidget/UpNextWidget-51.4/UpNextWidget/UpNextWidgetViewController.swift mainViewController;
}

/* instance methods */
-[_TtC6UpNext26UpNextWidgetViewController initWithNibName:bundle:];
-[_TtC6UpNext26UpNextWidgetViewController initWithCoder:];
-[_TtC6UpNext26UpNextWidgetViewController loadView];
-[_TtC6UpNext26UpNextWidgetViewController widgetPerformUpdate:];
-[_TtC6UpNext26UpNextWidgetViewController widgetActiveDisplayModeDidChange:withMaximumSize:];
-[_TtC6UpNext26UpNextWidgetViewController beginRequestWithExtensionContext:];
-[_TtC6UpNext26UpNextWidgetViewController preferredContentSizeDidChangeForChildContentContainer:];

@end

