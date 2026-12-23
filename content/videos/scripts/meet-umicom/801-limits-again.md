<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/801-limits-again.md

PURPOSE:
Demonstrate last_item.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 801 · What makes an early exit correct?

[Step 5 · Diagnose a search that skips the last element](../../../start/visitor-repair-c/05-limits-again.md) · [Program and commands](../../../start/visitor-repair-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/last_item/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what makes an early exit correct?”

**Sammy** “One equal element proves membership. No later value can undo the match.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/last_item/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < n; ++i) {
        if (a[i] == key) return 1;
    }
~~~

**Adam** “Do I need to examine the remaining elements once I’ve found the key?”

**Sammy** “This function answers a yes or no question. One matching element proves yes. Counting all matches would be a different task and would require looking further.”

## 1:00–1:40 · Work through the example

**Sammy** “Search for 500 instead of 20 in the first call. Count comparisons.”

*On @image1, show the legal indices above the array. Mark each visited position and hold on the final index before revealing the three flags.*

## 1:40–2:10 · Check the answer

**Adam** “The second comparison succeeds and returns one.”

*Next question on @image1 · When is it safe to say the key is absent?*

*Leave the [written exercise](../../../start/visitor-repair-c/05-limits-again.md) on screen.*

[Work through the example](../../../start/visitor-repair-c/05-limits-again.md) · [Previous episode](800-five-included.md) · [Next episode](802-limits-pairs.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which numbers should we try after a repair?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which numbers should we try after a repair?

**Episode 801** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check both ends of a range against one shared implementation.

## 0:00–0:36 · The empty request

*In the Umicom office, Sammy (@image2) hands Adam (@image4) a blank request slip.*

**Adam.** What am I supposed to do with this one, Sammy?

**Sammy.** Imagine I’ve filled in my name and then changed the number of badges to zero. Should your program send that to the printer?

**Adam.** No. I wouldn’t have anything to print.

**Sammy.** Did we check that yesterday?

**Adam.** We tried four, five and six. We didn’t even come close.

## 0:36–1:08 · Walk both ends

*Zoom in on @image1. Put a finger on one, then slide up and down a row.*

![At the lower end zero is refused, one and two are accepted. At the upper end four and five are accepted and six is refused.](../../../assets/illustrations/visitor-repair/limits-again-start.png)

**Sammy.** Here’s the smallest quantity we allow. If we go down one from there, what should happen?

**Adam.** Zero, refuse. One, accept. Two, accept.

**Sammy.** Now do the same thing starting at the largest quantity.

**Adam.** Four and five, accept. Six, refuse. That’s six questions altogether.

## 1:08–1:42 · Read the verbs

*Switch @image1 to the six results. Pause at the first and last lines.*

![All six predictions agree. The two outside values are refused.](../../../assets/illustrations/visitor-repair/limits-again-result.png)

**Sammy.** Ignore the word PASS for a second. Read just the answers.

**Adam.** Refuse, accept, accept, accept, accept, refuse. The change we made for five hasn’t spoiled the answers on my list.

**Sammy.** Good. Repeating checks like these after a change helps us catch a problem we’ve accidentally brought back.

## 1:42–2:06 · An empty space

*Adam writes the numbers in order and leaves a gap for three.*

**Adam.** Do you know which one we missed out?

**Sammy.** I do. Put three in the gap. How will you keep its answer with it if you move it again?

[Work through the example](../../../start/visitor-repair-c/05-limits-again.md) · [Previous episode](800-five-included.md) · [Next episode](802-limits-pairs.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first and absent cases cannot reveal that particular skipped match. The last case can.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-repair-c/05-limits-again.md) on screen.*

**Sammy** “Here’s a question for the next step. When is it safe to say the key is absent?”
-->
