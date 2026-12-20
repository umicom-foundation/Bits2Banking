<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/36-where-width-starts.md

PURPOSE:
Film a conversation about the question “Where should the program start reading?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where should the program start reading?

**Episode 36** · Target 2:32 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Locate four width bytes by counting from offset zero.

## 0:00–0:28 · Ask for a starting point

*@image4 is at the office terminal with the byte display open. @image2 puts a strip of paper under the first row.*

**Adam.** Hey Sammy, I've found something strange. You said the width was nine hundred. I've searched the whole file for nine hundred and I can't find it.

**Sammy.** What did you type?

**Adam.** Nine, zero, zero.

**Sammy.** Ah, you're looking for the way we'd write it on paper. Let me show you what the picture actually stores.

## 0:28–1:18 · Count the bytes before the width

**Screen shot · Monitor**

Load [frame-offsets.png](../../../assets/illustrations/office-video/frame-offsets.png) as @image1.

![The width occupies offsets 16 through 19. Height starts at 20.](../../../assets/illustrations/office-video/frame-offsets.png)

*Fill the display with @image1. @image2 indicates the first row. @image4 follows the offsets down the left column. Hold on the width row.*

**Sammy.** Start here, right at the beginning. The first eight bytes tell us we're looking at the start of a PNG picture. Then we've got four for a length and four for the name of the header.

**Adam.** Eight, four and four. That's sixteen. So I start at seventeen?

**Sammy.** If I asked you which byte to pick up, yes, the seventeenth. Let me ask you another way. How many bytes do you have to walk past to reach it?

**Adam.** Sixteen.

**Sammy.** That's what we call the offset. At the very first byte, how many have you passed?

**Adam.** None. So we start at zero.

## 1:18–2:06 · Follow a different set of numbers

**Screen shot · Memory viewer**

Load [frame-addresses.png](../../../assets/illustrations/office-video/frame-addresses.png) as @image1.

![Decimal offset 19 means address 0x1013 when the buffer begins at 0x1000.](../../../assets/illustrations/office-video/frame-addresses.png)

*Zoom to the middle column of the new @image1. @image4 points to 0x1010. @image2 follows the four addresses and stops at 0x1013.*

**Sammy.** Now we've copied those bytes into memory. This is the address where our copy starts. I've chosen a nice round number for the example.

**Adam.** Hang on. That looks like you've only gone forward ten.

**Sammy.** See the little x? We're reading the address in hexadecimal. One group of sixteen and no units. There's our sixteen again.

**Adam.** So the first two bytes of the width are zero. Then there's three. And the last one says eight four.

**Sammy.** Exactly. If I put my copy somewhere else in memory tomorrow, which of these numbers would change?

## 2:06–2:32 · Move the paper strip

*@image2 moves the whole paper strip along the desk. @image4 holds a finger over the last pair of digits.*

**Adam.** The address would change. I'd still go past sixteen bytes to get to the width.

**Sammy.** Good. Keep your finger on that last byte. Two people in this office have given me two different answers for it. One of them's a negative number.

**Adam.** For the width of a picture?

**Sammy.** Let's have a look.

[Work through the example](../../../start/computer-to-c/riscv64/06-find-the-width.md) · [Previous episode](35-one-spare-pixel.md) · [Next episode](37-why-negative.md) · [Opening series](index.md)
