<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/31-two-addresses.md

PURPOSE:
Use a conversation and two screen inserts to teach the following step. Distinguish an instruction address from a data address in a small memory map.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which address is the processor using?

**Episode 31** · Target 2:31 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish an instruction address from a data address in a small memory map.

## 0:00–0:29 · Find the report again

*@image3 moves the printed report from one end of the desk to the other. @image2 sketches four adjacent memory locations.*

**Islam.** Sammy, yesterday the count was at offset two. Today you're pointing to a number with a thousand in it. Have we moved something?

**Sammy.** We've put a copy of the report into memory. Leave that piece of paper exactly as it is. If I move the whole sheet along the desk, does the position of the count on the sheet change?

**Islam.** No. It's still the third byte.

## 0:29–1:17 · Give each byte an address

**Screen shot · Projector**

Load [record-in-memory.png](../../../assets/illustrations/office-video/record-in-memory.png) as @image1.

![A record begins at 0x1000. The count occupies 0x1002 and 0x1003.](../../../assets/illustrations/office-video/record-in-memory.png)

*Put @image1 on the projector. @image2 runs down the Address column. @image3 points to the first highlighted row and reads across to the byte.*

**Sammy.** Let's give each place in memory an address. The first byte is at hex one zero zero zero. We'll call that our base. What's stored there?

**Islam.** Forty-three in hex. That's the C.

**Sammy.** Go on one place for the P and another for the start of our count.

**Islam.** I'm at hex one zero zero two. And what's in there is zero two.

**Sammy.** You can see why it's easy to mix those up. One tells me where to look. The other tells me what I found there. If I change the file count, would I have to change the address?

**Islam.** No, I could put a different value in the same place.

## 1:17–2:06 · Follow the instruction separately

**Screen shot · Office display**

Load [pc-and-base.png](../../../assets/illustrations/office-video/pc-and-base.png) as @image1.

![Instruction address 0x0200 and data address 0x1002 come from different registers.](../../../assets/illustrations/office-video/pc-and-base.png)

*Show @image1 on the large office monitor. @image2 starts at the program counter on the left. Cross to x10 on the right only when the dialogue turns to the report.*

**Islam.** What's the other address over here? Zero two zero zero.

**Sammy.** That's where our processor finds the instruction. The program counter keeps track of it. We've chosen a small RISC-V example. The instruction tells the processor to look in a register called x ten for the beginning of our report.

**Islam.** So x ten holds the base.

**Sammy.** Yes. Add the offset of two and we've found the count. Meanwhile, the instruction itself takes four bytes in this example. Where does the next instruction start if we carry straight on?

**Islam.** Hex zero two zero four. I've moved along the program. I haven't moved the report.

## 2:06–2:31 · Move only the data

*@image2 changes the base on the whiteboard to 0x1800. Keep the printed report still and hold for three seconds.*

**Sammy.** Now put the report at hex one eight zero zero. Where's the count?

**Islam.** One eight zero two. Same two steps from the beginning.

**Sammy.** Exactly. We've found the right place. We still need to tell the processor how much to read.

[Work through the example](../../../start/computer-to-c/08a-address-and-offset.md) · [Previous episode](30-read-four-bytes.md) · [Next episode](32-choose-the-load.md) · [Opening series](index.md)
