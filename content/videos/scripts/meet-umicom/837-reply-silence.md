<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/837-reply-silence.md

PURPOSE:
Demonstrate stop_visit.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 837 · What is a predicate?

[Step 1 · Stop a traversal when a callback reports a match](../../../start/visitor-receipts-c/01-reply-silence.md) · [Program and commands](../../../start/visitor-receipts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/stop_visit/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what is a predicate?”

**Sammy** “For each element ask whether it equals 73. Start again and ask whether it is below 72. Stop at the first yes on each pass.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/stop_visit/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

typedef int (*Predicate)(int, int);
~~~

**Islam** “Why give both functions the same two arguments?”

**Sammy** “The loop always supplies the current score and the key. A predicate answers a yes or no question about them. Changing the function lets the loop ask a different question with the same inputs.”

## 1:00–1:40 · Work through the example

**Sammy** “List the two questions the functions ask of a value and a key.”

*On @image1, mark the key and selected comparison above the array. Stop the trace at the first true result or at the end of the array.*

## 1:40–2:10 · Check the answer

**Islam** “One tests equality. The other tests whether the value is lower.”

*Next question on @image1 · Which score satisfies equality?*

*Leave the [written exercise](../../../start/visitor-receipts-c/01-reply-silence.md) on screen.*

[Work through the example](../../../start/visitor-receipts-c/01-reply-silence.md) · [Previous episode](836-print-retry.md) · [Next episode](838-reply-number.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Should I press Send again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Should I press Send again?

**Episode 837** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a missing reply from a confirmed refusal by comparing two possible histories.

## 0:00–0:38 · A quiet screen

*Sara (@image5) still has Dana’s slip from the last conversation when Sammy (@image2) returns to the Umicom office.*

**Sara.** Sammy, you left me waiting for an answer. What am I supposed to do when I press Send and nothing comes back?

**Sammy.** Tell me what you know so far.

**Sara.** I know I pressed the button. I know I haven’t had a reply. I don’t know whether Dana’s order got there.

**Sammy.** That’s a very good start. Let’s see why we can’t tell.

## 0:38–1:12 · Draw both routes

*Zoom to @image1. Sara points to the first column and covers the second.*

![In one case the request never reaches the queue. In the other the queue accepts it and the reply is lost.](../../../assets/illustrations/visitor-receipts/reply-silence-start.png)

**Sammy.** Suppose you handed me the slip and I dropped it before it reached the desk. What’s in the queue?

**Sara.** Nothing. Now suppose you got there, they took my order and you lost the reply on your way back.

**Sammy.** Exactly. In both cases I come back to you empty-handed.

## 1:12–1:41 · Read both sides

*Switch @image1 to the two waiting messages. Leave the counts covered briefly.*

![Both waiting messages look the same, but the queue contains zero jobs for one and one for the other.](../../../assets/illustrations/visitor-receipts/reply-silence-result.png)

**Sara.** Both say waiting. Now look at the right side. One queue’s empty and the other’s already got a job.

**Sammy.** That’s because our little program can show us both sides. At your desk you’d only see the first part.

## 1:41–2:08 · Keep the slip

*Sara turns over the slip.*

**Sara.** Couldn’t I just ring them up and ask about Dana’s order?

**Sammy.** You could. But what would you ask if Dana placed two identical orders today?

**Sara.** I’d need something else to tell them apart.

[Work through the example](../../../start/visitor-receipts-c/01-reply-silence.md) · [Previous episode](836-print-retry.md) · [Next episode](838-reply-number.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “It is a function that answers a yes or no question. C comparisons produce one for true and zero for false.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-receipts-c/01-reply-silence.md) on screen.*

**Sammy** “Here’s a question for the next step. Which score satisfies equality?”
-->
