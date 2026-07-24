//
//  TBNativeADDelegate.h
//  TurboNetSDK


#import <Foundation/Foundation.h>
#import "TBAdLoadingDelegate.h"

@class TBNativeADView;


@protocol TBNativeADDelegate<TBAdLoadingDelegate>


/// Native ads displayed successfully
- (void)didShowNativeAdInAdView:(TBNativeADView *)adView
                    placementID:(NSString *)placementID
                          extra:(NSDictionary *)extra;

/// Native ad click
- (void)didClickNativeAdInAdView:(TBNativeADView *)adView
                     placementID:(NSString *)placementID
                           extra:(NSDictionary *)extra;

@optional

/// Native video ad starts playing
- (void)didStartPlayingVideoInAdView:(TBNativeADView *)adView
                         placementID:(NSString *)placementID
                               extra:(NSDictionary *)extra;

/// Native video ad ends playing
- (void)didEndPlayingVideoInAdView:(TBNativeADView *)adView
                       placementID:(NSString *)placementID
                             extra:(NSDictionary *)extra;

/// Native ad close button cliecked
- (void)didTapCloseButtonInAdView:(TBNativeADView *)adView
                      placementID:(NSString *)placementID
                            extra:(NSDictionary *)extra;

@end
