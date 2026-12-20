<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/44-too-tall.md

PURPOSE:
Film a conversation about the question “What if the picture is one row too tall?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the picture is one row too tall?

**Episode 44** · Target 2:35 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check both dimensions before calculating the space around a picture.

## 0:00–0:30 · Spot a cropped line

*@image5 shows @image2 an image on the editing monitor and traces the bottom edge with a finger.*

**Sara.** Sammy, that line at the bottom was there when I saved the picture.

**Sammy.** Did you change the size when you put it in the video?

**Sara.** No. I checked the width. It's only nine hundred. I've got plenty of room.

**Sammy.** What about the height?

**Sara.** Seven hundred and twenty-one.

**Sammy.** How many rows have we got in our frame?

## 0:30–1:19 · Choose which check to make

**Screen shot · Office display**

Load [frame-bounds.png](../../../assets/illustrations/office-video/frame-bounds.png) as @image1.

![A 900 by 721 image fits across but exceeds the frame by one row.](../../../assets/illustrations/office-video/frame-bounds.png)

*Show @image1 on the office screen. @image5 points to the third case. @image2 then indicates the row with a width of zero.*

**Sara.** Seven hundred and twenty. That's my missing line.

**Sammy.** Yes. We need space in both directions. Look at the picture above yours. Same width. Would it fit?

**Sara.** Easily. It's only four hundred and twenty-three high.

**Sammy.** Now look at the one underneath. Width zero. What would you tell the person who sent you that?

**Sara.** I'd ask them to check the file. How can a picture have no width?

**Sammy.** That's a different problem, isn't it? First we check whether the numbers make sense for a PNG. Then we ask whether that picture fits our frame.

## 1:19–2:10 · Keep the last row

**Screen shot · Full-screen insert**

Load [frame-fit.png](../../../assets/illustrations/office-video/frame-fit.png) as @image1.

![The top gets 148 rows and the bottom gets the remaining 149.](../../../assets/illustrations/office-video/frame-fit.png)

*Change @image1 to the three margin instructions. @image2 follows the calculation for the shorter picture. @image5 uncovers the final subtraction.*

**Sara.** Why do you check before you subtract? Couldn't you just see if the answer was negative?

**Sammy.** You could if you were treating the result as signed. We're using unsigned sizes. If I take one too many away from zero, those bits can look like a very large number.

**Sara.** So we'd think we had loads of room.

**Sammy.** Exactly. Now take the picture that fits. Two hundred and ninety-seven rows to spare. We move that number one bit to the right to get the whole half.

**Sara.** A hundred and forty-eight.

**Sammy.** Then take that from the total space.

**Sara.** A hundred and forty-nine. We kept the extra row.

## 2:10–2:35 · Decide what the editor should do

*Return to the editing desk. @image5 selects the original image. @image2 gestures towards the line of text at the bottom.*

**Sammy.** With your taller picture, do you want me to cut that bottom line off for you?

**Sara.** Definitely not. It tells you what the diagram means.

**Sammy.** Then we'll report that it's too large. You can decide how to resize it while you can still see the whole thing.

[Work through the example](../../../start/computer-to-c/riscv64/14-compare-before-subtracting.md) · [Previous episode](43-check-the-label.md) · [Next episode](45-print-the-margin.md) · [Opening series](index.md)
