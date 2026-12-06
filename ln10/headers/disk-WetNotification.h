@interface WetNotificationViewController : SBSUIRemoteAlertItemContentViewController {
    /* instance variables */
    @"UIImageView" _imageView;
    @"UILabel" _titleLabel;
    @"UILabel" _bodyLabel;
}

/* class methods */
+[WetNotificationViewController initialize];

/* instance methods */
-[WetNotificationViewController loadView];
-[WetNotificationViewController preferredContentSize];
-[WetNotificationViewController viewWillLayoutSubviews];
-[WetNotificationViewController viewDidLayoutSubviews];

@end

