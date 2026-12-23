<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/284-move-a-bookmark.md

PURPOSE:
Show how to move a bookmark between two versions with move-selection.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why can't I just add one to every saved number?

**Episode 284** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Give the original number

*Sara and Sammy look at `move-selection.c` on the office monitor.*

**Sara** “Sammy, we know you've put one blank line into the program. Why don't we just add one to all the numbers we've saved?”

**Sammy** “Try it on the input check. Put your finger on line seven in the first listing and move straight across to the other one. Where's the same check?”

## 0:25–1:15 · Trace the effect of one edit

*Show [Trace the effect of one edit](../../../assets/illustrations/c-workshop/score-series/mark-12-trace.svg) on @image1. Leave the first two line numbers fixed while inserting the blank line.*

**Sara** “Still on seven. Oh, the blank line comes after it. Adding one would point to the return underneath. Can we try the same thing with the division?”

**Sammy** “Yes. Start with ten in the first version. We keep the text of that line, then look for it in the second version. Which line has the division now?”

**Sara** “Eleven. So when I run it with seven, I should get seven back. When I run it with ten, I should get eleven. What about the blank line at two?”

## 1:15–2:20 · Compare both sides of the edit

*Show [Compare both sides of the edit](../../../assets/illustrations/c-workshop/score-series/mark-12-result.svg) on @image1. Compare the first two results before trying the empty source line.*

**Sammy** “Let's look at that one. You can ask the editor to show you an empty row. But if we use empty text as our bookmark, what else could we find in the new listing?”

**Sara** “The other blank line you added. There's nothing in either of them to tell them apart. So this program won't save an empty line.”

**Sammy** “Exactly. Check the three replies in that order. Next we'll close the program altogether and see what we have to write to a file to find that division again.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/12-move-a-bookmark.md) · [Previous episode](283-saved-order.md) · [Next episode](285-save-one-mark.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if I only wrote down the page number?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if I only wrote down the page number?

**Episode 284** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Recover the ID from the original guide, then find it in a revision without using the old page as a new address.

## 0:00–0:38 · An old envelope

*Sara (@image5) empties a folder onto Sammy (@image2)’s desk. A slip of paper falls out.*

**Sara.** I’ve found the notes from the photographer’s first visit. You’re going to laugh. All I wrote on this bookmark was page four.

**Sammy.** Can you remember which copy you were looking at?

**Sara.** It was the first one. It’s still in the envelope with his name on it.

**Sammy.** Then we might be all right. Don’t open the new one just yet. Let’s see what the old one can tell us.

## 0:38–1:14 · One question per guide

**Screen shot · Office display**

Load [bookmark-move-a-bookmark-desk.png](../../../assets/illustrations/office-video/bookmark-move-a-bookmark-desk.png) as @image1.

![Page 4 in the original leads to picture 17 and then to page 3 in the new guide.](../../../assets/illustrations/office-video/bookmark-move-a-bookmark-desk.png)

*Show @image1 on the office monitor. Trace from the ribbon through the number to the revised page.*

*Sammy (@image2) opens the original at the ribbon. Sara (@image5) follows the number across the monitor.*

**Sammy.** What was on page four on the day you made the note?

**Sara.** Seventeen. That’s the photograph with the window beside the lift.

**Sammy.** Right. I’ll write seventeen down. Now you can put that copy away.

**Sara.** So when you open the new one you’re going to ask for seventeen, even though I typed four.

**Sammy.** Exactly. We’ve changed the question halfway through.

## 1:14–1:55 · Read the reply

**Screen shot · Full-screen insert**

Load [bookmark-move-a-bookmark-result.png](../../../assets/illustrations/office-video/bookmark-move-a-bookmark-result.png) as @image1.

![Two bookmarks record the old and new page and title of picture 17.](../../../assets/illustrations/office-video/bookmark-move-a-bookmark-result.png)

*Cut to @image1 full screen. Let Sara read the new caption before showing the original one again.*

*Sara (@image5) reads the two lines and writes on a fresh bookmark.*

**Sara.** Page three, North lift. Shall I cross out the old number?

**Sammy.** Keep it. If somebody rings you with a first edition next week, you’ll want to know why you wrote four.

**Sara.** What happens if I type ten? The new one has ten pages.

**Sammy.** Give it a go. Which book does that number belong to when you type it?

**Sara.** The old one. Ah, there wasn’t a page ten then.

## 1:55–2:19 · Before closing

*Sara (@image5) puts the marked slip in the envelope.*

**Sara.** Next time I’ll write down the picture number as well. Can we get the computer to keep the bookmark for me?

**Sammy.** Yes. We’ll save one and see if we can bring it back after we close the program.

[Work through the example](../../../start/computer-to-c/bookmarks/12-move-a-bookmark.md) · [Previous episode](283-saved-order.md) · [Opening series](index.md)

[Next episode · What will be left when I close the program?](285-save-one-mark.md)

-->
