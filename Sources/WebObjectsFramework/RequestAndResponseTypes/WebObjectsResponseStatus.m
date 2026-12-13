/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsResponseStatus.m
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

#import "WebObjectsFramework/RequestAndResponseTypes/WebObjectsResponseStatus.h"

#import <FoundationFramework/FoundationFramework.h>

C_ASSUME_NONNULL_BEGIN

static WebObjectsResponseStatus* __WebObjectsResponseStatusOK = naught;

static WebObjectsResponseStatus* __WebObjectsResponseStatusBadRequest = naught;

static WebObjectsResponseStatus* __WebObjectsResponseStatusNotFound = naught;

static WebObjectsResponseStatus* __WebObjectsResponseStatusRequestTimeout = naught;

static WebObjectsResponseStatus* __WebObjectsResponseStatusContentTooLarge = naught;

static WebObjectsResponseStatus* __WebObjectsResponseStatusExpectationFailed = naught;

static WebObjectsResponseStatus* __WebObjectsResponseStatusRequestHeaderFieldsTooLarge = naught;

static WebObjectsResponseStatus* __WebObjectsResponseStatusInternalServerError = naught;

static WebObjectsResponseStatus* __WebObjectsResponseStatusNotImplemented = naught;

static WebObjectsResponseStatus* __WebObjectsResponseStatusServiceUnavailable = naught;

static WebObjectsResponseStatus* __WebObjectsResponseStatusHTTPVersionNotSupported = naught;

@interface WebObjectsResponseStatus ()

@property (nonatomic, assign, readwrite) WebObjectsResponseStatusCode code;

@property (nonatomic, copy, nonnull, readwrite) WebObjectsResponseStatusReasonPhrase reasonPhrase;

@end

@implementation WebObjectsResponseStatus

+ (WebObjectsResponseStatus*)OK {
  return __WebObjectsResponseStatusOK;
}

+ (WebObjectsResponseStatus*)badRequest {
  return __WebObjectsResponseStatusBadRequest;
}

+ (WebObjectsResponseStatus*)notFound {
  return __WebObjectsResponseStatusNotFound;
}

+ (WebObjectsResponseStatus*)requestTimeout {
  return __WebObjectsResponseStatusRequestTimeout;
}

+ (WebObjectsResponseStatus*)contentTooLarge {
  return __WebObjectsResponseStatusContentTooLarge;
}

+ (WebObjectsResponseStatus*)expectationFailed {
  return __WebObjectsResponseStatusExpectationFailed;
}

+ (WebObjectsResponseStatus*)requestHeaderFieldsTooLarge {
  return __WebObjectsResponseStatusRequestHeaderFieldsTooLarge;
}

+ (WebObjectsResponseStatus*)internalServerError {
  return __WebObjectsResponseStatusInternalServerError;
}

+ (WebObjectsResponseStatus*)notImplemented {
  return __WebObjectsResponseStatusNotImplemented;
}

+ (WebObjectsResponseStatus*)serviceUnavailable {
  return __WebObjectsResponseStatusServiceUnavailable;
}

+ (WebObjectsResponseStatus*)HTTPVersionNotSupported {
  return __WebObjectsResponseStatusHTTPVersionNotSupported;
}

+ (CBoolean)__isValidReasonPhrase:(FoundationString*)reasonPhrase OBJECTIVE_C_DIRECT_METHOD {
  for (let cursor = reasonPhrase.UTF8String; *cursor != '\0'; cursor += 1) {
    switch ((CUnsignedInteger8)*cursor) {
      case 0x09:
      case 0x20:
      case 0x21 ... 0x7E:
      case 0x80 ... 0xFF:
        continue;

      default:
        return no;
    }
  }

  return yes;
}

+ (FoundationString*)__legalizingReasonPhrase:(FoundationString*)reasonPhrase OBJECTIVE_C_DIRECT_METHOD {
  if ([WebObjectsResponseStatus __isValidReasonPhrase:reasonPhrase]) {
    return reasonPhrase;
  } else {
    let length = [reasonPhrase lengthOfBytesUsingEncoding:FoundationUTF8StringEncoding];
    let utf8String = reasonPhrase.UTF8String;

    let stackBuffer = (CInteger8[256]){ 0 };
    let buffer = length >= 256 ? (CInteger8*)CMemoryAllocate(length, sizeof(CInteger8)) : stackBuffer;

    for (let index = 0; index < length; index += 1) {
      switch ((CUnsignedInteger8)utf8String[index]) {
        case 0x09:
        case 0x20:
        case 0x21 ... 0x7E:
        case 0x80 ... 0xFF:
          buffer[index] = utf8String[index];

          continue;

        default:
          buffer[index] = ' ';

          continue;
      }
    }
    buffer[length] = '\0';

    let legalizedReasonPhrase = [FoundationString stringWithCString:buffer encoding:FoundationUTF8StringEncoding];

    if (length >= 256) {
      CMemoryDeallocate(buffer);
    }

    return legalizedReasonPhrase;
  }
}

