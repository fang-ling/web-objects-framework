// swift-tools-version: 6.2

//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//
//
//  Package.swift
//  web-objects-framework
//
//  Created by Fang Ling on 2026/11/28.
//
//  This source file is part of the WebObjectsFramework open source project
//
//  Copyright (c) 2026 Fang Ling <fangling@fangl.ing>
//  Licensed under Apache License v2.0
//
//  See LICENSE for license information
//
//  SPDX-License-Identifier: Apache-2.0
//
//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//

import PackageDescription

let package = Package(
  name: "web-objects-framework",
  platforms: [.macOS(.v10_15)],
  products: [
    .library(name: "WebObjectsFramework", targets: ["WebObjectsFramework"]),
  ],
  dependencies: [
    .package(path: "../c-framework"),
    .package(path: "../foundation-framework"),
    .package(path: "../llhttp-framework"),
    .package(path: "../objective-c-framework"),
    .package(path: "../testing-framework")
  ],
  targets: [
    .target(
      name: "WebObjectsFramework",
      dependencies: [
        .product(name: "CFramework", package: "c-framework"),
        .product(name: "FoundationFramework", package: "foundation-framework"),
        .product(name: "LLHTTPFramework", package: "llhttp-framework"),
        .product(name: "ObjectiveCFramework", package: "objective-c-framework")
      ],
      publicHeadersPath: "Includes",
      cSettings: [
        .headerSearchPath("InternalIncludes")
      ]
    ),
    .testTarget(
      name: "WebObjectsFrameworkTests",
      dependencies: [
        "WebObjectsFramework",
        .product(name: "TestingFramework", package: "testing-framework")
      ],
      cSettings: [
        .headerSearchPath("../../Sources/WebObjectsFramework/InternalIncludes")
      ]
    )
  ]
)
