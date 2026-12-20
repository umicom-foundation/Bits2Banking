<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/30-read-four-bytes.md

PURPOSE:
Use a conversation and two screen inserts to teach the following step. Inspect four practice bytes in PowerShell or Bash and repeat with one changed byte.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I check the bytes myself?

**Episode 30** · Target 2:31 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Inspect four practice bytes in PowerShell or Bash and repeat with one changed byte.

## 0:00–0:30 · Read the characters

*@image4 has written 43 on a piece of paper next to the terminal. @image2 sits down alongside him.*

**Adam.** Hey Sammy, I put forty-three in and I've got two bytes back. Thirty-four and thirty-three. You said it was only one.

**Sammy.** Did you type the character four and the character three?

**Adam.** Yes. How else would I type it?

**Sammy.** That's a fair question. You gave it two characters. Let me show you how to ask for one byte instead.

## 0:30–1:23 · Supply bytes to PowerShell

**Screen shot · Monitor**

Load [powershell-bytes.png](../../../assets/illustrations/office-video/powershell-bytes.png) as @image1.

![PowerShell 7 mock-up with the four byte values 43 50 02 01 at offset zero.](../../../assets/illustrations/office-video/powershell-bytes.png)

*Show @image1 on the office monitor. @image2 traces the brackets around byte and the four numbers. Pause for six seconds on the command. Zoom in only after the complete line has been shown.*

**Sammy.** If you've opened PowerShell seven, use the line after the prompt. You'll find it in the lesson as well. Format-Hex shows us the bytes. The bit in brackets tells PowerShell we're supplying a list of bytes. What do you see in front of each number?

**Adam.** A zero and an x.

**Sammy.** That's how we're telling PowerShell to read each of these numbers in hexadecimal. Press Enter. Ignore the long number on the left for a minute. Read me those four pairs.

**Adam.** Forty-three, fifty, zero two, zero one.

**Sammy.** That's our report. One byte for the C, one for the P and two for the count.

## 1:23–2:09 · Compare in Bash

**Screen shot · Full-screen insert**

Load [bash-bytes.png](../../../assets/illustrations/office-video/bash-bytes.png) as @image1.

![Bash mock-up showing the byte at offset two changing from 02 to 03.](../../../assets/illustrations/office-video/bash-bytes.png)

*Switch to @image1 as a full-screen insert. Hold the two Bash commands together. @image4 follows the changed pair on the lower line.*

**Adam.** Can I see the same thing on my Linux machine?

**Sammy.** Yes. Here we're using Bash. The first part produces the four bytes. See the upright line in the middle? It passes them to the next command, called o d. We've asked to see one byte at a time in hex.

**Adam.** Same four pairs. What's changed on the second line?

**Sammy.** I've changed zero two to zero three. Nothing else. Which part of the count have I changed?

**Adam.** The units. So I've got one more file. Two hundred and fifty-nine.

**Sammy.** Exactly. You can try that same change in PowerShell.

## 2:09–2:31 · Return to the original question

*@image4 circles 43 on his note. @image2 keeps the two output rows visible in the background.*

**Adam.** And the thirty-four and thirty-three I had at the beginning?

**Sammy.** Those are the hex codes for the characters four and three.

**Adam.** So now I can tell whether I typed a number or sent the two characters.

**Sammy.** You've got it.

[Work through the example](../../../start/computer-to-c/06c-inspect-four-bytes.md) · [Previous episode](29-reading-the-pair.md) · [Next episode](31-two-addresses.md) · [Opening series](index.md)
