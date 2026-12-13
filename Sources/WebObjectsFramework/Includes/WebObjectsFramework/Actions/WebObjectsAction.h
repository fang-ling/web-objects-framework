/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsAction.h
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

#ifndef WEB_OBJECTS_ACTION_H
#define WEB_OBJECTS_ACTION_H

#import <WebObjectsFramework/Actions/WebObjectsActionHandler.h>

#import <CFramework/CFramework.h>
#import <FoundationFramework/FoundationFramework.h>
#import <ObjectiveCFramework/ObjectiveCFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * An object that performs its action in a closure.
 *
 * ## Topics
 *
 * ### Creating an action
 *
 * - ``actionWithHandler:``
 * - ``WebObjectsActionHandler``
 *
 * ### Getting information about the action
 *
 * - ``identifier``
 */
@interface WebObjectsAction: ObjectiveCObject

@property (nonatomic, copy, nonnull, readonly) WebObjectsActionHandler _handler;

/**
 * The unique identifier for the action.
 */
@property (nonatomic, copy, nonnull, readonly) FoundationString* identifier;

/**
 * Creates an action with the specified handler.
 *
 * - Parameter handler: The handler to call when a client sends a request to perform the action.
 */
+ (instancetype)actionWithHandler:(WebObjectsActionHandler)handler;

@end

C_ASSUME_NONNULL_END

#endif
