<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/42-short-read.md

PURPOSE:
Film a conversation about the question “Did we get all 24 bytes?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did we get all 24 bytes?

**Episode 42** · Target 2:33 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Follow a short read and work out where the next bytes belong.

## 0:00–0:29 · Catch a missing byte

*@image3 approaches @image2 at the office terminal with two copies of a byte display. One ends a byte early.*

**Islam.** Sammy, I tried the reader with a shorter file. It still gave me a height. Where did it get the last byte from?

**Sammy.** Before we trust that answer, tell me how many bytes we asked for.

**Islam.** Twenty-four.

**Sammy.** And how many did we actually get?

**Islam.** I didn't check.

**Sammy.** Let's start there.

## 0:29–1:18 · Leave the first ten alone

**Screen shot · Office display**

Load [frame-fill.png](../../../assets/illustrations/office-video/frame-fill.png) as @image1.

![After 10 bytes the next read starts at offset 10 and asks for at most 14 more.](../../../assets/illustrations/office-video/frame-fill.png)

*Use @image1 on the office screen. Cover the lower two rows. @image2 points to Received. @image3 reveals the next row after giving her answer.*

**Sammy.** Imagine another program's sending us the picture. We've set aside space for twenty-four bytes. That's our buffer. The first time we ask, ten arrive.

**Islam.** Do I ask for twenty-four again?

**Sammy.** Where would you put them?

**Islam.** Well, the first ten spaces are full. I'd start just after them. That only leaves room for fourteen.

**Sammy.** Right. Move the address forward ten places and ask for fourteen. Now let's say we get eight.

**Islam.** That's eighteen altogether. Six to go.

**Sammy.** And when the last six arrive?

**Islam.** We've got enough. We can leave the rest of the picture alone.

## 1:18–2:06 · Listen for two meanings of zero

**Screen shot · Full-screen insert**

Load [frame-eof.png](../../../assets/illustrations/office-video/frame-eof.png) as @image1.

![A read of zero with one byte still required gives Incomplete header.](../../../assets/illustrations/office-video/frame-eof.png)

*Switch @image1 to the incomplete input diagram. Hold the middle box while @image3 reads the zero. @image2 points back to the empty final slot on paper.*

**Sammy.** Now show me yours.

**Islam.** I've got twenty-three. I asked for the last one and it gave me zero.

**Sammy.** A byte containing zero, or a count of zero?

**Islam.** Isn't that the same thing?

**Sammy.** Suppose I hand you a piece of paper with a zero written on it. How many pieces of paper did you get?

**Islam.** One. Ah, if the count's zero, you didn't hand me anything.

**Sammy.** Exactly. We were still asking for one byte and the input ended. Whatever was sitting in that last space, we can't say it came from this picture.

## 2:06–2:33 · Replace the guess

*@image3 writes Incomplete header on the shorter printout. @image2 puts the complete one next to it.*

**Islam.** So if I show a height here, I've guessed part of it.

**Sammy.** Yes. Tell me the header's incomplete and I'll know to check the file. That's a lot more useful than giving me a very convincing wrong answer.

**Islam.** And once I've got all twenty-four?

**Sammy.** Then we'll check what they say.

[Work through the example](../../../start/computer-to-c/riscv64/12-fill-the-buffer.md) · [Previous episode](41-one-reader-twice.md) · [Next episode](43-check-the-label.md) · [Opening series](index.md)
