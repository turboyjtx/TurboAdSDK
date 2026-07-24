//
//  TBAdLoadingDelegate.h
//  TurboNetSDK
//

#import <Foundation/Foundation.h>


@protocol TBAdLoadingDelegate<NSObject>

/// Callback when the successful loading of the ad
- (void)didFinishLoadingADWithPlacementID:(NSString *)placementID;

/// Callback of ad loading failure
- (void)didFailToLoadADWithPlacementID:(NSString*)placementID
                                 error:(NSError*)error;
@end
