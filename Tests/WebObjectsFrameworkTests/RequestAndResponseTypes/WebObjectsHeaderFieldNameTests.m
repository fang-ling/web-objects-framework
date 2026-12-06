/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsHeaderFieldNameTests.m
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
#import <TestingFramework/TestingFramework.h>

C_ASSUME_NONNULL_BEGIN

@interface WebObjectsHeaderFieldNameTests: TestingTestCase

@end

@implementation WebObjectsHeaderFieldNameTests

- (void)testInitializerRejectsInvalidCharacters {
  TestingAssertNaught([[WebObjectsHeaderFieldName alloc] initWithName:@""]);
  TestingAssertNaught([[WebObjectsHeaderFieldName alloc] initWithName:@"content type"]);
  TestingAssertNaught([[WebObjectsHeaderFieldName alloc] initWithName:@"content:type"]);
  TestingAssertNaught([[WebObjectsHeaderFieldName alloc] initWithName:@"cöntent-type"]);
  TestingAssertNaught([[WebObjectsHeaderFieldName alloc] initWithName:@":method"]);
}

- (void)testInitializerCanonicalizesMixedCase {
  let name = [[WebObjectsHeaderFieldName alloc] initWithName:@"Content-Type"];
  TestingAssertEqualObjects(name.rawName, @"Content-Type");
  TestingAssertEqualObjects(name.canonicalName, @"content-type");
  TestingAssertEqualObjects(name, [[WebObjectsHeaderFieldName alloc] initWithName:@"Content-Type"]);
}

@end

C_ASSUME_NONNULL_END
