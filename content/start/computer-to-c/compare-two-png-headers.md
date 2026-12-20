<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-two-png-headers.md

PURPOSE:
Check a second PNG independently and distinguish an image's pixel dimensions from its file length.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two pictures using their headers

An editor needs a wide illustration for a video frame. One picture is a copy report. The other is a table from the C course. They may appear equally wide on a small screen. Which original is wider?

Open the two original files or use the rows below.

- [Copy report](../../assets/illustrations/office-video/record-layout.png)
- [Row and column diagram](../../assets/illustrations/learning-c/c-release-grid.png)

[Read the first 24 bytes](../../simple-steps/inspect-a-png-header.md) of each file. For the second run, replace `record-layout.png` in the command with `c-release-grid.png`. Check the eight-byte PNG signature each time. The lines below begin at decimal offset 16.

```text
                Width          Height
Copy report     00 00 05 00    00 00 02 D0
Grid            00 00 03 84    00 00 01 A7
```

## Read the grid dimensions

The two leading bytes of each number are zero in both files. Keep the next two in the order shown.

| Field | Groups of 256 | Units | Result |
| --- | --- | --- | --- |
| Grid width | 3 × 256 = 768 | `84` means 8 × 16 + 4 = 132 | 900 |
| Grid height | 1 × 256 = 256 | `A7` means 10 × 16 + 7 = 167 | 423 |

So the grid is **900 by 423 pixels**. Compare it with [the report's 1280 by 720 pixels](06e-read-image-dimensions.md). The report has 380 more pixels across each row.

## Will the picture fit the frame?

Suppose the editor needs a 1280 by 720 frame. The report already has those dimensions. To place the grid in the centre at its original size, subtract its width from the frame width. Split the 380 spare pixels equally. That leaves 190 pixels on each side.

Do the same vertically. There are 297 spare pixels. Whole pixels can't divide that gap exactly in half. Put 148 above the grid and 149 below it. Check your answer by adding 148, 423 and 149. You should get 720.

Keeping the original proportions preserves the shape of the letters. Stretching the grid to all four edges would make them look different.

[Review the PNG signature](06d-identify-a-png.md) · [Return to byte order](06b-byte-order.md) · [Continue to processor families](07-processor-families.md)

[Check the margins on a sketch](riscv64/05-centre-a-picture.md) or [follow the Assembly project](riscv64/index.md) to calculate the placement for another picture.
