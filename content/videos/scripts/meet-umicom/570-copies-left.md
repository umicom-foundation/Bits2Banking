<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/570-copies-left.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 570 · Why does the question repeat?

[Step 14 · Read and validate three scores in C](../../../start/reading-input-c/14-copies-left.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why does the question repeat?”

**Sammy** “Continue returns control to the loop condition without executing the store or increment. The next valid input fills the same position.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-14.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
            puts("Enter a whole number from 0 to 100");
            continue;
        }
~~~

**Adam** “Will the invalid entry take up one of the three spaces?”

**Sammy** “Trace the jump back to the loop condition. The assignment and the increment are both below that jump. Neither runs, so the next valid answer gets the same position.”

## 1:00–1:40 · Work through the example

**Sammy** “Enter 72, then x, then 73. Read each question number.”

*On @image1, put the proposed value beside the prompt. Advance the counter only on the path that stores the score.*

## 1:40–2:10 · Check the answer

**Adam** “The second prompt appears twice. The prompt after 73 asks for score 3.”

**Adam** “Which prompt should I see twice?”

**Sammy** “Once the first reply is accepted the counter is one. The letter x leaves it at one. Both the refused entry and the corrected entry therefore answer the second prompt.”

*Show this trace on @image1 after the answer.*

~~~text
Score 1 → 72     Score 2 → x     Score 2 → 73     Score 3
~~~

*Next question on @image1 · When can we safely store the number?*

*Leave the [written exercise](../../../start/reading-input-c/14-copies-left.md) on screen.*

[Work through the example](../../../start/reading-input-c/14-copies-left.md) · [Previous episode](569-answer-checks.md) · [Next episode](571-desk-keys.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “When can zero be a perfectly good answer?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When can zero be a perfectly good answer?

**Episode 570** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compute a shared remaining capacity only after an entire answer has passed validation.

## 0:00–0:34 · A last request

*Sara (@image5) brings a request for five copies to Sammy (@image2).*

**Sara.** The little display at the desk says zero. Yesterday you asked me to refuse zero. Am I supposed to put up an error?

**Sammy.** What does the question on that display say?

**Sara.** How many additional copies are available?

**Sammy.** And how many did you ask for?

**Sara.** Five. Oh, I’ve used them all. That zero is right.

## 0:34–1:22 · Follow one answer

*Put @image1 on the screen. Sammy asks Sara to read across the three cards.*

![Read the line 02, convert it to the integer 2, then subtract 2 from 5 to obtain 3.](../../../assets/illustrations/visitor-input/copies-left-start.png)

**Sammy.** Now put a zero in front of a two. What did you type?

**Sara.** Two digits. Zero and two.

**Sammy.** And after we check the answer, what number do we have?

**Sara.** Two. So I can still have another three.

**Sammy.** Exactly. You’ve just done three different jobs. You read some text, made sure it was a quantity we could accept, then worked out the difference.

**Sara.** If I’m writing the last bit, I don’t need to know whether somebody used the keyboard or clicked a button.

## 1:22–1:47 · Stop before the calculation

*Show the two runs on @image1. Pause at the second answer before revealing the reply.*

![02 leaves three additional copies. 2x does not reach the calculation.](../../../assets/illustrations/visitor-input/copies-left-result.png)

**Sammy.** Correct. But there’s a condition. Somebody has to do the first two jobs properly. Would you send that second answer to the calculation?

**Sara.** No. It’s got an X on the end. I’d ask them to check it first.

## 1:47–2:15 · A new use for the same rule

*Sara turns her chair towards the computer with the window open.*

**Sara.** So could I use the same calculation in here?

**Sammy.** You could. Have a look at the comparison page later. We’ve written that small calculation a few different ways. For now, there’s something about this window I’d like you to try without touching the mouse.

[Work through the example](../../../start/reading-input-c/14-copies-left.md) · [Previous episode](569-answer-checks.md) · [Next episode](571-desk-keys.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The sum is 178. The mean is about 59.33.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/14-copies-left.md) on screen.*

**Sammy** “Here’s a question for the next step. When can we safely store the number?”
-->
