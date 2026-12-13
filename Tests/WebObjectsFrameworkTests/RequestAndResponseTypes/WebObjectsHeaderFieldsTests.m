/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsHeaderFieldsTests.m
 *  web-objects-framework
 *
 *  Created by Fang Ling on 2026/12/12.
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

@interface WebObjectsHeaderFieldsTests: TestingTestCase

@end

@implementation WebObjectsHeaderFieldsTests

- (void)testHeaderFields {
  let acceptEncodingHeaderFieldName = [[WebObjectsHeaderFieldName alloc] initWithName:@"Accept-Encoding"];
  let acceptEncodingLowercasedHeaderFieldName = [[WebObjectsHeaderFieldName alloc] initWithName:@"accept-encoding"];
  let acceptEncodingMixCasedHeaderFieldName = [[WebObjectsHeaderFieldName alloc] initWithName:@"aCcEpT-eNcOdInG"];
  let acceptEncodingUppercasedHeaderFieldName = [[WebObjectsHeaderFieldName alloc] initWithName:@"ACCEPT-ENCODING"];

  let headerFields = [[WebObjectsHeaderFields alloc] init];
  headerFields[acceptEncodingHeaderFieldName] = @"gzip";
  [headerFields addHeaderField:[[WebObjectsHeaderField alloc] initWithValue:@"br" forName:acceptEncodingLowercasedHeaderFieldName]];
  [headerFields insertHeaderField:[[WebObjectsHeaderField alloc] initWithValue:@"deflate" forName:acceptEncodingMixCasedHeaderFieldName] atIndex:1];

  TestingAssertEqualObjects(headerFields[acceptEncodingHeaderFieldName], @"gzip, deflate, br");
  TestingAssertEqual([headerFields valuesForName:acceptEncodingUppercasedHeaderFieldName].count, 3);
}

@end

C_ASSUME_NONNULL_END
