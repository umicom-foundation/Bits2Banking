<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/270-consecutive-pages.md

PURPOSE:
Show how to combine consecutive line numbers with line-ranges.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why can we write seven to eight but not seven to twelve?

**Episode 270** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Extend a range by one line

*Sara and Sammy look at `line-ranges.c` on the office monitor.*

**Sara** “Sammy, you've put seven to eight on the screen. The next number is twelve. Why don't we just write seven to twelve and save another line?”

**Sammy** “Let's go back to the program. If I told you every line from seven to twelve contained a keyword, what would you expect to find on line nine?”

## 0:25–1:15 · Trace the source lines

*Show [Trace the source lines](../../../assets/illustrations/c-workshop/score-series/lookup-31-trace.svg) on @image1. Mark the gap between 8 and 12 on the listing.*

**Sara** “There's the addition on line nine. I can see the names of the variables and the plus signs. There isn't a keyword there.”

**Sammy** “Exactly. A range like seven to twelve would include that line. We've got a gap, so we finish the first range at eight. What happened to the two threes at the beginning?”

**Sara** “They describe the same line. This time we're just showing which lines have a keyword, so we only need one three.”

## 1:15–2:20 · Read the final range

*Show [Read the final range](../../../assets/illustrations/c-workshop/score-series/lookup-31-result.svg) on @image1. Show which call produces the final 12.*

**Sammy** “That's it. Now follow the loop to the twelve. We finish the earlier range and start a new one. What's going to make that last number appear?”

**Sara** “There isn't another number coming along to show us a gap. Oh, there's another call to display after the loop. Is that the one?”

**Sammy** “It is. Try commenting out that one call in a copy. Compare the output before and after the change. Put it back and check that the twelve is there again.”

[Follow the written steps](../../../start/computer-to-c/lookup/31-consecutive-pages.md) · [Previous episode](269-print-the-gaps.md) · [Next episode](271-save-an-index.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why can’t we print pages two to five?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why can’t we print pages two to five?

**Episode 270** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Identify a gap before shortening an ordered list of page numbers.

## 0:00–0:40 · An extra photograph

*Adam (@image4) has marked the pages in the booklet with narrow slips of paper. Sammy (@image2) reads a suggestion from the printer.*

**Sammy.** They’ve asked us if we can save a bit of space. They’d like me to put pages two to five against Lift. What do you think?

**Adam.** If you send somebody to all those pages, they’ll see the entrance as well.

**Sammy.** Show me.

**Adam.** There. East entry on page three. You’ve given them four pages when there are only three pictures of the lift.

**Sammy.** Right. How would you shorten it without including the entrance?

## 0:40–1:14 · Look one place ahead

**Screen shot · Office display**

Load [print-consecutive-pages-desk.png](../../../assets/illustrations/office-video/print-consecutive-pages-desk.png) as @image1.

![The page between 2 and 4 belongs to East entry.](../../../assets/illustrations/office-video/print-consecutive-pages-desk.png)

*Show @image1 on the office monitor. Pause on page 3, then follow the jump to page 4.*

*Sammy (@image2) points to page two. Adam (@image4) covers the last number on the display.*

**Adam.** Start with two. I need a three to carry on from there. The next one is four, so I’ll leave two on its own.

**Sammy.** Is four on its own as well?

**Adam.** I can’t tell you yet. I need to see the next number.

**Sammy.** Go ahead. Take your hand away.

**Adam.** Five. Those two can go together.

## 1:14–1:44 · Stop at the edge

**Screen shot · Full-screen insert**

Load [print-consecutive-pages-result.png](../../../assets/illustrations/office-video/print-consecutive-pages-result.png) as @image1.

![Page 7 remains by itself between two groups.](../../../assets/illustrations/office-video/print-consecutive-pages-result.png)

*Cut to @image1 full screen. Read the second line in both directions.*

*Sammy (@image2) points to the blank space after the five.*

**Sammy.** Shall we check the next one?

**Adam.** There isn’t one.

**Sammy.** Exactly. In C I need to check whether there’s another number before I try to read it. I can’t look beyond the end of my list.

**Adam.** So we finish at five and print four to five.

## 1:44–2:09 · A second proof

*Adam (@image4) unfolds a longer strip of numbers. Sammy (@image2) slides the booklet across to him.*

**Sammy.** Try that second line for me. Which page stands on its own?

**Adam.** Seven. There’s no six before it and there’s no eight after it.

**Sammy.** Good. Now read the short version back and check you get every number you started with.

[Work through the example](../../../start/computer-to-c/lookup/31-consecutive-pages.md) · [Previous episode](269-print-the-gaps.md) · [Next episode](271-save-an-index.md) · [Opening series](index.md)

-->
