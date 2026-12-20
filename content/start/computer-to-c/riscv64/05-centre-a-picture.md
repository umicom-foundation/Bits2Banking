<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/05-centre-a-picture.md

PURPOSE:
Place an unscaled picture in a frame and account for every row.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 5. Centre a picture without losing a row

You have a diagram ready for a video. You drop it into the editor and the letters look wider than they did on the page. What happened? The editor stretched the diagram to fill the frame. This time, keep its original size and choose where its top left corner goes.

Open the [grid from the C course](../../../assets/illustrations/learning-c/c-release-grid.png). The [two picture headers](../compare-two-png-headers.md) give us the measurements. A **pixel** is one position in the image. A **margin** is the space we leave between the image and an edge of the frame.

## Work across one row

1. Draw a rectangle. Write **1280** along the top and **720** beside it.
2. Draw the smaller picture inside it. Mark its width **900** and its height **423**.
3. Subtract 900 from 1280. You have 380 columns of space to share.
4. Leave 190 columns on the left. That leaves 190 on the right.

![A 900 by 423 grid inside a 1280 by 720 frame has 190 pixels on each side.](../../../assets/illustrations/office-video/frame-centre.png)

## Work down one column

Take 423 away from 720. Try to share the remaining 297 rows equally. If you put 148 at the top and 148 at the bottom, how many rows have you used?

![A pair of 148-row borders gives 719 rows. Keeping 149 below the image gives 720.](../../../assets/illustrations/office-video/frame-odd-row.png)

The total comes to 719. Leave 148 at the top and put **all the remaining space** below the diagram. That's 297 − 148, or 149. You could give the extra row to the top instead. We'll consistently give a spare row to the bottom and a spare column to the right.

## Tell the editor where to start

Count from zero at the top left of the frame. The picture starts at column 190, row 148. The first 190 columns have numbers 0 through 189. That is why the picture starts at 190.

Try a picture 1279 columns wide and 720 rows high. You should leave one column on the right and no other margins. If you got two columns, check whether you rounded both halves up.

Keep your sketch. We'll write a small Assembly program that reads the dimensions from a file and checks these four measurements. You can work on paper through lesson 9. Before typing the first program, [prepare your practice folder](../../../simple-steps/prepare-the-frame-lab.md).

[Previous](04-read-a-number.md) · [Next · Where should the program start reading?](06-find-the-width.md) · [RV64 contents](index.md)

[Office script 35](../../../videos/scripts/meet-umicom/35-one-spare-pixel.md) · [Compare the width readers](compare-width-readers.md)
