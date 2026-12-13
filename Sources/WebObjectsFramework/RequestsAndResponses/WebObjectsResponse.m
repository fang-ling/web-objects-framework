/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsResponse.m
 *  web-objects-framework
 *
 *  Created by Fang Ling on 2026/12/5.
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

#import "WebObjectsFramework/RequestsAndResponses/WebObjectsResponse.h"

C_ASSUME_NONNULL_BEGIN

@implementation WebObjectsResponse

+ (instancetype)responseWithStatus:(WebObjectsResponseStatus*)status {
  return [WebObjectsResponse responseWithStatus:status body:[FoundationData data]];
}

+ (instancetype)responseWithStatus:(WebObjectsResponseStatus*)status body:(FoundationData*)body {
  let response = [[WebObjectsResponse alloc] init];

  response.status = status;
  response.headerFields = [[WebObjectsHeaderFields alloc] init];
  response.body = body;

  return response;
}

@end

C_ASSUME_NONNULL_END
