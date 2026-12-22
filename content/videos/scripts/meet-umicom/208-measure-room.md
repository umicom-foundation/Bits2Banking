<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/208-measure-room.md

PURPOSE:
Stage the office conversation “Does sizeof know how many pictures I asked for?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does sizeof know how many pictures I asked for?

**Episode 208** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate a pointer’s size from the size of a record and check a byte calculation without allocating memory.

## 0:00–0:32 · A helpful shortcut

*Adam (@image4) points at the earlier program while Sammy (@image2) finishes writing a note.*

**Adam.** Sammy, I’ve saved you a job. Remember when we divided the size of the whole sheet of pictures by the size of one picture?

**Sammy.** Yes. What have you put in the top half of the division this time?

**Adam.** The pointer to the pictures.

**Sammy.** Ah. Before we divide anything, let’s have a look at what we’re measuring.

## 0:32–1:19 · Two slips

**Screen shot · Office display**

Load [album-measure-room-desk.png](../../../assets/illustrations/office-video/album-measure-room-desk.png) as @image1.

![A pointer size and a record size answer different questions.](../../../assets/illustrations/office-video/album-measure-room-desk.png)

*Show @image1 on the office monitor. Read across from each expression to its meaning.*

*Sammy (@image2) puts one label on the pointer and another beside a picture record.*

**Sammy.** If I give you the address of this office, does the length of the address tell you how many desks we’ve got?

**Adam.** No. You could put another desk in and keep the same address.

**Sammy.** Exactly. The size of a pointer tells us how much space the pointer itself takes up.

**Adam.** And when you put the little star there?

**Sammy.** In this expression we’re asking for the size of one complete record. We still need to remember how many places we asked for.

## 1:19–1:54 · Before multiplication

**Screen shot · Full-screen insert**

Load [album-measure-room-result.png](../../../assets/illustrations/office-video/album-measure-room-result.png) as @image1.

![A two-digit calculation explains the division check. The program makes no allocation.](../../../assets/illustrations/office-video/album-measure-room-result.png)

*Cut to @image1 full screen. Keep the paper example separate from the program results.*

*Adam (@image4) points to the division above the multiplication.*

**Adam.** Why divide first if you’re going to multiply afterwards?

**Sammy.** Suppose my calculator can only display two digits. How many lots of twenty can it show?

**Adam.** Four. Five would give you a hundred.

**Sammy.** Right. Divide ninety-nine by twenty and keep the whole part. Now you know the limit before you ask it to do the multiplication.

## 1:54–2:19 · Back to five

*Sammy (@image2) points to the three replies.*

**Adam.** Did you just ask the computer for all that memory?

**Sammy.** No. We’ve only done the sums. We haven’t asked for a single byte yet.

**Adam.** So the calculation could be right and the computer could still say no?

**Sammy.** It certainly could.

[Work through the example](../../../start/computer-to-c/growing/08-measure-room.md) · [Previous episode](207-request-space.md) · [Next episode](209-resize-copy.md) · [Opening series](index.md)
