<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/287-one-more-read.md

PURPOSE:
Show how to check for an unexpected third line with reject-extra.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does a two-line file need a third read?

**Episode 287** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read once more

*Sara and Sammy look at `reject-extra.c` on the office monitor.*

**Sara** “Sammy, you're reading the file three times. I thought we agreed to put the name on one line and the statement on the next. What's on the third line?”

**Sammy** “That's the question. Put these two files side by side. Cover everything below the second line. Can you tell which file fits the format we agreed on?”

## 0:25–1:15 · Compare the third read

*Show [Compare the third read](../../../assets/illustrations/c-workshop/score-series/mark-16-trace.svg) on @image1. Cover the third row until the first two agree.*

**Sara** “No. They've both got the same name and the same division. If we stopped after the second read we'd say they're both fine.”

**Sammy** “Now uncover the bottom of the screen. There's another statement in one of them. We only want one bookmark per file. How could our program discover that extra statement?”

**Sara** “Ask for another line. In the shorter file we'd reach the end. In the longer one we'd actually get some text. What if I press Enter after the semicolon?”

## 1:15–2:20 · Check both file statuses

*Show [Check both file statuses](../../../assets/illustrations/c-workshop/score-series/mark-16-result.svg) on @image1. Explain why the check itself succeeds when the longer file is refused.*

**Sammy** “That finishes your second line. Press Enter once more and you've added a third line with nothing in it. That's still an extra line. Now compare the two replies.”

**Sara** “Zero for the file with two lines and one for the file with three. Why did the command itself finish with zero?”

**Sammy** “We asked it to check both cases. It accepted the first file and refused the second. Try the extra empty line in a practice copy and see if it spots that as well.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/16-one-more-read.md) · [Previous episode](286-read-one-mark.md) · [Next episode](288-validate-the-note.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do you know there’s nothing else in the file?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do you know there’s nothing else in the file?

**Episode 287** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read once beyond the two required rows and distinguish the end of input from an extra row or an error.

## 0:00–0:31 · Two identical replies

*Sara (@image5) has put two slips on the desk with the bottom edges tucked underneath the keyboard.*

**Sara.** Which one did you read out to me yesterday?

**Sammy.** Reception, seventeen. Either of them by the look of it.

**Sara.** All right, lift the keyboard up a little bit.

**Sammy.** Ah, there’s a forty-two underneath this one. You could have told me!

**Sara.** Well, I wanted to see if your program would spot it before you did.

## 0:31–1:04 · Try once more

**Screen shot · Office display**

Load [saved-one-more-read-desk.png](../../../assets/illustrations/office-video/saved-one-more-read-desk.png) as @image1.

![A third read returns the end in one file and 42 in the other.](../../../assets/illustrations/office-video/saved-one-more-read-desk.png)

*Show @image1 on the office monitor. Reveal the last entry on the right only after the question.*

*Sammy (@image2) lays the two files side by side. Sara (@image5) moves her pen past the second row.*

**Sammy.** We read two lines. What’s the simplest way of finding out if there’s a third?

**Sara.** Try to read one more.

**Sammy.** Exactly. With the first file the reader comes back and says there’s nothing left. With this one it brings back forty-two.

**Sara.** What if I’d pressed Enter twice and left that last line empty?

## 1:04–1:43 · An empty row

**Screen shot · Full-screen insert**

Load [saved-one-more-read-result.png](../../../assets/illustrations/office-video/saved-one-more-read-result.png) as @image1.

![A second newline creates a blank row.](../../../assets/illustrations/office-video/saved-one-more-read-result.png)

*Cut to @image1 full screen. Pause after the first line break and then show the next one.*

*Sammy (@image2) marks the end of the second line. Sara (@image5) points to the empty space below.*

**Sammy.** The first time you press Enter you finish writing seventeen. Press it again and you’ve given me a line with nothing on it.

**Sara.** So there’s a difference between an empty line and no line at all.

**Sammy.** Yes. And if the computer has trouble reading the file, that’s a different answer again. We mustn’t mistake a problem reading it for the end of it.

## 1:43–2:08 · A last question

*Sara (@image5) hands Sammy (@image2) the shorter note, with a letter after the number.*

**Sara.** Have a look at this one. Two lines. Is it all right?

**Sammy.** Count the lines and it’s fine. Read what you’ve written and we’ve got the letter B back again.

**Sara.** Then I’ll wait until we’ve checked both before I tell the printer.

[Work through the example](../../../start/computer-to-c/bookmarks/16-one-more-read.md) · [Previous episode](286-read-one-mark.md) · [Next episode](288-validate-the-note.md) · [Opening series](index.md)

-->
