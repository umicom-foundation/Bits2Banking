<!--
Umicom Bits2Banking
File: content/library/projects/framework-sdk.md

PURPOSE:
Introduction to Umicom Framework SDK.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Umicom Framework SDK

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A software development kit provides headers, libraries and information the build tool uses to find them. Together they let a separate project use an installed service.

## Find the two halves of a call

1. Open the installed SDK guide.
2. Identify the header that declares a function and the CMake target that links its implementation.
3. Write both names beside the client call.

The declaration lets the compiler check the arguments. The linked library supplies the implementation when the program is built.

[Open the step-by-step guide](../../wiki/framework-sdk.md)

[Product source and documentation](https://github.com/umicom-foundation/umicom-framework/blob/main/README.md).

[Project user guides](index.md) · [Library](../index.md)
