<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/640-missing-place.md

PURPOSE:
Demonstrate search_interval.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 640 · Why add one to the midpoint?

[Step 4 · Halve a sorted search interval](../../../start/visitor-index-c/04-missing-place.md) · [Program and commands](../../../start/visitor-index-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/search_interval/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why add one to the midpoint?”

**Sammy** “The middle value is already known to be too small.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/search_interval/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        printf("Try %zu\n", mid);
        if (a[mid] < key) lo = mid + 1;
        else if (a[mid] > key) hi = mid;
~~~

**Islam** “Why can I cross out the middle as well?”

**Sammy** “We’ve just read it and found it too small. Everything to its left is at most that value. The next possible answer starts one position to the right.”

## 1:00–1:40 · Work through the example

**Sammy** “Cross out 20 and all smaller values.”

*On @image1, use one row for the sorted array and another for the indices. Mark the excluded upper bound just beyond the remaining candidates.*

## 1:40–2:10 · Check the answer

**Islam** “The next interval starts at index 4.”

*Next question on @image1 · Why does the other branch keep mid as a bound?*

*Leave the [written exercise](../../../start/visitor-index-c/04-missing-place.md) on screen.*

[Work through the example](../../../start/visitor-index-c/04-missing-place.md) · [Previous episode](639-halve-list.md) · [Next episode](641-all-equal.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where does Nora belong if she isn’t on the list?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where does Nora belong if she isn’t on the list?

**Episode 640** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Locate the first name that is at least as large as the question and check for the end of the list.

## 0:00–0:29 · An extra request

*Islam (@image3) hands Sammy (@image2) a slip with Nora written on it.*

**Islam.** Sammy, can you check whether Nora’s on this list? If she isn’t, show me where her name would go.

**Sammy.** That’s two useful questions. We can answer them together. Put your finger on Mona for me.

**Islam.** Nora’s after Mona. I can leave the first four names alone.

## 0:29–1:09 · Narrow the gap

*Zoom to @image1. Follow Mona, Omar and Nadia in order.*

![Mona is too early and Omar too late. Comparing Nadia narrows the gap to position five.](../../../assets/illustrations/visitor-index/missing-place-start.png)

**Sammy.** That leaves Nadia, Omar and Sara. Who’s in the middle?

**Islam.** Omar. Nora has to go before him. That leaves Nadia.

**Sammy.** Compare the first two letters of Nadia and Nora.

**Islam.** Both start with N. Then it’s A and O. So Nora comes after Nadia. I want to put her between Nadia and Omar.

**Sammy.** Right. Hold the slip just in front of Omar. Have we moved anybody yet?

## 1:09–1:36 · Read the answer as a position

*Switch @image1 to the three lines in PowerShell. Point to five, then seven.*

![Nora fits before Omar at five. Mona is present at three. Zain fits at the end at seven.](../../../assets/illustrations/visitor-index/missing-place-result.png)

**Islam.** No. It’s telling me where to put her. Position five. Mona’s already there at three. Hang on, Zain’s got seven. I thought we stopped at six.

**Sammy.** Where would you put a new name starting with Z?

**Islam.** Right at the end, after Sara.

## 1:36–2:05 · The mark after the last name

*Sammy points to the space after the last card.*

**Sammy.** That’s why the program checks for the end before it tries to read another name. There’s space for your pencil there, but there’s no card to read.

**Islam.** Let me try Aaron at the other end. I want to see what it says when he goes before everybody.

[Work through the example](../../../start/visitor-index-c/04-missing-place.md) · [Previous episode](639-halve-list.md) · [Next episode](641-all-equal.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write the seven values in increasing order and number them from zero. Keep the key 50 visible. Cross out only positions the comparison rules out.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-index-c/04-missing-place.md) on screen.*

**Sammy** “Here’s a question for the next step. Why does the other branch keep mid as a bound?”
-->
