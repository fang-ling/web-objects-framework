/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  _WebObjectsHeaderFieldNameTokenValidity.h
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

#ifndef _WEB_OBJECTS_HEADER_FIELD_NAME_TOKEN_VALIDITY_H
#define _WEB_OBJECTS_HEADER_FIELD_NAME_TOKEN_VALIDITY_H

#import <CFramework/CFramework.h>
#import <FoundationFramework/FoundationFramework.h>

C_ASSUME_NONNULL_BEGIN

typedef FOUNDATION_ENUM(CInteger, _WebObjectsHeaderFieldNameTokenValidity) {
  _WebObjectsHeaderFieldNameTokenValidityInvalid,
  _WebObjectsHeaderFieldNameTokenValidityValid,
  _WebObjectsHeaderFieldNameTokenValidityCanonical
};

C_ASSUME_NONNULL_END

#endif
