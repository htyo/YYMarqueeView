//
//  YYMarqueeViewTouchReceiver.h
//  YYMarqueeView
//
//  Created by 云庭 on 2025/8/13.
//  Copyright © 2025 htyo. All rights reserved.
//


#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@protocol YYMarqueeViewTouchResponder <NSObject>
- (void)touchesBegan;
- (void)touchesEndedAtPoint:(CGPoint)point;
- (void)touchesCancelled;
@end

@interface YYMarqueeViewTouchReceiver : UIView
@property (nonatomic, weak) id<YYMarqueeViewTouchResponder> touchDelegate;
@end

NS_ASSUME_NONNULL_END
