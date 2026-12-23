<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/834-print-decline.md

PURPOSE:
Demonstrate visit_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 834 · How do we avoid a leading comma?

[Step 6 · Pass a printing function as an argument](../../../start/visitor-printer-c/06-print-decline.md) · [Program and commands](../../../start/visitor-printer-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/visit_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how do we avoid a leading comma?”

**Sammy** “The condition is false at index zero. Later calls print a comma and space before the value.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/visit_scores/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    printf("%s%d", i ? ", " : "", value);
}
~~~

**Sara** “Why is an empty string one of the alternatives?”

**Sammy** “At position zero there’s no previous field to separate. For every later position the other string contributes a comma and a space immediately before the number.”

## 1:00–1:40 · Work through the example

**Sammy** “Evaluate the two string alternatives for indices zero and one.”

*On @image1, point from the last argument to the selected function. Trace each printed character, including separators and line breaks.*

## 1:40–2:10 · Check the answer

**Sara** “The first prefix is empty. The next one separates 72 from 73.”

*Next question on @image1 · Does the second pass remember the first index?*

*Leave the [written exercise](../../../start/visitor-printer-c/06-print-decline.md) on screen.*

[Work through the example](../../../start/visitor-printer-c/06-print-decline.md) · [Previous episode](833-print-block.md) · [Next episode](835-print-snapshot.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can we practise with a full printer queue?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can we practise with a full printer queue?

**Episode 834** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a destination refusal from a local validation error.

## 0:00–0:37 · A perfectly good order

*Adam (@image4) points to the idle printer next to Sammy’s (@image2) desk in the Umicom office.*

**Adam.** Sammy, how are we going to test what happens when the printer queue’s full? We haven’t put a single job in it.

**Sammy.** I’d like to keep it that way. What would a full queue tell us if we offered it one more job?

**Adam.** Sorry, no room.

**Sammy.** Right. Can you write me a function that always gives me that answer?

## 0:37–1:22 · Choose the reply

*Show @image1. Trace the request from Dana to the destination.*

![The desk accepts the details. The destination is called once and refuses the job.](../../../assets/illustrations/visitor-printer/print-decline-start.png)

**Adam.** I could return zero, couldn’t I?

**Sammy.** You could. A little stand-in that gives a prepared answer like that is called a stub. We’ll ask ours to print what it received as well.

**Adam.** So we know Dana got as far as the printer.

**Sammy.** As far as our pretend printer, yes. How many times should we try?

**Adam.** Once. Otherwise we could spend all day asking a full queue the same question.

## 1:22–1:49 · Check the refusal

*Change @image1 to PowerShell. Pause over the first line.*

![The destination receives Dana and two copies, declines the job and records one attempt.](../../../assets/illustrations/visitor-printer/print-decline-result.png)

**Adam.** Received Dana, two. Declined, one. Attempts, one. What if I leave Dana’s name blank?

**Sammy.** Would you expect that first line to appear?

**Adam.** No. The desk should stop it before it reaches my function.

## 1:49–2:13 · Decide what to fix

*Adam holds up both versions of the order.*

**Sammy.** And that’s why I want two different answers. What would you do with the blank one?

**Adam.** Ask for a name. Waiting for the printer wouldn’t help me there.

[Work through the example](../../../start/visitor-printer-c/06-print-decline.md) · [Previous episode](833-print-block.md) · [Next episode](835-print-snapshot.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the second line of output starts with a comma, check how the callback handles index zero.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-printer-c/06-print-decline.md) on screen.*

**Sammy** “Here’s a question for the next step. Does the second pass remember the first index?”
-->
