<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/530-check-the-column.md

PURPOSE:
Demonstrate the lesson with check-loop-column.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Would the test notice a wrong position?

**Episode 530** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Mark the letter on paper

*Adam and Sammy look at `check-loop-column.c` on the office monitor.*

**Adam** “What if the function told me the change was at column two? The last test would still say it found something.”

**Sammy** “You're right, Adam. It would. Let's make the question more precise. Keep the two strings as they were and find the first different letter yourself. Start with the number and the punctuation.”

## 0:25–1:15 · Count the prefix

*Show [Count the prefix](../../../assets/illustrations/c-workshop/score-series/reader-check-02-trace.svg) on @image1. Ask for the column before running the code.*

**Adam** “Four places before the word Nested. The six letters take me to ten. Then there's another space. So I get twelve for the l.”

**Sammy** “Write twelve in expected. Now look at the second assignment. We're calling the function once and keeping its answer in actual. Why didn't I just call the same function to fill in expected as well?”

**Adam** “If it gave the wrong answer twice, those two numbers could still agree. We'd be checking it against itself.”

## 1:15–2:20 · Compare the two numbers

*Show [Compare the two numbers](../../../assets/illustrations/c-workshop/score-series/reader-check-02-result.svg) on @image1. Change only the expectation, then repeat the command.*

**Sammy** “Exactly. Run the program and compare the two numbers on the same line. Now change the expectation to eleven for one run. Leave the input and the comparison function alone. Which number should move?”

**Adam** “Only the first one. I should still get twelve for actual. I can check the exit status to see whether the test noticed.”

**Sammy** “Try it. Look at column eleven in the original title. It's the space just before the l. That makes it fairly easy to explain where a counting error could have come from.”

[Follow the written steps](../../../start/computer-to-c/line-tests/02-check-the-column.md) · [Previous episode](529-expected-change.md) · [Next episode](531-blank-against-empty.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if the program points at the wrong letter?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the program points at the wrong letter?

**Episode 530** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Catch an answer that names a real change but points to the wrong position.

## 0:00–0:28 · A call from upstairs

*Sara (@image5) has just put the phone down. Sammy (@image2) is looking at a proof in the editor.*

**Sara.** They’ve asked us to be a bit more precise. Someone upstairs has written “there’s a mistake somewhere on that line”.

**Sammy.** Well, there is.

**Sara.** Sammy, I could have told them that. Which letter?

**Sammy.** Fair enough. Before we ask the computer, where would you put the point of that pencil?

## 0:28–1:19 · Start with the number

**Screen shot · Office display**

Load [checks-check-the-column-desk.png](../../../assets/illustrations/office-video/checks-check-the-column-desk.png) as @image1.

![Column five contains i on the left and e on the right.](../../../assets/illustrations/office-video/checks-check-the-column-desk.png)

*Show @image1 on the office monitor. Leave the pencil under the i and e.*

*Sara (@image5) starts to count under the L. Sammy (@image2) slides the page to the right.*

**Sara.** The second letter.

**Sammy.** Second letter of the word. If I put my cursor right at the start of the line, where am I?

**Sara.** On the three. Three, zero, comma, L, i. Five. And we need an e on the other side.

**Sammy.** Write down the five. We’ll check the letters as well.

**Sara.** Why don’t you just ask the computer to count twice?

**Sammy.** If I tell it to count from the wrong place both times, will you notice?

**Sara.** No. It’ll give me the same wrong answer twice. I’ll keep my piece of paper.

## 1:19–1:51 · A wrong prediction

**Screen shot · Full-screen insert**

Load [checks-check-the-column-result.png](../../../assets/illustrations/office-video/checks-check-the-column-result.png) as @image1.

![A deliberate prediction of 4 fails when the comparison returns 5.](../../../assets/illustrations/office-video/checks-check-the-column-result.png)

*Cut to @image1 full screen. Show this insert when Sammy deliberately enters four.*

*Sammy (@image2) types four into the prediction. Sara (@image5) looks at his hand.*

**Sara.** I said five.

**Sammy.** I heard you. Have a look at what I’d get if I counted from zero like I do in an array.

**Sara.** Expected four, received five. That’s quite helpful. I can see both answers without opening the source again.

**Sammy.** Put your five back and see if it agrees.

## 1:51–2:10 · One more question

*Sara (@image5) exchanges the two strips on the desk. Sammy (@image2) points to the numbers.*

**Sara.** Same position. Would the test still pass?

**Sammy.** Read me the two letters in order this time.

**Sara.** E then i. We asked for i then e. So no, it shouldn’t.

[Work through the example](../../../start/computer-to-c/line-tests/02-check-the-column.md) · [Previous episode](529-expected-change.md) · [Next episode](531-blank-against-empty.md) · [Opening series](index.md)

-->
