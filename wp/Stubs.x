#import <Foundation/Foundation.h>

// Заглушки: эти функции жили в частях BackTo13 (шторка, уведомления, телефон, поиск), которые здесь не нужны.
// Шторку уведомлений пока не портируем.
BOOL OWReallyLocked(void) { return NO; }
BOOL OWUILocked(void) { return NO; }
NSString *OWNotificationsReport(void) { return @""; }
NSString *OWPlayerReport(void) { return @""; }
NSString *OWCameraReport(void) { return @""; }
NSString *OWPhoneReport(void) { return @""; }
NSString *OWSearchSummary(void) { return @""; }
void OWPinLogPublic(NSString *line) { NSLog(@"[BackTo10] %@", line); }
