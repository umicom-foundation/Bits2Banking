<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/129-no-final-enter.md

PURPOSE:
Show how to count a final line without a newline with last-line.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a file end just after the last digit?

**Episode 129** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Track unfinished text

*Sara and Sammy look at `last-line.c` on the office monitor.*

**Sara** “Sammy, when I put the cursor after the last 33 and press Enter, have I added another score?”

**Sammy** “Let’s find out. I’ve saved one copy that ends just after the second three and another that ends with a newline. Before we run anything, how many records can you see in each?”

## 0:25–1:15 · Read the last three bytes

*Show [Read the last three bytes](../../../assets/illustrations/c-workshop/score-series/record-09-trace.svg) on @image1. Follow the last digit before looking for a line feed.*

**Sara** “Three in both. But if I just count the newlines in the first copy, I only get two.”

**Sammy** “That’s the bit I want to show you. Watch the little number we’ve called waiting. As soon as we read something after the second newline, we set it to one. Now follow it all the way to the end of the first copy.”

**Sara** “It’s still one. So we add that to the two line breaks and we get three. What happens when we put the last newline back?”

## 1:15–2:20 · Add the pending line

*Show [Add the pending line](../../../assets/illustrations/c-workshop/score-series/record-09-result.svg) on @image1. Point to the two different additions that both give three.*

**Sammy** “We count that break, and we clear waiting. There’s nothing else to count when the file ends. Read the two results side by side.”

**Sara** “Three plus zero and two plus one. I see. What if I just added one every time I reached the end?”

**Sammy** “Try your rule on an empty file. You’d be reporting a line before we’d read a single character. That’s a useful check whenever you’re deciding where to stop.”

[Follow the written steps](../../../start/computer-to-c/records/09-ending.md) · [Previous episode](128-extra-picture.md) · [Next episode](130-hidden-zero.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Have we lost the last picture?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Have we lost the last picture?

**Episode 129** · Target 2:25 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a final line without a newline from a file with no data.

## 0:00–0:27 · One list, two answers

*@image3 sets two copies of a list on the desk beside @image2.*

**Islam.** Hey Sammy, there’s something strange going on. I’ve typed your two lines again and I’m getting one picture less than you are.

**Sammy.** Read me the last title.

**Islam.** East door.

**Sammy.** And what did you do after you typed the r?

**Islam.** I saved the file.

**Sammy.** I think I know what’s happened.

## 0:27–1:11 · The last letter

**Screen shot · Office display**

Load [row-tail.png](../../../assets/illustrations/office-video/row-tail.png) as @image1.

![The file on the right ends after the r in door.](../../../assets/illustrations/office-video/row-tail.png)

*Display @image1. @image2 points just beyond the r in the second file.*

**Sammy.** I pressed Enter before I saved mine. Look at the end of your first line. There’s the newline. That finishes Bay two. Now start reading the second line.

**Islam.** Eight, colon, space, East door. And I’m at the end of the file.

**Sammy.** What would happen if we counted only the newlines?

**Islam.** I’d have one. You’d have two.

**Sammy.** How many pictures can you actually see?

**Islam.** Two on each side. I’d be rather upset if you left that second photograph out.

## 1:11–1:56 · What is waiting?

**Screen shot · Full-screen insert**

Load [row-empty.png](../../../assets/illustrations/office-video/row-empty.png) as @image1.

![A single line feed ends a blank row. An empty file has no rows.](../../../assets/illustrations/office-video/row-empty.png)

*Swap @image1 to the table. @image3 holds up a finger when text is waiting.*

**Sammy.** Let’s remember whether we’ve got any text waiting. As soon as you read the eight, put your finger up. If you come across a newline, count that row and put your finger down.

**Islam.** And if I reach the end with my finger still up?

**Sammy.** Count that last row as well.

**Islam.** But if the file is completely empty, my finger never goes up.

**Sammy.** Precisely. You’ve got no rows. Now what about a file with just one newline?

**Islam.** There’s a line there, but it’s blank.

## 1:56–2:25 · A row needs a number

*@image2 holds a blank sheet up to @image3.*

**Sammy.** Would you put a blank line in the exhibition catalogue as a picture?

**Islam.** I’d have to ask you for a number and a title first.

**Sammy.** Good. That’s why we count the lines before we decide whether they make sense. We can point you back to the right one if something’s missing.

[Work through the example](../../../start/computer-to-c/records/09-ending.md) · [Previous episode](128-extra-picture.md) · [Next episode](130-hidden-zero.md) · [Opening series](index.md)

-->
