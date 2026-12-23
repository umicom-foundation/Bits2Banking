<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/736-moved-slip-details.md

PURPOSE:
Demonstrate compare_arrays.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 736 · How does the loop avoid reading past the end?

[Step 4 · Compare arrays element by element](../../../start/visitor-compare-c/04-moved-slip-details.md) · [Program and commands](../../../start/visitor-compare-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_arrays/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how does the loop avoid reading past the end?”

**Sammy** “C evaluates logical AND from left to right. A false bound check prevents the later element access.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_arrays/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t i = 0;
    while (i < m && i < n && a[i] == b[i]) ++i;
    if (i < m && i < n)
~~~

**Islam** “Which comparison keeps an empty second array safe?”

**Sammy** “Read the conditions from left to right. When the second length is zero, the second comparison fails immediately. C skips the last comparison, so neither element is read.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the call compare(a, m, b, 0) without changing either array.”

*On @image1, line up the arrays by position. Mark the end of each row and stop at the first mismatch or exhausted input.*

## 1:40–2:10 · Check the answer

**Islam** “The second check stops the scan. No element of b is read.”

*Next question on @image1 · Why print both values?*

*Leave the [written exercise](../../../start/visitor-compare-c/04-moved-slip-details.md) on screen.*

[Work through the example](../../../start/visitor-compare-c/04-moved-slip-details.md) · [Previous episode](735-order-fields.md) · [Next episode](737-only-before.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did I edit the request when I moved it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did I edit the request when I moved it?

**Episode 736** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a comparison result to distinguish an unchanged request from edited fields.

## 0:00–0:32 · An urgent collection

*Islam (@image3) moves a slip to the front of the queue. Sammy (@image2) looks up from an Umicom office terminal.*

**Islam.** Sammy, the gentleman who ordered three badges has arrived early. I've put him first.

**Sammy.** Did you change his request?

**Islam.** No. I just moved it.

**Sammy.** Good. Let's give the computer those two lists. On our practice copy, make sure the quantity is three on both sides for this one.

## 0:32–1:04 · Follow the move

*Zoom to @image1. Islam follows the reference from row two to row zero.*

![The same three-copy request appears at the bottom of the original and the top of the later list.](../../../assets/illustrations/visitor-compare/moved-slip-details-start.png)

**Islam.** The position's different, so if you compare the rows they'll never agree.

**Sammy.** That's right. First we look for his reference. Then we ask about the two things he actually ordered. Whose name goes on the badges and how many do we print?

**Islam.** Sam Lee. Three. Same answer on both lists.

## 1:04–1:39 · A second experiment

*Switch @image1 to the result. Leave the two positions visible.*

![Row two becomes row zero with the same details.](../../../assets/illustrations/visitor-compare/moved-slip-details-result.png)

**Sammy.** Now leave him at the front. Change the quantity in that practice file to four, save it and try again.

**Islam.** The positions are exactly the same as a moment ago. But now it tells me to check the changes.

**Sammy.** What made the difference?

**Islam.** The number of badges. Nothing to do with where he was waiting.

## 1:39–2:02 · Back to the desk

*Sammy turns the original slip towards the camera.*

**Sammy.** Good. In this example we're checking what somebody ordered. If we wanted to check the order of the queue, that would be a different question.

[Work through the example](../../../start/visitor-compare-c/04-moved-slip-details.md) · [Previous episode](735-order-fields.md) · [Next episode](737-only-before.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write the two arrays one above the other. Compare the first column, then the second. Stop at the first difference.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-compare-c/04-moved-slip-details.md) on screen.*

**Sammy** “Here’s a question for the next step. Why print both values?”
-->
