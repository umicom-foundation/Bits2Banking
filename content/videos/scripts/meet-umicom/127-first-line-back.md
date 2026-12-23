<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/127-first-line-back.md

PURPOSE:
Show how to read and display one line at a time with show-lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is there a blank line after every score?

**Episode 127** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Trace the first newline

*Islam and Sammy look at `show-lines.c` on the office monitor.*

**Islam** “Sammy, have a look at this. I’ve opened the same file in the editor and in the terminal. Why have I got a space between every two scores down here?”

**Sammy** “I’ll tell you what, let’s leave the file alone for a minute. Put the cursor just after 72 in the editor. How did you get from there to the beginning of the next line?”

## 0:25–1:15 · One line in memory

*Show [One line in memory](../../../assets/illustrations/c-workshop/score-series/record-07-trace.svg) on @image1. Trace the last two bytes with the pointer.*

**Islam** “I pressed Enter. So there’s a character there even though I can’t see it on the screen?”

**Sammy** “There is. Let’s follow the first call to fgets. We’ve got plenty of room, so it brings that newline into the array along with the score. Now look at the function I’ve used to print it. What does puts do after it writes a string?”

**Islam** “It starts a new line. Ah, we’ve already moved down once. That’s where the gap comes from.”

## 1:15–2:20 · Compare the same input

*Show [Compare the same input](../../../assets/illustrations/c-workshop/score-series/record-07-result.svg) on @image1. Move across the blank row and compare the two columns.*

**Sammy** “Exactly. Let’s keep the newline we read. Change puts to fputs and tell it where to write. We’ll use the normal terminal output, stdout.”

**Islam** “I’ve saved it and built it again. There they are, three lines together. And I haven’t changed the file.”

**Sammy** “Good. Try it once more with a genuine blank line in a copy. That one should still be there. We want to see exactly what we read.”

[Follow the written steps](../../../start/computer-to-c/records/07-fgets.md) · [Previous episode](126-half-a-record.md) · [Next episode](128-extra-picture.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is there a blank line after every picture?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is there a blank line after every picture?

**Episode 127** · Target 2:25 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read short text lines and account for the newline kept by fgets.

## 0:00–0:26 · A cover sheet grows

*@image4 walks over to @image2 with a print preview.*

**Adam.** Sammy, did you ask for double spacing on the picture list?

**Sammy.** No. Why?

**Adam.** Well, I opened the file. It looks fine. Then I ran the program and I’ve got an empty line after every picture.

**Sammy.** Let’s have a look at what you read and what you printed.

## 0:26–1:10 · Count the moves

**Screen shot · Office display**

Load [row-double.png](../../../assets/illustrations/office-video/row-double.png) as @image1.

![A newline from the file and another from puts would leave an empty row.](../../../assets/illustrations/office-video/row-double.png)

*Load @image1. @image2 points to the backslash and n.*

**Sammy.** What do you think those two marks at the end of Bay two stand for?

**Adam.** A new line.

**Sammy.** Right. We’ve shown it that way so you can see it. When fgets reads this short line it brings the newline in with the text. Now, which function did you use to put the title on screen?

**Adam.** Puts. I like it because it moves down to the next line for me.

**Sammy.** So you’ve just told me the answer. Count how many times we’ve moved down.

**Adam.** Twice. Once for each.

## 1:10–1:55 · Give one function the job

**Screen shot · Full-screen insert**

Load [row-single.png](../../../assets/illustrations/office-video/row-single.png) as @image1.

![Three short titles appear on consecutive lines.](../../../assets/illustrations/office-video/row-single.png)

*Switch @image1 to the compact list. @image4 traces the three rows.*

**Sammy.** Let’s let puts move us down. We’ll look along the text we’ve read for the first carriage return or line feed. When we find it, that’s where we’ll end our string.

**Adam.** Does that change the file?

**Sammy.** Good question. No, we opened it for reading. We’re changing the copy in memory. Run it again.

**Adam.** Bay two, north entry, east door. That’s better. What if the last line doesn’t have that newline?

**Sammy.** Then we’ll reach the end of the string that’s already there.

## 1:55–2:25 · A second experiment

*@image2 marks a narrower space on the printed list.*

**Adam.** Can I use that on any list?

**Sammy.** Well, so far every line fits comfortably in the space we gave it. What happens if I give you just six places?

**Adam.** I can’t fit Bay two with the number as well.

**Sammy.** Let’s see what the next read gives us before we print anything else.

[Work through the example](../../../start/computer-to-c/records/07-fgets.md) · [Previous episode](126-half-a-record.md) · [Next episode](128-extra-picture.md) · [Opening series](index.md)

-->
