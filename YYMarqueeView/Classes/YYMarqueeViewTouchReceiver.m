//
//  YYMarqueeViewTouchReceiver.m
//  YYMarqueeView
//
//  Created by 云庭 on 2025/8/13.
//  Copyright © 2025 htyo. All rights reserved.
//

#import "YYMarqueeViewTouchReceiver.h"

@implementation YYMarqueeViewTouchReceiver

- (void)touchesBegan:(NSSet *)touches withEvent:(UIEvent *)event {
    if (_touchDelegate) {
        [_touchDelegate touchesBegan];
    }
}

- (void)touchesEnded:(NSSet<UITouch *> *)touches withEvent:(UIEvent *)event {
    UITouch *touch = [touches anyObject];
    CGPoint touchLocation = [touch locationInView:self];
    if (_touchDelegate) {
        [_touchDelegate touchesEndedAtPoint:touchLocation];
    }
}

- (void)touchesCancelled:(NSSet<UITouch *> *)touches withEvent:(UIEvent *)event {
    if (_touchDelegate) {
        [_touchDelegate touchesCancelled];
    }
}
@end
