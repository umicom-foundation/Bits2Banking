<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/338-problem-line.md

PURPOSE:
Show how to report the row with the invalid number with binding-row.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the message say row three when only two names were saved?

**Episode 338** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count the physical lines

*Adam and Sammy look at `binding-row.c` on the office monitor.*

**Adam** “Sammy, it says there's a mistake on row three. I've only saved two names. Has it found another entry somewhere?”

**Sammy** “Let's open the file in a text editor. Turn on the numbers down the left. What's the first thing you see alongside the number one?”

## 0:25–1:15 · Count every row

*Show [Count every row](../../../assets/illustrations/c-workshop/score-series/named-26-trace.svg) on @image1. Count from the header and underline the final x.*

**Adam** “The name of the source file. So my first entry is on row two. That makes average the third row. There's an x after the ten.”

**Sammy** “Exactly. If I told you the second entry was wrong, you'd have to remember to allow for that header. Giving you the physical row takes you straight to the text.”

**Adam** “I can see the one next to status. That's the reader telling us it refused the file. Why is there a zero at the bottom of the terminal?”

## 1:15–2:20 · Separate the two replies

*Show [Separate the two replies](../../../assets/illustrations/c-workshop/score-series/named-26-result.svg) on @image1. Identify the reader status and then the exit code of the checking program.*

**Sammy** “We've asked this little program to check two things. Did the reader refuse the bad file, and did it tell us the right row? What answer would you give to both questions?”

**Adam** “Yes to both. So the program that checked the reader did what we wanted. What if I fix the row and run the same check?”

**Sammy** “Try it in a copy. The reader should accept your correction. The check is still expecting the bad example, so look carefully at which of those two status values changes.”

[Follow the written steps](../../../start/computer-to-c/named-marks/26-problem-line.md) · [Previous episode](337-read-the-header.md) · [Next episode](339-keep-my-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which line do you want me to correct?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which line do you want me to correct?

**Episode 338** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep a file line number separate from the number of accepted cards.

## 0:00–0:37 · An unhelpful message

*Adam (@image4) looks over at Sammy (@image2) from a second monitor.*

**Adam.** Sammy, it says check the list. I’ve checked the list. It’s definitely there.

**Sammy.** I can see why you’re looking at me like that. What would you have liked me to tell you?

**Adam.** Which file for a start. Then which line. And if you know what’s wrong with it, that would be nice as well.

**Sammy.** Fair enough. Let’s start with the one we were looking at yesterday.

## 0:37–1:13 · Number the lines

**Screen shot · Office display**

Load [names-problem-line-desk.png](../../../assets/illustrations/office-video/names-problem-line-desk.png) as @image1.

![Line 3 is the second card in this file.](../../../assets/illustrations/office-video/names-problem-line-desk.png)

*Show @image1 on the office monitor. Show the B on line three.*

*Sammy (@image2) counts from the heading. Adam (@image4) keeps a finger beside the first incorrect number.*

**Adam.** Reception is line one. Arrival is line two. There’s seventeen with the B again. Line three.

**Sammy.** How many cards have we accepted by the time we get there?

**Adam.** Just arrival. So if I told somebody the count was one they’d be looking at the heading.

**Sammy.** Exactly. We need to include the heading and the line we’re trying to read.

## 1:13–1:49 · Three different replies

**Screen shot · Full-screen insert**

Load [names-problem-line-result.png](../../../assets/illustrations/office-video/names-problem-line-result.png) as @image1.

![Every reply identifies the first problem in that file.](../../../assets/illustrations/office-video/names-problem-line-result.png)

*Cut to @image1 full screen. Read the line numbers before explaining the messages.*

*Adam (@image4) reads the complaints and opens the second file.*

**Adam.** Name already used. Line four. There’s arrival again. It was on line two as well. Why didn’t you point to that one?

**Sammy.** We were quite happy with that name the first time. It’s the second request we need to ask you about.

**Adam.** And line six is asking for the fifth place because there’s a heading at the top.

## 1:49–2:10 · A shorter phone call

*Sammy (@image2) picks up the telephone.*

**Sammy.** Shall I ring you and tell you to check the list again?

**Adam.** Only if you want me to ring you straight back. Tell me which line and I’ll get on with it.

[Work through the example](../../../start/computer-to-c/named-marks/26-problem-line.md) · [Previous episode](337-read-the-header.md) · [Next episode](339-keep-my-list.md) · [Opening series](index.md)

-->
