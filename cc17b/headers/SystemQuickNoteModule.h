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

@protocol SBSRemoteAlertHandleObserver <NSObject>

@required

@optional

/* optional instance methods */
-[SBSRemoteAlertHandleObserver remoteAlertHandleDidActivate:];
-[SBSRemoteAlertHandleObserver remoteAlertHandleDidDeactivate:];
-[SBSRemoteAlertHandleObserver remoteAlertHandle:didInvalidateWithError:];

@end

@interface ICSystemPaperControlCenterModule : CCUIAppLauncherModule <SBSRemoteAlertHandleObserver> {
    /* instance variables */
    @"FBSDisplayLayoutMonitor" _layoutMonitor;
    @"SBSRemoteAlertHandle" _remoteAlertHandle;
    @"CCUIButtonModuleViewController" _moduleViewController;
}

@property (T@"FBSDisplayLayoutMonitor",&,N,V_layoutMonitor) layoutMonitor;
@property (T@"SBSRemoteAlertHandle",&,N,V_remoteAlertHandle) remoteAlertHandle;
@property (T@"CCUIButtonModuleViewController",W,N,V_moduleViewController) moduleViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[ICSystemPaperControlCenterModule dealloc];
-[ICSystemPaperControlCenterModule handleTapWithTouchType:];
-[ICSystemPaperControlCenterModule activateSystemPaper];
-[ICSystemPaperControlCenterModule activateAlert];
-[ICSystemPaperControlCenterModule activateAlertWithPresentationTarget:];
-[ICSystemPaperControlCenterModule layoutMonitor];
-[ICSystemPaperControlCenterModule isOnCoverSheetOrAppSwitcher];
-[ICSystemPaperControlCenterModule _primaryApplicationBundleIdentifier];
-[ICSystemPaperControlCenterModule contentViewControllerForContext:];
-[ICSystemPaperControlCenterModule _updateIconGlyph];
-[ICSystemPaperControlCenterModule iconGlyph];
-[ICSystemPaperControlCenterModule remoteAlertHandleDidActivate:];
-[ICSystemPaperControlCenterModule remoteAlertHandleDidDeactivate:];
-[ICSystemPaperControlCenterModule remoteAlertHandle:didInvalidateWithError:];
-[ICSystemPaperControlCenterModule _cleanupRemoteAlertHandle:];
-[ICSystemPaperControlCenterModule setLayoutMonitor:];
-[ICSystemPaperControlCenterModule remoteAlertHandle];
-[ICSystemPaperControlCenterModule setRemoteAlertHandle:];
-[ICSystemPaperControlCenterModule moduleViewController];
-[ICSystemPaperControlCenterModule setModuleViewController:];

@end

