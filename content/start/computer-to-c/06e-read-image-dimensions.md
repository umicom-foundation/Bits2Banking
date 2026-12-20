<!--
Umicom Bits2Banking
File: content/start/computer-to-c/06e-read-image-dimensions.md

PURPOSE:
Use the width and height fields to find the dimensions of a lesson image.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does a picture keep its size?

Try making this page narrower. The illustration may shrink to fit the space. The PNG on disk still contains the original number of rows and columns of pixels. A **pixel** is a single point in that grid.

Read the second row from [the image header](06d-identify-a-png.md). The first four bytes give the width and the next four give the height. These two numbers use **big-endian** order. The byte worth single units comes last.

```text
Width          Height
00 00 05 00    00 00 02 D0
```

## Work out the width

![The four bytes at decimal offsets 16 to 19 give 5 times 256, or 1280 pixels.](../../assets/illustrations/office-video/png-width.png)

Start at the right end of the width field. The last byte is `00`. The byte next to it is `05`, which gives five groups of 256. The other two bytes are zero.

Write `5 × 256 + 0 = 1280`. Each row of this picture contains **1,280 pixels**.

## Work out the height

![The height calculation combines 512 and 208 to get 720 pixels.](../../assets/illustrations/office-video/png-height.png)

1. Keep all four bytes of the height together. They read `00 00 02 D0`. The final character is a zero.
2. Convert `D0` to decimal. D stands for 13. One hexadecimal place to the left means sixteens, so multiply 13 by 16 to get 208.
3. The byte `02` supplies two groups of 256. That's 512.
4. Add 512 and 208. You get **720 rows**.

## Compare the answer with the file

The dimensions are **1280 × 720 pixels**, width first. Open the original file in an image viewer and look for **Image information**, **Details** or **Properties**. Compare the dimensions in pixels. A zoom level such as 50% tells you how you're viewing the picture.

There are 1,280 pixels across each of 720 rows, giving 921,600 pixels in all. File size is measured in bytes. The PNG also contains header information and stores the image data in compressed form. Multiplying the dimensions alone won't tell you the length of the file.

**If you got five for the width**, you may have read the last two bytes as `05 00` with the low byte first. That was the rule for [our copy report](06b-byte-order.md). For the PNG, read each four-byte field with the high byte first.

[Try a different picture](compare-two-png-headers.md) · [Episode 34 script](../../videos/scripts/meet-umicom/34-picture-dimensions.md) · [Course contents](index.md)
