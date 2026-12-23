<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/233-file-the-slips.md

PURPOSE:
Show how to insert names into a sorted array with insert-call.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where should the second printf go?

**Episode 233** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Start at the free element

*Sara and Sammy look at `insert-call.c` on the office monitor.*

**Sara** “Sammy, I've put printf at the top and scanf underneath it. Where am I going to put the last printf? There's no space between them.”

**Sammy** “There's a free place at the end. Let's work backwards from there. Which name would you compare with the new one first?”

## 0:25–1:15 · Insert call 3

*Show [Insert call 3](../../../assets/illustrations/c-workshop/score-series/grow-36-trace.svg) on @image1. Show the free element before shifting the input call.*

**Sara** “The one just above that free place, scanf. It belongs after printf, so I could copy it down. Do I copy its number as well?”

**Sammy** “Yes. Move the whole entry. Otherwise the name will point us to the wrong call. Now look just above the gap you've made. What do you see?”

**Sara** “Another printf. If I moved that down as well, the last call in the program would come before the first one in the index.”

## 1:15–2:20 · Read the sorted index

*Show [Read the sorted index](../../../assets/illustrations/c-workshop/score-series/grow-36-result.svg) on @image1. Compare the two equal names using their call numbers.*

**Sammy** “Have a look at the greater-than sign in the loop. The comparison gives us zero for those two names. What happens to the loop?”

**Sara** “It stops. That leaves a space just after the first printf. Now I can put call three there, and scanf is at the bottom.”

**Sammy** “That's insertion sort. Cover the last two rows and try building the index one entry at a time. After each insertion, check that every name you've placed so far is in order.”

[Follow the written steps](../../../start/computer-to-c/growing/36-file-the-slips.md) · [Previous episode](232-page-slips.md) · [Next episode](234-two-lifts.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where do you put the next slip?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where do you put the next slip?

**Episode 233** · Target 2:18 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Build a caption index one entry at a time using insertion sort.

## 0:00–0:31 · Three slips in a row

*Sara (@image5) sits at the reception desk with three slips. Sammy (@image2) comes over with a fourth.*

**Sammy.** Have you got room for one more?

**Sara.** What is it?

**Sammy.** A photograph of the lift. I’ll put it here on the end.

**Sara.** It’ll be hard to find there. I’ve just put all those in alphabetical order.

**Sammy.** All right. Say I can only move one slip at a time. Which one would you move first?

## 0:31–1:05 · Make a gap

**Screen shot · Office display**

Load [album-file-the-slips-desk.png](../../../assets/illustrations/office-video/album-file-the-slips-desk.png) as @image1.

![West door and Loading bay move right to make a gap for Lift.](../../../assets/illustrations/office-video/album-file-the-slips-desk.png)

*Show @image1 on the office monitor. Pause after each move.*

*Sara (@image5) puts her finger on West door. Sammy (@image2) keeps the incoming slip in his hand.*

**Sara.** West door. Move that to the right where you’ve got a free space.

**Sammy.** Shall I put the lift in there?

**Sara.** Hang on. Lift and Loading bay both start with L. We need the second letter again. Move Loading bay as well.

**Sammy.** And the east entry?

**Sara.** Leave that alone. You’ve got a space for the lift now.

## 1:05–1:40 · Back to the first slip

**Screen shot · Full-screen insert**

Load [album-file-the-slips-result.png](../../../assets/illustrations/office-video/album-file-the-slips-result.png) as @image1.

![Page 1 was filed first and is now listed last.](../../../assets/illustrations/office-video/album-file-the-slips-result.png)

*Cut to @image1 full screen. Follow West door from first insertion to last place.*

*Sammy (@image2) scrolls up to the first four messages in the terminal.*

**Sammy.** Do you remember the very first slip you put down?

**Sara.** West door. It was the only one on the desk.

**Sammy.** That’s why the computer says it went into position one.

**Sara.** But it’s last now.

**Sammy.** Exactly. Every time you found an earlier heading you made a gap and moved it along. We call that insertion sort.

## 1:40–2:18 · Read the guide

*Sara (@image5) checks the new list against the original pages.*

**Sara.** So when a visitor asks for the lift I read the second line and send them to page four.

**Sammy.** And if the next slip comes before every one of these?

**Sara.** Then I need the space right at the beginning. I stop when I get to the edge of the desk.

**Sammy.** Would you try the other list for me? I’m curious where you’ll put the door marked A.

[Work through the example](../../../start/computer-to-c/growing/36-file-the-slips.md) · [Previous episode](232-page-slips.md) · [Next episode](234-two-lifts.md) · [Opening series](index.md)

-->
