<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/274-page-before-index.md

PURPOSE:
Show how to convert a line number to an array index with line-subscript.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do we subtract one before reading a line?

**Episode 274** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check the number before subtracting

*Adam and Sammy look at `line-subscript.c` on the office monitor.*

**Adam** “Sammy, I put a nine inside the square brackets to get the ninth line and I'm getting the average. Wasn't the ninth line the sum?”

**Sammy** “It was. Cover up everything except the first box. That's the first line in your editor. If I give you the address of that box, how many boxes do you need to move to reach it?”

## 0:25–1:15 · Number the boxes

*Show [Number the boxes](../../../assets/illustrations/c-workshop/score-series/mark-02-trace.svg) on @image1. Align the first line with index zero and the last with twelve.*

**Adam** “None. I'm already there. So that's why there's a zero underneath the one. The second box is one away from the beginning.”

**Sammy** “Follow those two rows along to ten. The number above the box is what you type. The index below tells C which element to use. What would you put inside the brackets for the sum?”

**Adam** “Eight. But if I type zero and we take one away, haven't we got a problem before we even look at the array?”

## 1:15–2:20 · Check the limits

*Show [Check the limits](../../../assets/illustrations/c-workshop/score-series/mark-02-result.svg) on @image1. Point out both refusals and the accepted last line.*

**Sammy** “Yes. So the first question in the function is whether we've been given a line we can use. Look at the two ends of the output. Which numbers did we refuse?”

**Adam** “Zero and fourteen. Thirteen went through. I nearly stopped at twelve because that's the last index.”

**Sammy** “Keep thirteen as the last line people can request. Do the subtraction once, after that check. Now your ninth line and my ninth line both show the addition.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/02-page-before-index.md) · [Previous episode](273-wrong-bookmark.md) · [Next episode](275-read-a-mark.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If the first position is zero, why can’t I ask for page zero?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If the first position is zero, why can’t I ask for page zero?

**Episode 274** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check both ends of a page range before subtracting one or reading an array.

## 0:00–0:37 · The note says zero

*Adam (@image4) brings a slip to Sammy (@image2), who has laid four marked pages on the table.*

**Adam.** Sammy, somebody’s written page zero on here. I know you said we count from zero in C, so do I give them the first photograph?

**Sammy.** If you rang reception and asked for the first page, which number would you ask for?

**Adam.** One. But then why did we start with zero yesterday?

**Sammy.** Let me show you. Put your finger on the first photograph and leave it there.

## 0:37–1:17 · Two rulers

**Screen shot · Office display**

Load [bookmark-page-before-index-desk.png](../../../assets/illustrations/office-video/bookmark-page-before-index-desk.png) as @image1.

![Page 4 is three moves from the first item.](../../../assets/illustrations/office-video/bookmark-page-before-index-desk.png)

*Show @image1 on the office monitor. Track Adam’s finger from the first cell to the fourth.*

*Sammy (@image2) draws a second row of numbers below the four page labels.*

**Sammy.** How many places do you have to move your finger to get to the first photograph?

**Adam.** None. I’m already on it.

**Sammy.** Right. And how many moves to get to page four?

**Adam.** One, two, three. So the bottom row tells me how far to move.

**Sammy.** That’s a lovely way of looking at it. Which row did the caller use?

**Adam.** The top one. There’s no zero on that row.

## 1:17–1:45 · The other end

**Screen shot · Full-screen insert**

Load [bookmark-page-before-index-result.png](../../../assets/illustrations/office-video/bookmark-page-before-index-result.png) as @image1.

![The first and last pages are valid while zero and five are outside.](../../../assets/illustrations/office-video/bookmark-page-before-index-result.png)

*Cut to @image1 full screen. Read both accepted pages before discussing an empty guide.*

*Adam (@image4) slides his finger past the last sheet. Sammy (@image2) points at the request for page five.*

**Sammy.** What happens if I tell you to move four places from the beginning?

**Adam.** I’ve run out of photographs. So we need to check both ends.

**Sammy.** Yes. Before you take one away, make sure you’ve got a page in front of you.

## 1:45–2:09 · An empty folder

*Sammy (@image2) collects the sheets. Adam (@image4) holds on to the first request.*

**Adam.** I’ve got a good one for you. Can you give me page one now?

**Sammy.** No, you’ve just seen me put them away. How many pages are on the desk?

**Adam.** Zero. I’ll put that one in the program as well.

[Work through the example](../../../start/computer-to-c/bookmarks/02-page-before-index.md) · [Previous episode](273-wrong-bookmark.md) · [Next episode](275-read-a-mark.md) · [Opening series](index.md)

-->
