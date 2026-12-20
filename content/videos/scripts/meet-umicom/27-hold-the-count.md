<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/27-hold-the-count.md

PURPOSE:
Use a conversation and two screen inserts to teach the following step. Read the clock and write enable on a small register.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a counter keep its answer?

**Episode 27** · Target 2:28 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the clock and write enable on a small register.

## 0:00–0:29 · Two numbers at once

*@image3 stops at the desk as @image2 writes 255 inside a rectangle and 258 just outside it.*

**Islam.** Hey Sammy, you've left the old number in there.

**Sammy.** I have. Which number would you like me to put in?

**Islam.** Two hundred and fifty-eight. We've just worked it out.

**Sammy.** We have. But suppose I'm still checking those last three files. I want to see the new answer without losing the last one I accepted. How would you show me both?

## 0:29–1:14 · Hold the accepted count

**Screen shot · Projector**

Load [hold-edge.png](../../../assets/illustrations/office-video/hold-edge.png) as @image1.

![The register holds 255 across a rising edge with input 258 and write enable off.](../../../assets/illustrations/office-video/hold-edge.png)

*Show @image1 on the projector. @image2 points to the input, then follows the stored count across the three boxes. Hold on the middle box for three seconds.*

**Islam.** I'd put the new one next to it until you've finished checking.

**Sammy.** That's what we've done here. This little box represents a register. It's a place in the circuit where we can keep a few bits. We've given it sixteen. The number waiting to go in is two hundred and fifty-eight.

**Islam.** Who decides when it goes in?

**Sammy.** See that line called write enable? It's a single bit. Zero means keep what you've got. One means take the value at the input when the clock gives you the signal.

**Islam.** What signal am I looking for?

## 1:14–2:03 · Read the clock edges

**Screen shot · Full-screen insert**

Load [capture-count.png](../../../assets/illustrations/office-video/capture-count.png) as @image1.

![At four successive edges the stored values are 255, 258, 258 and 259.](../../../assets/illustrations/office-video/capture-count.png)

*Show @image1 full screen with the last column covered. @image3 predicts rows B and C before the camera reveals their results.*

**Sammy.** Think of a line going low, high, low, high. Each time it goes from low to high we call it a rising edge. That's when this register checks the bit. Let's try the first row.

**Islam.** Enable is zero, so I've still got two hundred and fifty-five.

**Sammy.** Now B.

**Islam.** Same input. But now I can take it. Two hundred and fifty-eight.

**Sammy.** Watch C. The next file's arrived. What does the register give me if I read it now?

**Islam.** I nearly said two hundred and fifty-nine. Enable's gone back to zero. I'm still reading two hundred and fifty-eight.

**Sammy.** And at D?

**Islam.** Now it changes.

## 2:03–2:28 · Choose the value to report

*Return to the desk. @image2 draws a short line between B and C on the paper copy.*

**Sammy.** Suppose I take a copy of the number just here, after B. What goes in my report?

**Islam.** Two hundred and fifty-eight. And I can get on with the next file.

**Sammy.** Exactly. Let's see what that number looks like in the report itself.

[Work through the example](../../../start/computer-to-c/05d-hold-a-count.md) · [Previous episode](26-two-files-or-258.md) · [Next episode](28-where-the-count-starts.md) · [Opening series](index.md)
