<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/58-find-main.md

PURPOSE:
Stage the office demonstration for “How do I recognise my program in Assembly?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I recognise my program in Assembly?

**Episode 58** · Target 2:37 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Locate the entry to main and trace a call in an Assembly listing.

## 0:00–0:30 · A familiar name disappears

*@image5 leans towards the monitor. @image2 pulls up a chair.*

**Sara.** Sammy, you said to look for the word width. I found it in that first file. In this one I've searched twice. It's gone.

**Sammy.** Which one have you got open?

**Sara.** Margin dot s.

**Sammy.** Ah, you've gone one step further. Leave it open. Let's see how much of your program you can recognise.

## 0:30–1:20 · Stop one step later

**Screen shot · Office display**

Load [margin-assembly.png](../../../assets/illustrations/office-video/margin-assembly.png) as @image1.

![GCC reads margin.i and the capital S option stops with Assembly text in margin.s.](../../../assets/illustrations/office-video/margin-assembly.png)

*Show @image1 across the office display. @image2 traces the three boxes with a finger.*

**Sammy.** On the left is the file we looked at with Adam. You could still read it as C. Now I've asked the compiler to translate it into Assembly for the processor in this computer.

**Sara.** Is that why the instructions look different from the ones we used on RISC-V?

**Sammy.** Exactly. Today we're using an x86 computer. See the capital S in the middle? That's where I asked GCC to stop.

**Sara.** And I can read the file on the right with my usual editor?

**Sammy.** Yes. Let's try a name we're more likely to find.

## 1:20–2:08 · Find the call

**Screen shot · Full-screen insert**

Load [margin-call.png](../../../assets/illustrations/office-video/margin-call.png) as @image1.

![An illustrative call to printf in main appears above the instruction that sets the return value.](../../../assets/illustrations/office-video/margin-call.png)

*Replace @image1 with the short listing. @image5 points first to main and then to call.*

**Sara.** Main. There's a colon after it.

**Sammy.** That's a label. You've found where the instructions for main begin. Now come down until you see the word call.

**Sara.** There. I recognise printf. What are those extra letters after it?

**Sammy.** Those tell us something about how this system reaches the function. For now, cover them with your finger. What did we ask printf to do?

**Sara.** Show us the left and right margins.

**Sammy.** Right. It does that work, then we can carry on with the instruction after the call.

## 2:08–2:37 · Search by value

*@image2 returns the keyboard to @image5. Hold on the editor search box.*

**Sara.** So where did my width go?

**Sammy.** Try searching for the number you gave it. The compiler can use a number without keeping the name you chose for it.

**Sara.** I'll try nine hundred and one. And if I can't find that either?

**Sammy.** Then we'll follow the calculation.

[Work through the example](../../../start/computer-to-c/14b-find-main-in-assembly.md) · [Previous episode](57-before-the-compiler.md) · [Next episode](59-open-an-object.md) · [Opening series](index.md)
