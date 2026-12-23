<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/488-extra-prints.md

PURPOSE:
Demonstrate the lesson with extra-topic.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we find a lesson we never asked for?

**Episode 488** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Reverse the search

*Sara and Sammy look at `extra-topic.c` on the office monitor.*

**Sara** “When I search for each number from the original, forty-nine never comes up. I'd like to know when the second file contains something extra.”

**Sammy** “Start with the numbers in loop-revised.txt. For each one, search loop-outline.txt. Mark a number only when the reference has no matching entry. Check the mark against the full course outline as well.”

## 0:25–1:15 · Reverse the direction

*Show [Reverse the direction](../../../assets/illustrations/c-workshop/score-series/outline-compare-04-trace.svg) on @image1. Point to the file supplying the numbers this time.*

**Sara** “Forty-nine is the break statement. It belongs to the course, but it's the only number in the second file that doesn't appear in the first one.”

**Sammy** “The outer loop now visits the second list. The lookup searches the reference. An extra entry is defined relative to this particular extract. Lesson 49 is a real lesson in the course even though it was outside the four entries we selected.”

**Sara** “If I added the same extra entry twice, would I get two messages?”

## 1:15–2:20 · Identify the additional entry

*Show [Identify the additional entry](../../../assets/illustrations/c-workshop/score-series/outline-compare-04-result.svg) on @image1. Find the same entry in the complete outline.*

**Sammy** “Before reaching this loop both files have to pass the loader. Remember the duplicate exercise. At what stage would we find out about the repeated number?”

**Sara** “The loader would stop at the second occurrence. We only compare files after we've established that every number is unique within its own file.”

**Sammy** “Exchange the two input filenames in the source and build the program again. Which lesson now appears as extra? Compare that result with the number called missing in the previous exercise.”

[Follow the written steps](../../../start/computer-to-c/photo-approvals/04-extra-prints.md) · [Previous episode](487-check-the-words.md) · [Next episode](489-approved-set.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How could all four be right and the order still be wrong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How could all four be right and the order still be wrong?

**Episode 488** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reverse the search to identify extra photographs.

## 0:00–0:27 · One left over

*Islam (@image3) has four envelopes and a spare print. Sammy (@image2) counts the labels on the desk.*

**Islam.** Sammy, you’ve just told me every photograph we asked for is here.

**Sammy.** That’s right. Have you found one missing?

**Islam.** No, I’ve got one left over. Have you ordered an extra copy of the entrance?

**Sammy.** I haven’t. Give me the printer’s list. I’d like to try something.

## 0:27–1:07 · Turn the sheets round

**Screen shot · Office display**

Load [approval-extra-prints-desk.png](../../../assets/illustrations/office-video/approval-extra-prints-desk.png) as @image1.

![Search the approval sheet for each number on the printer’s list.](../../../assets/illustrations/office-video/approval-extra-prints-desk.png)

*Show @image1 on the office monitor. Follow the fifth print to the approval list.*

*Sammy (@image2) exchanges the places of the two sheets. Islam (@image3) points to the longer one.*

**Sammy.** We started with our four and found them on the printer’s list. Did we ever get as far as asking about this last one?

**Islam.** No. Once we’d ticked off our four, you stopped.

**Sammy.** This time, read from their sheet. For every number on there, ask me whether it’s on ours.

**Islam.** And keep going until I get to the bottom of their list?

**Sammy.** Exactly. Even if ours is shorter.

## 1:07–1:37 · Look for the extra

**Screen shot · Full-screen insert**

Load [approval-extra-prints-result.png](../../../assets/illustrations/office-video/approval-extra-prints-result.png) as @image1.

![Only the fifth print, photo 55, is missing from the approved list.](../../../assets/illustrations/office-video/approval-extra-prints-result.png)

*Cut to @image1 full screen. Keep the last row highlighted.*

*Islam (@image3) holds the spare print beside the monitor.*

**Islam.** There it is. Fifty five. It’s the other entrance picture.

**Sammy.** That’s useful. We can give them a number when we ring them. What if we’d just counted the photographs?

**Islam.** I’d know I had one too many. I still wouldn’t know which one to send back.

## 1:37–2:08 · Swap a print

*Sammy (@image2) moves the approved entrance picture aside. Islam (@image3) counts again.*

**Sammy.** How many have you got now?

**Islam.** Four. But I’ve still got fifty five and I’ve lost eight. We’d better do both checks before I pack them.

**Sammy.** What will the first one tell you?

**Islam.** That eight is missing. And the one we’ve just written tells me fifty five shouldn’t have been in the envelope.

[Work through the example](../../../start/computer-to-c/photo-approvals/04-extra-prints.md) · [Previous episode](487-check-the-words.md) · [Next episode](489-approved-set.md) · [Opening series](index.md)

-->
