<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/244-missing-position.md

PURPOSE:
Show how to find where a missing name belongs with missing-name.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can three unsuccessful searches give different answers?

**Episode 244** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Write the names in order

*Islam and Sammy look at `missing-name.c` on the office monitor.*

**Islam** “Sammy, I searched for three names that aren't in the average program. One search gave me zero, another gave me two and the last one gave me three. What's it counting?”

**Sammy** “Let's go back to those two brackets. Read the whole answer beside puts. What numbers have you got inside them?”

## 0:25–1:15 · Mark the gaps

*Show [Mark the gaps](../../../assets/illustrations/c-workshop/score-series/lookup-01-trace.svg) on @image1. Mark the space just before scanf without covering the word.*

**Islam** “Two and two. Oh, the second two is where I stop. If I start at two and stop before two, I haven't read anything.”

**Sammy** “Exactly. Now look at the names in order. You've got printf twice and then scanf. Where would you put the word puts if you were adding it to that list?”

**Islam** “After both printf entries, just before scanf. That's where the two comes from. What happens when I look for fgets?”

## 1:15–2:20 · Compare three empty ranges

*Show [Compare three empty ranges](../../../assets/illustrations/c-workshop/score-series/lookup-01-result.svg) on @image1. Subtract the two endpoints on each line.*

**Sammy** “Run your finger along the list from the beginning. Does anything in this list come before fgets? Where would that new entry go?”

**Islam** “Right at the beginning. And strlen would go at the other end. So three is a position after the last name. There's nothing there for me to read.”

**Sammy** “You've got it. Try searching for printf again and compare both ends of that answer. This time the difference between the two numbers tells you exactly how many names you can read.”

[Follow the written steps](../../../start/computer-to-c/lookup/01-missing-position.md) · [Previous episode](243-check-captions.md) · [Next episode](245-empty-guide.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can two empty answers be different?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can two empty answers be different?

**Episode 244** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the exact position of an empty group on a sorted index.

## 0:00–0:34 · Three new headings

*Islam (@image3) is on the phone at reception. Sammy (@image2) has a pencil and an open index in front of him.*

**Islam.** Hey Sammy, can you do me a favour? The designer wants to add three headings to the next guide. I’m sending them across now.

**Sammy.** Arch, Ramp and Yard. We haven’t got any of those in this copy.

**Islam.** I know. She’s asking where she should leave room for them.

**Sammy.** Ah, that’s a rather different question. Have you got a pencil there?

## 0:34–1:05 · Between the lines

**Screen shot · Office display**

Load [desk-missing-position-desk.png](../../../assets/illustrations/office-video/desk-missing-position-desk.png) as @image1.

![Three missing captions would occupy three different gaps.](../../../assets/illustrations/office-video/desk-missing-position-desk.png)

*Show @image1 on the office monitor. Draw each short mark between the lines of the guide.*

*Sammy (@image2) draws a short line in the margin before every heading. Islam (@image3) marks the last gap herself.*

**Sammy.** Start at the top of the index. Where would you put Arch?

**Islam.** Before East entry. I’ll put a mark right at the top.

**Sammy.** And Ramp?

**Islam.** After both lifts and before West door.

**Sammy.** Lovely. Where will you put Yard?

**Islam.** After the last heading. I’m running out of paper down here.

## 1:05–1:53 · Same count, different place

**Screen shot · Full-screen insert**

Load [desk-missing-position-result.png](../../../assets/illustrations/office-video/desk-missing-position-result.png) as @image1.

![Both Ramp positions are 3. Arch is at 0 and Yard at 4.](../../../assets/illustrations/office-video/desk-missing-position-result.png)

*Cut to @image1 full screen. Keep the middle result visible as Islam changes her prediction.*

*Sammy (@image2) circles the three pairs of numbers on the monitor.*

**Sammy.** Now imagine I’d just written zero beside every word you gave me.

**Islam.** You’d be right about how many we had. I still wouldn’t have a clue where to put them.

**Sammy.** Exactly. So today I’m checking both pencil marks against the place you chose. What numbers have you got for Ramp?

**Islam.** Three and three. It’s the gap just before West door.

**Sammy.** Would you ever open the book at position four to read the word there?

**Islam.** No. That mark points past the last slip.

## 1:53–2:12 · Make the mistake visible

*Islam (@image3) rubs out her middle answer and writes zero in its place.*

**Islam.** If I put Ramp at the top, how many pictures of a ramp do I have?

**Sammy.** Still none. Let’s see whether our new check catches the mistake this time.

[Work through the example](../../../start/computer-to-c/lookup/01-missing-position.md) · [Previous episode](243-check-captions.md) · [Next episode](245-empty-guide.md) · [Opening series](index.md)

-->
