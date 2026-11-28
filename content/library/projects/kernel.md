<!--
Umicom Bits2Banking
File: content/library/projects/kernel.md

PURPOSE:
Introduction to Umicom Kernel.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Umicom Kernel

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A kernel handles the transition from the boot environment into the first operating-system code. Boot evidence needs to identify the architecture as well as the image.

## Read a boot record

1. Write the target architecture, image name and first expected console message beside one documented boot example.
2. Compare those fields with the result of that one run.

A matching message is evidence about that image on that target. A run on a different architecture needs its own record.

[Open the step-by-step guide](../../lessons/06-umicom/umicom-kernel-from-scratch/understand-your-first-boot.md)

[Product source and documentation](https://github.com/umicom-foundation/umicom-kernel/blob/main/README.md).

[Project user guides](index.md) · [Library](../index.md)
