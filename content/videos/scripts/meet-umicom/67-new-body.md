<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/67-new-body.md

PURPOSE:
Stage the office demonstration for “Can the same C program call an Assembly function?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the same C program call an Assembly function?

**Episode 67** · Target 2:37 · Umicom office

**Cast** Sammy, Sara and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the same C caller with a second implementation on x86-64 Linux.

## 0:00–0:31 · Keep the caller

*@image5 puts yesterday’s handwritten instructions by the keyboard. @image3 looks over @image2’s shoulder.*

**Sara.** Sammy, I've typed the Assembly. Where do I put main?

**Sammy.** You've already got one.

**Sara.** Yes, but that's in C.

**Islam.** Are you saying we can keep the C program and just change the language of that one function?

**Sammy.** That's exactly what I'd like you to try. Let's agree on the name first.

## 0:31–1:19 · Spell the name once

**Screen shot · Office display**

Load [frame-assembly.png](../../../assets/illustrations/office-video/frame-assembly.png) as @image1.

![The global directive and the label use the spelling fits_frame from the C header.](../../../assets/illustrations/office-video/frame-assembly.png)

*Show @image1. @image2 points to the global name. @image5 compares it with the header on the desk.*

**Sammy.** What name is the C program looking for?

**Sara.** Fits, underscore, frame.

**Sammy.** Find it twice on this screen. Once beside the word global, and once with a colon after it.

**Islam.** The one with the colon is where the function starts.

**Sammy.** Yes. The other line tells the assembler to make the name available outside this object.

**Sara.** If I get the name right, will the linker tell me if I've used the wrong register?

**Sammy.** Don't rely on it for that. That's one reason we're keeping the six checks you wrote.

## 1:19–2:08 · Link two programs

**Screen shot · Full-screen insert**

Load [frame-swap.png](../../../assets/illustrations/office-video/frame-swap.png) as @image1.

![Two separate executables reuse edges.o and are expected to report zero mismatches.](../../../assets/illustrations/office-video/frame-swap.png)

*Swap @image1 to the two links. @image3 covers one panel at a time. @image2 points to the common object.*

**Sammy.** Have a look at the first object on each side. What's the same?

**Islam.** Edges dot o. That's the bit that asks the questions.

**Sara.** On the left we're giving it the function written in C. On the right it's the object I made from Assembly.

**Sammy.** Good. We're doing this on the Linux machine we used yesterday. Link each one separately and run them.

**Sara.** No mismatches on the first. None on the second.

**Islam.** What would happen if we gave it both functions together?

**Sammy.** We'd have two definitions claiming the same name.

## 2:08–2:37 · What changed?

*@image5 holds up the handwritten page next to the results. @image2 indicates the original six cases.*

**Sara.** I didn't change a single question in the C program.

**Sammy.** That's what I like about this exercise. You knew the answers before you started writing Assembly. Now you can check the compiler's version as well.

**Islam.** Let's have a look at that. I want to see how it wrote the comparisons.

[Work through the example](../../../start/computer-to-c/14k-link-an-assembly-function.md) · [Previous episode](66-where-width-goes.md) · [Next episode](68-shorter-listing.md) · [Opening series](index.md)
