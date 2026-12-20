<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/37-why-negative.md

PURPOSE:
Film a conversation about the question “Why does the editor say minus 124?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the editor say minus 124?

**Episode 37** · Target 2:34 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a byte as an unsigned value and explain a negative interpretation.

## 0:00–0:29 · Compare two notes

*@image3 turns her monitor towards @image2. @image4 puts a note beside it with 132 written in pencil.*

**Islam.** Sammy, Adam thinks there's something wrong with my editor.

**Adam.** I didn't say that. I said mine says a hundred and thirty-two and yours says minus a hundred and twenty-four.

**Sammy.** Well, before we change anybody's editor, can you both read me the byte in hexadecimal?

**Islam.** Eight four.

**Adam.** Same here.

**Sammy.** Good. Let's see how you both got there.

## 0:29–1:19 · Give the first bit a weight

**Screen shot · Projector**

Load [frame-signed-byte.png](../../../assets/illustrations/office-video/frame-signed-byte.png) as @image1.

![The top bit of 0x84 contributes 128 without a sign and minus 128 in signed eight-bit two’s complement.](../../../assets/illustrations/office-video/frame-signed-byte.png)

*Use @image1 on the projector. @image2 points to the two set bits on the left. @image3 reveals the signed column when asked.*

**Sammy.** Adam, which two places have a one in them?

**Adam.** The first one on the left, and the four.

**Sammy.** And what did you give that first one?

**Adam.** A hundred and twenty-eight. Then I added four.

**Sammy.** That's the unsigned reading. Islam, what's selected on your screen?

**Islam.** Signed byte.

**Sammy.** Right. In the signed system we're using, that first one counts as minus a hundred and twenty-eight. Keep the four exactly as it is. Where do you end up?

**Islam.** Minus a hundred and twenty-four. So we agree about every single bit.

## 1:19–2:07 · Choose the load

**Screen shot · Full-screen insert**

Load [frame-unsigned-load.png](../../../assets/illustrations/office-video/frame-unsigned-load.png) as @image1.

![LB extends the sign bit. LBU fills the upper 56 bits with zeros.](../../../assets/illustrations/office-video/frame-unsigned-load.png)

*Switch @image1 to the RV64 register viewer. Zoom to the final letter of lbu. @image2 keeps the two endings 84 visible together.*

**Adam.** How do we tell our program which one we want?

**Sammy.** Look at these two lines. The first says load a byte. See all those Fs at the start of the result? They're the extra ones the processor put in front of our byte.

**Islam.** And the second line's got a U on the end.

**Sammy.** Yes, load byte unsigned. It fills the space in front with zeros. We're building a width out of groups of eight bits. Which line gives us the amount we want to put in?

**Adam.** The second one. A hundred and thirty-two.

## 2:07–2:34 · Pick a revealing example

*Back at the desk, @image4 points one byte earlier on the paper. @image3 toggles the display setting.*

**Sammy.** Try the three beside it. Change the setting again.

**Islam.** Three either way.

**Sammy.** That's why I wanted you to try eight four. If we'd checked our program with the three alone, we might never have noticed the difference.

**Adam.** So it wasn't your editor.

**Islam.** I'll take that in writing, please.

[Work through the example](../../../start/computer-to-c/riscv64/07-load-an-unsigned-byte.md) · [Previous episode](36-where-width-starts.md) · [Next episode](38-move-eight-places.md) · [Opening series](index.md)
