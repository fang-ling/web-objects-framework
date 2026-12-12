/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsResponseStatusReasonPhrase.h
 *  web-objects-framework
 *
 *  Created by Fang Ling on 2026/12/12.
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

#ifndef WEB_OBJECTS_RESPONSE_STATUS_REASON_PHRASE_H
#define WEB_OBJECTS_RESPONSE_STATUS_REASON_PHRASE_H

#import <CFramework/CFramework.h>
#import <FoundationFramework/FoundationFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * The response status reason phrase.
 *
 * ISO Latin 1 encoding should be used to serialize and deserialize this type.
 */
typedef FoundationString* WebObjectsResponseStatusReasonPhrase FOUNDATION_TYPED_ENUM;

C_ASSUME_NONNULL_END

#endif
