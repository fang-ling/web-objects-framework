/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsByteBuffer.m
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

#import "WebObjectsFramework/Core/WebObjectsByteBuffer.h"

#import "WebObjectsFramework/Core/_WebObjectsByteBufferStorage.h"

C_ASSUME_NONNULL_BEGIN

@interface WebObjectsByteBuffer ()

@property (nonatomic, strong, nonnull, readwrite, direct) _WebObjectsByteBufferStorage* __storage;

@property (nonatomic, assign, readwrite) CInteger readerIndex;

@property (nonatomic, assign, readwrite) CInteger writerIndex;

@end

@implementation WebObjectsByteBuffer

- (CInteger)capacity {
  return self.__storage._capacity;
}

- (instancetype)initWithCapacity:(CInteger)capacity {
  CDebuggingPrecondition(capacity >= 0, "ByteBuffer capacity must be non-negative");

  if (!(self = [super init])) {
    return naught;
  }

  self.__storage = [[_WebObjectsByteBufferStorage alloc] _initWithCapacity:capacity];
  self.readerIndex = 0;
  self.writerIndex = 0;

  return self;
}

@end

C_ASSUME_NONNULL_END
