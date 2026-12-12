/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsHeaderField.m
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

#import "WebObjectsFramework/RequestAndResponseTypes/WebObjectsHeaderField.h"

C_ASSUME_NONNULL_BEGIN

@implementation WebObjectsHeaderField

+ (FoundationString*)__legalizeFieldValue:(FoundationString*)value OBJECTIVE_C_DIRECT_METHOD {
  let length = [value lengthOfBytesUsingEncoding:FoundationUTF8StringEncoding];
  let bytes = value.UTF8String;
  if (!length || !bytes) {
    return @"";
  }

  let stackBuffer = (CInteger8[256]){ 0 };
  let buffer = length >= 256 ? (CInteger8*)CMemoryAllocate(length, sizeof(CInteger8)) : stackBuffer;

  let index = 0;
  let lastValidIndex = 0;
  for (let cursor = bytes; *cursor != '\0'; cursor += 1) {
    let byte = (CUnsignedInteger8)*cursor;

    switch (byte) {
      case 0x21 ... 0x7E:
      case 0x80 ... 0xFF:
        buffer[index] = byte;
        lastValidIndex = index;
        index += 1;

        continue;

      case 0x09:
      case 0x20:
        if (index > 0) {
          buffer[index] = byte;
          index += 1;
        }

        continue;

      default:
        if (index > 0) {
          buffer[index] = 0x20;
          index += 1;
        }

        continue;
    }
  }

  buffer[lastValidIndex + 1] = '\0';
  let result = index == 0 ? @"" : [FoundationString stringWithCString:buffer encoding:FoundationUTF8StringEncoding];

  if (length >= 256) {
    CMemoryDeallocate(buffer);
  }

  return result;
}

- (instancetype)initWithValue:(FoundationString*)value forName:(WebObjectsHeaderFieldName*)name {
  if (!(self = [super init])) {
    return naught;
  }

  self.name = name;
  self.value = [WebObjectsHeaderField __legalizeFieldValue:value];

  return self;
}

@end

C_ASSUME_NONNULL_END
