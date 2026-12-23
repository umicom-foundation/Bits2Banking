<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/494-a-good-refusal.md

PURPOSE:
Demonstrate the lesson with check-rejection.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can zero mean the check passed?

**Episode 494** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read the questions separately

*Sara and Sammy look at `check-rejection.c` on the office monitor.*

**Sara** “Sammy, I get zero from the comparison, then I see Pass and another zero in the terminal. I'm not sure which of those results I should be reading.”

**Sammy** “Set the missing count to one. Ask whether the two lists have the same content. Write down your answer. Now ask whether the program gave the answer you expected. Those are two separate questions.”

## 0:25–1:15 · Separate the two decisions

*Show [Separate the two decisions](../../../assets/illustrations/c-workshop/score-series/outline-test-02-trace.svg) on @image1. Point at the missing count before asking the first question.*

**Sara** “The content differs. I expect the function to say no, which is zero. When it does, I know that part of the program behaved correctly.”

**Sammy** “The comparison returns zero because an entry is missing. The test expects zero in this case. Since the values agree, the test prints Pass. The exit status is zero because the test found no disagreement.”

**Sara** “If I only read the exit status, can I tell whether the two lists were identical?”

## 1:15–2:20 · Identify each result

*Show [Identify each result](../../../assets/illustrations/c-workshop/score-series/outline-test-02-result.svg) on @image1. Read the answer, message and terminal status in order.*

**Sammy** “Compare this run with the previous exercise. Both tests give a successful exit status. Did they ask the comparison to give the same answer?”

**Sara** “No. One expected agreement and the other expected a refusal. The status tells me whether the prediction held. I still need the labelled answer to know what we tested.”

**Sammy** “Set the missing count back to zero and keep the same expected result for one run. Predict the comparison result, the message and the exit status. Restore the original case after checking all three.”

[Follow the written steps](../../../start/computer-to-c/caption-tests/02-a-good-refusal.md) · [Previous episode](493-one-decision.md) · [Next episode](495-decision-cases.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can saying no be a pass?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can saying no be a pass?

**Episode 494** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish the answer being checked from the result of the test.

## 0:00–0:34 · Two messages

*Adam (@image4) walks up to Sammy (@image2) with the result on his screen. He reads the two lines slowly.*

**Adam.** Sammy, you’ve got a mistake. It says no, and straight underneath you’ve put pass.

**Sammy.** Have I? Read the question just before the no.

**Adam.** Do the labels agree?

**Sammy.** How many photographs are missing from this envelope?

**Adam.** One.

**Sammy.** Would you be happy if I said yes and sent it off?

**Adam.** No, because somebody’s going to get an empty space on the page.

## 0:34–1:02 · Ask the other question

**Screen shot · Office display**

Load [test-a-good-refusal-desk.png](../../../assets/illustrations/office-video/test-a-good-refusal-desk.png) as @image1.

![The labels disagree and the test correctly expects a refusal.](../../../assets/illustrations/office-video/test-a-good-refusal-desk.png)

*Show @image1 on the office monitor. Point to the words above each answer.*

*Sammy (@image2) writes a second question under the first. Adam (@image4) reads it back.*

**Adam.** Did the program give us the answer we wanted?

**Sammy.** Exactly. And the answer we wanted was no. What do you think should go underneath it now?

**Adam.** Pass. You’re checking whether it spotted the missing one.

**Sammy.** That’s right. Now let’s make a mistake on purpose.

## 1:02–1:43 · Change the prediction

**Screen shot · Full-screen insert**

Load [test-a-good-refusal-result.png](../../../assets/illustrations/office-video/test-a-good-refusal-result.png) as @image1.

![With the same actual answer, changing the prediction changes the test outcome.](../../../assets/illustrations/office-video/test-a-good-refusal-result.png)

*Cut to @image1 full screen. Hold on the changed expectation.*

*Adam (@image4) changes the expected value in his own copy. Sammy (@image2) points to the answer on screen.*

**Adam.** I’ve told it to expect a yes. It still says no.

**Sammy.** Good. We haven’t touched the function. We only changed the answer on your piece of paper.

**Adam.** And now it says it failed. Expected one, received zero.

**Adam.** Shall I change the function to make it say yes?

**Sammy.** What would happen to the missing photograph?

**Adam.** It would still be missing. I see. I’d have changed the wrong thing.

## 1:43–2:08 · Put it back

*Adam (@image4) restores the prediction. Sammy (@image2) points at the two original lines.*

**Sammy.** What have you learned from trying it both ways?

**Adam.** The test really does compare the two numbers. I’d be suspicious if it said pass whatever I typed.

**Sammy.** Keep that thought. We’re going to check the other two counts as well.

[Work through the example](../../../start/computer-to-c/caption-tests/02-a-good-refusal.md) · [Previous episode](493-one-decision.md) · [Next episode](495-decision-cases.md) · [Opening series](index.md)

-->
