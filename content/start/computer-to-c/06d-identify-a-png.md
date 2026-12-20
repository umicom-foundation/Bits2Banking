<!--
Umicom Bits2Banking
File: content/start/computer-to-c/06d-identify-a-png.md

PURPOSE:
Recognise the PNG signature and locate the first image header.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a file identify itself as a PNG?

The diagram below shows four bytes in a practice report. How many of those bytes would you expect to see at the start of the picture file?

![The four-byte copy report used as the sample image.](../../assets/illustrations/office-video/record-layout.png)

The letters and numbers you can see are part of the picture. The file holding the picture follows its own rules. Its first few bytes tell a picture viewer how to begin reading it.

## Read the opening bytes

[Display the first 24 bytes on your computer](../../simple-steps/inspect-a-png-header.md), or use this mock-up. The file is `record-layout.png`. Each pair of hex digits stands for one byte.

![The first 24 bytes of record-layout.png, with the row containing the signature highlighted.](../../assets/illustrations/office-video/png-first-row.png)

Start after the row label. Mark off the first eight pairs.

```text
89 50 4E 47 0D 0A 1A 0A
```

This sequence is called the **PNG signature**. The second, third and fourth bytes, `50 4E 47`, are the letters P, N and G in ASCII. A reader checks all eight bytes. A matching prefix tells you the beginning looks right. It can't tell you whether the rest of the image is complete.

## Find the header

After the signature a PNG is divided into sections called **chunks**. The first chunk contains the image header. A header describes the data that follows.

![The length of the header data is 13. The next four bytes identify the header as IHDR.](../../assets/illustrations/office-video/png-field-map.png)

1. Look at offsets 8 through 11. The bytes `00 00 00 0D` represent 13 in decimal. That's the length of this chunk's **data** in bytes. It excludes the length, type and check value.
2. The four bytes at offsets 12 through 15 are `49 48 44 52`. They spell **IHDR**, the name of the image header chunk.
3. Go to decimal offset 16. That's the second row marked `10` in hexadecimal. The first four bytes here hold the width. The next four hold the height.

We've read only eight of the thirteen data bytes. Five more describe how to interpret the picture. You can find its dimensions before reading any pixels.

**Check your place.** If your width begins with `49 48`, you're still reading the chunk name. Move past the four letters of IHDR and start again.

[Read the dimensions](06e-read-image-dimensions.md) · [Episode 33 script](../../videos/scripts/meet-umicom/33-first-bytes-of-a-picture.md) · [Course contents](index.md)
