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

@protocol MRUVolumeBackgroundViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUVolumeBackgroundViewControllerDelegate volumeBackgroundViewControllerStylingProvider];
-[MRUVolumeBackgroundViewControllerDelegate volumeBackgroundViewController:didUpdateSecondaryInteractionEnabled:];
-[MRUVolumeBackgroundViewControllerDelegate volumeBackgroundViewController:didUpdatePrimaryInteractionEnabled:];

@optional

@end

@protocol MRUVolumeViewControllerDelegate <NSObject>

@required

/* required instance methods */
-[MRUVolumeViewControllerDelegate volumeViewController:didChangeSystemVolumeValue:];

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

@interface MediaControlsAudioModule : NSObject <CCUIContentModule, MRUVolumeViewControllerDelegate, MRUVolumeBackgroundViewControllerDelegate> {
    /* instance variables */
    @"MRUVolumeViewController" _volumeViewController;
    @"MRUVolumeBackgroundViewController" _volumeBackgroundViewController;
    @"MRUAudioModuleController" _audioModuleController;
    @"CCUIContentModuleContext" _contentModuleContext;
}

@property (T@"MRUVolumeViewController",&,N,V_volumeViewController) volumeViewController;
@property (T@"MRUVolumeBackgroundViewController",&,N,V_volumeBackgroundViewController) volumeBackgroundViewController;
@property (T@"MRUAudioModuleController",&,N,V_audioModuleController) audioModuleController;
@property (T@"CCUIContentModuleContext",&,N,V_contentModuleContext) contentModuleContext;
@property (T@"UIViewController<CCUIContentModuleContentViewController>",?,R,N) contentViewController;
@property (T@"UIViewController<CCUIContentModuleBackgroundViewController>",?,R,N) backgroundViewController;
@property (TQ,R) hash;
@property (T#,R) superclass;
@property (T@"NSString",R,C) description;
@property (T@"NSString",?,R,C) debugDescription;

/* instance methods */
-[MediaControlsAudioModule contentViewControllerForContext:];
-[MediaControlsAudioModule setContentModuleContext:];
-[MediaControlsAudioModule contentModuleContext];
-[MediaControlsAudioModule backgroundViewControllerForContext:];
-[MediaControlsAudioModule volumeBackgroundViewController];
-[MediaControlsAudioModule setVolumeBackgroundViewController:];
-[MediaControlsAudioModule volumeViewController:didChangeSystemVolumeValue:];
-[MediaControlsAudioModule volumeBackgroundViewControllerStylingProvider];
-[MediaControlsAudioModule volumeViewController];
-[MediaControlsAudioModule setVolumeViewController:];
-[MediaControlsAudioModule volumeBackgroundViewController:didUpdateSecondaryInteractionEnabled:];
-[MediaControlsAudioModule volumeBackgroundViewController:didUpdatePrimaryInteractionEnabled:];
-[MediaControlsAudioModule setAudioModuleController:];
-[MediaControlsAudioModule audioModuleController];

@end

