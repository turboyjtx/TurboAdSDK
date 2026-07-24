//
//  TBBannerDelegate.h
//  TurboNetSDK
//


#import <Foundation/Foundation.h>
#import "TBAdLoadingDelegate.h"


@class TBBannerView;


@protocol TBBannerDelegate<TBAdLoadingDelegate>

/// BannerView display results
- (void)bannerView:(TBBannerView *)bannerView didShowAdWithPlacementID:(NSString *)placementID extra:(NSDictionary *)extra;

/// bannerView click
- (void)bannerView:(TBBannerView *)bannerView didClickWithPlacementID:(NSString *)placementID extra:(NSDictionary *)extra;

@optional

/// bannerView click the close button
- (void)bannerView:(TBBannerView *)bannerView didTapCloseButtonWithPlacementID:(NSString *)placementID extra:(NSDictionary *)extra;


@end
