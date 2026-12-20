<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/32-choose-the-load.md

PURPOSE:
Use a conversation and two screen inserts to teach the following step. Compare the results of an unsigned byte load and a halfword load in RV32I.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the processor read only two?

**Episode 32** · Target 2:34 · Umicom office

**Cast** Sammy, Sara and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the results of an unsigned byte load and a halfword load in RV32I.

## 0:00–0:30 · Investigate a short read

*@image5 brings back the sheet with the original four bytes. @image4 writes 2 and 258 on the board. @image2 draws a line underneath each answer.*

**Sara.** Sammy, I've checked where we started. The marker is right. The two bytes are in the right order. I still get two files.

**Sammy.** All right. Let's leave the report alone for a minute. What did you ask the processor to do?

**Sara.** Read the count.

**Sammy.** That's what you meant. Let's see how much you actually asked it to read.

## 0:30–1:18 · Read one byte

**Screen shot · Monitor**

Load [byte-load.png](../../../assets/illustrations/office-video/byte-load.png) as @image1.

![An unsigned byte load at 0x1002 puts 2 into register x5.](../../../assets/illustrations/office-video/byte-load.png)

*With @image1 on the monitor, @image2 points to the b in lbu, then to the 2 inside the instruction. @image5 traces the caret under 02.*

**Sammy.** We're looking at a RISC-V instruction. L B U stands for load byte unsigned. A load takes a copy from memory and puts it in a register. Here the answer goes into x five.

**Adam.** There's a two there. I thought that meant two bytes.

**Sammy.** Put your finger on x ten. That register tells us where the report starts. The two tells us how far to move from there.

**Sara.** So that takes me to the right place. But the B only gives me a byte.

**Sammy.** Exactly. Which byte?

**Sara.** Zero two. I've left the zero one sitting right next to it.

## 1:18–2:08 · Read the full field

**Screen shot · Full-screen insert**

Load [halfword-load.png](../../../assets/illustrations/office-video/halfword-load.png) as @image1.

![An unsigned halfword load at 0x1002 combines 02 and 01, putting 258 into register x6.](../../../assets/illustrations/office-video/halfword-load.png)

*Replace @image1 with the halfword screen. Hold both caret marks in view. @image4 points to x6 while @image5 compares the new result with the board.*

**Sammy.** Now try L H U. The H stands for halfword. A word here is thirty-two bits. What's half of that?

**Adam.** Sixteen bits. Two bytes.

**Sammy.** Same starting point, so we pick up zero two and zero one. This machine reads the low byte first. I've put the answer in x six so we can still look at the first result. What do you make of it?

**Sara.** One group of two hundred and fifty-six and two more. Two hundred and fifty-eight.

**Adam.** Did we change anything in the report?

**Sammy.** No. We've read the same memory twice. All we've changed about the read is its width.

## 2:08–2:34 · Find a mistake that hides

*@image2 writes 05 00 beneath the count. Pause while @image5 checks each load, then finish on the two original totals.*

**Sammy.** Suppose I'd given you a folder with five files. What would both instructions have given you?

**Sara.** Five. I'd have thought I'd got it right.

**Sammy.** That's why we tried a bigger folder.

**Adam.** Two hundred and fifty-six would do it.

**Sammy.** It would. One byte would give you zero. Try that one on paper.

[Next episode · Open the picture of the report](33-first-bytes-of-a-picture.md)

[Work through the example](../../../start/computer-to-c/08b-load-the-count.md) · [Previous episode](31-two-addresses.md) · [Check another report](../../../start/computer-to-c/check-a-copy-record.md) · [Opening series](index.md)
