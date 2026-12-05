<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/18-what-is-in-a-byte.md

PURPOSE:
Stage and illustrate an office video that teaches one beginner concept.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How much fits in one byte?

**Episode 18** · Target 2:38 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find eight bits in a byte, count the possible patterns and distinguish the count from the largest unsigned value.

## 0:00–0:34 · Make room for more

*Islam sets a second four-box strip next to Adam's first strip. @image3 moves the two strips together. @image2 pulls up the drawing on the meeting-room display. @image4 marks the join in pencil.*

**Islam.** We used four boxes last time. I've cut four more. What have we got if we put them together?

**Adam.** Eight boxes. Each box still has space for one bit.

**Sammy.** A group of eight bits is called a byte. Four more boxes gives us room for larger numbers and plenty of other patterns as well. Let's start with the smallest unsigned value. Here, unsigned means we're using the byte for zero and positive whole numbers.

## 0:34–1:18 · Fill the eight positions

**Screen shot · Projector:**

Load [byte-eight-positions.png](../../../assets/illustrations/office-video/byte-eight-positions.png) as @image1.

![Eight cells are labeled 128 through 1. The all-zero byte gives 0 and the all-one byte gives 255.](../../../assets/illustrations/office-video/byte-eight-positions.png)

*Start on @image3 with the eight physical boxes. Pan to @image1 on the meeting-room screen. @image2 traces the labels from 1 back to 128 while @image4 turns the paper strip over.*

**Sammy.** Make all eight digits zero. That gives us zero. Now use a one in every place. The pattern is eight ones. Read the place values from the right to check what it's worth.

**Islam.** One, two, four, eight. Then sixteen, thirty-two, sixty-four and one hundred and twenty-eight.

**Adam.** So I count every place this time?

**Sammy.** That's right. Add the first seven from the right and you get one hundred and twenty-seven. Add the last one hundred and twenty-eight and you get two hundred and fifty-five. That's the largest unsigned number in one byte.

## 1:18–2:08 · Count the patterns, starting at zero

**Screen shot · Full-screen insert:**

Load [byte-counting-patterns.png](../../../assets/illustrations/office-video/byte-counting-patterns.png) as @image1.

![Four two-bit patterns give 0, 1, 2 and 3. An eight-bit byte has 256 patterns numbered 0 through 255 as unsigned values.](../../../assets/illustrations/office-video/byte-counting-patterns.png)

*Crop @image1 to the four two-bit patterns first as @image2 names them. Pull back to the eight-bit comparison. Keep both 255 and 256 visible so @image4’s question has a clear answer.*

**Adam.** Wait. If the biggest number is two hundred and fifty-five, why does the poster say two hundred and fifty-six patterns?

**Sammy.** Try it with two bits first. There are four patterns: zero-zero, zero-one, one-zero and one-one. The numbers are zero, one, two and three. We counted zero as one of the four.

**Islam.** So with eight bits, zero still takes one of the places in the list. From zero through two hundred and fifty-five gives two hundred and fifty-six patterns.

**Sammy.** Exactly. Each extra bit doubles the number of possible patterns.

## 2:08–2:38 · Try making one byte

*Adam draws eight boxes in a fresh row and sets the far-right one to 1. He fills the others with zeros.*

**Adam.** This gives me one. Seven zeros, then a one.

**Sammy.** Good. Keep the eight boxes and try making two. The second box from the right gets the one. Next time we'll use an eight-bit pattern to write something other than a number.

*Give viewers time to check their paper then cut to the lesson link.*

**Continue reading** [Store numbers, text and addresses](../../../start/computer-to-c/06-bits-in-memory.md)

[Previous episode](17-how-to-read-a-binary-number.md) · [Next episode](19-how-a-byte-becomes-text.md) · [Opening series](index.md)
