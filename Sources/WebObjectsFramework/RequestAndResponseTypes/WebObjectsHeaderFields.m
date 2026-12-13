/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsHeaderFields.m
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

#import "WebObjectsFramework/RequestAndResponseTypes/WebObjectsHeaderFields.h"

C_ASSUME_NONNULL_BEGIN

@interface WebObjectsHeaderFields ()

@property (nonatomic, strong, nonnull, readwrite, direct) FoundationMutableArray<WebObjectsHeaderField*>* __fields;

@end

@implementation WebObjectsHeaderFields

- (void)__setFields:(FoundationArray<WebObjectsHeaderField*>*)fields forName:(WebObjectsHeaderFieldName*)name OBJECTIVE_C_DIRECT_METHOD {
  let existingIndex = [self.__fields indexOfObjectPassingTest:^CBoolean (WebObjectsHeaderField* object, CUnsignedInteger index, CBoolean* stop) {
    return [object.name isEqualToHeaderFieldName:name];
  }];
  let newFieldEnumerator = fields.objectEnumerator;
  let deletedIndexes = [FoundationMutableIndexSet indexSet];

  while (existingIndex != FoundationNotFound) {
    let field = [newFieldEnumerator nextObject];
    if (field) {
      self.__fields[existingIndex] = field;
    } else {
      [deletedIndexes addIndex:existingIndex];
    }

    existingIndex = FoundationNotFound;
    for (let index = existingIndex + 1; index < self.__fields.count; index += 1) {
      if ([self.__fields[index].name isEqualToHeaderFieldName:name]) {
        existingIndex = index;

        break;
      }
    }
  }

  if (deletedIndexes.count > 0) {
    [self.__fields removeObjectsAtIndexes:deletedIndexes];
  }

  WebObjectsHeaderField* field = naught;
  while ((field = newFieldEnumerator.nextObject)) {
    [self.__fields addObject:field];
  }
}

- (CInteger)count {
  return self.__fields.count;
}

- (instancetype)init {
  if (!(self = [super init])) {
    return naught;
  }

  self.__fields = [FoundationMutableArray array];

  return self;
}

- (nullable FoundationString*)objectForKeyedSubscript:(WebObjectsHeaderFieldName*)name {
  let fields = [FoundationMutableArray array];
  for (WebObjectsHeaderField* field in self.__fields) {
    if ([field.name isEqualToHeaderFieldName:name]) {
      [fields addObject:field.value];
    }
  }

  if (fields.count > 0) {
    return [fields componentsJoinedByString:([name isEqualToHeaderFieldName:WebObjectsHeaderFieldName.cookie] ? @"; " : @", ")];
  } else {
    return naught;
  }
}

- (FoundationArray<FoundationString*>*)valuesForName:(WebObjectsHeaderFieldName*)name {
  let values = [FoundationMutableArray array];
  for (WebObjectsHeaderField* field in self.__fields) {
    [values addObject:field.value];
  }

  return [values copy];
}

- (void)addHeaderField:(WebObjectsHeaderField*)headerField {
  [self.__fields addObject:headerField];
}

- (void)insertHeaderField:(WebObjectsHeaderField*)headerField atIndex:(CInteger)index {
  [self.__fields insertObject:headerField atIndex:index];
}

- (void)setObject:(nullable FoundationString*)value forKeyedSubscript:(WebObjectsHeaderFieldName*)name {
  if (value) {
    if ([name isEqualToHeaderFieldName:WebObjectsHeaderFieldName.cookie]) {
      let fields = [FoundationMutableArray array];
      for (FoundationString* newValue in [value componentsSeparatedByString:@"; "]) {
        [fields addObject:[[WebObjectsHeaderField alloc] initWithValue:newValue forName:name]];
      }
      [self __setFields:fields forName:name];

      return;
    }

    [self __setFields:@[[[WebObjectsHeaderField alloc] initWithValue:value forName:name]] forName:name];
  } else {
    [self __setFields:@[] forName:name];
  }
}

- (CUnsignedInteger)countByEnumeratingWithState:(FoundationFastEnumerationState*)state objects:(ObjectiveCAnyObject unsafeunretained nillable [nonnil])objects count:(CUnsignedInteger)count {
  return [self.__fields countByEnumeratingWithState:state objects:objects count:count];
}

@end

C_ASSUME_NONNULL_END
