<!--
Umicom Bits2Banking
File: content/library/build/graphics.md

PURPOSE:
Build a graphics library.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build a graphics library

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Represent a picture as rows of pixels. Begin with a four-by-three grid so every coordinate can be checked before drawing a larger image.

## Start with a small working model

Number columns 0 to 3 and rows 0 to 2. Mark (0,0), (3,2) and (4,2). Which marked position falls outside the grid?

The first two are valid and (4,2) is outside. Check both coordinates before writing a pixel. Follow the full course to draw clipped shapes and export an image.

[Open the first lesson](../../lessons/03-native-code/graphics-from-scratch/index.md)

[Build from scratch](index.md) · [Library](../index.md)
