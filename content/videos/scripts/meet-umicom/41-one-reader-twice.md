<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/41-one-reader-twice.md

PURPOSE:
Film a conversation about the question “How can we use the same code twice?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can we use the same code twice?

**Episode 41** · Target 2:34 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep the width while a second call returns the height.

## 0:00–0:28 · Notice the square

*@image5 shows @image2 her notes beside the original wide diagram on the monitor. She has written 423 in both boxes.*

**Sara.** Sammy, my picture's come out square.

**Sammy.** Let's have a look. Four hundred and twenty-three across and four hundred and twenty-three down. Did you ever see nine hundred?

**Sara.** I did. Just before I asked it for the height.

**Sammy.** Ah, I think I know where it's gone. Show me where you kept the width.

## 0:28–1:19 · Watch a0 change jobs

**Screen shot · Monitor**

Load [frame-call.png](../../../assets/illustrations/office-video/frame-call.png) as @image1.

![Save the first return value in s0 before passing the address of the height in a0.](../../../assets/illustrations/office-video/frame-call.png)

*Zoom to @image1. @image2 points at the first call. Cover the highlighted line with a strip of paper while @image5 follows the second call.*

**Sara.** I left it in that register there. A zero.

**Sammy.** And what did you give the reader the first time you called it?

**Sara.** The address where the width starts.

**Sammy.** Which register did you put that address in?

**Sara.** A zero. Oh, I've used the same place for everything.

**Sammy.** Yes. Before the call it holds the address. When the reader comes back, it holds your answer. Now look at the second call. We give it another address, four bytes further along.

**Sara.** So I've already lost the width before the reader even starts on the height.

## 1:19–2:06 · Keep the first answer

**Screen shot · Projector**

Load [frame-return.png](../../../assets/illustrations/office-video/frame-return.png) as @image1.

![After the second return, s0 holds width 900 and a0 holds height 423.](../../../assets/illustrations/office-video/frame-return.png)

*Load the register table as @image1. @image5 points down the saved column. @image2 pauses on the row with fields plus four.*

**Sammy.** Take the paper away. That little move instruction copies the width into a saved register. We'll leave it there. Read down that last column for me.

**Sara.** Nine hundred, nine hundred, still nine hundred. And I've got the height back in the other one.

**Sammy.** There you go.

**Sara.** How does the reader know where to come back to? Both calls go to the same place.

**Sammy.** Each call leaves a return address. This little routine doesn't call anybody else. When it reaches return, it goes straight back to the instruction after the call that brought it there.

## 2:06–2:34 · Read both answers aloud

*Back at the desk, @image5 corrects the width on her sheet. @image2 places the two source pictures side by side.*

**Sara.** Nine hundred across. Four hundred and twenty-three down. That looks more like it.

**Sammy.** Now I can give you either picture and we can use exactly the same reader.

**Sara.** Provided the bytes are there.

**Sammy.** Good point. How do you know they've all arrived? That's the next thing we'll check.

[Work through the example](../../../start/computer-to-c/riscv64/11-call-the-reader.md) · [Previous episode](40-four-reads.md) · [Next episode](42-short-read.md) · [Opening series](index.md)
