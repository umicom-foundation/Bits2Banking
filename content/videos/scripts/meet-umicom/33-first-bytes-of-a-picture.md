<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/33-first-bytes-of-a-picture.md

PURPOSE:
Recognise the PNG signature and locate the first image header.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a file identify itself as a PNG?

**Episode 33** · Target 2:29 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Recognise the PNG signature and locate the first image header.

## 0:00–0:28 · The picture and the report

*@image5 has saved the picture from the lesson. @image2 turns his chair towards her monitor.*

**Sara.** Sammy, I've opened the four-byte report the way you showed us. There's a lot more than four bytes in here.

**Sammy.** Which file have you opened?

**Sara.** The picture of the table. I've even got the words “four-byte copy report” at the top.

**Sammy.** Ah, keep it open. You've found a lovely way of showing us what a file contains.

## 0:28–1:18 · Find the letters

**Screen shot · Monitor**

Load [png-first-row.png](../../../assets/illustrations/office-video/png-first-row.png) as @image1.

![The first row starts with the eight PNG signature bytes and ends with the four letters IHDR.](../../../assets/illustrations/office-video/png-first-row.png)

*Show @image1 on the monitor. @image2 runs a pointer over the first eight pairs after the long offset. Pause over 50, 4E and 47.*

**Sammy.** If I take a photograph of a page in a book, what have I saved on my computer?

**Sara.** A picture of the page.

**Sammy.** Exactly. You've opened the file that holds the picture. Let's have a look at what it says about itself. Can you see that fifty?

**Sara.** Yes. We had that in the report. That's a P in the character table.

**Sammy.** Lovely. The next two are four E and four seven. They give you N and G.

**Sara.** PNG. That's the end of the filename as well.

**Sammy.** It is. Count off the first eight bytes, including the one before the P. That whole sequence is the PNG signature.

## 1:18–2:05 · Find the first chunk

**Screen shot · Projector**

Load [png-field-map.png](../../../assets/illustrations/office-video/png-field-map.png) as @image1.

![Offsets 8 through 11 give the data length. Offsets 12 through 15 identify the IHDR chunk.](../../../assets/illustrations/office-video/png-field-map.png)

*Project @image1. Cover the bottom row. @image5 reads the two middle rows while @image2 indicates the decimal offset ranges.*

**Sara.** So if those eight match, do I know the whole picture is all right?

**Sammy.** You know how it starts. I could give you those eight bytes and absolutely nothing after them. You wouldn't have much of a picture.

**Sara.** Fair enough. What comes next?

**Sammy.** The rest of a PNG is divided into sections called chunks. Our first one contains the image header. Read the next four pairs.

**Sara.** Zero, zero, zero, then zero D. That's thirteen.

**Sammy.** Thirteen bytes of data in this chunk. And just before the data we've got four letters. I, H, D, R. That's how we recognise the image header.

## 2:05–2:29 · Look for the size

*@image2 uncovers the final row and @image5 draws a divider between the first four bytes and the next four on her notes.*

**Sara.** Is that where it tells us how big the picture is?

**Sammy.** Yes. Take the first eight of those thirteen bytes and split them into two groups of four. Keep that page open. We're going to find the width and the height ourselves.

[Work through the example](../../../start/computer-to-c/06d-identify-a-png.md) · [Previous episode](32-choose-the-load.md) · [Next episode](34-picture-dimensions.md) · [Opening series](index.md)
