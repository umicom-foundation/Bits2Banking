<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/650-prefix-tickets.md

PURPOSE:
Demonstrate lower_bound.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 650 · Can a position exist without a match?

[Step 6 · Find the first value at least as large as a key](../../../start/visitor-prefix-c/06-prefix-tickets.md) · [Program and commands](../../../start/visitor-prefix-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/lower_bound/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, can a position exist without a match?”

**Sammy** “The result also tells us where to insert a missing key while preserving order.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/lower_bound/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    printf("Position: %zu\n", lo);
    if (lo < n && a[lo] == key) puts("Present");
~~~

**Sara** “Should I print Present just because the search returned a position?”

**Sammy** “Check the value there if the position is inside the array. A search for the first value at least as large as the key may land on a larger one.”

## 1:00–1:40 · Work through the example

**Sammy** “Use 50 as the key.”

*On @image1, keep both equal entries visible. After each probe move one boundary and distinguish the final position from the test for equality.*

## 1:40–2:10 · Check the answer

**Sara** “The position is 1 but Present does not print.”

*Next question on @image1 · What if every value is smaller?*

*Leave the [written exercise](../../../start/visitor-prefix-c/06-prefix-tickets.md) on screen.*

[Work through the example](../../../start/visitor-prefix-c/06-prefix-tickets.md) · [Previous episode](649-end-prefix.md) · [Next episode](651-verify-prefix.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did ticket four come out first?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did ticket four come out first?

**Episode 650** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Look up a name through two positions and keep equal names in their arrival order.

## 0:00–0:36 · The first suggestion

*Adam (@image4) puts two numbered slips on the desk in front of Sammy (@image2).*

**Adam.** Sammy, your program’s given me four and then three. I thought we’d put them in order.

**Sammy.** We did. Read me the names beside those two numbers.

**Adam.** Ali Hassan and Alina Noor. Oh, you’ve put the names in order. I was looking at the tickets.

**Sammy.** Now let’s make sure the right person still gets the right number of copies.

## 0:36–1:02 · Follow one position back

*Zoom to @image1. Start at the top right and follow position three to the original request on the left.*

![In arrival order Ali Hassan is fourth and Alina Noor is third. The sorted positions are three, two, zero and one.](../../../assets/illustrations/visitor-prefix/prefix-tickets-start.png)

**Sammy.** Where’s the first suggestion pointing?

**Adam.** Three. Hang on, that’s what confused me. Three’s the position and four’s the ticket.

**Sammy.** Exactly. Count from zero on the left. Zero, one, two, three. Whose request is there?

**Adam.** Ali Hassan. That’s ticket four.

## 1:02–1:32 · Check more than the name

*Switch @image1 to PowerShell. Keep the two quantities in view.*

![The program prints positions zero to before two. Ali Hassan has ticket four and four copies. Alina Noor has ticket three and one copy.](../../../assets/illustrations/visitor-prefix/prefix-tickets-result.png)

**Sammy.** How many copies did he ask for?

**Adam.** Four. Alina only wants one. If I’d taken the first request off the desk I’d have been looking at Islam’s details.

**Sammy.** Yes. The directory gives us a way to find the original request. We still read the details from that request.

## 1:32–2:08 · Two identical names

*Sammy asks Adam to give both requests the same spelling in his practice copy.*

**Adam.** If I make them both Alina Noor, how do I tell them apart?

**Sammy.** Leave the numbers of copies alone. See which ticket comes up first and read me the quantity beside it. That’s a better check than looking at the spelling twice. Try it with the original slips beside you so you can check each person’s request as it appears.

[Work through the example](../../../start/visitor-prefix-c/06-prefix-tickets.md) · [Previous episode](649-end-prefix.md) · [Next episode](651-verify-prefix.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Returning immediately on equality can stop at the second copy.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-prefix-c/06-prefix-tickets.md) on screen.*

**Sammy** “Here’s a question for the next step. What if every value is smaller?”
-->
