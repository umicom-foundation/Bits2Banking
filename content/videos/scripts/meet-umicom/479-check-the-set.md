<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/479-check-the-set.md

PURPOSE:
Demonstrate the lesson with requested-topics.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Should the search stop after the first missing number?

**Episode 479** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check each request

*Sara and Sammy look at `requested-topics.c` on the office monitor.*

**Sara** “I asked for fifty, forty-nine, forty-two and a hundred and twenty. The first number is in the list and the second one isn't. I'd like to know about the other two as well.”

**Sammy** “Write the four requested numbers in one column. Beside each one, put a tick only if you can find it in the extract. Compare your last two decisions with your first two.”

## 0:25–1:15 · Mark the requests

*Show [Mark the requests](../../../assets/illustrations/c-workshop/score-series/outline-key-19-trace.svg) on @image1. Pause at the first missing number and then continue down the list.*

**Sara** “I found forty-two but I couldn't find a hundred and twenty. If I'd stopped at forty-nine I'd have to start another search to learn that.”

**Sammy** “The search function can stop when it finds a particular number. The outer loop still has a separate job. It makes one call per request, prints the missing numbers and increases the count only for those requests.”

**Sara** “How does the program know it's reached the end of the requests when a hundred and twenty is also a valid course number?”

## 1:15–2:20 · Check the complete list of misses

*Show [Check the complete list of misses](../../../assets/illustrations/c-workshop/score-series/outline-key-19-result.svg) on @image1. Count the two lines before the total.*

**Sammy** “Look at the loop limit. We divide the size of the array by the size of one element. Does that calculation need to read any of the numbers stored in it?”

**Sara** “No. It counts the positions in the array. We don't have to reserve a lesson number to signal the end.”

**Sammy** “Add 43 at the end of the array and run the program again. The number of requests increases by one. The number of missing entries should stay at two. Why does the loop include the new element automatically?”

[Follow the written steps](../../../start/computer-to-c/match-photos/19-check-the-set.md) · [Previous episode](478-compare-the-label.md) · [Next episode](480-caption-the-report.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happens if just one photo has no caption?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens if just one photo has no caption?

**Episode 479** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Collect missing photo numbers before deciding whether to print.

## 0:00–0:44 · Four spaces on a page

*Sammy (@image2) shows a page with four empty spaces. Islam (@image3) opens the guide.*

**Islam.** I’ve got ten photographs in here and you only want four. That should be easy enough.

**Sammy.** Do me a favour. Find me eight, forty four, thirty and ninety nine.

**Islam.** Eight is the east entrance. Forty four is the lift lobby. Thirty’s the lift. Where did you get ninety nine from?

**Sammy.** It came in on the last slip. Can you find it?

**Islam.** No. There isn’t a ninety nine in this copy.

**Sammy.** Let me check which set the slip belongs to.

## 0:44–1:19 · Read each request

**Screen shot · Office display**

Load [match-check-the-set-desk.png](../../../assets/illustrations/office-video/match-check-the-set-desk.png) as @image1.

![The guide has captions for 8, 44 and 30. It has no entry for 99.](../../../assets/illustrations/office-video/match-check-the-set-desk.png)

*Show @image1 on the office monitor. Keep the last space empty.*

*Islam (@image3) puts a tick beside the first three. Sammy (@image2) points to the last space.*

**Sammy.** Shall I use the caption on the next page?

**Islam.** You could, if you wanted a lovely picture of a lift with the wrong words underneath it.

**Sammy.** I’ll leave the printer alone then. What would be useful to you while you’ve got the guide open?

**Islam.** Tell me which ones are missing. All of them if there’s more than one.

## 1:19–1:48 · Keep checking

**Screen shot · Full-screen insert**

Load [match-check-the-set-result.png](../../../assets/illustrations/office-video/match-check-the-set-result.png) as @image1.

![The report identifies photo 99 as the missing request.](../../../assets/illustrations/office-video/match-check-the-set-result.png)

*Cut to @image1 full screen. Read the missing number before the total.*

*Sammy (@image2) shows the reply. Islam (@image3) puts the slip aside.*

**Sammy.** That’s why we keep going through the requests. We write down the number each time we can’t find one. What does the last line tell you?

**Islam.** We’ve got three of the four I asked for. That saves me going back through the whole guide.

## 1:48–2:08 · Read the original

*Islam (@image3) finds the original sleeve. Sammy (@image2) waits to hear the number.*

**Islam.** The fourth one in the morning set was twenty one. I’ll check that’s the one they want.

**Sammy.** Good. Once you’ve checked, change the request and see whether all four are there.

[Work through the example](../../../start/computer-to-c/match-photos/19-check-the-set.md) · [Previous episode](478-compare-the-label.md) · [Next episode](480-caption-the-report.md) · [Opening series](index.md)

-->
