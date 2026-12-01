<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/framework-studies/data-and-messaging/find-the-installed-messaging-example.md
PURPOSE:
Locate and build the local Financial Messaging example from an installed Framework SDK.
AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation
LICENCE:
MIT
-->

# Find the installed messaging example

An SDK gives a program the headers and libraries it needs to use
Umicom Framework. The installed package also tells CMake where to find
the example source. Read [Use an installed Framework SDK](../../../umicom-development/06-use-an-installed-sdk.md)
if those files are new to you. The next lesson uses the example to
check what happens when a message arrives twice.

## 1. Identify the SDK and its data directory

Find the folder where you installed the SDK. This is its **prefix**.
Inside it, find `UmicomFrameworkConfig.cmake`. That file describes the
installed package. The examples may live in a different folder from
the libraries. For a default installation, their path starts at
`share/umicom-framework/examples` under the prefix.

~~~text
Chosen SDK prefix
  |-- lib/cmake/UmicomFramework/UmicomFrameworkConfig.cmake
  |-- share/umicom-framework/examples/financial_messaging/
~~~

If the producer used a custom data folder, use the value of
`UMICOM_FRAMEWORK_EXAMPLES_ROOT` from the loaded package. This short
CMake project prints it after the package is found.

~~~cmake
cmake_minimum_required(VERSION 3.24)
project(ShowFrameworkExamples LANGUAGES C)
find_package(UmicomFramework CONFIG REQUIRED)
message(STATUS "Framework examples: ${UMICOM_FRAMEWORK_EXAMPLES_ROOT}")
~~~

Save that example as `CMakeLists.txt` in an empty folder. Open a
terminal there and run the following line with your package folder.

~~~text
cmake -S . -B build/find-sdk "-DUmicomFramework_DIR=C:/SDKs/Umicom/lib/cmake/UmicomFramework"
~~~

A relative data folder moves with the SDK. An absolute data folder
still points to its original location when you move the SDK.

## 2. Build the example locally

Open a terminal in a folder you use for practice. Check that
`cmake --version` and `ninja --version` each print a version. Use the
same C toolchain you used for the installed SDK exercise. Set the SDK
path for your computer.

### PowerShell

~~~powershell
$Sdk = 'C:/SDKs/Umicom'
$Example = "$Sdk/share/umicom-framework/examples/financial_messaging"
~~~

### Bash

~~~bash
Sdk="$HOME/sdk/umicom"
Example="$Sdk/share/umicom-framework/examples/financial_messaging"
~~~

If the SDK uses a custom data folder, set `Example` to the
`financial_messaging` folder under the examples root you found.
Check for `inbox.c`, `outbox.c` and `CMakeLists.txt` in that folder.
Run these two lines in either shell. Stop if either line fails.

~~~text
cmake -S "$Example" -B build/messaging-practice -G Ninja "-DCMAKE_PREFIX_PATH=$Sdk" "-DUMICOM_EXPECTED_SDK_PREFIX=$Sdk" -DCMAKE_BUILD_TYPE=Release -DBUILD_TESTING=ON
cmake --build build/messaging-practice
~~~

The first command checks which SDK CMake found. The second builds two
programs in your practice folder. If CMake reports a different SDK or
a missing component, check the selected package and use a fresh build
folder. Keep the build folder for the next lesson.

**Recap.** The prefix tells CMake where to look for the package. The
package tells you where the installed example files belong.

[Previous · Recognise the same message twice](retries-and-envelopes.md) · [Next · Retry a local message and compare the receipts](retry-the-same-journal-message.md) · [HTML edition](../../../../courses/framework-and-finance/data-and-messaging/lessons/find-the-installed-messaging-example.html)
