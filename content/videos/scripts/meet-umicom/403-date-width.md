<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/403-date-width.md

PURPOSE:
Stage the office conversation “Where did the zero go?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where did the zero go?

**Episode 403** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a minimum field width and zero padding with printf.

## 0:00–0:35 · At the label printer

*Sammy (@image2) peels a label from its backing. Adam (@image4) leans over to read it.*

**Adam.** Hey Sammy, your printer’s missed a couple of zeros.

**Sammy.** That’s a serious accusation. Which zeros has it taken?

**Adam.** The one in front of the four and the one in front of the three. It’s supposed to look like the date on the envelope.

**Sammy.** Let’s give the printer the afternoon off. I think it’s done exactly what I asked it to do.

## 0:35–1:13 · A space you can see

**Screen shot · Office display**

Load [date-date-width-desk.png](../../../assets/illustrations/office-video/date-date-width-desk.png) as @image1.

![The brackets are printed characters too.](../../../assets/illustrations/office-video/date-date-width-desk.png)

*Show @image1 on the office monitor. Point inside the second pair of brackets.*

*Sammy (@image2) puts square brackets on either side of the month. Adam (@image4) points to the gap.*

**Sammy.** Have a look at these two lines. Where does the four sit on the second one?

**Adam.** A bit further along. There’s a space between the bracket and the four.

**Sammy.** Good. I asked for two places. I’ve only given it one digit. Now tell me what you want in that spare place.

**Adam.** A zero. Can you put that in the bit with the percent sign?

## 1:13–1:42 · Same number, different label

**Screen shot · Full-screen insert**

Load [date-date-width-result.png](../../../assets/illustrations/office-video/date-date-width-result.png) as @image1.

![Only the printed date needs a leading zero.](../../../assets/illustrations/office-video/date-date-width-result.png)

*Cut to @image1 full screen. Keep the label and the plain integer together.*

*Sammy (@image2) prints the full date and then the month on its own.*

**Sammy.** I’ll put the zero just before the two. Read the date for me.

**Adam.** Twenty twenty four, zero four, zero three. But the last line still says four.

**Sammy.** Did I change the number I gave it?

**Adam.** No. Just the way you wanted it written.

## 1:42–2:10 · An awkward month

*Adam (@image4) puts a finger over the first two places on the label.*

**Adam.** What happens if I give you three digits?

**Sammy.** Try it. Will it throw a digit away just to keep me happy?

**Adam.** I hope it doesn’t. I’d like to see the mistake.

**Sammy.** Quite right. We’ll need a separate check if we want to catch a month like that.

[Work through the example](../../../start/computer-to-c/photo-dates/03-date-width.md) · [Previous episode](402-photo-fields.md) · [Next episode](404-october-first.md) · [Opening series](index.md)
