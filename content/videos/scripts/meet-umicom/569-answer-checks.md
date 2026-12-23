<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/569-answer-checks.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 569 · Are both ends of the interval allowed?

[Step 13 · Read and validate three scores in C](../../../start/reading-input-c/13-answer-checks.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, are both ends of the interval allowed?”

**Sammy** “The comparisons reject a number below zero or above one hundred. The endpoints themselves pass.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-13.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (line == end || *end != '\0' || errno == ERANGE ||
            value < 0 || value > 100) {
            puts("Enter a whole number from 0 to 100");
~~~

**Islam** “Where does the condition reject a hundred?”

**Sammy** “Read each comparison aloud. A hundred is neither less than zero nor greater than a hundred. The branch rejects values outside the interval. Equality at either end is allowed.”

## 1:00–1:40 · Work through the example

**Sammy** “Try -1, 0, 101 and 100 in that order.”

*On @image1, put the proposed value beside the prompt. Advance the counter only on the path that stores the score.*

## 1:40–2:10 · Check the answer

**Islam** “Only zero and one hundred use positions. The program still needs one more score.”

**Islam** “How many actual scores have we entered after those four attempts?”

**Sammy** “Keep the two accepted values in their original order. After the four attempts the program still needs a third score, so it prompts you again.”

*Show this trace on @image1 after the answer.*

~~~text
Input     -1    0    101    100       Accepted     0    100
~~~

*Next question on @image1 · Why does the question repeat?*

*Leave the [written exercise](../../../start/reading-input-c/13-answer-checks.md) on screen.*

[Work through the example](../../../start/reading-input-c/13-answer-checks.md) · [Previous episode](568-revise-badge.md) · [Next episode](570-copies-left.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we check the next visitor without typing everything again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we check the next visitor without typing everything again?

**Episode 569** · Target 2:17 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Build a deterministic C exercise for consecutive line boundaries, invalid bytes and quantity edits.

## 0:00–0:37 · A list of mistakes

*Adam (@image4) is about to type another long desk name. Sammy (@image2) hands him a short list instead.*

**Adam.** Are these the answers you want me to type?

**Sammy.** I’ve already put those in the program. I want you to tell me what the replies ought to be. If we agree on that first, the computer can do the typing for us.

**Adam.** Right. How much room have I got?

**Sammy.** Three letters and a space for the end marker. Let’s start there.

## 0:37–1:22 · The answer that matters

*Put @image1 on the screen. Hide X until the first two predictions are on paper.*

![A four-byte array can hold ABC. ABCD must be rejected, and the next answer must still be X.](../../../assets/illustrations/visitor-input/answer-checks-start.png)

**Adam.** A B C fits. A B C D is one too many. That one has to be refused.

**Sammy.** I’m particularly interested in the next letter. What is it?

**Adam.** X. Why are you so interested in that one?

**Sammy.** Imagine I spot the fourth letter, return an error and leave the newline behind. What would the next visitor get?

**Adam.** A blank line instead of X. The first two checks could be right and we’d still have a problem.

## 1:22–1:58 · Read the expected totals

*Show the expected summary on @image1. Point to the two groups separately.*

![The expected summary lists seven line checks followed by eight quantity checks.](../../../assets/illustrations/visitor-input/answer-checks-result.png)

**Sammy.** Here’s what we expect when all our answers agree. Seven checks on the lines. Eight on the quantities.

**Adam.** How would I know if I’d written the wrong answer in the table?

**Sammy.** Let’s try that deliberately in a practice copy. Tell it the fourth answer should be Y. We’re still giving it X.

**Adam.** It should point me straight to number four.

## 1:58–2:17 · Put the answer back

*Adam writes X on the fourth row of his paper.*

**Sammy.** Exactly. After you’ve seen the difference, put X back and build it again. Keep the table. The next time you edit the reader, it’s there waiting for you.

[Work through the example](../../../start/reading-input-c/13-answer-checks.md) · [Previous episode](568-revise-badge.md) · [Next episode](570-copies-left.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Enter 72 on the first line. Keep 73 and 33 ready for the next two prompts. Give each value its own line so we can follow it from the keyboard into memory.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/13-answer-checks.md) on screen.*

**Sammy** “Here’s a question for the next step. Why does the question repeat?”
-->
