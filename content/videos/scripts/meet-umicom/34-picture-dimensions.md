<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/34-picture-dimensions.md

PURPOSE:
Use the width and height fields to find the dimensions of a lesson image.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does a picture keep its size?

**Episode 34** · Target 2:31 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the width and height fields to find the dimensions of a lesson image.

## 0:00–0:29 · A smaller picture

*@image3 narrows the browser window on her laptop as @image4 watches the picture shrink. @image2 stops beside them.*

**Adam.** Sammy, Islam's made the picture smaller. Did that change the numbers in the file?

**Sammy.** Islam, what did you do?

**Islam.** I just pulled the side of the window in so I could see my notes next to it.

**Sammy.** Let's have a look at the original picture. We'll work out its size and then you can check it in the picture viewer.

## 0:29–1:16 · Count across one row

**Screen shot · Office display**

Load [png-width.png](../../../assets/illustrations/office-video/png-width.png) as @image1.

![The first four bytes of the second row give five groups of 256 for a width of 1280 pixels.](../../../assets/illustrations/office-video/png-width.png)

*Show @image1 on the office display. @image2 brackets only the first four pairs. Cover the calculation until @image4 reads the units position.*

**Sammy.** A picture's made up of rows of tiny points called pixels. We're going to find out how many there are across one row. Take the first four bytes of the header data.

**Adam.** Zero, zero, five, zero. Is that five?

**Sammy.** Where would you put the units?

**Adam.** On the left, like the file count.

**Islam.** Hang on. That was the rule for our report. What's the rule for this picture?

**Sammy.** Good catch. PNG puts the units on the right. So we've got zero units. What's the five worth now?

**Adam.** Five lots of two hundred and fifty-six. That's twelve hundred and eighty.

## 1:16–2:06 · Count the rows

**Screen shot · Full-screen insert**

Load [png-height.png](../../../assets/illustrations/office-video/png-height.png) as @image1.

![Height is two groups of 256 plus hexadecimal D0. The total is 720 pixels.](../../../assets/illustrations/office-video/png-height.png)

*Bring @image1 full screen. @image3 points to D0 on the left. Reveal one box at a time. Pause before showing 720.*

**Islam.** The height's got a D in it. Can you go through that one slowly?

**Sammy.** Of course. Read me the last pair.

**Islam.** D, zero.

**Sammy.** D is thirteen. It's one place to the left in hexadecimal, so multiply thirteen by sixteen.

**Islam.** Two hundred and eight.

**Sammy.** Put that down. Now go back one whole byte. That two gives you two groups of two hundred and fifty-six.

**Adam.** Five hundred and twelve. Plus two hundred and eight. Seven hundred and twenty.

**Sammy.** So we have twelve hundred and eighty pixels across, seven hundred and twenty rows down. Islam, what does the picture viewer say?

## 2:06–2:31 · Change the view again

*@image3 reads the original dimensions from the viewer, then widens the browser window. Keep the file information visible beside it.*

**Islam.** Exactly that. I'll make the window bigger again.

**Adam.** The picture's taking up more space on the screen, but the numbers are still the same.

**Sammy.** That's it. Now try the other picture in the lesson. See if you can tell me how much room it'll leave on either side of this frame.

[Work through the example](../../../start/computer-to-c/06e-read-image-dimensions.md) · [Previous episode](33-first-bytes-of-a-picture.md) · [Compare two images](../../../start/computer-to-c/compare-two-png-headers.md) · [Opening series](index.md)

[Next episode · Where does the extra pixel go?](35-one-spare-pixel.md)
