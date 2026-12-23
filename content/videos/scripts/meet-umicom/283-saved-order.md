<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/283-saved-order.md

PURPOSE:
Show how to read selected lines in a specified order with read-selections.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I put the calculation on screen without the rest of the program?

**Episode 283** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Follow the two indexes

*Adam and Sammy look at `read-selections.c` on the office monitor.*

**Adam** “Sammy, I want to look at the calculation and the line that displays the answer together. Do I have to keep running the program for each line?”

**Sammy** “Open the short text file beside the C listing. Read the three numbers going down the page. Which one gives you the sum?”

## 0:25–1:15 · Follow the first request

*Show [Follow the first request](../../../assets/illustrations/c-workshop/score-series/mark-11-trace.svg) on @image1. Point to the two arrays and follow the first request into the source.*

**Adam** “Nine. Then ten works out the average and eleven displays it. Are those numbers going straight inside the square brackets?”

**Sammy** “We've got two different arrays here. Start with the first place in the request array, at index zero. It contains nine. Which row do you want from the source array?”

**Adam** “Index eight for line nine. Then index nine for line ten. I nearly used the position in the little file as the line number in the big one.”

## 1:15–2:20 · Read the three statements

*Show [Read the three statements](../../../assets/illustrations/c-workshop/score-series/mark-11-result.svg) on @image1. Reverse the request order in a copy and compare the display.*

**Sammy** “That's why I've put the two columns alongside each other. Now look at the terminal. We get the three statements in the order we asked for them. What if we asked for eleven first?”

**Adam** “We'd see the printf statement before the addition. But we haven't changed how the average program works, have we?”

**Sammy** “No. We're choosing the order we read its text. Make a separate copy of the request file and reverse the three numbers. Compare the display with the original source, which stays exactly as it was.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/11-saved-order.md) · [Previous episode](282-ask-for-photo.md) · [Next episode](284-move-a-bookmark.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did my photographs come back in a different order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did my photographs come back in a different order?

**Episode 283** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Preserve the reader’s sequence, including a repeated request and an unavailable photograph.

## 0:00–0:35 · Start and finish

*Adam (@image4) unfolds a route he has marked for a visitor. Sammy (@image2) turns the page around.*

**Sammy.** You’ve written twelve twice, Adam. Did you mean to do that?

**Adam.** Yes. I’m meeting them at the west door and I’m bringing them back to the same door afterwards.

**Sammy.** I’m glad I asked. I was going to take the last one off.

**Adam.** Somebody’s already put my list in number order. That’s why it looks as though I’m standing by the door twice.

## 0:35–1:14 · Follow the route

**Screen shot · Office display**

Load [bookmark-saved-order-desk.png](../../../assets/illustrations/office-video/bookmark-saved-order-desk.png) as @image1.

![Five stops include the west door twice. The third needs a fuller guide.](../../../assets/illustrations/office-video/bookmark-saved-order-desk.png)

*Show @image1 on the office monitor. Follow the route down the page without sorting.*

*Sammy (@image2) follows the five stops with a pen. Adam (@image4) opens the pocket guide.*

**Sammy.** Right. We’ll start at the door. Where are we going after that?

**Adam.** Forty-two. That’s the lift on page three in this little book. Then I want to show them seventeen.

**Sammy.** Can you find seventeen in there?

**Adam.** No. I’m going to need the full guide at that point.

**Sammy.** Shall I leave that line out of the printout?

**Adam.** No, I’ll forget to take the other book with me.

## 1:14–1:42 · A useful gap

**Screen shot · Full-screen insert**

Load [bookmark-saved-order-result.png](../../../assets/illustrations/office-video/bookmark-saved-order-result.png) as @image1.

![Changing guides fills in stop 3 without renumbering stop 4.](../../../assets/illustrations/office-video/bookmark-saved-order-result.png)

*Cut to @image1 full screen. Compare the two answers for 17 first.*

*Sammy (@image2) shows the message beside stop three. Adam (@image4) checks the line below it.*

**Sammy.** What have you got at stop four now?

**Adam.** Thirty. Good. That still agrees with the plan I sent them. If you’d taken the other line out, everybody would have a different stop four.

**Sammy.** And the last one?

**Adam.** Back to the west door.

## 1:42–2:09 · Try the larger book

*Sammy (@image2) passes Adam (@image4) a copy of the revised guide.*

**Sammy.** Try the same list with this one. Does the route change?

**Adam.** No. We still visit the same places in the same order. I only have to change the pages I’ve written beside them.

**Sammy.** Now hand me your list and let’s walk it once before they arrive.

[Work through the example](../../../start/computer-to-c/bookmarks/11-saved-order.md) · [Previous episode](282-ask-for-photo.md) · [Next episode](284-move-a-bookmark.md) · [Opening series](index.md)

-->
