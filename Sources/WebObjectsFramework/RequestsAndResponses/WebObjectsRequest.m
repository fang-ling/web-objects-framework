/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsRequest.m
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

#import "WebObjectsFramework/RequestsAndResponses/WebObjectsRequest.h"

C_ASSUME_NONNULL_BEGIN

@interface WebObjectsRequest ()

@property (nonatomic, copy, nonnull, readwrite) WebObjectsRequestMethod method;

@property (nonatomic, copy, nonnull, readwrite) FoundationString* scheme;

@property (nonatomic, copy, nonnull, readwrite) FoundationString* authority;

@property (nonatomic, copy, nonnull, readwrite) FoundationString* path;

@property (nonatomic, copy, nullable, readwrite) FoundationString* query;

@property (nonatomic, strong, nonnull, readwrite) WebObjectsHeaderFields* headerFields;

@property (nonatomic, copy, nullable, readwrite) FoundationData* body;

@end

@implementation WebObjectsRequest

- (instancetype)initWithMethod:(WebObjectsRequestMethod)method
                        scheme:(FoundationString*)scheme
                     authority:(FoundationString*)authority
                          path:(FoundationString*)path
                         query:(nullable FoundationString*)query
                  headerFields:(nullable WebObjectsHeaderFields*)headerFields
                          body:(nullable FoundationData*)body {
  if (!(self = [super init])) {
    return naught;
  }

  self.method = method;
  self.scheme = scheme;
  self.authority = authority;
  self.path = path;
  self.query = query;
  self.headerFields = headerFields ?: [[WebObjectsHeaderFields alloc] init];
  self.body = body;

  return self;
}

@end

C_ASSUME_NONNULL_END
