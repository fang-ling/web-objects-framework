/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsResponse.h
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

#ifndef WEB_OBJECTS_RESPONSE_H
#define WEB_OBJECTS_RESPONSE_H

#import <WebObjectsFramework/RequestAndResponseTypes/WebObjectsHeaderFields.h>
#import <WebObjectsFramework/RequestAndResponseTypes/WebObjectsResponseStatus.h>

#import <CFramework/CFramework.h>
#import <FoundationFramework/FoundationFramework.h>
#import <ObjectiveCFramework/ObjectiveCFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * An object represents a response in an application.
 *
 * ## Topics
 *
 * ### Creating responses
 *
 * - ``responseWithStatus:``
 * - ``responseWithStatus:body:``
 *
 * ### Accessing response properties
 *
 * - ``status``
 * - ``WebObjectsResponseStatus``
 * - ``headerFields``
 * - ``body``
 */
@interface WebObjectsResponse: ObjectiveCObject

/**
 * The status of the response.
 */
@property (nonatomic, strong, nonnull, readwrite) WebObjectsResponseStatus* status;

/**
 * The response header fields.
 */
@property (nonatomic, strong, nonnull, readwrite) WebObjectsHeaderFields* headerFields;

/**
 * The response body.
 */
@property (nonatomic, copy, nonnull, readwrite) FoundationData* body;

/**
 * Create a response with a status.
 *
 * - Parameter status: The status code and an optional reason phrase.
 */
+ (instancetype)responseWithStatus:(WebObjectsResponseStatus*)status;

/**
 * Create a response with a status and a body.
 *
 * - Parameters:
 *   - status: The status code and an optional reason phrase.
 *   - body: The response body.
 */
+ (instancetype)responseWithStatus:(WebObjectsResponseStatus*)status body:(FoundationData*)body;

@end

C_ASSUME_NONNULL_END

#endif
