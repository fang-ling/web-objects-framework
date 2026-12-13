/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsResponseStatusKind.h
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

#ifndef WEB_OBJECTS_RESPONSE_STATUS_KIND_H
#define WEB_OBJECTS_RESPONSE_STATUS_KIND_H

#import <CFramework/CFramework.h>
#import <FoundationFramework/FoundationFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * The kind of response status.
 *
 * The first digit of the status code defines the kind of response.
 *
 * ## Topics
 *
 * ### Constants
 *
 * - ``WebObjectsResponseStatusKindInvalid``
 * - ``WebObjectsResponseStatusKindInformational``
 * - ``WebObjectsResponseStatusKindSuccessful``
 * - ``WebObjectsResponseStatusKindRedirection``
 * - ``WebObjectsResponseStatusKindClientError``
 * - ``WebObjectsResponseStatusKindServerError``
 */
typedef FOUNDATION_ENUM(CInteger, WebObjectsResponseStatusKind) {
  /**
   * The status code is outside the range of `100 ... 599`.
   */
  WebObjectsResponseStatusKindInvalid,

  /**
   * The status code is informational (`1xx`) and the response is not final.
   */
  WebObjectsResponseStatusKindInformational,

  /**
   * The status code is successful (`2xx`).
   */
  WebObjectsResponseStatusKindSuccessful,

  /**
   * The status code is a redirection (`3xx`).
   */
  WebObjectsResponseStatusKindRedirection,

  /**
   * The status code is a client error (`4xx`).
   */
  WebObjectsResponseStatusKindClientError,

  /**
   * The status code is a server error (`5xx`).
   */
  WebObjectsResponseStatusKindServerError
};

C_ASSUME_NONNULL_END

#endif
