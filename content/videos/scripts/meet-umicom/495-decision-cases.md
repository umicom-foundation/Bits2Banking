<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/495-decision-cases.md

PURPOSE:
Demonstrate the lesson with check-three-counts.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which count did we forget to check?

**Episode 495** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Change one count at a time

*Islam and Sammy look at `check-three-counts.c` on the office monitor.*

**Islam** “I tried the case where all three counts are zero and the one where a lesson is missing. How would I find out if the function ignored an extra entry?”

**Sammy** “Write the three headings missing, extra and changed. Start with three zeros. Make three more rows by putting a single one under a different heading each time. Finally write a row with all three counts set to one.”

## 0:25–1:15 · Isolate the three inputs

*Show [Isolate the three inputs](../../../assets/illustrations/c-workshop/score-series/outline-test-03-trace.svg) on @image1. Read the third row across all four columns.*

**Islam** “The third case leaves the other two counts at zero. If the function ignores extra, there's nothing else there to make it refuse.”

**Sammy** “Each test row contains its own expected answer. The loop calls the function with that row's counts. On a disagreement it prints the case number and both answers. It carries on so one failure cannot hide another.”

**Islam** “Could the last case catch the same mistake? It has an extra entry as well.”

## 1:15–2:20 · Read the failure count

*Show [Read the failure count](../../../assets/illustrations/c-workshop/score-series/outline-test-03-result.svg) on @image1. Describe what a disagreement would print before the total.*

**Sammy** “Cover the extra column in the last row. Are any other counts still large enough to make the answer zero? Now cover the same column in case three.”

**Islam** “The last row would still be refused for two other reasons. In case three the extra count is the only reason, so that's the one that would fail.”

**Sammy** “Change only the expectation of the third case to one. Look for Case 3 expected 1 got 0 and one failure. Restore the zero. Which single case would expose a function that ignored only the extra count?”

[Follow the written steps](../../../start/computer-to-c/caption-tests/03-decision-cases.md) · [Previous episode](494-a-good-refusal.md) · [Next episode](496-one-word-change.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which of the three counts did we forget to check?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which of the three counts did we forget to check?

**Episode 495** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Give each set of inputs a name and its own expected answer.

## 0:00–0:46 · Four slips

*Sara (@image5) puts four slips on Sammy (@image2)’s desk. One is blank apart from a tick.*

**Sara.** I’ve done the missing one. I’ve done the extra one. And I’ve done the one where the printer changed the wording.

**Sammy.** What’s the tick for?

**Sara.** That’s the one that was right in the first place. I don’t want you refusing every single order.

**Sammy.** Good thinking. If I wrote a function that always said no, how many of those slips would it get right?

**Sara.** Three. That’s quite worrying.

**Sammy.** And that’s why I like the slip with the tick. It would catch me out straight away.

## 0:46–1:16 · Change one thing

**Screen shot · Office display**

Load [test-decision-cases-desk.png](../../../assets/illustrations/office-video/test-decision-cases-desk.png) as @image1.

![Different rows isolate the missing, extra and wording conditions.](../../../assets/illustrations/office-video/test-decision-cases-desk.png)

*Show @image1 on the office monitor. Read the extra row from left to right.*

*Sammy (@image2) shows the four rows. Sara (@image5) points at the second column of numbers.*

**Sammy.** Talk me through this line.

**Sara.** None missing, one extra, no words changed. I expect it to say no.

**Sammy.** Why didn’t you put all three problems on the same slip?

**Sara.** Because you might spot the first one and miss the other two. I’d never know which ones you’d checked.

## 1:16–1:47 · Remember a failure

**Screen shot · Full-screen insert**

Load [test-decision-cases-result.png](../../../assets/illustrations/office-video/test-decision-cases-result.png) as @image1.

![All four predicted outcomes should match in this example.](../../../assets/illustrations/office-video/test-decision-cases-result.png)

*Cut to @image1 full screen. Mark the extra row while discussing a possible failure.*

*Sammy (@image2) moves down the results. Sara (@image5) puts a pencil beside the third line.*

**Sammy.** Imagine that third one failed. Would you like me to stop?

**Sara.** Keep going. I want to see the last one as well.

**Sammy.** And if that last one passes?

**Sara.** You’ve still got a problem with the extra print. Don’t rub it out just because the next one’s right.

## 1:47–2:10 · One more slip

*Sara (@image5) writes another row at the bottom. Sammy (@image2) reads the numbers aloud.*

**Sammy.** Zero, two, zero. Two extra pictures. Didn’t we just check that?

**Sara.** We checked one. What if someone wrote the program to ask whether there’s exactly one extra?

**Sammy.** That’s a very good reason to keep that slip.

[Work through the example](../../../start/computer-to-c/caption-tests/03-decision-cases.md) · [Previous episode](494-a-good-refusal.md) · [Next episode](496-one-word-change.md) · [Opening series](index.md)

-->
