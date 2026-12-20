<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/47-one-byte-short.md

PURPOSE:
Film the question “What happens if the last byte is missing?” in the office shell series.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens if the last byte is missing?

**Episode 47** · Target 2:33 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Measure how many bytes a command actually supplied.

## 0:00–0:29 · Find out what was sent

*At the desk @image4 has the full picture open alongside the terminal. @image2 reads the message and asks to see the command.*

**Adam.** Hey Sammy, I've done what you asked. I sent it twenty-three bytes. It says the header's incomplete. But look, I can open the picture. There's nothing missing.

**Sammy.** You're looking at two things there. Show me which file you opened.

**Adam.** The grid.

**Sammy.** Good. Now show me how much of it you sent to the program.

## 0:29–1:19 · Count the delivery

**Screen shot · Monitor**

Load [shell-prefix-length.png](../../../assets/illustrations/office-video/shell-prefix-length.png) as @image1.

![Two reads of the same picture send 23 then 24 bytes to wc.](../../../assets/illustrations/office-video/shell-prefix-length.png)

*Show the first line of @image1 on the monitor. @image2 points left of the pipe. @image4 reads the number immediately below it. Reveal the second command.*

**Sammy.** Let's put a counter where the picture reader was. This first command takes a piece from the beginning of the file. What does that little upright line do?

**Adam.** Sends the piece to the next command?

**Sammy.** Yes. It's called a pipe. On the right I'm asking for a byte count. Go on, press Enter.

**Adam.** Twenty-three. That's exactly what I asked for.

**Sammy.** Now give it twenty-four.

**Adam.** Twenty-four. So the file does have the extra byte.

**Sammy.** Yes. We only changed how much we sent. Let's see why the program cares about that one byte.

## 1:19–2:07 · Point to the last place

**Screen shot · Full-screen insert**

Load [shell-prefix-cut.png](../../../assets/illustrations/office-video/shell-prefix-cut.png) as @image1.

![The first sample stops at 22. The second includes A7 at offset 23.](../../../assets/illustrations/office-video/shell-prefix-cut.png)

*Load the height panels into @image1. Zoom to offset 23 on the left. @image4 moves across to the same spot on the right.*

**Adam.** Here's the bit I don't understand. The last number is twenty-three. Isn't that how many I sent it?

**Sammy.** Point to the first byte of the file on your printout. What's written above it?

**Adam.** Zero. Ah, so the first one's at zero. The second one's at one.

**Sammy.** Keep counting. When you've handed me twenty-three bytes, what's the last position I've got?

**Adam.** Twenty-two. I'm one short of the A seven.

**Sammy.** And without that last byte, could you tell me the height?

**Adam.** No. I know the first part. I can't tell you how it ends.

## 2:07–2:33 · Check the source again

*@image4 returns the reader to the pipeline. @image2 holds the print beside the two output lines.*

**Adam.** There it is. Twenty-four gives me the margins.

**Sammy.** And did you have to save another picture?

**Adam.** No. I just let that extra byte through.

**Sammy.** Good. Now compare the two originals. I've got a note saying they first differ at eighteen. Let's see what your computer says.

[Work through the example](../../../lessons/02-programming/shell-practice/04-count-a-prefix.md) · [Previous episode](46-check-the-placement.md) · [Next episode](48-eighteen-or-nineteen.md) · [Opening series](index.md)
