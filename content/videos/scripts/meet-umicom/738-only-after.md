<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/738-only-after.md

PURPOSE:
Demonstrate compare_arrays.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 738 · What if one array is shorter?

[Step 6 · Compare arrays element by element](../../../start/visitor-compare-c/06-only-after.md) · [Program and commands](../../../start/visitor-compare-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_arrays/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what if one array is shorter?”

**Sammy** “The shared prefix ends when either array runs out. Unequal lengths rule out equality.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_arrays/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        printf("Index %zu: %d and %d\n", i, a[i], b[i]);
    else if (m != n)
        printf("Shared prefix: %zu\n", i);
~~~

**Sara** “Could the shorter row still match everything we’ve checked?”

**Sammy** “Yes. Reaching the end of one row proves only that the part we compared was equal. Compare the lengths to decide whether there are unmatched elements left over.”

## 1:00–1:40 · Work through the example

**Sammy** “Replace the contents of b with just 72 and 73.”

*On @image1, line up the arrays by position. Mark the end of each row and stop at the first mismatch or exhausted input.*

## 1:40–2:10 · Check the answer

**Sara** “Shared prefix is 2. There is no third value in b to print.”

*Next question on @image1 · What proves that the two inputs match?*

*Leave the [written exercise](../../../start/visitor-compare-c/06-only-after.md) on screen.*

[Work through the example](../../../start/visitor-compare-c/06-only-after.md) · [Previous episode](737-only-before.md) · [Next episode](739-account-for-all.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did we miss Nura?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did we miss Nura?

**Episode 738** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reverse the lookup direction to find a reference that appears for the first time in the later file.

## 0:00–0:36 · A visitor at the desk

*Islam (@image3) hands Sammy (@image2) a slip beside the Umicom office terminal.*

**Islam.** Sammy, Nura's waiting for two badges.

**Sammy.** Nura? I've just checked every request from this morning. I didn't see her.

**Islam.** Have a look at the new list. She's right there in the middle.

**Sammy.** You're absolutely right. Now, how did I manage to miss her when I went through the whole list?

**Islam.** Which list did you go through?

## 0:36–1:14 · Start from the other page

*Zoom to @image1. Islam puts the later page on the left.*

![The later list contains the new reference R-0801 for Nura. No entry in the earlier list has this reference.](../../../assets/illustrations/visitor-compare/only-after-start.png)

**Sammy.** That's the question. I took each number from the morning list and looked for it on the new one.

**Islam.** You'd never ask about Nura because you didn't have her number this morning.

**Sammy.** Exactly. So this time you read me the numbers from the later list. I'll look for them on the earlier one.

**Islam.** Here's hers. R, dash, zero eight zero one.

## 1:14–1:45 · Read the new result

*Switch @image1 to the report. Point to Nura’s reference.*

![R-0801 belongs to Nura and occurs only in the later file.](../../../assets/illustrations/visitor-compare/only-after-result.png)

**Sammy.** I haven't got that one. So where does it appear?

**Islam.** Only on the later list. Now we've found her.

**Sammy.** And there's something else worth looking at. How many requests were on each list?

**Islam.** Three on both. I'd have missed this completely if I'd just counted them.

## 1:45–2:02 · Check the slips

*Sammy puts Nura’s slip beside the morning list.*

**Sammy.** Exactly. That's why, once we've looked in one direction, we turn the question around.

[Work through the example](../../../start/visitor-compare-c/06-only-after.md) · [Previous episode](737-only-before.md) · [Next episode](739-account-for-all.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the program reports equality, check whether it compares every position or just the totals.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-compare-c/06-only-after.md) on screen.*

**Sammy** “Here’s a question for the next step. What proves that the two inputs match?”
-->
