/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsAction.m
 *  web-objects-framework
 *
 *  Created by Fang Ling on 2026/12/5.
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

#import "WebObjectsFramework/Actions/WebObjectsAction.h"

C_ASSUME_NONNULL_BEGIN

@interface WebObjectsAction ()

@property (nonatomic, copy, nonnull, readwrite) WebObjectsActionHandler _handler;

@property (nonatomic, copy, nonnull, readwrite) FoundationString* identifier;

@end

@implementation WebObjectsAction

+ (instancetype)actionWithHandler:(WebObjectsActionHandler)handler {
  let action = [[WebObjectsAction alloc] init];

  action._handler = handler;
  action.identifier = [FoundationUUID UUID].UUIDString;

  return action;
}

@end

C_ASSUME_NONNULL_END
