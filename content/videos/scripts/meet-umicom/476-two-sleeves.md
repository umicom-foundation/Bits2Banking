<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/476-two-sleeves.md

PURPOSE:
Demonstrate the lesson with duplicate-topic.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the reader report line three when line one has the same number?

**Episode 476** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Follow the accepted entries

*Sara and Sammy look at `duplicate-topic.c` on the office monitor.*

**Sara** “There are two entries for lesson forty-one. The error says row three. The first one is on row one. How does the program decide which one to report?”

**Sammy** “Open loop-repeat.txt. Read the first row and write down its number. Do the same for the second row. Just before reading the third, list the numbers that are already present.”

## 0:25–1:15 · Check the next number

*Show [Check the next number](../../../assets/illustrations/c-workshop/score-series/outline-key-16-trace.svg) on @image1. Mark the earlier number when you reach row three.*

**Sara** “I have forty-one and forty-two. At the third line I can finally tell the file contains a repeat. There was no way to tell from the first line alone.”

**Sammy** “The append function checks the new number against the accepted rows. The third row is the first one that repeats an existing number. The loader reports the count of accepted rows plus one. It leaves the earlier four-entry list intact.”

**Sara** “Where do the four retained entries come from if the input file has only three lines?”

## 1:15–2:20 · Separate reader status from program status

*Show [Separate reader status from program status](../../../assets/illustrations/c-workshop/score-series/outline-key-16-result.svg) on @image1. Explain why the retained count is four and not two.*

**Sammy** “Look at the initial value of current. We began with a complete copy of the outline. When the input failed, which list was left in place?”

**Sara** “The original four entries. The two good rows we read were in a temporary list. They never replaced the original.”

**Sammy** “In a separate copy, change the last line to 43. Nested loops and point the program at the copy. The loader should accept three entries. This check expects a duplicate, so the program itself should now return one.”

[Follow the written steps](../../../start/computer-to-c/match-photos/16-two-sleeves.md) · [Previous episode](475-correct-a-sleeve.md) · [Next episode](477-original-sheet.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the same camera take two photos in a minute?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the same camera take two photos in a minute?

**Episode 476** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reject repeated photo numbers and ambiguous labels separately.

## 0:00–0:38 · Two clicks

*Sara (@image5) presses the shutter twice. Sammy (@image2) watches the clock above the desk.*

**Sara.** There you go, Sammy. I’ve broken your program.

**Sammy.** Have you now? What have you done?

**Sara.** Two photographs. Same camera. Same minute. Which one did I take first?

**Sammy.** You know what, Sara, you’ve just shown us something we forgot to write down. Show me what’s on the back.

**Sara.** Two different numbers. I know which picture is which. I just can’t tell you which came first from that clock.

## 0:38–1:08 · Look for the number

**Screen shot · Office display**

Load [match-two-sleeves-desk.png](../../../assets/illustrations/office-video/match-two-sleeves-desk.png) as @image1.

![One pair repeats the number 44. The other repeats camera B and 09:57.](../../../assets/illustrations/office-video/match-two-sleeves-desk.png)

*Show @image1 on the office monitor. Show the two number 44s before pointing to B 09:57.*

*Sammy (@image2) puts a second slip under the first. Sara (@image5) reads the last column.*

**Sammy.** Before we tackle that, have a look at these two. Different times. Can I add the second one?

**Sara.** No. You’ve used forty four twice. You need to check which print you were looking at.

**Sammy.** Good. Now I’ll give you a different number but put the original time back.

## 1:08–1:45 · Look for the label

**Screen shot · Full-screen insert**

Load [match-two-sleeves-result.png](../../../assets/illustrations/office-video/match-two-sleeves-result.png) as @image1.

![The count rises to two only on the fourth request.](../../../assets/illustrations/office-video/match-two-sleeves-result.png)

*Cut to @image1 full screen. Pause on the two unchanged totals.*

*Sara (@image5) reads the reply and counts the accepted sleeves.*

**Sara.** That’s what I did with the camera. Two picture numbers and the same label.

**Sammy.** Right. We’re trying to match a list that only gives us the camera and minute. It would fit either picture. How many have we accepted?

**Sara.** Just the first. You haven’t kept either of the mistakes.

**Sammy.** And now I can use thirty with the correct reading.

## 1:45–2:11 · Improve the label

*Sammy (@image2) looks at the filenames on the camera. Sara (@image5) points at the counter.*

**Sara.** Would it help if I wrote the filename beside each one when I took it?

**Sammy.** Yes, if it’s different for each photograph and we keep it on both lists. Then we could look at the clock whenever we wanted to know the time.

[Work through the example](../../../start/computer-to-c/match-photos/16-two-sleeves.md) · [Previous episode](475-correct-a-sleeve.md) · [Next episode](477-original-sheet.md) · [Opening series](index.md)

-->
