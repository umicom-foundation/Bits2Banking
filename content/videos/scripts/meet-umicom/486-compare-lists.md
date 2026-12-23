<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/486-compare-lists.md

PURPOSE:
Demonstrate the lesson with position-count.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does exchanging two rows count as one change or two?

**Episode 486** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Compare one row at a time

*Islam and Sammy look at `position-count.c` on the office monitor.*

**Islam** “I only made one exchange in the file, but the result says there are two differences. I'm trying to understand what we're actually counting.”

**Sammy** “In loop-order.txt the first two entries have exchanged places. Draw a tick beside each position where the number agrees with the original. Count the positions without ticks. Leave the titles aside for this exercise.”

## 0:25–1:15 · Compare the two positions

*Show [Compare the two positions](../../../assets/illustrations/c-workshop/score-series/outline-compare-02-trace.svg) on @image1. Point to the two positions involved in one exchange.*

**Islam** “I have two positions without ticks. I moved one entry down and the other one up. It's one exchange but it affects two places.”

**Sammy** “The program first requires equal lengths. Then it compares the numbers at each index. A mismatch increases the counter once for that position. The loop continues to the end even after it has found the first difference.”

**Islam** “Could I divide the number of differences by two to find out how many exchanges somebody made?”

## 1:15–2:20 · Count the affected rows

*Show [Count the affected rows](../../../assets/illustrations/c-workshop/score-series/outline-compare-02-result.svg) on @image1. Check the total against the number of printed rows.*

**Sammy** “Try exchanging the same two rows twice. The second exchange puts the file back into its original order. What would our program tell you then?”

**Islam** “It would tell me there are no differences. It can compare the two files I have now, but it can't tell me how many edits happened in between.”

**Sammy** “Change the second filename to loop-outline.txt. Predict the number of messages before the total. If the files have different lengths this example returns one before the comparison. Why is that check there?”

[Follow the written steps](../../../start/computer-to-c/photo-approvals/02-compare-lists.md) · [Previous episode](485-read-the-note.md) · [Next episode](487-check-the-words.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do different rows mean different photographs?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do different rows mean different photographs?

**Episode 486** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Explain exactly what an ordered comparison tells you.

## 0:00–0:33 · A red pencil

*Adam (@image4) is about to draw a line through the printer’s copy. Sammy (@image2) takes a closer look.*

**Adam.** Sammy, I think they’ve sent us the wrong pictures. The second one on here is forty four. We asked for thirty.

**Sammy.** Did we ask them to keep our order?

**Adam.** Well, no. You asked for them in time order, didn’t you?

**Sammy.** I did. Keep the red pencil handy though. You’ve found a difference. Let’s work out what it means.

## 0:33–1:05 · Put the lists together

**Screen shot · Office display**

Load [approval-compare-lists-desk.png](../../../assets/illustrations/office-video/approval-compare-lists-desk.png) as @image1.

![The printer placed 44 second and 30 third.](../../../assets/illustrations/office-video/approval-compare-lists-desk.png)

*Show @image1 on the office monitor. Cover the last two lines, then show them.*

*Sammy (@image2) puts the two files side by side. Adam (@image4) covers the bottom half of the screen.*

**Sammy.** First row?

**Adam.** Eight on both. The words are the same too.

**Sammy.** Second row?

**Adam.** Thirty on our copy, forty four on theirs. I can see thirty just underneath.

**Sammy.** If I stop comparing the moment I get a difference, what have I proved?

**Adam.** They’re different in that position. You haven’t proved anything’s missing.

## 1:05–1:47 · Read the question

**Screen shot · Full-screen insert**

Load [approval-compare-lists-result.png](../../../assets/illustrations/office-video/approval-compare-lists-result.png) as @image1.

![Having the same number of rows does not settle which photographs were sent.](../../../assets/illustrations/office-video/approval-compare-lists-result.png)

*Cut to @image1 full screen. Read the open questions aloud.*

*Sammy (@image2) points to the message underneath the two counts.*

**Sammy.** Read that message out for me.

**Adam.** Check contents or order. It doesn’t say which one.

**Sammy.** Suppose I gave you the very same list twice. What should it say then?

**Adam.** Same records in order. Can I try that?

**Sammy.** Yes. Give it the name of the approved file as the reply.

**Adam.** That works. So the program can tell me whether I’ve got an exact copy of the list in the same order.

## 1:47–2:10 · Change the question

*Adam (@image4) circles the number thirty. Sammy (@image2) opens the meeting copy.*

**Adam.** I’d like it to tell me whether thirty is on the other list, wherever they put it.

**Sammy.** Let’s do that next. We know which number we want. We can look for it anywhere on their sheet.

[Work through the example](../../../start/computer-to-c/photo-approvals/02-compare-lists.md) · [Previous episode](485-read-the-note.md) · [Next episode](487-check-the-words.md) · [Opening series](index.md)

-->
