/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsActionHandler.h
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

#ifndef WEB_OBJECTS_ACTION_HANDLER_H
#define WEB_OBJECTS_ACTION_HANDLER_H

#import <WebObjectsFramework/RequestsAndResponses/WebObjectsRequest.h>
#import <WebObjectsFramework/RequestsAndResponses/WebObjectsResponse.h>

#import <CFramework/CFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * A type that defines the closure for an action handler.
 */
typedef void (^WebObjectsActionHandler)(WebObjectsRequest* request, void (^completionHandler)(WebObjectsResponse* response));

C_ASSUME_NONNULL_END

#endif
