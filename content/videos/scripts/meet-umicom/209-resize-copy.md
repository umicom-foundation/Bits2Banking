<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/209-resize-copy.md

PURPOSE:
Show how to resize an allocated array with resize-three.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do we need a second pointer for realloc?

**Episode 209** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Keep the original pointer until success

*Sara and Sammy look at `resize-three.c` on the office monitor.*

**Sara** “Sammy, why can't I just put the answer from realloc straight back into rows? You've given it a second name and then copied it across anyway.”

**Sammy** “Let's follow the two possible answers. We started with three scores in memory. Which variable tells us where to find them at the moment?”

## 0:25–1:15 · Trace a positive size request

*Show [Trace a positive size request](../../../assets/illustrations/c-workshop/score-series/grow-09-trace.svg) on @image1. Follow the two outcomes without reading an old pointer after success.*

**Sara** “Rows. If the request for four works, the function gives us an address to use. I suppose that's the one I'd want to keep.”

**Sammy** “It is. Now suppose that request fails. For the size we're asking for, the original three records are still there. What would you have left in rows if you assigned the answer straight back to it?”

**Sara** “A null pointer. Oh, so I've lost the address I needed to get back to the original three. I couldn't even give that memory back.”

## 1:15–2:20 · Check the retained values

*Show [Check the retained values](../../../assets/illustrations/c-workshop/score-series/grow-09-result.svg) on @image1. Compare the first three records with the original input.*

**Sammy** “Exactly. That's why I'm keeping the answer separately until I've checked it. If it fails, we still have the original. If it succeeds, we use the returned pointer from that point on.”

**Sara** “And all three scores come across with it? I don't have to put them in again?”

**Sammy** “Let's see. I'll fill just the fourth element and print all four. There are the first three in the same order. And there's the hundred. At the end there's one allocation to release.”

[Follow the written steps](../../../start/computer-to-c/growing/09-resize-copy.md) · [Previous episode](208-measure-room.md) · [Next episode](210-plan-space.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we keep the four pictures we’ve already copied?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we keep the four pictures we’ve already copied?

**Episode 209** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Grow a separately allocated copy through a temporary pointer and preserve its original records.

## 0:00–0:29 · A change of plan

*Islam (@image3) walks up to Sammy (@image2) with a print just as he closes the exhibition folder.*

**Islam.** Have I caught you too late? I’ve found the photograph of the ramp.

**Sammy.** I’ve already copied the other four into the space we asked for.

**Islam.** Oh dear. Do we have to start the whole job again?

**Sammy.** No. But I do need to know where I got that space from.

## 0:29–1:16 · Two places in memory

**Screen shot · Office display**

Load [album-resize-copy-desk.png](../../../assets/illustrations/office-video/album-resize-copy-desk.png) as @image1.

![The embedded array stays separate from the allocated copy.](../../../assets/illustrations/office-video/album-resize-copy-desk.png)

*Show @image1 on the office monitor. Keep the original sheet on the left.*

*Sammy (@image2) points to the original sheet and the separately allocated copy.*

**Sammy.** This one on the left is part of the sheet itself. I can’t hand that to a function and ask it to stretch it.

**Islam.** And the one on the right?

**Sammy.** That’s the copy we made with malloc. There’s another function called realloc. I can ask it for enough room for five complete pictures and keep the four I’ve already put there.

**Islam.** Do they stay in the same place?

**Sammy.** They might move. We must use the address we get back if it works.

## 1:16–1:52 · A temporary reply

**Screen shot · Full-screen insert**

Load [album-resize-copy-result.png](../../../assets/illustrations/office-video/album-resize-copy-result.png) as @image1.

![A temporary pointer keeps the failure path available while the program asks for five places.](../../../assets/illustrations/office-video/album-resize-copy-result.png)

*Cut to @image1 full screen. Follow the two possible replies before showing the fifth place.*

*Islam (@image3) follows the highlighted name from the request to the check.*

**Islam.** Why put the answer in a different place? Why don’t you just write it straight into copy?

**Sammy.** What would happen if the answer came back empty?

**Islam.** We’d have lost the address of the four pictures.

**Sammy.** Exactly. And they’re still there. I need that address if I want to read them, or even just to give the memory back.

## 1:52–2:12 · A final check

*Sammy (@image2) hands Islam (@image3) the first and last prints.*

**Islam.** West door and side ramp. Where’s the lift?

**Sammy.** Just before the ramp. Have a look at it before we add the fifth one. That’ll tell us what the resize kept.

[Work through the example](../../../start/computer-to-c/growing/09-resize-copy.md) · [Previous episode](208-measure-room.md) · [Next episode](210-plan-space.md) · [Opening series](index.md)

-->
