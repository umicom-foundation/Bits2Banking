<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/18-what-is-in-a-byte.md

PURPOSE:
Distinguish a count of bit patterns from the largest unsigned value.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do eight bits stop at 255?

**Episode 18** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a count of bit patterns from the largest unsigned value.

## 0:00–0:33 · Two different questions

*Sara (@image5) brings up a blank table. Sammy (@image2) writes 255 and 256 above it.*

**Sara.** Sammy, you said eight bits give us two hundred and fifty-six possibilities. So why does the largest number stop at two hundred and fifty-five?

**Sammy.** Let’s try it with just two bits. That way we can write out every possibility. What’s the first one?

**Sara.** Zero zero.

**Sammy.** And what number does that represent?

**Sara.** Zero.

## 0:33–1:12 · List the patterns

*Show @image1. Reveal the two columns in order.*

![00, 01, 10 and 11 represent zero, one, two and three respectively.](../../../assets/illustrations/digital-logic/logic-byte-1.png)

**Sammy.** Keep the first digit at zero. Change the second to one.

**Sara.** That’s one. Then one zero makes two, and one one makes three.

**Sammy.** How many different patterns have you written?

**Sara.** Four. But the biggest number is three.

**Sammy.** What did we use the first pattern for?

**Sara.** Zero. I’d forgotten to count zero.

## 1:12–1:47 · Extend to eight bits

*Switch @image1 to the first and last byte. Sammy points to the row of ones.*

![An unsigned eight-bit number can range from zero to 255.](../../../assets/illustrations/digital-logic/logic-byte-2.png)

**Sammy.** Each extra bit doubles the number of possibilities. With eight bits we have two hundred and fifty-six patterns. When we read them as unsigned integers, the first is zero. What’s the last?

**Sara.** Two hundred and fifty-five.

**Sammy.** Good. That’s the pattern with all eight bits set.

## 1:47–2:09 · One more

*Point just to the left of the eight bits.*

**Sara.** And where would two hundred and fifty-six go?

**Sammy.** We’d need another position on the left. That position alone is worth two hundred and fifty-six. Write one there and eight zeroes after it.

[Work through the example](../../../start/computer-to-c/04-number-systems.md#how-many-places-do-you-need) · [Previous episode](17-how-to-read-a-binary-number.md) · [Next episode](19-how-a-byte-becomes-text.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage and illustrate an office video that teaches one beginner concept.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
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

**Screen shot · Projector**

Load [byte-eight-positions.png](../../../assets/illustrations/office-video/byte-eight-positions.png) as @image1.

![Eight cells are labeled 128 through 1. The all-zero byte gives 0 and the all-one byte gives 255.](../../../assets/illustrations/office-video/byte-eight-positions.png)

*Start on @image3 with the eight physical boxes. Pan to @image1 on the meeting-room screen. @image2 traces the labels from 1 back to 128 while @image4 turns the paper strip over.*

**Sammy.** Make all eight digits zero. That gives us zero. Now use a one in every place. The pattern is eight ones. Read the place values from the right to check what it's worth.

**Islam.** One, two, four, eight. Then sixteen, thirty-two, sixty-four and one hundred and twenty-eight.

**Adam.** So I count every place this time?

**Sammy.** That's right. Add the first seven from the right and you get one hundred and twenty-seven. Add the last one hundred and twenty-eight and you get two hundred and fifty-five. That's the largest unsigned number in one byte.

## 1:18–2:08 · Count the patterns, starting at zero

**Screen shot · Full-screen insert**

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

-->
