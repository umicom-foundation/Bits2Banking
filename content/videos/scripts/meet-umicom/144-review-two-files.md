<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/144-review-two-files.md

PURPOSE:
Show how to compare two complete score files with compare-files.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can one row move and change at the same time?

**Episode 144** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Draw the matches first

*Sara and Sammy look at `compare-files.c` on the office monitor.*

**Sara** “Sammy, you’ve got three records on the screen. The report says three moved and one changed. That sounds like four records.”

**Sammy** “Let’s check the one you’re pointing at. Position one used to be right at the top. Where is it now?”

## 0:25–1:15 · Follow each position

*Show [Follow each position](../../../assets/illustrations/c-workshop/score-series/record-24-trace.svg) on @image1. Mark the row where both columns changed.*

**Sara** “It’s on the second row. And the score’s gone up from 72 to 73. Oh, so I’ve already counted that one twice.”

**Sammy** “Yes. You’ve answered two questions about it. Look at the two comparisons inside the loop. The first compares the places in the arrays. What does the second one compare?”

**Sara** “The old score with the new one. The other two positions have moved as well, but their scores haven’t changed. That makes three moves and one change.”

## 1:15–2:20 · Count moves independently

*Show [Count moves independently](../../../assets/illustrations/c-workshop/score-series/record-24-result.svg) on @image1. Read both counts before showing the identical-file check.*

**Sammy** “Exactly. Now give the program the original file twice. What do you expect, and what would you see if you gave it the file with the repeated position?”

**Sara** “With the original twice, both counts should be zero. With the repeated position I don’t think I can even decide which rows to match.”

**Sammy** “That’s right. We check both files first. If the comparison can’t go ahead, we say so. Two zeroes would have told you we’d checked the records and found them identical.”

[Follow the written steps](../../../start/computer-to-c/records/24-reconcile.md) · [Previous episode](143-missing-and-new.md) · [Next episode](145-caption-columns.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we trust the differences between these two sheets?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we trust the differences between these two sheets?

**Episode 144** · Target 2:30 · Umicom office

**Cast** Sammy, Islam, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Validate two files before printing a report of additions, removals and changes.

## 0:00–0:28 · A report on hold

*@image3 brings over the catalogue. @image4 and @image5 join @image2 at the monitor.*

**Islam.** Sammy, can I send the new picture list to the printer?

**Sammy.** Give me a minute. Adam, what did you find when you compared the two lists?

**Adam.** North entry’s gone and there’s a new picture of the south gate.

**Sara.** Hang on. I sent two files over. Which one did you use?

**Sammy.** That’s a very good question.

## 0:28–1:13 · A reason to stop

**Screen shot · Office display**

Load [compare-gate.png](../../../assets/illustrations/office-video/compare-gate.png) as @image1.

![Invalid text on line two stops the comparison.](../../../assets/illustrations/office-video/compare-gate.png)

*Display @image1. @image5 points to the x in the revised list.*

**Sara.** Look at the second line. That’s the copy I was using to try the error messages.

**Sammy.** Suppose I just leave that line out and compare whatever I’ve managed to read. What would happen?

**Islam.** You’d be telling me something had disappeared when you didn’t have a complete list to begin with.

**Sammy.** Exactly. So we check the first file, then we check the second. If either of them fails we tell you which one needs attention. Where do we stop this time?

**Adam.** Line two of the revised sheet.

## 1:13–1:58 · The corrected edition

**Screen shot · Full-screen insert**

Load [compare-report.png](../../../assets/illustrations/office-video/compare-report.png) as @image1.

![The report gives one changed title, one removal, one addition and one unchanged picture.](../../../assets/illustrations/office-video/compare-report.png)

*Replace @image1 with the complete comparison. @image2 lets each person read one result.*

**Sara.** Here’s the file I meant to send you.

**Sammy.** Lovely. Now we’ve got two complete lists. Islam, what’s the first change?

**Islam.** Picture five. Bay two should read Bay three.

**Adam.** Seven’s come off the list and twelve’s been added.

**Sara.** And my photograph of the east door is still there.

**Sammy.** How did you know? It doesn’t even mention East door in the report.

**Sara.** There’s one unchanged picture. I found number eight in both files and the titles are identical. You’ve just moved it.

## 1:58–2:30 · One final check

*@image2 turns back to @image3. @image4 moves the two printouts around.*

**Sammy.** Before you send it, Adam, what happens if you give the program those files in the opposite order?

**Adam.** The new picture becomes the missing one and the arrow on the first line points back to Bay two.

**Islam.** Then I’ll check which file I’ve got on the right before I do anything else.

**Sammy.** Good idea. Let’s have one last look at that proof.

[Work through the example](../../../start/computer-to-c/records/24-reconcile.md) · [Previous episode](143-missing-and-new.md) · [Compare two sheets](../../../simple-steps/compare-picture-files.md) · [Opening series](index.md)

[Next episode · Why did the editor swap my columns?](145-caption-columns.md)

-->
