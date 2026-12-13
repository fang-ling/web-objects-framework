/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsRequest.h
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

#ifndef WEB_OBJECTS_REQUEST_H
#define WEB_OBJECTS_REQUEST_H

#import <WebObjectsFramework/RequestAndResponseTypes/WebObjectsHeaderFields.h>
#import <WebObjectsFramework/RequestAndResponseTypes/WebObjectsRequestMethod.h>

#import <CFramework/CFramework.h>
#import <FoundationFramework/FoundationFramework.h>
#import <ObjectiveCFramework/ObjectiveCFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * An object represents a request in an application.
 *
 * ## Topics
 *
 * ### Creating requests
 *
 * - ``initWithMethod:scheme:authority:path:query:headerFields:body:``
 *
 * ### Accessing request components
 *
 * - ``method``
 * - ``WebObjectsRequestMethod``
 * - ``scheme``
 * - ``authority``
 * - ``path``
 * - ``query``
 *
 * ### Accessing header fields
 *
 * - ``headerFields``
 *
 * ### Accessing request body
 *
 * - ``body``
 */
@interface WebObjectsRequest: ObjectiveCObject

/**
 * The request method.
 */
@property (nonatomic, copy, nonnull, readonly) WebObjectsRequestMethod method;

/**
 * The request scheme.
 */
@property (nonatomic, copy, nonnull, readonly) FoundationString* scheme;

/**
 * The request authority.
 *
 * The authority is translated into the "Host" header in a legacy HTTP/1 context.
 */
@property (nonatomic, copy, nonnull, readonly) FoundationString* authority;

/**
 * The path being requested.
 */
@property (nonatomic, copy, nonnull, readonly) FoundationString* path;

/**
 * The query string, conforming to RFC 1808.
 *
 * This property contains the query string. Any percent-encoded characters are not unescaped.
 *
 * For example, in the URL `http://www.example.com/index.php?key1=value1&key2=value2`, the query string is `key1=value1&key2=value2`.
 */
@property (nonatomic, copy, nullable, readonly) FoundationString* query;

/**
 * The header fields for a request.
 */
@property (nonatomic, strong, nonnull, readonly) WebObjectsHeaderFields* headerFields;

/**
 * The request body.
 *
 * The request body is sent as the message body of the request, as in an `POST` request.
 */
@property (nonatomic, copy, nullable, readonly) FoundationData* body;

/**
 * Creates a request with specified values.
 *
 * - Parameters:
 *   - method: The request method.
 *   - scheme: The request scheme.
 *   - authority: The request authority.
 *   - path: The request path.
 *   - query: The request query.
 *   - headerFields: The request header fields.
 *   - body: The request body.
 */
- (instancetype)initWithMethod:(WebObjectsRequestMethod)method
                        scheme:(FoundationString*)scheme
                     authority:(FoundationString*)authority
                          path:(FoundationString*)path
                         query:(nullable FoundationString*)query
                  headerFields:(nullable WebObjectsHeaderFields*)headerFields
                          body:(nullable FoundationData*)body;

@end

C_ASSUME_NONNULL_END

#endif