+ (void)initialize {
  __WebObjectsResponseStatusOK = [[WebObjectsResponseStatus alloc] initWithCode:WebObjectsResponseStatusCodeOK reasonPhrase:WebObjectsResponseStatusReasonPhraseOK];
  __WebObjectsResponseStatusBadRequest = [[WebObjectsResponseStatus alloc] initWithCode:WebObjectsResponseStatusCodeBadRequest reasonPhrase:WebObjectsResponseStatusReasonPhraseBadRequest];
  __WebObjectsResponseStatusNotFound = [[WebObjectsResponseStatus alloc] initWithCode:WebObjectsResponseStatusCodeNotFound reasonPhrase:WebObjectsResponseStatusReasonPhraseNotFound];
  __WebObjectsResponseStatusRequestTimeout = [[WebObjectsResponseStatus alloc] initWithCode:WebObjectsResponseStatusCodeRequestTimeout reasonPhrase:WebObjectsResponseStatusReasonPhraseRequestTimeout];
  __WebObjectsResponseStatusContentTooLarge = [[WebObjectsResponseStatus alloc] initWithCode:WebObjectsResponseStatusCodeContentTooLarge
                                                                                reasonPhrase:WebObjectsResponseStatusReasonPhraseContentTooLarge];
  __WebObjectsResponseStatusExpectationFailed = [[WebObjectsResponseStatus alloc] initWithCode:WebObjectsResponseStatusCodeExpectationFailed
                                                                                  reasonPhrase:WebObjectsResponseStatusReasonPhraseExpectationFailed];
  __WebObjectsResponseStatusRequestHeaderFieldsTooLarge = [[WebObjectsResponseStatus alloc] initWithCode:WebObjectsResponseStatusCodeRequestHeaderFieldsTooLarge
                                                                                            reasonPhrase:WebObjectsResponseStatusReasonPhraseRequestHeaderFieldsTooLarge];
  __WebObjectsResponseStatusInternalServerError = [[WebObjectsResponseStatus alloc] initWithCode:WebObjectsResponseStatusCodeInternalServerError
                                                                                    reasonPhrase:WebObjectsResponseStatusReasonPhraseInternalServerError];
  __WebObjectsResponseStatusNotImplemented = [[WebObjectsResponseStatus alloc] initWithCode:WebObjectsResponseStatusCodeNotImplemented reasonPhrase:WebObjectsResponseStatusReasonPhraseNotImplemented];
  __WebObjectsResponseStatusServiceUnavailable = [[WebObjectsResponseStatus alloc] initWithCode:WebObjectsResponseStatusCodeServiceUnavailable
                                                                                   reasonPhrase:WebObjectsResponseStatusReasonPhraseServiceUnavailable];
  __WebObjectsResponseStatusHTTPVersionNotSupported = [[WebObjectsResponseStatus alloc] initWithCode:WebObjectsResponseStatusCodeHTTPVersionNotSupported
                                                                                        reasonPhrase:WebObjectsResponseStatusReasonPhraseHTTPVersionNotSupported];
}

- (WebObjectsResponseStatusKind)kind {
  switch (self.code) {
    case 100 ... 199: return WebObjectsResponseStatusKindInformational;
    case 200 ... 299: return WebObjectsResponseStatusKindSuccessful;
    case 300 ... 399: return WebObjectsResponseStatusKindRedirection;
    case 400 ... 499: return WebObjectsResponseStatusKindClientError;
    case 500 ... 599: return WebObjectsResponseStatusKindServerError;
    default: return WebObjectsResponseStatusKindInvalid;
  }
}

- (instancetype)initWithCode:(WebObjectsResponseStatusCode)code reasonPhrase:(WebObjectsResponseStatusReasonPhrase)reasonPhrase {
  if (!(self = [super init])) {
    return naught;
  }

  self.code = code;
  self.reasonPhrase = [WebObjectsResponseStatus __legalizingReasonPhrase:reasonPhrase];

  return self;
}

@end

C_ASSUME_NONNULL_END
