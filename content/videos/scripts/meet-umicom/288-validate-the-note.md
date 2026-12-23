<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/288-validate-the-note.md

PURPOSE:
Show how to keep the earlier mark when a read fails with protect-mark.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we know the rejected file didn't replace the prompt?

**Episode 288** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Keep an independent copy

*Islam and Sammy look at `protect-mark.c` on the office monitor.*

**Islam** “Sammy, it says the file was rejected. How can we tell whether it changed the bookmark we already had before it noticed the extra line?”

**Sammy** “Let's start with something we can recognise. Read the second line of our first file. Which part of the average program does that take you to?”

## 0:25–1:15 · Compare both fields

*Show [Compare both fields](../../../assets/illustrations/c-workshop/score-series/mark-17-trace.svg) on @image1. Keep the repeated label visible and point to the changed second field.*

**Islam** “The prompt where we ask for three numbers. The other file starts with the same name, but the next line is the division. I'd notice if that one slipped through.”

**Sammy** “Before we try it, make a copy of the mark. The two character arrays sit inside the structure, so when we assign one structure to another we get separate copies of the characters.”

**Islam** “So I've got a copy of the prompt that I can check afterwards. What happens when the new reader gets as far as the division?”

## 1:15–2:20 · Check the original mark

*Show [Check the original mark](../../../assets/illustrations/c-workshop/score-series/mark-17-result.svg) on @image1. Read the two checks independently before changing the input.*

**Sammy** “It keeps that in a temporary structure. It asks for one more line and discovers there's too much in the file. Now read both answers on the terminal.”

**Islam** “Rejected, one. Same fields, one. If we only checked the name of the program we'd have got the second answer even if we'd lost the prompt.”

**Sammy** “Exactly. Compare the name and the text. Then try a valid replacement and predict which answers should change. That will tell you whether your check can actually spot a change.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/17-validate-the-note.md) · [Previous episode](287-one-more-read.md) · [Next episode](289-reopen-photo.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which number do we keep if the new note is wrong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which number do we keep if the new note is wrong?

**Episode 288** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Test a candidate bookmark completely before changing the caller’s saved ID.

## 0:00–0:37 · A premature change

*Islam (@image3) opens the photograph she was working on. Sammy (@image2) offers her a second piece of paper.*

**Islam.** Before you give me that, I want to be able to get back to thirty. I’ve just spent ten minutes finding the right one.

**Sammy.** I’ve got seventeen here. Shall I rub thirty out and write seventeen instead?

**Islam.** Absolutely not. Let me see the rest of the note first.

**Sammy.** That’s exactly what I wanted to show you. We’ve been a little too quick with the rubber.

## 0:37–1:08 · Two places to write

**Screen shot · Office display**

Load [saved-validate-the-note-desk.png](../../../assets/illustrations/office-video/saved-validate-the-note-desk.png) as @image1.

![The current value remains 30 while 17 is checked.](../../../assets/illustrations/office-video/saved-validate-the-note-desk.png)

*Show @image1 on the office monitor. Let Islam put the numbers in separate boxes.*

*Sammy (@image2) draws two boxes. Islam (@image3) writes thirty in the first and seventeen in the second.*

**Sammy.** We’ve got a number we know works and one we’re still checking. Which one does the caller see?

**Islam.** Thirty. If I’ve still got questions about seventeen, I’ll keep it over here.

**Sammy.** Good. Now unfold the note.

**Islam.** There’s another number on it. I’m not going to guess which one they meant.

## 1:08–1:38 · An answer for each file

**Screen shot · Full-screen insert**

Load [saved-validate-the-note-result.png](../../../assets/illustrations/office-video/saved-validate-the-note-result.png) as @image1.

![Three failed replacements keep 30. A valid file changes it to 17.](../../../assets/illustrations/office-video/saved-validate-the-note-result.png)

*Cut to @image1 full screen. Read the saved number after each decision.*

*Islam (@image3) reads the messages. Sammy (@image2) taps the first box after each one.*

**Islam.** Wrong guide. Keep thirty. Letter on the end. Keep thirty. Extra number. Keep thirty. I’m beginning to sound like a broken record.

**Sammy.** One more. That’s the one we wrote yesterday.

**Islam.** Reception, seventeen, nothing else. It’s closed properly as well. All right, you can change it now.

## 1:38–2:07 · Try the other order

*Sammy (@image2) turns the pile of notes upside down.*

**Sammy.** If I give you the good one first, what will you keep when the next one goes wrong?

**Islam.** Seventeen. Now give me that rubber before you change anything else.

**Sammy.** You keep it. I’ll write the result next to each file so we know exactly which one changed the picture.

[Work through the example](../../../start/computer-to-c/bookmarks/17-validate-the-note.md) · [Previous episode](287-one-more-read.md) · [Next episode](289-reopen-photo.md) · [Opening series](index.md)

-->
