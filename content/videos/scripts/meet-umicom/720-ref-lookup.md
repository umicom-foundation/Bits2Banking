<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/720-ref-lookup.md

PURPOSE:
Demonstrate rank_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 720 · What does qsort need to know?

[Step 4 · Keep the original index when sorting](../../../start/visitor-reference-c/04-ref-lookup.md) · [Program and commands](../../../start/visitor-reference-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/rank_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what does qsort need to know?”

**Sammy** “The four arguments identify the array, its length, the size of each element and the comparison function.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/rank_scores/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t count = sizeof rows / sizeof rows[0];
    qsort(rows, count, sizeof rows[0], compare);
    for (size_t i = 0; i < count; ++i)
~~~

**Islam** “Why do we pass the size of the whole row?”

**Sammy** “The sort moves objects of the size we specify. Each object includes the score and its original index. Giving just the size of an integer would describe the wrong unit of data.”

## 1:00–1:40 · Work through the example

**Sammy** “Point to the argument that tells qsort how many bytes move together.”

*On @image1, keep each score beside its original index when moving the rows. Show the saved index and the current position in different columns.*

## 1:40–2:10 · Check the answer

**Islam** “sizeof rows[0] covers both fields and any padding.”

*Next question on @image1 · How can the comparison read a row?*

*Leave the [written exercise](../../../start/visitor-reference-c/04-ref-lookup.md) on screen.*

[Work through the example](../../../start/visitor-reference-c/04-ref-lookup.md) · [Previous episode](719-reference-shape.md) · [Next episode](721-find-after-move.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where do I find the order after I’ve checked the number?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where do I find the order after I’ve checked the number?

**Episode 720** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Resolve an exact reference to the position of one matching request.

## 0:00–0:32 · A call without a name

*Islam (@image3) is at the office telephone. Sammy (@image2) has three sample requests open on the monitor.*

**Islam.** Sammy, can you check an order for me? I’ve got a reference but I didn’t get the gentleman’s name.

**Sammy.** Read me what you’ve got.

**Islam.** R, dash, zero, one, three, seven.

**Sammy.** Let’s see whether we can find it. I’m going to leave the name out of the question altogether.

## 0:32–1:09 · Look at the references first

*Zoom to @image1. Sammy covers the names on the printed list.*

![Look up R-0137 at position two. The nested order holds Sam Lee and three copies.](../../../assets/illustrations/visitor-reference/ref-lookup-start.png)

**Sammy.** Start at the top. Have we got a match on the first line?

**Islam.** No. And I can skip the second one as well. There it is on the third entry.

**Sammy.** Good. We call that row two because we started counting positions at zero. Now you can uncover the name and quantity on that request.

**Islam.** Sam Lee. Three badges.

## 1:09–1:40 · Read the order

*Switch @image1 to PowerShell. Pause over the number on the first line.*

![Row two contains R-0137, Sam Lee and three copies.](../../../assets/illustrations/visitor-reference/ref-lookup-result.png)

**Sammy.** The program’s just done the same thing. Once it’s found a single match it gives us the row. We use that row to look at the order inside the entry.

**Islam.** If I read you the other Sam Lee’s number, I should get the same name but one badge.

## 1:40–2:09 · Try a missing number

*Sammy writes R-9999 beside the keyboard.*

**Sammy.** What about this one?

**Islam.** Spelling looks fine. I can’t see it anywhere on our list.

**Sammy.** Change the question and run it again. It should ask you to check the reference before it gives you anybody’s order.

[Work through the example](../../../start/visitor-reference-c/04-ref-lookup.md) · [Previous episode](719-reference-shape.md) · [Next episode](721-find-after-move.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write 72 over 0, 73 over 1 and 33 over 2. Rearrange the columns in increasing order of the top number. Keep both numbers in each column together.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-reference-c/04-ref-lookup.md) on screen.*

**Sammy** “Here’s a question for the next step. How can the comparison read a row?”
-->
