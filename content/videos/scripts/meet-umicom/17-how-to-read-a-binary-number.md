<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/17-how-to-read-a-binary-number.md

PURPOSE:
Read the value of each binary position and convert 65 in both directions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do you read a binary number?

**Episode 17** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the value of each binary position and convert 65 in both directions.

## 0:00–0:38 · Read the positions

*Sammy (@image2) writes 01000001 on the monitor. Adam (@image4) reads it aloud.*

**Adam.** Sammy, those two ones look exactly the same. Why are you saying one of them is worth sixty-four?

**Sammy.** Let me ask you something first. When you write eleven in decimal, are both ones worth the same?

**Adam.** No. The one on the left is worth ten.

**Sammy.** Right. The position gives it that value. Let’s see what the positions mean in binary.

## 0:38–1:17 · Double each place

*Show @image1. Start with 1 in the place value table. Read right to left, moving to the top row after 8.*

![The eight places, from the left, are 128, 64, 32, 16, 8, 4, 2 and 1.](../../../assets/illustrations/digital-logic/logic-places-1.png)

**Sammy.** Begin with one on the right. Each time you move one place to the left, double the value. What comes next?

**Adam.** Two, four, eight, sixteen, thirty-two, sixty-four, a hundred and twenty-eight.

**Sammy.** Good. Now keep those positions where they are. We’re going to use the digits to tell us which values to include.

## 1:17–1:52 · Read the two ones

*Switch @image1 to the stored bits. Point to the rightmost bit first.*

![In 01000001 the two ones stand for 64 and 1. Their sum is 65.](../../../assets/illustrations/digital-logic/logic-places-2.png)

**Adam.** The one on the right gives me one. The next few are all zero.

**Sammy.** Keep moving one place at a time.

**Adam.** There’s the other one, in the sixty-four position. That gives me sixty-five.

**Sammy.** Exactly. That’s how you read that pattern as an unsigned number.

## 1:52–2:16 · Work backwards

*Cover the bits and leave 65 on screen.*

**Sammy.** Now start with sixty-five. What’s the largest place that fits?

**Adam.** Sixty-four. That leaves one.

**Sammy.** Put a one in those two places and fill the others with zeroes. You should have exactly the pattern we started with.

[Work through the example](../../../start/computer-to-c/04-number-systems.md) · [Previous episode](16-one-bit-two-answers.md) · [Next episode](18-what-is-in-a-byte.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage and illustrate an office video that teaches one beginner concept.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
# How do you read a binary number?

**Episode 17** · Target 2:42 · Umicom office

**Cast** Sammy, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read four binary digits by adding the place values under the ones. Then use the same places to write a number.

## 0:00–0:33 · One digit wasn't enough

*@image4 sets the collection card from the previous episode on the desk. @image5 lines up four blank cards beside it. @image2 watches from the other side of the desk.*

**Adam.** One bit told us whether the laptop was collected. What if I need to write down how many laptops came back?

**Sammy.** Then we can use several bits as a number. Draw four boxes in a row. Each box can still hold only zero or one.

**Sara.** If I put a one in this box and move it over, have I changed the number?

**Sammy.** You have. Let's see what each place is worth.

## 0:33–1:18 · Give each place a value

**Screen shot · Monitor**

Load [binary-four-places.png](../../../assets/illustrations/office-video/binary-four-places.png) as @image1.

![Four numbered positions show the digits 1 1 0 1. The 8, 4 and 1 positions contribute to the total of 13.](../../../assets/illustrations/office-video/binary-four-places.png)

*Over @image4’s shoulder, zoom in to @image1 on the desk monitor. @image2 points from right to left along the place labels. Keep the result cropped out until @image5 has read the digits, then widen the frame to show the sum.*

**Sammy.** Start on the right. That place is worth one. Move left and double it. That's two, then four, then eight. Read us your row, Sara.

**Sara.** One, one, zero, one.

**Adam.** I can see three ones. Is the number three?

**Sammy.** Look at the value above each one. The first one counts eight. The next counts four. The zero leaves out the two. The last one adds one. Eight plus four plus one makes thirteen.

**Sara.** I counted the places with ones, but the places are worth different amounts.

## 1:18–2:11 · Build six from the same places

**Screen shot · Projector**

Load [binary-build-six.png](../../../assets/illustrations/office-video/binary-build-six.png) as @image1.

![The four positions show 0 1 1 0, with the 4 and 2 selected to make six.](../../../assets/illustrations/office-video/binary-build-six.png)

*Put @image1 on the projector. Start with @image5 pointing to the four blank cards on the desk. Cut to @image2 beside the slide as he rules out 8. Show the worked total after @image4 explains the 2.*

**Sara.** Can I do it the other way round? Suppose six laptops came back.

**Sammy.** Try the eight place first. Eight is more than six, so put a zero there. Four fits. Put a one there and take four away. How much have we still got to account for?

**Adam.** Two. So I put one in the two place. We've used all six. That leaves zero in the ones place.

**Sammy.** Read your new row from left to right. Zero, one, one, zero. Here the first zero keeps all four boxes visible.

## 2:11–2:42 · Check one on paper

*Adam turns the leftmost card face down. Sara points to the three remaining cards.*

**Adam.** Can the number still be six if I write just one, one, zero?

**Sammy.** Yes. Starting with a zero doesn't change the value. Here's one to try before we go. Draw the four places again. Write zero, one, zero, one. Add four and one. That's five.

*Hold on the paper row for the check. End on the next episode link.*

**Continue reading** [Read a number in decimal, binary and hexadecimal](../../../start/computer-to-c/04-number-systems.md)

[Previous episode](16-one-bit-two-answers.md) · [Next episode](18-what-is-in-a-byte.md) · [Opening series](index.md)

-->
