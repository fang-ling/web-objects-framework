/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsResponseTests.m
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

@interface WebObjectsResponseTests: TestingTestCase

@end

@implementation WebObjectsResponseTests

- (void)testResponse {
  let response = [WebObjectsResponse responseWithStatus:WebObjectsResponseStatus.OK];
  [response.headerFields addHeaderField:[[WebObjectsHeaderField alloc] initWithValue:@"HTTPServer/1.0" forName:WebObjectsHeaderFieldName.server]];
  [response.headerFields addHeaderField:[[WebObjectsHeaderField alloc] initWithValue:@"0" forName:WebObjectsHeaderFieldName.contentLength]];

  TestingAssertEqualObjects(response.status, WebObjectsResponseStatus.OK);
  TestingAssertEqual(response.status.kind, WebObjectsResponseStatusKindSuccessful);
  TestingAssertEqual(response.headerFields.count, 2);

  response.status = WebObjectsResponseStatus.badRequest;
  [response.headerFields addHeaderField:[[WebObjectsHeaderField alloc] initWithValue:@"close" forName:WebObjectsHeaderFieldName.connection]];

  TestingAssertEqualObjects(response.status, WebObjectsResponseStatus.badRequest);
  TestingAssertEqual(response.status.kind, WebObjectsResponseStatusKindClientError);
  TestingAssertEqual(response.headerFields.count, 3);
  TestingAssertEqualObjects(response.headerFields[WebObjectsHeaderFieldName.server], @"HTTPServer/1.0");
}

@end

C_ASSUME_NONNULL_END
