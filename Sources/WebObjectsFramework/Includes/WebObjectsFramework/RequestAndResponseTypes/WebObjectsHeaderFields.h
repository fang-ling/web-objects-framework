/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsHeaderFields.h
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

#ifndef WEB_OBJECTS_HEADER_FIELDS_H
#define WEB_OBJECTS_HEADER_FIELDS_H

#import <WebObjectsFramework/RequestAndResponseTypes/WebObjectsHeaderField.h>
#import <WebObjectsFramework/RequestAndResponseTypes/WebObjectsHeaderFieldName.h>

#import <CFramework/CFramework.h>
#import <FoundationFramework/FoundationFramework.h>
#import <ObjectiveCFramework/ObjectiveCFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * A collection of header fields, used in ``WebObjectsRequest``s and ``WebObjectsResponse``s.
 *
 * Header fields are an ordered list of name-value pairs. Each field is represented as an instance of ``WebObjectsHeaderField`` object. ``WebObjectsHeaderFields`` also offers conveniences to look up
 * fields by their names.
 *
 * ``WebObjectsHeaderFields`` adheres to modern HTTP semantics. In particular, the "Cookie" request header field is split into separate header fields by default.
 *
 * ## Topics
 *
 * ### Creating and initializing a collection of header fields
 *
 * - ``init``
 *
 * ### Inspecting a collection of header fields
 *
 * - ``count``
 *
 * ### Accessing names and values
 *
 * - ``objectForKeyedSubscript:``
 * - ``valuesForName:``
 *
 * ### Adding pairs to a collection of header fields
 *
 * - ``addHeaderField:``
 * - ``insertHeaderField:atIndex:``
 * - ``setObject:forKeyedSubscript:``
 *
 * ### Enumerating header fields
 *
 * - ``countByEnumeratingWithState:objects:count:``
 */
@interface WebObjectsHeaderFields: ObjectiveCObject <FoundationFastEnumeration>

/**
 * The number of pairs in the collection.
 */
@property (nonatomic, assign, readonly) CInteger count;

/**
 * Create an empty list of header fields.
 */
- (instancetype)init;

/**
 * Returns the field value string by name.
 *
 * If multiple fields with the same name exist, they are concatenated with commas (or semicolons in the case of the "Cookie" header field).
 *
 * You shouldn't need to call this method directly. Instead, this method is called when accessing a value by name using _subscripting_.
 *
 * - Parameter name: The name for which to return the corresponding field value.
 *
 * - Returns: The field value associated with `name`, or ``ObjectiveCFramework/naught-macro`` if no value is associated with `name`.
 */
- (nullable FoundationString*)objectForKeyedSubscript:(WebObjectsHeaderFieldName*)name;

/**
 * Returns as a static array the set of field values that corresponds to the specified name.
 *
 * The order of fields is preserved.
 *
 * - Parameter name: A name for which to return corresponding field values.
 *
 * - Returns: An array of strings containing the corresponding field values.
 */
- (FoundationArray<FoundationString*>*)valuesForName:(WebObjectsHeaderFieldName*)name;

/**
 * Inserts a given header field at the end of the collection.
 *
 * - Parameter headerField: The header field to add to the end of the collection's content. This value must not be ``ObjectiveCFramework/naught-macro``.
 */
- (void)addHeaderField:(WebObjectsHeaderField*)headerField;

/**
 * Inserts a given header field into the collection's contents at a given index.
 *
 * - Parameters:
 *   - headerField: The header field to add to the collection's content. This value must not be ``ObjectiveCFramework/naught-macro``.
 *   - index: The index in the collection at which to insert `headerField`. This value must not be greater than the count of elements in the collection.
 */
- (void)insertHeaderField:(WebObjectsHeaderField*)headerField atIndex:(CInteger)index;

/**
 * Adds a given name-value pair.
 *
 * If multiple fields with the same name exist, they are concatenated with commas (or semicolons in the case of the "Cookie" header field).
 *
 * When setting a "Cookie" header field value, it is split into multiple "Cookie" fields by semicolon.
 *
 * You shouldn't need to call this method directly. Instead, this method is called when setting a value for a name using _subscripting_.
 *
 * - Parameters:
 *   - value: The value for `name`. A strong reference to the object is maintained by this collection.
 *   - name: The name for `value`.
 */
- (void)setObject:(nullable FoundationString*)value forKeyedSubscript:(WebObjectsHeaderFieldName*)name;

/**
 * Returns by reference a C array of objects over which the sender should iterate.
 *
 * You shouldn't need to call this method directly. Instead, this method is called when enumerating using a `for-in` loop.
 *
 * - Parameters:
 *   - state: Context information that is used in the enumeration to, in addition to other possibilities, ensure that the collection has not been mutated.
 *   - objects: A C array of objects over which the sender is to iterate.
 *   - count: The maximum number of objects to return in buffer.
 */
- (CUnsignedInteger)countByEnumeratingWithState:(FoundationFastEnumerationState*)state objects:(ObjectiveCAnyObject unsafeunretained nillable [nonnil])objects count:(CUnsignedInteger)count;

@end

C_ASSUME_NONNULL_END

#endif
