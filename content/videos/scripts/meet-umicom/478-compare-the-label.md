<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/478-compare-the-label.md

PURPOSE:
Demonstrate the lesson with check-outline-row.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a valid number have the wrong title?

**Episode 478** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check the pair together

*Adam and Sammy look at `check-outline-row.c` on the office monitor.*

**Adam** “I've got two lines beginning with forty-one. Each has a real title from the course. If I can read both lines, how do I tell which one is right?”

**Sammy** “Read 41. The while Loop and 41. The for Loop as separate candidates. Look up 41 in the outline. Keep the reference title in front of you while you compare each candidate with it.”

## 0:25–1:15 · Compare with one reference

*Show [Compare with one reference](../../../assets/illustrations/c-workshop/score-series/outline-key-18-trace.svg) on @image1. Keep the reference title visible while changing the candidate.*

**Adam** “The first candidate matches. The second title belongs to forty-two. Both lines have sensible punctuation and the same number of fields.”

**Sammy** “The parser checks whether a line can be read. The lookup finds the expected entry by number. Only when that entry exists does the program compare the two complete titles. A zero from strcmp means the strings agree.”

**Adam** “The string comparison gives zero when the words match. Why does the first line of our program print one?”

## 1:15–2:20 · Compare both candidates

*Show [Compare both candidates](../../../assets/illustrations/c-workshop/score-series/outline-key-18-result.svg) on @image1. Read the matching number and differing word aloud.*

**Sammy** “Look at the exclamation mark before the comparison. What does logical negation do to a zero result? Now check what we asked the variable called same to mean.”

**Adam** “It turns zero into one. We're printing the answer to whether the titles agree, instead of printing the comparison result directly.”

**Sammy** “Change the number on the second candidate to 42. The title now belongs to that number. Check for two ones in the output. Then try 49 and find the condition that prevents the program reading a missing title.”

[Follow the written steps](../../../start/computer-to-c/match-photos/18-compare-the-label.md) · [Previous episode](477-original-sheet.md) · [Next episode](479-check-the-set.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if the two lists have the same length but a different order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the two lists have the same length but a different order?

**Episode 478** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Verify the source position and both parts of the camera label.

## 0:00–0:33 · Four and four

*Sammy (@image2) holds two lists up to the light. Islam (@image3) has a third sheet on her desk.*

**Islam.** There you go. Four on yours and four on mine. I put mine in order for you.

**Sammy.** That was kind of you, Islam. Which order?

**Islam.** The order you wanted for the meeting. I thought it’d save you a job.

**Sammy.** It might have given me one. Let’s follow just the second picture through and see where we end up.

## 0:33–1:16 · Read the reference

**Screen shot · Office display**

Load [match-compare-the-label-desk.png](../../../assets/illustrations/office-video/match-compare-the-label-desk.png) as @image1.

![Line three changes from B 09:57 to B 09:59 on the swapped sheet.](../../../assets/illustrations/office-video/match-compare-the-label-desk.png)

*Show @image1 on the office monitor. Zoom in on 09:57 and 09:59.*

*Islam (@image3) puts her finger on the number at the end of the second meeting row.*

**Islam.** It says three at the end. You want me to look at line three of mine?

**Sammy.** Yes. What does it say?

**Islam.** Camera B, nine fifty nine. Photo thirty.

**Sammy.** And what time was on the camera for the one we’re looking for?

**Islam.** Nine fifty seven. Same camera, wrong time. I’ve swapped them round.

**Sammy.** And if we’d only counted the lines?

**Islam.** We’d have printed the wrong caption and nobody would have known until the meeting.

## 1:16–1:48 · Find the original sheet

**Screen shot · Full-screen insert**

Load [match-compare-the-label-result.png](../../../assets/illustrations/office-video/match-compare-the-label-result.png) as @image1.

![The verified photo numbers in meeting order are 8, 44, 30 and 21.](../../../assets/illustrations/office-video/match-compare-the-label-result.png)

*Cut to @image1 full screen. Follow the second place to photo 44.*

*Sammy (@image2) puts the unsorted sheet on screen. Islam (@image3) reads the same line again.*

**Islam.** Line three on this one says nine fifty seven. Forty four. I nearly gave you thirty.

**Sammy.** That’s why we check the writing alongside the number. Look at the order on the screen now. Which one comes after forty four?

**Islam.** Thirty. That’s where I wanted it in the first place.

## 1:48–2:11 · Keep both orders

*Sammy (@image2) clips the original sheets together. Islam (@image3) picks up the meeting copy.*

**Sammy.** Keep the old sheet as it is. We can still give everybody a copy in time order.

**Islam.** So I can sort the copy for the meeting?

**Sammy.** Of course. Just let me finish matching the photographs first.

[Work through the example](../../../start/computer-to-c/match-photos/18-compare-the-label.md) · [Previous episode](477-original-sheet.md) · [Next episode](479-check-the-set.md) · [Opening series](index.md)

-->
