/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsByteBufferTests.m
 *  web-objects-framework
 *
 *  Created by Fang Ling on 2026/12/19.
 *
 *  This source file is part of the WebObjectsFramework open source project
 *
 *  Copyright (c) 2026 Fang Ling <fangling@fangl.ing>
 *  Licensed under Apache License v2.0
 *
 *  See LICENSE for license information
 *
 *  SPDX-License-Identifier: Apache-2.0
 *
 *===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*/

#import "WebObjectsFramework/WebObjectsFramework.h"

#import <CFramework/CFramework.h>
#import <TestingFramework/TestingFramework.h>

C_ASSUME_NONNULL_BEGIN

@interface WebObjectsByteBufferTests: TestingTestCase

@end

@implementation WebObjectsByteBufferTests

- (void)testInitializeWithCapacity {
  let buffer = [[WebObjectsByteBuffer alloc] initWithCapacity:1024];
  TestingAssertEqual(buffer.capacity, 1024);
}

@end

C_ASSUME_NONNULL_END
