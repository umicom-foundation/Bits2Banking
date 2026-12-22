<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/87-where-is-two.md

PURPOSE:
Trace the C program in 01-value-and-address.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the address of a variable tell me?

**Episode 87** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read the two expressions

*Adam and Sammy follow the program on the office display.*

**Adam** “Sammy, I know we’ve stored seventy-two in a variable. Is there a way I can actually see where the computer keeps it?”

**Sammy** “Yes. I’ll put two lines on the screen. On the first one I’m asking for the value of score. Have a look at the second one. What have I put just before the name?”

## 0:25–1:15 · One object, two questions

*Show [One object, two questions](../../../assets/illustrations/c-workshop/score-series/pointer-01-trace.svg) on @image1. Point to the ampersand and then to the address in the diagram.*

**Adam** “An ampersand. We used two of those together before when we checked both limits. What does one on its own do here?”

**Sammy** “Here it means the address of score. On the first line we’re printing an integer. On the second line we’re using percent p to show an address. The little conversion in brackets gives printf the kind of pointer that format expects.”

**Adam** “My number looks nothing like the one on your screen. Mine’s much longer. Have I done something wrong?”

## 1:15–2:20 · Display an address

*Show [Display an address](../../../assets/illustrations/c-workshop/score-series/pointer-01-result.svg) on @image1. Leave the example address visible. Explain that another run can differ.*

**Sammy** “No. This is just an illustration. Your program has its own address space. Even if you run your own program twice you may see different addresses. Look at the first line again. What value have we stored?”

**Adam** “Seventy-two. So if I change that to seventy-three, I can predict the first line, but I can’t predict the address.”

**Sammy** “Exactly. Now that we can ask for the address, let’s keep it in another variable. That’s where a pointer comes in.”

[Follow the written steps](../../../start/computer-to-c/pointers/01-value-and-address.md) · [Previous episode](86-whole-caption.md) · [Next episode](88-save-an-address.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Where does the computer keep the 2 in Bay 2?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where does the computer keep the 2 in Bay 2?

**Episode 87** · Target 2:35 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate the number in a variable from the address of that variable.

## 0:00–0:30 · A correction on the sheet

*@image3 brings the caption sheet to @image2. @image4 pulls up a chair.*

**Islam.** Hey Sammy, can you change that first caption for me? I gave you the wrong bay number.

**Sammy.** Of course. Adam, if I handed you the sheet, where would you make the correction?

**Adam.** First line. I'd cross out the two.

**Sammy.** Right. You just told me two different things. Where to look, and what you found there.

## 0:30–1:19 · From the caption to the integer

**Screen shot · Office monitor**

Load [bay-address.png](../../../assets/illustrations/office-video/bay-address.png) as @image1.

![The caption Bay 2 is beside the separate integer declaration int bay = 2.](../../../assets/illustrations/office-video/bay-address.png)

*Zoom in on @image1. @image2 circles the digit on the left, then the name on the right.*

**Sammy.** Have a look at the screen. There's our caption, Bay 2. Now, for this exercise I'm going to keep that number separately. Do you remember what int means?

**Adam.** An integer. A whole number.

**Sammy.** That's right. I've called mine bay and given it the value two. Draw a box, put the name above it and write two inside.

**Islam.** And where's that box in the computer?

**Sammy.** That's exactly what I want to find out. The running program has a way of identifying that place in memory. We call it an address.

## 1:19–2:08 · Ask where

**Screen shot · Full-screen insert**

Load [bay-location.png](../../../assets/illustrations/office-video/bay-location.png) as @image1.

![Reading bay gives 2. The mock terminal shows 0x7ff0 as an example address.](../../../assets/illustrations/office-video/bay-location.png)

*Replace @image1 with the two expressions. @image4 traces the lower row across the screen.*

**Sammy.** Look at the top line. I asked for bay and there's our two. Now look at that little sign in front of bay on the second line.

**Adam.** The one that means and?

**Sammy.** Yes, the ampersand. Here you read it as the address of bay. I've asked C to print that address for me.

**Islam.** Will somebody watching at home get those same letters and numbers?

**Sammy.** They might see something completely different. This is just an example. Let your own program show you where it put your integer.

## 2:08–2:35 · The corrected line

*@image3 writes an eight on the sheet. @image2 turns to camera.*

**Islam.** I should have said Bay 8.

**Adam.** So I change the two to an eight. What do I do with the address?

**Sammy.** Leave that to C. Save your change and run it again. Next time I'll show you how we can keep that address and use it while the program's running.

[Work through the example](../../../start/computer-to-c/pointers/01-value-and-address.md) · [Previous episode](86-whole-caption.md) · [Next episode](88-save-an-address.md) · [Opening series](index.md)

-->
