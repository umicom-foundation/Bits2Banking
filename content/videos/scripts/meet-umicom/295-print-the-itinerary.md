<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/295-print-the-itinerary.md

PURPOSE:
Show how to match several statements after one edit with map-lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which line numbers should change after the blank line goes in?

**Episode 295** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Predict the change before the search

*Adam and Sammy look at `map-lines.c` on the office monitor.*

**Adam** “Sammy, can we do the whole calculation in one go? I'd like to see which lines moved without looking each one up separately.”

**Sammy** “Let's take five statements, starting with the prompt and ending with the result. Read the numbers from the short file and I'll point to them in the original program.”

## 0:25–1:15 · Mark both sides of the edit

*Show [Mark both sides of the edit](../../../assets/illustrations/c-workshop/score-series/mark-24-trace.svg) on @image1. Point to the gap before the addition.*

**Adam** “Six for the prompt, seven for the check. Then nine, ten and eleven. We've skipped the early return because we're following the calculation this time.”

**Sammy** “Good. Draw a line between the two listings where we inserted the blank row. Before we run anything, which of those five numbers would you expect to keep?”

**Adam** “Six and seven. Everything else on my list is below that edit. I think the last three should all go up by one.”

## 1:15–2:20 · Compare the five destinations

*Show [Compare the five destinations](../../../assets/illustrations/c-workshop/score-series/mark-24-result.svg) on @image1. Read the first pair whose numbers differ and name the statement.*

**Sammy** “Let's see. Read across each pair. The number on the left comes from the original listing. The number on the right comes from finding that same statement in the revision.”

**Adam** “Six to six, seven to seven, nine to ten, ten to eleven and eleven to twelve. We could have worked that out with a pencil.”

**Sammy** “That's a good way to check the program. Now point to the two tens. One belongs to the addition and the other to the division. Always check which version you're reading before you use a number.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/24-print-the-itinerary.md) · [Previous episode](294-keep-the-walk.md) · [Next episode](296-save-the-return.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is there a gap on the pocket card?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is there a gap on the pocket card?

**Episode 295** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find each stop in two guides without renumbering a missing photograph.

## 0:00–0:39 · A group in two places

*Sara (@image5) opens the small guide. Sammy (@image2) holds the large one.*

**Sara.** Sammy, we’re at the west door and you’ve just told us to turn to page nine. I’ve only got four pages.

**Sammy.** Let me see your book. Oh dear. I gave you the one we printed for the front desk.

**Sara.** Half the group has one of these. Can you give us both page numbers as we go round?

**Sammy.** We can do better. Let’s make a card you can take with you.

## 0:39–1:11 · Read across

**Screen shot · Office display**

Load [saved-print-the-itinerary-desk.png](../../../assets/illustrations/office-video/saved-print-the-itinerary-desk.png) as @image1.

![Only the revised edition has photograph 17.](../../../assets/illustrations/office-video/saved-print-the-itinerary-desk.png)

*Show @image1 on the office monitor. Trace the two columns across the desk.*

*Sammy (@image2) puts a finger on the first stop and moves across the two editions.*

**Sammy.** We’re looking for the west door. Photograph twelve. Where do you find that in yours?

**Sara.** First page. And in yours it’s right near the back.

**Sammy.** So we’ll write nine in my column and one in yours. Now find seventeen.

**Sara.** You’ve got it. I haven’t. Shall I move the next picture up?

## 1:11–1:40 · Leave the gap

**Screen shot · Full-screen insert**

Load [saved-print-the-itinerary-result.png](../../../assets/illustrations/office-video/saved-print-the-itinerary-result.png) as @image1.

![Five stops align side by side with a dash for one missing picture.](../../../assets/illustrations/office-video/saved-print-the-itinerary-result.png)

*Cut to @image1 full screen. Cover the dash briefly, then reveal stop four.*

*Sara (@image5) covers the missing entry with a pencil. Sammy (@image2) points to the next row.*

**Sammy.** If I call out stop four now, what will you be looking at?

**Sara.** If I move them up, I’ll be back at the entrance while you’re still at the lift.

**Sammy.** Leave that little dash there. We can share my copy for that one photograph.

## 1:40–2:11 · Check the meeting point

*Sara (@image5) reads the last row and closes the pocket edition on her finger.*

**Sara.** Stop five. Page one for me and nine for you. We’ve arrived back at the same place.

**Sammy.** Good. Now can I have my other book back?

**Sara.** After the walk. We still need it at stop three.

**Sammy.** Good point. I’ll put a spare copy at reception so the next group can do the same.

[Work through the example](../../../start/computer-to-c/bookmarks/24-print-the-itinerary.md) · [Previous episode](294-keep-the-walk.md) · [Next episode](296-save-the-return.md) · [Opening series](index.md)

-->
