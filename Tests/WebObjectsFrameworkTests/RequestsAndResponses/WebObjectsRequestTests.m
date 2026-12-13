/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsRequestTests.m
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

@interface WebObjectsRequestTests: TestingTestCase

@end

@implementation WebObjectsRequestTests

- (void)testInitializeWithValues {
  let request = [[WebObjectsRequest alloc] initWithMethod:WebObjectsRequestMethodGet
                                                   scheme:@"https"
                                                authority:@"www.example.com"
                                                     path:@"/"
                                                    query:@"key1=value1&key2=value2"
                                             headerFields:naught
                                                     body:naught];
  [request.headerFields addHeaderField:[[WebObjectsHeaderField alloc] initWithValue:@"en" forName:[[WebObjectsHeaderFieldName alloc] initWithName:@"ACCEPT-LANGUAGE"]]];

  TestingAssertEqualObjects(request.method, WebObjectsRequestMethodGet);
  TestingAssertEqualObjects(request.scheme, @"https");
  TestingAssertEqualObjects(request.authority, @"www.example.com");
  TestingAssertEqualObjects(request.query, @"key1=value1&key2=value2");
}

@end

C_ASSUME_NONNULL_END
