/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsByteBuffer.h
 *  web-objects-framework
 *
 *  Created by Fang Ling on 2026/12/19.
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

#ifndef WEB_OBJECTS_BYTE_BUFFER_H
#define WEB_OBJECTS_BYTE_BUFFER_H

#import <CFramework/CFramework.h>
#import <ObjectiveCFramework/ObjectiveCFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * An object representing a dynamic byte buffer in memory.
 *
 * ``WebObjectsByteBuffer`` stores contiguously allocated raw bytes. It is a random and sequential accessible sequence of zero or more bytes (octets).
 *
 * ### Sequential Access Indexing
 *
 * ``WebObjectsByteBuffer`` provides two pointer variables to support sequential read and write operations - ``readerIndex`` for a read operation and ``writerIndex`` for a write operation
 * respectively. The following diagram shows how a buffer is segmented into three areas by the two pointers:
 *
 *    ```
 *        +-------------------+------------------+------------------+
 *        | discardable bytes |  readable bytes  |  writable bytes  |
 *        |                   |     (CONTENT)    |                  |
 *        +-------------------+------------------+------------------+
 *        |                   |                  |                  |
 *        0      <=      readerIndex   <=   writerIndex    <=    capacity
 *    ```
 *
 * ### Readable bytes (the actual content)
 *
 * This segment is where the actual data is stored. Any operation whose name starts with `read` will get the data at the current ``readerIndex`` and increase it by the number of read bytes. The
 * default value of newly allocated, wrapped or copied buffer's ``readerIndex`` is 0.
 *
 * ### Writable bytes
 *
 * This segment is an undefined space which needs to be filled. Any operation whose name starts with `write` will write the data at the current ``writerIndex`` and increase it by the number of written
 * bytes. The default value of newly allocated buffer's ``writerIndex`` is 0. The default value of wrapped or copied buffer's ``writerIndex`` is the ``capacity`` of the buffer.
 *
 * ### Discardable bytes
 *
 * This segment contains the bytes which were read already by a read operation. Initially, the size of this segment is 0, but its size increases up to the ``writerIndex`` as read operations are
 * executed. The read bytes can be discarded by calling ``discardReadBytes`` to reclaim unused area as depicted by the following diagram:
 *
 *    ```
 *             BEFORE discardReadBytes
 *
 *             +-------------------+------------------+------------------+
 *             | discardable bytes |  readable bytes  |  writable bytes  |
 *             +-------------------+------------------+------------------+
 *             |                   |                  |                  |
 *             0      <=      readerIndex   <=   writerIndex    <=    capacity
 *
 *
 *             AFTER discardReadBytes
 *
 *             +------------------+--------------------------------------+
 *             |  readable bytes  |    writable bytes (got more space)   |
 *             +------------------+--------------------------------------+
 *             |                  |                                      |
 *        readerIndex (0) <= writerIndex (decreased)        <=        capacity
 *    ```
 *
 * Please note that there is no guarantee about the content of writable bytes after calling ``discardReadBytes``. The writable bytes will not be moved in most cases and could even be filled with
 * completely different data depending on the underlying buffer implementation.
 *
 * ### Clearing the buffer indexes
 *
 * You can set both ``readerIndex`` and ``writerIndex`` to 0 by calling ``clear``. It does not clear the buffer content (e.g. filling with 0) but just clears the two pointers.
 *
 *    ```
 *        BEFORE clear
 *
 *        +-------------------+------------------+------------------+
 *        | discardable bytes |  readable bytes  |  writable bytes  |
 *        +-------------------+------------------+------------------+
 *        |                   |                  |                  |
 *        0      <=      readerIndex   <=   writerIndex    <=    capacity
 *
 *
 *        AFTER clear
 *
 *        +---------------------------------------------------------+
 *        |             writable bytes (got more space)             |
 *        +---------------------------------------------------------+
 *        |                                                         |
 *        0 = readerIndex = writerIndex            <=            capacity
 *    ```
 *
 * ## Topics
 *
 * ### Creating a byte buffer
 *
 * - ``initWithCapacity:``
 *
 * ### Inspecting a byte buffer
 *
 * - ``capacity``
 *
 * ### Manipulating indices
 *
 * - ``readerIndex``
 * - ``writerIndex``
 */
@interface WebObjectsByteBuffer: ObjectiveCObject

/**
 * The current capacity of the storage of this ``WebObjectsByteBuffer``, this is not constant and does _not_ signify the number of bytes that have been written to this ``WebObjectsByteBuffer``.
 */
@property (nonatomic, assign, readonly) CInteger capacity;

/**
 * The number of bytes previously read from this ``WebObjectsByteBuffer``.
 *
 * This property is 0 for a newly allocated ``WebObjectsByteBuffer``.
 */
@property (nonatomic, assign, readonly) CInteger readerIndex;

/**
 * The number of bytes previously written to this ``WebObjectsByteBuffer``.
 *
 * This property is 0 for a newly allocated ``WebObjectsByteBuffer``.
 */
@property (nonatomic, assign, readonly) CInteger writerIndex;

/**
 * Creates a byte buffer object capable of holding the specified number of bytes.
 *
 * The passed `capacity` is the ``WebObjectsByteBuffer``'s initial capacity, it will grow automatically if necessary.
 *
 * - Parameter capacity: The number of bytes the new byte buffer object can initially contain.
 */
- (instancetype)initWithCapacity:(CInteger)capacity;

@end

C_ASSUME_NONNULL_END

#endif
