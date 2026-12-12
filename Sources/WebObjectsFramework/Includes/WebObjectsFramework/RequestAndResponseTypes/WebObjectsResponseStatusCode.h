/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsResponseStatusCode.h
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

#ifndef WEB_OBJECTS_RESPONSE_STATUS_CODE_H
#define WEB_OBJECTS_RESPONSE_STATUS_CODE_H

#import <CFramework/CFramework.h>
#import <FoundationFramework/FoundationFramework.h>

C_ASSUME_NONNULL_BEGIN

/**
 * A 3-digit code indicating whether a specific request has been successfully completed.
 *
 * ## Topics
 *
 * ### Successful responses
 *
 * - ``WebObjectsResponseStatusCodeOK``
 * - ``WebObjectsResponseStatusCodeNoContent``
 * - ``WebObjectsResponseStatusCodeResetContent``
 *
 * ### Redirection messages
 *
 * - ``WebObjectsResponseStatusCodeNotModified``
 *
 * ### Client error responses
 *
 * - ``WebObjectsResponseStatusCodeBadRequest``
 * - ``WebObjectsResponseStatusCodeNotFound``
 * - ``WebObjectsResponseStatusCodeRequestTimeout``
 * - ``WebObjectsResponseStatusCodeContentTooLarge``
 * - ``WebObjectsResponseStatusCodeExpectationFailed``
 * - ``WebObjectsResponseStatusCodeRequestHeaderFieldsTooLarge``
 *
 * ### Server error responses
 *
 * - ``WebObjectsResponseStatusCodeInternalServerError``
 * - ``WebObjectsResponseStatusCodeNotImplemented``
 * - ``WebObjectsResponseStatusCodeServiceUnavailable``
 * - ``WebObjectsResponseStatusCodeHTTPVersionNotSupported``
 * - ``WebObjectsResponseStatusCodeNetworkAuthenticationRequired``
 */
typedef FOUNDATION_ENUM(CInteger, WebObjectsResponseStatusCode) {
  /**
   * 200 OK
   *
   * Standard response for successful HTTP requests. The actual response will depend on the request method used. In a GET request, the response will contain an entity corresponding to the requested
   * resource. In a POST request, the response will contain an entity describing or containing the result of the action.
   */
  WebObjectsResponseStatusCodeOK = 200,

  /**
   * 204 No Content
   *
   * The server successfully processed the request, and is not returning any content.
   */
  WebObjectsResponseStatusCodeNoContent = 204,

  /**
   * 205 Reset Content
   *
   * The server successfully processed the request, asks that the requester reset its document view, and is not returning any content.
   */
  WebObjectsResponseStatusCodeResetContent = 205,

  /**
   * 304 Not Modified
   *
   * Indicates that the resource has not been modified since the version specified by the request headers If-Modified-Since or If-None-Match. In such case, there is no need to retransmit the resource
   * since the client still has a previously-downloaded copy.
   */
  WebObjectsResponseStatusCodeNotModified = 304,

  /**
   * 400 Bad Request
   *
   * The server cannot or will not process the request due to an apparent client error (e.g., malformed request syntax, size too large, invalid request message framing, or deceptive request routing).
   */
  WebObjectsResponseStatusCodeBadRequest = 400,

  /**
   * 404 Not Found
   *
   * The requested resource could not be found but may be available in the future. Subsequent requests by the client are permissible.
   */
  WebObjectsResponseStatusCodeNotFound = 404,

  /**
   * 408 Request Timeout
   *
   * The server timed out waiting for the request.
   */
  WebObjectsResponseStatusCodeRequestTimeout = 408,

  /**
   * 413 Content Too Large
   *
   * The request is larger than the server is willing or able to process.
   */
  WebObjectsResponseStatusCodeContentTooLarge = 413,

  /**
   * 417 Expectation Failed
   *
   * The server cannot meet the requirements of the Expect request-header field.
   */
  WebObjectsResponseStatusCodeExpectationFailed = 417,

  /**
   * 431 Request Header Fields Too Large
   *
   * The server is unwilling to process the request because either an individual header field, or all the header fields collectively, are too large.
   */
  WebObjectsResponseStatusCodeRequestHeaderFieldsTooLarge = 431,

  /**
   * 500 Internal Server Error
   *
   * A generic error message, given when an unexpected condition was encountered and no more specific message is suitable.
   */
  WebObjectsResponseStatusCodeInternalServerError = 500,

  /**
   * 501 Not Implemented
   *
   * The server either does not recognize the request method, or it lacks the ability to fulfill the request. Usually this implies future availability (e.g., a new feature of a web-service API).
   */
  WebObjectsResponseStatusCodeNotImplemented = 501,

  /**
   * 503 Service Unavailable
   *
   * The server cannot handle the request (because it is overloaded or down for maintenance). Generally, this is a temporary state.
   */
  WebObjectsResponseStatusCodeServiceUnavailable = 503,

  /**
   * 505 HTTP Version Not Supported
   *
   * The HTTP version used in the request is not supported by the server.
   */
  WebObjectsResponseStatusCodeHTTPVersionNotSupported = 505,

  /**
   * 511 Network Authentication Required
   *
   * The client needs to authenticate to gain network access. Intended for use by intercepting proxies used to control access to the network (e.g., "captive portals" used to require agreement to
   * Terms of Service before granting full Internet access via a Wi-Fi hotspot).
   */
  WebObjectsResponseStatusCodeNetworkAuthenticationRequired = 511
};

C_ASSUME_NONNULL_END

#endif
