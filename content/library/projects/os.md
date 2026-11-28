<!--
Umicom Bits2Banking
File: content/library/projects/os.md

PURPOSE:
Introduction to Umicom OS application module.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Umicom OS application module

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

The OS application module is a user-space part of selected Umicom environments. A desktop action and the kernel that runs beneath it are different parts of the system.

## Follow a file-open request

1. Write three boxes labelled application, operating-system service and storage.
2. Draw the route for a request to read a note and the route for the returned bytes.

The application receives the note after the service reads it. A missing file can be reported to the application without stopping the operating system.

[Open the step-by-step guide](../../lessons/06-umicom/umicom-os-from-scratch/01-system-boundaries.md)

[Product source and documentation](https://github.com/umicom-foundation/umicom-os-module/blob/main/README.md).

[Project user guides](index.md) · [Library](../index.md)
