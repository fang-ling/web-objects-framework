/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsResponseStatusReasonPhrase.h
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

#ifndef WEB_OBJECTS_RESPONSE_STATUS_REASON_PHRASE_H
#define WEB_OBJECTS_RESPONSE_STATUS_REASON_PHRASE_H

#import <CFramework/CFramework.h>
#import <FoundationFramework/FoundationFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * The response status reason phrase.
 *
 * ISO Latin 1 encoding should be used to serialize and deserialize this type.
 *
 * ## Topics
 *
 * ### Successful responses
 *
 * - ``WebObjectsResponseStatusReasonPhraseOK``
 *
 * ### Client error responses
 *
 * - ``WebObjectsResponseStatusReasonPhraseBadRequest``
 * - ``WebObjectsResponseStatusReasonPhraseNotFound``
 * - ``WebObjectsResponseStatusReasonPhraseRequestTimeout``
 * - ``WebObjectsResponseStatusReasonPhraseContentTooLarge``
 * - ``WebObjectsResponseStatusReasonPhraseExpectationFailed``
 * - ``WebObjectsResponseStatusReasonPhraseRequestHeaderFieldsTooLarge``
 *
 * ### Server error responses
 *
 * - ``WebObjectsResponseStatusReasonPhraseInternalServerError``
 * - ``WebObjectsResponseStatusReasonPhraseNotImplemented``
 * - ``WebObjectsResponseStatusReasonPhraseServiceUnavailable``
 * - ``WebObjectsResponseStatusReasonPhraseHTTPVersionNotSupported``
 */
typedef FoundationString* WebObjectsResponseStatusReasonPhrase FOUNDATION_TYPED_ENUM;

/**
 * 200 OK
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
extern WebObjectsResponseStatusReasonPhrase const WebObjectsResponseStatusReasonPhraseOK;

/**
 * 400 Bad Request
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
extern WebObjectsResponseStatusReasonPhrase const WebObjectsResponseStatusReasonPhraseBadRequest;

/**
 * 404 Not Found
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
extern WebObjectsResponseStatusReasonPhrase const WebObjectsResponseStatusReasonPhraseNotFound;

/**
 * 408 Request Timeout
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
extern WebObjectsResponseStatusReasonPhrase const WebObjectsResponseStatusReasonPhraseRequestTimeout;

/**
 * 413 Content Too Large
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
extern WebObjectsResponseStatusReasonPhrase const WebObjectsResponseStatusReasonPhraseContentTooLarge;

/**
 * 417 Expectation Failed
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
extern WebObjectsResponseStatusReasonPhrase const WebObjectsResponseStatusReasonPhraseExpectationFailed;

/**
 * 431 Request Header Fields Too Large
 *
 * See [RFC 6585](https://www.rfc-editor.org/rfc/rfc6585.html).
 */
extern WebObjectsResponseStatusReasonPhrase const WebObjectsResponseStatusReasonPhraseRequestHeaderFieldsTooLarge;

/**
 * 500 Internal Server Error
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
extern WebObjectsResponseStatusReasonPhrase const WebObjectsResponseStatusReasonPhraseInternalServerError;

/**
 * 501 Not Implemented
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
extern WebObjectsResponseStatusReasonPhrase const WebObjectsResponseStatusReasonPhraseNotImplemented;

/**
 * 503 Service Unavailable
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
extern WebObjectsResponseStatusReasonPhrase const WebObjectsResponseStatusReasonPhraseServiceUnavailable;

/**
 * 505 HTTP Version Not Supported
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
extern WebObjectsResponseStatusReasonPhrase const WebObjectsResponseStatusReasonPhraseHTTPVersionNotSupported;

C_ASSUME_NONNULL_END

#endif
