//
//  YYMarqueeItemView.m
//  YYMarqueeView_Example
//
//  Created by 云庭 on 2025/8/13.
//  Copyright © 2025 htyo. All rights reserved.
//

#import "YYMarqueeItemView.h"

@implementation YYMarqueeItemView

- (void)clear {
    [self.subviews makeObjectsPerformSelector:@selector(removeFromSuperview)];
    _didFinishCreate = NO;
}

@end
