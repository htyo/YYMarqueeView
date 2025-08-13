//
//  YYMarqueeView.h
//  YYMarqueeView
//
//  Created by 云庭 on 2025/8/13.
//  Copyright © 2025 htyo. All rights reserved.
//

#import <UIKit/UIKit.h>
#import "YYMarqueeItemView.h"

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSUInteger, YYMarqueeViewDirection) {
    YYMarqueeViewDirectionUpward,   // scroll from bottom to top
    YYMarqueeViewDirectionLeftward  // scroll from right to left
};

@class YYMarqueeView;

@protocol YYMarqueeViewDelegate <NSObject>
- (NSUInteger)numberOfDataForMarqueeView:(YYMarqueeView*)marqueeView;
- (void)createItemView:(UIView*)itemView forMarqueeView:(YYMarqueeView*)marqueeView;
- (void)updateItemView:(UIView*)itemView atIndex:(NSUInteger)index forMarqueeView:(YYMarqueeView*)marqueeView;
@optional
- (NSUInteger)numberOfVisibleItemsForMarqueeView:(YYMarqueeView*)marqueeView;   // only for [YYMarqueeViewDirectionUpward]
- (CGFloat)itemViewWidthAtIndex:(NSUInteger)index forMarqueeView:(YYMarqueeView*)marqueeView;   // only for [YYMarqueeViewDirectionLeftward]
- (CGFloat)itemViewHeightAtIndex:(NSUInteger)index forMarqueeView:(YYMarqueeView*)marqueeView;   // only for [YYMarqueeViewDirectionUpward] and [useDynamicHeight = YES]
- (void)didTouchItemViewAtIndex:(NSUInteger)index forMarqueeView:(YYMarqueeView*)marqueeView;
@end

@interface YYMarqueeView : UIView
@property (nonatomic, weak) id<YYMarqueeViewDelegate> delegate;
@property (nonatomic, assign) NSTimeInterval timeIntervalPerScroll;
@property (nonatomic, assign) NSTimeInterval timeDurationPerScroll;
@property (nonatomic, assign) BOOL useDynamicHeight;
@property (nonatomic, assign) float scrollSpeed;
@property (nonatomic, assign) float itemSpacing;
@property (nonatomic, assign) BOOL stopWhenLessData;
@property (nonatomic, assign) BOOL clipsToBounds;
@property (nonatomic, assign, getter=isTouchEnabled) BOOL touchEnabled;
@property (nonatomic, assign) YYMarqueeViewDirection direction;

- (instancetype)initWithDirection:(YYMarqueeViewDirection)direction;
- (instancetype)initWithFrame:(CGRect)frame direction:(YYMarqueeViewDirection)direction;
- (void)reloadData;
- (void)start;
- (void)pause;
@end

NS_ASSUME_NONNULL_END
