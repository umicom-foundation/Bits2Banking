<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/296-save-the-return.md

PURPOSE:
Show how to save and reopen a reversed sequence with reverse-requests.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why start the loop at the count if that index is outside the array?

**Episode 296** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Subtract before reading

*Sara and Sammy look at `reverse-requests.c` on the office monitor.*

**Sara** “Sammy, I want to go through the calculation backwards, starting with what we print. Why does your loop start at three when the last index is two?”

**Sammy** “Look just inside the brackets. Before we use the value of i, what do we take away from it?”

## 0:25–1:15 · Trace the loop

*Show [Trace the loop](../../../assets/illustrations/c-workshop/score-series/mark-25-trace.svg) on @image1. Stop before calculating an index for zero.*

**Sara** “One. So the first time round we're really asking for index two. That's eleven, the line that displays the average. Then we move down to index one.”

**Sammy** “Exactly. Say the next two line numbers out loud while I write them into the new file. What should come after eleven?”

**Sara** “Ten for the division, then nine for the addition. But now the counter goes down to zero. Do we end up subtracting one from zero?”

## 1:15–2:20 · Read the saved order

*Show [Read the saved order](../../../assets/illustrations/c-workshop/score-series/mark-25-result.svg) on @image1. Open the new file and compare the first and last numbers with the original.*

**Sammy** “Read the condition at the top of the loop. As soon as the counter reaches zero we stop. We only do the subtraction inside the loop. Now let's close the file and open it again.”

**Sara** “The terminal shows eleven, ten and nine. Can I check the file itself as well? I'd like to make sure I haven't reversed the original.”

**Sammy** “Open the two files side by side. The original still begins with nine. The new one starts with eleven. If you repeat the exercise, choose a fresh folder so you can keep the first result.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/25-save-the-return.md) · [Previous episode](295-print-the-itinerary.md) · [Next episode](297-last-view.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can we tell which way round the walk was saved?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can we tell which way round the walk was saved?

**Episode 296** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write a reverse route to a fresh file and compare every stop after reopening it.

## 0:00–0:29 · A suspiciously quick check

*Adam (@image4) brings Sammy (@image2) a list and says he has already checked the return walk.*

**Adam.** Starts at the west door and finishes at the west door. I’ve checked both ends. We’re fine.

**Sammy.** Adam, have a look at this one as well.

**Adam.** Same again. Why are you smiling?

**Sammy.** I’ve just handed you the outward walk.

**Adam.** Oh. I see. I haven’t checked which way we went round.

## 0:29–1:03 · Walk backwards

**Screen shot · Office display**

Load [saved-save-the-return-desk.png](../../../assets/illustrations/office-video/saved-save-the-return-desk.png) as @image1.

![The reversed route reads 12, 30, 17, 42, 12.](../../../assets/illustrations/office-video/saved-save-the-return-desk.png)

*Show @image1 on the office monitor. Ask Adam to predict the second number.*

*Sammy (@image2) lays out five numbered slips. Adam (@image4) collects them starting on the right.*

**Sammy.** Don’t turn the numbers upside down. Just pick up the last one first. Tell me what you get.

**Adam.** Twelve, thirty, seventeen, forty two and twelve. If you’d handed me the other sheet I’d have read forty two second.

**Sammy.** Good. Write that down before we ask the computer. We’ll save your return journey under a new name.

## 1:03–1:38 · Open the new file

**Screen shot · Full-screen insert**

Load [saved-save-the-return-result.png](../../../assets/illustrations/office-video/saved-save-the-return-result.png) as @image1.

![The second and fourth photographs exchange places.](../../../assets/illustrations/office-video/saved-save-the-return-result.png)

*Cut to @image1 full screen. Pause at the second row before checking the remaining three.*

*Adam (@image4) checks the screen against his handwritten list. Sammy (@image2) points to the second photograph.*

**Adam.** There’s my thirty. And seventeen is still in the middle. Everything agrees.

**Sammy.** Which list did you just check? The one we had in memory or the one we got back from the file?

**Adam.** The one we read back. We could have got the order right on the desk and written it the wrong way round.

## 1:38–2:11 · A second attempt

*Sammy (@image2) asks Adam (@image4) to save another copy using the same name.*

**Adam.** It won’t let me. I’ve already used that name.

**Sammy.** Right. What would you do if I wanted a different return walk tomorrow?

**Adam.** Keep this one and choose a new name. And this time I’ll check more than the doors.

**Sammy.** Show me where you’d look first.

**Adam.** Second stop. Thirty on the way back, forty two on the way out.

[Work through the example](../../../start/computer-to-c/bookmarks/25-save-the-return.md) · [Previous episode](295-print-the-itinerary.md) · [Opening series](index.md)

[Next episode · Why did Back skip seven pages?](297-last-view.md)

-->
