/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  _WebObjectsByteBufferStorage.m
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

#import "WebObjectsFramework/Core/_WebObjectsByteBufferStorage.h"

C_ASSUME_NONNULL_BEGIN

@interface _WebObjectsByteBufferStorage ()

@property (nonatomic, assign, readwrite) void* _bytes;

@property (nonatomic, assign, readwrite) CInteger _capacity;

@end

@implementation _WebObjectsByteBufferStorage

- (instancetype)_initWithCapacity:(CInteger)capacity {
  if (!(self = [super init])) {
    return naught;
  }

  self._bytes = CMemoryAllocate(capacity, sizeof(CInteger8));
  self._capacity = capacity;

  return self;
}

- (void)dealloc {
  CMemoryDeallocate(self._bytes);
}

@end

C_ASSUME_NONNULL_END
