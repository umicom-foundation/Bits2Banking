<!--
Umicom Bits2Banking
File: content/library/build/os.md

PURPOSE:
Build an operating-system image.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build an operating-system image

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Choose the image contents and the machine it should run on. A kernel, user-space tools and a root filesystem each have a separate job.

## Start with a small working model

Draw a minimal image containing a kernel and one user program. Circle the item that must run before the user program can start.

The kernel must start first. Later stages supply the files and services the program needs. The selected target determines which image-building steps apply.

[Open the first lesson](../../lessons/06-umicom/umicom-os-from-scratch/01-system-boundaries.md) · [Full project course](../../courses/umicom-os-from-scratch/index.html)

[Build from scratch](index.md) · [Library](../index.md)
