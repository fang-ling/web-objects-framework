/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsRequestMethod.h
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

#ifndef WEB_OBJECTS_REQUEST_METHOD_H
#define WEB_OBJECTS_REQUEST_METHOD_H

#import <CFramework/CFramework.h>
#import <FoundationFramework/FoundationFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * The request method.
 *
 * ## Topics
 *
 * ### Constants
 *
 * - ``WebObjectsRequestMethodGet``
 */
typedef FoundationString* WebObjectsRequestMethod FOUNDATION_TYPED_ENUM;

/**
 * A method that transfers the current representation of the target resource.
 *
 * See [RFC 9110](https://www.rfc-editor.org/rfc/rfc9110.html).
 */
extern WebObjectsRequestMethod const WebObjectsRequestMethodGet;

C_ASSUME_NONNULL_END

#endif
