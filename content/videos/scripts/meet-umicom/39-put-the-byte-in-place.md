<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/39-put-the-byte-in-place.md

PURPOSE:
Film a conversation about the question “How do two bytes become 900?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do two bytes become 900?

**Episode 39** · Target 2:33 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use OR to put a byte in the space left by a shift.

## 0:00–0:28 · Recognise an instruction

*@image3 points to OR on a printout beside the keyboard. @image2 sits down to read the line with her.*

**Islam.** Hey Sammy, I've been reading your program. Why are you using OR here? I thought you were adding the two numbers.

**Sammy.** We could add them. Can I borrow your pen for a minute?

**Islam.** Only if I get it back this time.

**Sammy.** Fair enough. Draw me a line between those two groups of eight bits.

## 0:28–1:20 · Follow just one column

**Screen shot · Full-screen insert**

Load [frame-join.png](../../../assets/illustrations/office-video/frame-join.png) as @image1.

![Combining 0x0300 and 0x0084 gives 0x0384 or 900.](../../../assets/illustrations/office-video/frame-join.png)

*Zoom to @image1. @image2 traces the divider between the bytes. @image3 covers the answer and uncovers one half at a time.*

**Sammy.** Look on the left of your line. We've got the three we moved across. What's underneath it?

**Islam.** All zeros.

**Sammy.** Think back to the OR gate. Put a one in either input and you get a one out. Put two zeros in and you get zero. What happens to our three?

**Islam.** Every bit stays the same. On the other side it's the top row that's empty.

**Sammy.** So what do we keep there?

**Islam.** Eight four in hex. That's the hundred and thirty-two.

**Sammy.** Put both halves together. Three groups of two hundred and fifty-six, plus the hundred and thirty-two.

**Islam.** Nine hundred.

## 1:20–2:07 · Put two ones in the same column

**Screen shot · Projector**

Load [frame-overlap.png](../../../assets/illustrations/office-video/frame-overlap.png) as @image1.

![Four OR four gives four. Four plus four gives eight.](../../../assets/illustrations/office-video/frame-overlap.png)

*@image2 brings up the second @image1. @image3 points to the fours place in both panels. Pause on the right before revealing the results.*

**Islam.** So could I use OR every time I wanted to add two numbers?

**Sammy.** Let's try it. Four and two. Tell me what you get.

**Islam.** Six. Both ways.

**Sammy.** Now give me four and four.

**Islam.** Eight. Oh, hang on. The ones are in exactly the same place.

**Sammy.** What does the gate do with two ones?

**Islam.** It gives me one. So the four stays a four. There's no carry.

**Sammy.** And that's why we made room before we put the new byte in. We know those bits have no ones to compete with.

## 2:07–2:33 · Try the second field

*Return to the two-shot. @image2 hands the pen back. @image3 writes 01 A7 underneath the width.*

**Sammy.** Your pen. And one more for you. What's the height if the first part is one group of two hundred and fifty-six and the last byte gives you a hundred and sixty-seven?

**Islam.** Four hundred and twenty-three. Now, how many lines of code do we need to do that every time?

[Work through the example](../../../start/computer-to-c/riscv64/09-join-two-bytes.md) · [Previous episode](38-move-eight-places.md) · [Next episode](40-four-reads.md) · [Opening series](index.md)
