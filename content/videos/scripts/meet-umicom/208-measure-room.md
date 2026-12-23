<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/208-measure-room.md

PURPOSE:
Show how to check the number of bytes before multiplying with result-bytes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does sizeof tell me how many records I asked for?

**Episode 208** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Divide the limit first

*Adam and Sammy look at `result-bytes.c` on the office monitor.*

**Adam** “Sammy, if I write sizeof rows, will that tell me how much memory I asked for when I called malloc?”

**Sammy** “Have a look at the declaration this time. Rows is a pointer. Asking for its size tells you how much space the pointer takes. What do we actually want to measure?”

## 0:25–1:15 · Calculate a safe count

*Show [Calculate a safe count](../../../assets/illustrations/c-workshop/score-series/grow-08-trace.svg) on @image1. Underline the division before showing the multiplication.*

**Adam** “One complete record. Then I can multiply that by four. But you've got a division in your program before the multiplication. What's that for?”

**Sammy** “Let's say I give you the largest number this size type can hold. If you know how many bytes one record takes, how would you find the largest number of whole records that fits within that limit?”

**Adam** “I'd divide the limit by the size of one record. Then I can check the number of records before I multiply anything.”

## 1:15–2:20 · Read one possible result

*Show [Read one possible result](../../../assets/illustrations/c-workshop/score-series/grow-08-result.svg) on @image1. Compare the two sizes and identify the request that was refused.*

**Sammy** “Exactly. Look at this example. If one record takes eight bytes, four take 32. Your computer can tell you the actual size it uses. Now look at the second request.”

**Adam** “You've asked for as many records as the biggest size value. Even two bytes each would be too much. Are we really trying to get all that memory?”

**Sammy** “No. We're only checking the arithmetic. Even when a calculation fits, the computer may not be able to give us the memory. That's why we still check the allocation separately.”

[Follow the written steps](../../../start/computer-to-c/growing/08-measure-room.md) · [Previous episode](207-request-space.md) · [Next episode](209-resize-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does sizeof know how many pictures I asked for?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
