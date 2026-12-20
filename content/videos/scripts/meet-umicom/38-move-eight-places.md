<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/38-move-eight-places.md

PURPOSE:
Film a conversation about the question “Why shift by eight bits?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why shift by eight bits?

**Episode 38** · Target 2:33 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Make room for one more byte with a logical left shift.

## 0:00–0:29 · Question the value of three

*@image5 has written 3 and 132 under the two bytes on a glass board. @image2 comes over from the next desk.*

**Sara.** Sammy, can you do this one with me? I've got three and a hundred and thirty-two. How are you getting nine hundred out of that?

**Sammy.** Let me write something beside it. Thirty-two. What's that three worth?

**Sara.** Thirty.

**Sammy.** What made it thirty?

**Sara.** Where you've put it. There's a digit after it.

## 0:29–1:18 · Leave eight places empty

**Screen shot · Full-screen insert**

Load [frame-shift.png](../../../assets/illustrations/office-video/frame-shift.png) as @image1.

![Moving 00000011 eight places to the left leaves eight zero bits on the right.](../../../assets/illustrations/office-video/frame-shift.png)

*Put @image1 full screen. @image2 indicates the low eight positions before the shift. @image5 moves a paper copy of 00000011 one group left.*

**Sammy.** That's what I want you to notice here. We've got a whole byte to put after the three. How many bits do we need to leave room for?

**Sara.** Eight. Can I just move the three across?

**Sammy.** Go on. Keep those two ones together. Fill the spaces you've opened up with zeros.

**Sara.** I've got three followed by two zeros in hex.

**Sammy.** Right. One hex digit takes four bits. The two zeros together give us eight. See this instruction in the middle? It tells the processor to do just what you did with the paper.

## 1:18–2:06 · Work out what the shift is worth

**Screen shot · Office display**

Load [frame-double.png](../../../assets/illustrations/office-video/frame-double.png) as @image1.

![The value after one shift is 6, after four it is 48 and after eight it is 768.](../../../assets/illustrations/office-video/frame-double.png)

*Load the doubling table as @image1 on the office display. Reveal the row for four movements, then pause before the last row.*

**Sara.** Why does the number get so much bigger?

**Sammy.** Let's move one place at a time. In binary every place to the left is worth twice as much. Start with three. What's the next one?

**Sara.** Six. Then twelve, twenty-four, forty-eight.

**Sammy.** Count those moves.

**Sara.** Four. I've only made space for half a byte.

**Sammy.** Keep going.

**Sara.** Ninety-six, a hundred and ninety-two, three hundred and eighty-four. Then seven hundred and sixty-eight.

**Sammy.** There you are. Three groups of two hundred and fifty-six. And we haven't put that last byte in yet.

## 2:06–2:33 · Read the empty positions

*@image5 puts the 132 note over the empty eight places, then lifts it so the zeros are visible again.*

**Sara.** Now I can see the nine hundred. Add the hundred and thirty-two.

**Sammy.** Yes. There's another way to put it there, and we've met it before.

**Sara.** Something from the logic gates?

**Sammy.** Exactly. Leave those eight zeros where they are. They're about to make the job very easy.

[Work through the example](../../../start/computer-to-c/riscv64/08-shift-one-byte.md) · [Previous episode](37-why-negative.md) · [Next episode](39-put-the-byte-in-place.md) · [Opening series](index.md)
