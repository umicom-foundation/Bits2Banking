<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/35-one-spare-pixel.md

PURPOSE:
Film a conversation about the question “Where does the extra pixel go?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the extra pixel go?

**Episode 35** · Target 2:35 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Place an unscaled picture in a frame and account for every row.

## 0:00–0:29 · Look at the lettering

*In the Umicom office, @image3 has the grid open in the video editor. @image2 pulls up a chair. @image5 holds a print of the original.*

**Islam.** Hey Sammy, before you sit down, have a look at this. Would you use that picture in the video?

**Sammy.** Can I see the original for a second? Sara, hold it up beside the monitor. Have a look at the letter O.

**Sara.** On my page it's round. On your screen it's gone a bit wide.

## 0:29–1:16 · Leave room at the sides

**Screen shot · Office display**

Load [frame-centre.png](../../../assets/illustrations/office-video/frame-centre.png) as @image1.

![A 900 by 423 grid inside a 1280 by 720 frame has 190 pixels on each side.](../../../assets/illustrations/office-video/frame-centre.png)

*Zoom to @image1. @image3 points to the outer border. @image2 traces one row from the left edge of the frame to the right. Cover the side labels until Sara answers.*

**Sammy.** What did you click, Islam?

**Islam.** Fill the frame. It filled it all right. It's stretched the writing as well.

**Sammy.** Let's undo that and keep the diagram the size it was. Now, Sara, last time we said we'd work out how much space to leave here. What did you get?

**Sara.** I took nine hundred away from twelve hundred and eighty. That gave me three hundred and eighty. I put half on each side.

**Sammy.** A hundred and ninety each. Lovely. What did you do at the top?

## 1:16–2:08 · Find the missing row

**Screen shot · Full-screen insert**

Load [frame-odd-row.png](../../../assets/illustrations/office-video/frame-odd-row.png) as @image1.

![A pair of 148-row borders gives 719 rows. Keeping 149 below the image gives 720.](../../../assets/illustrations/office-video/frame-odd-row.png)

*Replace @image1 with the two calculations. Keep the right panel covered. @image5 points down the left column. Reveal the right panel after the pause.*

**Sara.** That's actually why I came over. I've checked it twice and I'm always one short.

**Sammy.** Show me.

**Sara.** The picture's four hundred and twenty-three rows high. I've got a hundred and forty-eight above it and the same below it.

**Islam.** That gives you seven hundred and nineteen. Where's the other row gone?

**Sammy.** Let's leave the top alone. We've got two hundred and ninety-seven rows to share. If Sara's already used a hundred and forty-eight, how many can you give me at the bottom?

*Hold for three seconds.*

**Islam.** A hundred and forty-nine. There's your missing row.

## 2:08–2:35 · Check the original again

*Return to @image2 and @image3 at the editor. @image5 brings the print alongside the lettering again.*

**Sammy.** That's where we'll put it. Have another look at the O.

**Sara.** It's round again. Can we make the computer work those gaps out every time we change the picture?

**Sammy.** Yes. First we've got to show it where to find that nine hundred. Let's open the file together.

[Work through the example](../../../start/computer-to-c/riscv64/05-centre-a-picture.md) · [Previous episode](34-picture-dimensions.md) · [Next episode](36-where-width-starts.md) · [Opening series](index.md)
