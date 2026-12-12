/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsHeaderField.h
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

#ifndef WEB_OBJECTS_HEADER_FIELD_H
#define WEB_OBJECTS_HEADER_FIELD_H

#import <WebObjectsFramework/RequestAndResponseTypes/WebObjectsHeaderFieldName.h>

#import <CFramework/CFramework.h>
#import <FoundationFramework/FoundationFramework.h>
#import <ObjectiveCFramework/ObjectiveCFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * A name-value pair with additional metadata.
 *
 * The header field name is a case-insensitive but case-preserving ASCII string; the field value is a collection of bytes.
 *
 * ## Topics
 *
 * ### Creating a header field
 *
 * - ``initWithValue:forName:``
 *
 * ### Inspecting a header field
 *
 * - ``name``
 * - ``WebObjectsHeaderFieldName``
 * - ``value``
 */
@interface WebObjectsHeaderField: ObjectiveCObject

/**
 * The header field name.
 */
@property (nonatomic, strong, nonnull, readwrite) WebObjectsHeaderFieldName* name;

/**
 * The header field value as a string.
 *
 * When setting the value, invalid bytes (defined in [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html#name-field-values)) are converted into space characters.
 */
@property (nonatomic, copy, nonnull, readwrite) FoundationString* value;

/**
 * Create a header field from a name and a value.
 *
 * - Parameters:
 *   - value: The header field value is initialized from the string. Invalid bytes are converted into space characters.
 *   - name: The header field name.
 */
- (instancetype)initWithValue:(FoundationString*)value forName:(WebObjectsHeaderFieldName*)name;

@end

C_ASSUME_NONNULL_END

#endif
