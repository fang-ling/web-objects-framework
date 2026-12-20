/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  _WebObjectsByteBufferStorage.h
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

#ifndef _WEB_OBJECTS_BYTE_BUFFER_STORAGE_H
#define _WEB_OBJECTS_BYTE_BUFFER_STORAGE_H

#import <CFramework/CFramework.h>
#import <ObjectiveCFramework/ObjectiveCFramework.h>

C_ASSUME_NONNULL_BEGIN

@interface _WebObjectsByteBufferStorage: ObjectiveCObject

@property (nonatomic, assign, readonly) void* _bytes;

@property (nonatomic, assign, readonly) CInteger _capacity;

- (instancetype)_initWithCapacity:(CInteger)capacity;

@end

C_ASSUME_NONNULL_END

#endif
