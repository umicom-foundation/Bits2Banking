<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/97-independent-caption.md

PURPOSE:
Trace the C program in 11-own-a-copy.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did editing one string change the other one?

**Episode 97** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Keep a second array

*Islam and Sammy follow the program on the office display.*

**Islam** “Sammy, I kept what I thought was a copy of my greeting. I changed the first letter to a capital H. When I went back to the original, that had changed as well.”

**Sammy** “Show me how you made the copy. There’s the problem. You’ve given a second pointer the address of the same first letter. Let me draw both names and the place they lead us to.”

## 0:25–1:15 · Compare two kinds of copy

*Show [Compare two kinds of copy](../../../assets/illustrations/c-workshop/score-series/pointer-11-trace.svg) on @image1. Trace the shared address, then select the independent array.*

**Islam** “There’s only one set of characters. So if I want the original to stay as it was, I need a second place to keep them.”

**Sammy** “Exactly. I’ve declared a second array. Because I can see the full original array here, I can ask for its size. Let’s copy the whole thing, including the zero at the end.”

**Islam** “Now if I change the first letter through the pointer, it’s still going to change the original. But the new array should have a lowercase h.”

## 1:15–2:20 · Change the first letter

*Show [Change the first letter](../../../assets/illustrations/c-workshop/score-series/pointer-11-result.svg) on @image1. Compare the initials in the two output lines.*

**Sammy** “Let’s run it. There are the two versions. Look closely at when we made the copy. What would happen if I moved that line underneath the edit?”

**Islam** “By then the first letter would already be a capital. Both would display a capital H even though we have two separate arrays.”

**Sammy** “Right. The copy preserves what the text contained at the moment we made it.”

[Follow the written steps](../../../start/computer-to-c/pointers/11-own-a-copy.md) · [Previous episode](96-after-the-space.md) · [Next episode](98-who-keeps-it.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How do I keep the original caption?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I keep the original caption?

**Episode 97** · Target 2:35 · Umicom office

**Cast** Sammy, Adam and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Make an independent character array and check its capacity before copying.

## 0:00–0:30 · Keep both versions

*@image3 holds an old proof and @image4 starts to mark it. @image2 offers a blank sheet.*

**Islam.** Adam, before you change that two, can you keep the old caption for me as well?

**Adam.** I remember what happened with those two pointers. I'll need somewhere else to put the letters.

**Sammy.** Exactly. Take this sheet. How much room will you need for Bay 2?

**Adam.** Five. I counted the space this time.

## 0:30–1:18 · A sixth byte

**Screen shot · Office monitor**

Load [word-copy.png](../../../assets/illustrations/office-video/word-copy.png) as @image1.

![The copy includes the space, digit and terminating zero, six bytes altogether.](../../../assets/illustrations/office-video/word-copy.png)

*Put @image1 on the monitor. @image2 points beyond the digit. @image4 counts the positions.*

**Sammy.** Five for the text, yes. What tells C where to finish when it prints a string?

**Adam.** The zero at the end. So I need six.

**Sammy.** There you are. Look at the two rows. We have the original and a separate array with room for twelve bytes. The function strlen gives me five. I check that I've got more room than that before copying.

**Islam.** How many bytes will you actually copy?

**Sammy.** Six. I add one for the terminating zero. There's no reason to copy twelve from a six byte source.

## 1:18–2:06 · Read the arguments

**Screen shot · Full-screen insert**

Load [word-test.png](../../../assets/illustrations/office-video/word-test.png) as @image1.

![After changing copy at index 4 the source still reads Bay 2.](../../../assets/illustrations/office-video/word-test.png)

*Replace @image1 with the proof. @image4 points to the digit in the editor.*

**Sammy.** When you see memcpy, read it in this order. Where to, where from, and how much. We're using two separate arrays. Now where's the digit?

**Adam.** Index four. I'll put a three there.

**Sammy.** With those little single quotes around it. We're working with the character three. Now read the two lines for Islam.

**Adam.** Original, Bay 2. Proof, Bay 3.

**Islam.** That's exactly what I wanted. How can I tell if I've left enough space next time?

**Sammy.** Let's take a byte away and find out.

## 2:06–2:35 · Try the boundary

*@image2 writes 6 and 5 on the board. @image3 circles the smaller number.*

**Sammy.** Try an array of six first. That should still fit. Now bring it down to five.

**Adam.** I get copy too small.

**Sammy.** Good. That's the check doing its job before we start writing.

**Islam.** And now I know why the size of the text and the space I need are different.

[Work through the example](../../../start/computer-to-c/pointers/11-own-a-copy.md) · [Previous episode](96-after-the-space.md) · [Next episode](98-who-keeps-it.md) · [Opening series](index.md)

-->
