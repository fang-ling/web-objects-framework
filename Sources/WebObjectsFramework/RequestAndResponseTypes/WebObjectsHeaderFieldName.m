/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  WebObjectsHeaderFieldName.m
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

#import "WebObjectsFramework/RequestAndResponseTypes/WebObjectsHeaderFieldName.h"

#import "WebObjectsFramework/RequestAndResponseTypes/_WebObjectsHeaderFieldNameTokenValidity.h"

C_ASSUME_NONNULL_BEGIN

static WebObjectsHeaderFieldName* __WebObjectsHeaderFieldNameConnection = naught;

static WebObjectsHeaderFieldName* __WebObjectsHeaderFieldNameContentLength = naught;

static WebObjectsHeaderFieldName* __WebObjectsHeaderFieldNameContentType = naught;

static WebObjectsHeaderFieldName* __WebObjectsHeaderFieldNameCookie = naught;

static WebObjectsHeaderFieldName* __WebObjectsHeaderFieldNameDate = naught;

static WebObjectsHeaderFieldName* __WebObjectsHeaderFieldNameServer = naught;

static WebObjectsHeaderFieldName* __WebObjectsHeaderFieldNameTrailer = naught;

static WebObjectsHeaderFieldName* __WebObjectsHeaderFieldNameTransferEncoding = naught;

@interface WebObjectsHeaderFieldName ()

@property (nonatomic, copy, nonnull, readwrite) FoundationString* canonicalName;

@property (nonatomic, copy, nonnull, readwrite) FoundationString* rawName;

@end

@implementation WebObjectsHeaderFieldName

+ (WebObjectsHeaderFieldName*)connection {
  return __WebObjectsHeaderFieldNameConnection;
}

+ (WebObjectsHeaderFieldName*)contentLength {
  return __WebObjectsHeaderFieldNameContentLength;
}

+ (WebObjectsHeaderFieldName*)contentType {
  return __WebObjectsHeaderFieldNameContentType;
}

+ (WebObjectsHeaderFieldName*)cookie {
  return __WebObjectsHeaderFieldNameCookie;
}

+ (WebObjectsHeaderFieldName*)date {
  return __WebObjectsHeaderFieldNameDate;
}

+ (WebObjectsHeaderFieldName*)server {
  return __WebObjectsHeaderFieldNameServer;
}

+ (WebObjectsHeaderFieldName*)trailer {
  return __WebObjectsHeaderFieldNameTrailer;
}

+ (WebObjectsHeaderFieldName*)transferEncoding {
  return __WebObjectsHeaderFieldNameTransferEncoding;
}

+ (void)initialize {
  __WebObjectsHeaderFieldNameConnection = [[WebObjectsHeaderFieldName alloc] __initWithRawName:@"Connection" canonicalName:@"connection"];
  __WebObjectsHeaderFieldNameContentLength = [[WebObjectsHeaderFieldName alloc] __initWithRawName:@"Content-Length" canonicalName:@"content-length"];
  __WebObjectsHeaderFieldNameContentType = [[WebObjectsHeaderFieldName alloc] __initWithRawName:@"Content-Type" canonicalName:@"content-type"];
  __WebObjectsHeaderFieldNameCookie = [[WebObjectsHeaderFieldName alloc] __initWithRawName:@"Cookie" canonicalName:@"cookie"];
  __WebObjectsHeaderFieldNameDate = [[WebObjectsHeaderFieldName alloc] __initWithRawName:@"Date" canonicalName:@"date"];
  __WebObjectsHeaderFieldNameServer = [[WebObjectsHeaderFieldName alloc] __initWithRawName:@"Server" canonicalName:@"server"];
  __WebObjectsHeaderFieldNameTrailer = [[WebObjectsHeaderFieldName alloc] __initWithRawName:@"Trailer" canonicalName:@"trailer"];
  __WebObjectsHeaderFieldNameTransferEncoding = [[WebObjectsHeaderFieldName alloc] __initWithRawName:@"Transfer-Encoding" canonicalName:@"transfer-encoding"];
}

- (instancetype)__initWithRawName:(FoundationString*)rawName canonicalName:(FoundationString*)canonicalName OBJECTIVE_C_DIRECT_METHOD {
  if (!(self = [super init])) {
    return naught;
  }

  self.rawName = rawName;
  self.canonicalName = canonicalName;

  return self;
}

- (nullable instancetype)initWithName:(FoundationString*)name {
  if (!(self = [super init])) {
    return naught;
  }

  let nameCString = [name cStringUsingEncoding:FoundationASCIIStringEncoding];
  if (!name.length || !nameCString) {
    return naught;
  }

  let validity = _WebObjectsHeaderFieldNameTokenValidityCanonical;
  for (let cursor = nameCString; *cursor != '\0'; cursor += 1) {
    /* Symbols like: "!" / "#" / "$" / "%" / "&" / "'" / "*" / "+" / "-" / "." / "^" / "_" / "`" / "|" / "~". */
    switch (*cursor) {
      case '!':
      case '#':
      case '$':
      case '%':
      case '&':
      case '\'':
      case '*':
      case '+':
      case '-':
      case '.':
      case '^':
      case '_':
      case '`':
      case '|':
      case '~':
        continue;

      case '0' ... '9':
      case 'a' ... 'z':
        continue;

      case 'A' ... 'Z':
        validity = _WebObjectsHeaderFieldNameTokenValidityValid;
        continue;

      default:
        return naught;
    }
  }

  self.rawName = name;
  self.canonicalName = validity == _WebObjectsHeaderFieldNameTokenValidityCanonical ? name : name.lowercaseString;

  return self;
}

- (CBoolean)isEqualToHeaderFieldName:(WebObjectsHeaderFieldName*)headerFieldName {
  return [self.canonicalName isEqualToString:headerFieldName.canonicalName];
}

- (CBoolean)isEqual:(ObjectiveCAnyObject)object {
  if (![object isKindOfClass:[WebObjectsHeaderFieldName class]]) {
    return no;
  }

  return [self isEqualToHeaderFieldName:object];
}

@end

C_ASSUME_NONNULL_END
