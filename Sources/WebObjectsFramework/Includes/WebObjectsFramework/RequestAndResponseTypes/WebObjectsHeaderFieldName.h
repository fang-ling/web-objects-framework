/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsHeaderFieldName.h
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

#ifndef WEB_OBJECTS_HEADER_FIELD_NAME_H
#define WEB_OBJECTS_HEADER_FIELD_NAME_H

#import <CFramework/CFramework.h>
#import <FoundationFramework/FoundationFramework.h>
#import <ObjectiveCFramework/ObjectiveCFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * A case-insensitive but case-preserving ASCII string with an allowed character set defined in RFC 9110.
 *
 * Common field names are provided as convenience class properties, and for custom field names, it is recommended to extend the this class with new class members.
 *
 * ## Topics
 *
 * ### Standard header field names
 *
 * - ``connection``
 * - ``contentLength``
 * - ``contentType``
 * - ``cookie``
 * - ``date``
 * - ``server``
 * - ``trailer``
 * - ``transferEncoding``
 *
 * ### Creating a header field name
 *
 * - ``initWithName:``
 *
 * ### Inspecting a header field name
 *
 * - ``canonicalName``
 * - ``rawName``
 *
 * ### Comparing header field names
 *
 * - ``isEqualToHeaderFieldName:``
 */
@interface WebObjectsHeaderFieldName: ObjectiveCObject

/**
 * Control options for the current connection and list of hop-by-hop response fields.
 *
 * Must not be used with HTTP/2.
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsHeaderFieldName* connection;

/**
 * The length of the message body in octets (8-bit bytes).
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsHeaderFieldName* contentLength;

/**
 * The Media type of the body of the message.
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsHeaderFieldName* contentType;

/**
 * An HTTP cookie previously sent by the server with Set-Cookie.
 *
 * See [RFC 6265](https://www.rfc-editor.org/rfc/rfc6265.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsHeaderFieldName* cookie;

/**
 * The date and time that the message was sent (in "HTTP-date" format as defined by RFC 9110).
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsHeaderFieldName* date;

/**
 * A name for the server.
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsHeaderFieldName* server;

/**
 * The Trailer general field value indicates that the given set of header fields is present in the trailer of a message encoded with chunked transfer coding.
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsHeaderFieldName* trailer;

/**
 * The form of encoding used to safely transfer the entity to the user.
 *
 * Must not be used with HTTP/2.
 *
 * See [RFC 9112](https://www.rfc-editor.org/rfc/rfc9112.html).
 */
@property (class, nonatomic, strong, nonnull, readonly) WebObjectsHeaderFieldName* transferEncoding;

/**
 * The lowercased canonical name of the field used for hashing and comparison.
 */
@property (nonatomic, copy, nonnull, readonly) FoundationString* canonicalName;

/**
 * The original name of the field received or supplied to the initializer.
 */
@property (nonatomic, copy, nonnull, readonly) FoundationString* rawName;

/**
 * Create a header field name from a string.
 *
 * Returns ``ObjectiveCFramework/naught-macro`` if the name contains invalid characters defined in [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html#name-field-names).
 *
 * - Parameter name: The name of the header field. It can be accessed from the ``rawName`` property.
 */
- (nullable instancetype)initWithName:(FoundationString*)name;

/**
 * Returns a Boolean value that indicates whether a given header field name is equal to the receiver by comparing the ``canonicalName``.
 *
 * ### Special Considerations
 *
 * When you know both objects are header field names, this method is a faster way to check equality.
 *
 * - Parameter headerFieldName: The header field name with which to compare the receiver.
 *
 * - Returns: ``CFramework/yes-macro`` if `headerFieldName` is equivalent to the receiver, otherwise ``CFramework/no-macro``.
 */
- (CBoolean)isEqualToHeaderFieldName:(WebObjectsHeaderFieldName*)headerFieldName;

@end

C_ASSUME_NONNULL_END

#endif
