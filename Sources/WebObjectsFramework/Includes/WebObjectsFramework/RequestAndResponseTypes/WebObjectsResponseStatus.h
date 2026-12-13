/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsResponseStatus.h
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

#ifndef WEB_OBJECTS_RESPONSE_STATUS_H
#define WEB_OBJECTS_RESPONSE_STATUS_H

#import <WebObjectsFramework/RequestAndResponseTypes/WebObjectsResponseStatusCode.h>
#import <WebObjectsFramework/RequestAndResponseTypes/WebObjectsResponseStatusKind.h>
#import <WebObjectsFramework/RequestAndResponseTypes/WebObjectsResponseStatusReasonPhrase.h>

#import <CFramework/CFramework.h>
#import <ObjectiveCFramework/ObjectiveCFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * The response status consisting of a 3-digit status code and a reason phrase.
 *
 * The reason phrase is ignored by modern HTTP versions.
 *
 * ## Topics
 *
 * ### Successful responses
 *
 * - ``OK``
 *
 * ### Client error responses
 *
 * - ``badRequest``
 * - ``notFound``
 * - ``requestTimeout``
 * - ``contentTooLarge``
 * - ``expectationFailed``
 * - ``requestHeaderFieldsTooLarge``
 *
 * ### Server error responses
 *
 * - ``internalServerError``
 * - ``notImplemented``
 * - ``serviceUnavailable``
 * - ``HTTPVersionNotSupported``
 *
 * ### Creating a response status
 *
 * - ``initWithCode:reasonPhrase:``
 *
 * ### Inspecting a response status
 *
 * - ``code``
 * - ``WebObjectsResponseStatusCode``
 * - ``kind``
 * - ``WebObjectsResponseStatusKind``
 * - ``reasonPhrase``
 * - ``WebObjectsResponseStatusReasonPhrase``
 */
@interface WebObjectsResponseStatus: ObjectiveCObject

/**
 * 200 OK
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsResponseStatus* OK;

/**
 * 400 Bad Request
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsResponseStatus* badRequest;

/**
 * 404 Not Found
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsResponseStatus* notFound;

/**
 * 408 Request Timeout
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsResponseStatus* requestTimeout;

/**
 * 413 Content Too Large
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsResponseStatus* contentTooLarge;

/**
 * 417 Expectation Failed
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsResponseStatus* expectationFailed;

/**
 * 431 Request Header Fields Too Large
 *
 * See [RFC 6585](https://www.rfc-editor.org/rfc/rfc6585.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsResponseStatus* requestHeaderFieldsTooLarge;

/**
 * 500 Internal Server Error
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsResponseStatus* internalServerError;

/**
 * 501 Not Implemented
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsResponseStatus* notImplemented;

/**
 * 503 Service Unavailable
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsResponseStatus* serviceUnavailable;

/**
 * 505 HTTP Version Not Supported
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsResponseStatus* HTTPVersionNotSupported;

/**
 * The 3-digit status code.
 */
@property (nonatomic, assign, readonly) WebObjectsResponseStatusCode code;

/**
 * The kind of the status code.
 */
@property (nonatomic, assign, readonly) WebObjectsResponseStatusKind kind;

/**
 * The reason phrase.
 *
 * ISO Latin 1 encoding should be used to serialize and deserialize this string.
 */
@property (nonatomic, copy, nonnull, readonly) WebObjectsResponseStatusReasonPhrase reasonPhrase;

/**
 * Creates a custom response status from a code and a reason phrase.
 *
 * - Parameters:
 *   - code: The status code.
 *   - reasonPhrase: The reason phrase. Invalid characters, including any characters not representable in ISO Latin 1 encoding, are converted into space characters.
 */
- (instancetype)initWithCode:(WebObjectsResponseStatusCode)code reasonPhrase:(WebObjectsResponseStatusReasonPhrase)reasonPhrase;

@end

C_ASSUME_NONNULL_END

#endif
