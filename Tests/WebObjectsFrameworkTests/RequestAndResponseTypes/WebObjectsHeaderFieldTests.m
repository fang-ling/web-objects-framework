/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsHeaderFieldTests.m
 *  web-objects-framework
 *
 *  Created by Fang Ling on 2026/12/6.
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
#import <FoundationFramework/FoundationFramework.h>
#import <TestingFramework/TestingFramework.h>

C_ASSUME_NONNULL_BEGIN

@interface WebObjectsHeaderFieldTests: TestingTestCase

@end

@implementation WebObjectsHeaderFieldTests

- (void)testEmptyValue {
  let field = [[WebObjectsHeaderField alloc] initWithValue:@"" forName:[[WebObjectsHeaderFieldName alloc] initWithName:@"foo"]];
  TestingAssertEqualObjects(field.value, @"");
}

- (void)testPureASCIIValue {
  let field = [[WebObjectsHeaderField alloc] initWithValue:@"bar" forName:[[WebObjectsHeaderFieldName alloc] initWithName:@"foo"]];
  TestingAssertEqualObjects(field.value, @"bar");
}

- (void)testPureASCIIBytesValue {
  let bytes = (const CInteger8[]){ 'b', 'a', 'r', '\0' };
  let field = [[WebObjectsHeaderField alloc] initWithValue:[FoundationString stringWithCString:bytes encoding:FoundationUTF8StringEncoding]
                                                   forName:[[WebObjectsHeaderFieldName alloc] initWithName:@"foo"]];
  TestingAssertEqualObjects(field.value, @"bar");
}

- (void)testPureASCIIWithLeadingAndTrailingSpacesAndTabsValue {
  let field = [[WebObjectsHeaderField alloc] initWithValue:@" \t \t bar and baz \t \t " forName:[[WebObjectsHeaderFieldName alloc] initWithName:@"foo"]];
  TestingAssertEqualObjects(field.value, @"bar and baz");
}

- (void)testEmojiValue {
  let field = [[WebObjectsHeaderField alloc] initWithValue:@"👍" forName:[[WebObjectsHeaderFieldName alloc] initWithName:@"foo"]];
  TestingAssertEqualObjects(field.value, @"👍");
}

- (void)testZeroWidthJoinerValue {
  let field = [[WebObjectsHeaderField alloc] initWithValue:@"🏳️‍🌈" forName:[[WebObjectsHeaderFieldName alloc] initWithName:@"foo"]];
  TestingAssertEqualObjects(field.value, @"🏳️‍🌈");
}

- (void)testASCIIWithControlBytesValueLegalized {
  let bytes = (const CInteger8[]){ 0x01, 0x62, 0x61, 0x01, 0x72, 0x00 }; /* We cannot use 0x00 for now. */
  let field = [[WebObjectsHeaderField alloc] initWithValue:[[FoundationString alloc] initWithBytes:bytes length:6 encoding:FoundationUTF8StringEncoding]
                                                   forName:[[WebObjectsHeaderFieldName alloc] initWithName:@"foo"]];
  TestingAssertEqualObjects(field.value, @"ba r");
}

@end

C_ASSUME_NONNULL_END
