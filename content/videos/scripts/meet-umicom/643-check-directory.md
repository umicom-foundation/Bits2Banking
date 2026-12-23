<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/643-check-directory.md

PURPOSE:
Demonstrate search_interval.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 643 · What if the key is between two values?

[Step 7 · Halve a sorted search interval](../../../start/visitor-index-c/07-check-directory.md) · [Program and commands](../../../start/visitor-index-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/search_interval/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what if the key is between two values?”

**Sammy** “A missing key eventually leaves an empty interval.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/search_interval/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t lo = 0, hi = sizeof a / sizeof a[0];
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
~~~

**Islam** “Do I need to read one more element when the bounds meet?”

**Sammy** “The distance between the bounds is now zero. There are no candidates left. Stop before computing another middle position or reading another element.”

## 1:00–1:40 · Work through the example

**Sammy** “Change the key to 33.”

*On @image1, use one row for the sorted array and another for the indices. Mark the excluded upper bound just beyond the remaining candidates.*

## 1:40–2:10 · Check the answer

**Islam** “The bounds meet at 4. Missing appears.”

*Next question on @image1 · Can we find both ends?*

*Leave the [written exercise](../../../start/visitor-index-c/07-check-directory.md) on screen.*

[Work through the example](../../../start/visitor-index-c/07-check-directory.md) · [Previous episode](642-file-positions.md) · [Next episode](644-lookup-name.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Would our search notice if we printed the same ticket twice?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Would our search notice if we printed the same ticket twice?

**Episode 643** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write small repeatable checks for both ends of a directory and verify the original positions after rebuilding it.

## 0:00–0:37 · Two visitors, two tickets

*Islam (@image3) puts two tickets beside Sammy’s (@image2) keyboard.*

**Islam.** Sammy, our program’s found two people called Sara. You’ve asked me to check the number of people. Is that enough?

**Sammy.** Let me try something. If I handed you ticket one twice, how many tickets would you have in your hand?

**Islam.** Two. But the person with ticket three would still be waiting.

**Sammy.** Exactly. Let’s check who those results belong to as well.

## 0:37–1:09 · Make a prediction

*Zoom to @image1. Point to both Saras on the left before revealing the correction on the right.*

![Adam comes first. The two Saras have original tickets one and three. After a correction Ali comes between Adam and Sara.](../../../assets/illustrations/visitor-index/check-directory-start.png)

**Islam.** First Sara, ticket one. Second Sara, ticket three. Now you’ve changed the last name to Ali.

**Sammy.** Have we got any fewer requests?

**Islam.** No. There’s still three. But Ali should be between Adam and Sara.

**Sammy.** That’s why we build the index again even when the number of requests stays the same.

## 1:09–1:38 · Read the brackets

*Switch @image1 to PowerShell. Point to Sara’s range starting at one and stopping at three.*

![The six expected ranges include an empty list, a gap at one and a pair of Saras. The example ends with Checks agree.](../../../assets/illustrations/visitor-index/check-directory-result.png)

**Islam.** How do I read that line?

**Sammy.** Start at position one. Stop before three.

**Islam.** That gives me one and two. Then after the correction I’ve only got position two.

**Sammy.** And the program checks that the original ticket behind that last position belongs to the right Sara.

## 1:38–2:09 · Make one answer wrong

*Sammy points to the expected answer for Mona in the code.*

**Sammy.** Let’s change what we expect for Mona. Say there’s one person when we know there’s nobody by that name.

**Islam.** I want to see whether it points me to the exact line.

**Sammy.** Try it. Check the final message too. One wrong answer should still matter after the later ones pass.

[Work through the example](../../../start/visitor-index-c/07-check-directory.md) · [Previous episode](642-file-positions.md) · [Next episode](644-lookup-name.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write the seven values in increasing order and number them from zero. Keep the key 50 visible. Cross out only positions the comparison rules out.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-index-c/07-check-directory.md) on screen.*

**Sammy** “Here’s a question for the next step. Can we find both ends?”
-->
