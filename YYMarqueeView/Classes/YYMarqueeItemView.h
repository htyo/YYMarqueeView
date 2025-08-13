//
//  YYMarqueeItemView.h
//  YYMarqueeView_Example
//
//  Created by 云庭 on 2025/8/13.
//  Copyright © 2025 htyo. All rights reserved.
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface YYMarqueeItemView : UIView
@property (nonatomic, assign) BOOL didFinishCreate;
@property (nonatomic, assign) CGFloat width;
@property (nonatomic, assign) CGFloat height;
- (void)clear;
@end

NS_ASSUME_NONNULL_END
