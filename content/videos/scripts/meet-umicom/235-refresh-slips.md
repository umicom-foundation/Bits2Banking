<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/235-refresh-slips.md

PURPOSE:
Show how to rebuild the index after a source change with rebuild-calls.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Would the old call numbers still lead us to the right place?

**Episode 235** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Recount the occurrences

*Adam and Sammy look at `rebuild-calls.c` on the office monitor.*

**Adam** “Sammy, the index says the first printf is call one. I've taken the prompt out of my copy of the average program. Where does that leave us?”

**Sammy** “Let's put the old index to one side for a minute. Look at the shorter version. What's the first function we're calling now?”

## 0:25–1:15 · Compare the two source lists

*Show [Compare the two source lists](../../../assets/illustrations/c-workshop/score-series/grow-38-trace.svg) on @image1. Cross out the prompt on the source listing and renumber both remaining calls.*

**Adam** “It's scanf. The program goes straight to reading the numbers. Then there's only one printf left, the one that displays the answer.”

**Sammy** “Right. Number those two calls again, starting at one. If I followed the old entry for the prompt, which function would I land on?”

**Adam** “I'd end up at scanf. And the old entry for the answer says call three, but there isn't a third call any more.”

## 1:15–2:20 · Find the first output again

*Show [Find the first output again](../../../assets/illustrations/c-workshop/score-series/grow-38-result.svg) on @image1. Point to the new number for the line displaying the average.*

**Sammy** “That's the problem with keeping the index after we've changed the source. Look at the second call to index_calls. Which two arguments have changed?”

**Adam** “We've given it the shorter list and a count of two. We're using the same space for the result. Could the third place still have something in it?”

**Sammy** “It could. Only the first two entries belong to this index. Read the first one. It tells you where to find the output in this version. Go back to your shorter program and check it.”

[Follow the written steps](../../../start/computer-to-c/growing/38-refresh-slips.md) · [Previous episode](234-two-lifts.md) · [Next episode](236-desk-index.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is the index sending me to the wrong page?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the index sending me to the wrong page?

**Episode 235** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Rebuild a snapshot after a cut changes the page numbers.

## 0:00–0:35 · A three-page booklet

*Adam (@image4) looks through the new guide twice. Sammy (@image2) waits by the printer.*

**Adam.** Sammy, you’ve given me the wrong booklet.

**Sammy.** Have I? It says short edition on the front.

**Adam.** The index says turn to page four for the lift. I’ve been through it twice and I can only get as far as three.

**Sammy.** Have a look at the last photograph.

**Adam.** It’s the lift. Oh, it’s the right booklet. You’ve given me the wrong index.

## 0:35–1:00 · Two dates on the desk

**Screen shot · Office display**

Load [album-refresh-slips-desk.png](../../../assets/illustrations/office-video/album-refresh-slips-desk.png) as @image1.

![The old index sends the visitor past the last page.](../../../assets/illustrations/office-video/album-refresh-slips-desk.png)

*Show @image1 on the office monitor. Hold the old slip beside the new last page.*

*Sammy (@image2) turns over two copies of the guide and checks the dates. Adam (@image4) follows the old index.*

**Sammy.** Yesterday, where was the lift?

**Adam.** On page four.

**Sammy.** What did we leave out this morning?

**Adam.** The loading bay. That moved everything after it up one page.

**Sammy.** Did anybody tell the index?

**Adam.** I thought the program would know.

## 1:00–1:53 · Read the snapshot

**Screen shot · Full-screen insert**

Load [album-refresh-slips-result.png](../../../assets/illustrations/office-video/album-refresh-slips-result.png) as @image1.

![The page changes from four to three after rebuilding.](../../../assets/illustrations/office-video/album-refresh-slips-result.png)

*Cut to @image1 full screen. Point to the new number.*

*Sammy (@image2) runs his finger across the old slip and then the new one.*

**Sammy.** Remember when we copied the picture and page number together? That slip is still a perfectly good description of yesterday’s book. Changing the book doesn’t change what’s written on the slip.

**Adam.** Could I just change the four to a three?

**Sammy.** You could fix that one slip. What about the east entry? And what would you do with the loading bay that’s no longer in the book?

**Adam.** So we need to write the slips out again.

**Sammy.** Exactly. Give the function the three pictures in the new guide and let it make another index.

## 1:53–2:15 · Check the pairing

*Adam (@image4) places the shorter index inside the new booklet.*

**Adam.** Lift, page three. That one works. Shall I put these two together before we give them to reception?

**Sammy.** Please do. I’d rather they heard about the fourth page from us than from a visitor.

[Work through the example](../../../start/computer-to-c/growing/38-refresh-slips.md) · [Previous episode](234-two-lifts.md) · [Next episode](236-desk-index.md) · [Opening series](index.md)

-->
