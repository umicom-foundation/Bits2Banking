<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/638-check-order.md

PURPOSE:
Demonstrate search_interval.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 638 · Why is the upper bound seven?

[Step 2 · Halve a sorted search interval](../../../start/visitor-index-c/02-check-order.md) · [Program and commands](../../../start/visitor-index-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/search_interval/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why is the upper bound seven?”

**Sammy** “The interval includes lo and excludes hi.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/search_interval/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int key = 50;
    size_t lo = 0, hi = sizeof a / sizeof a[0];
    while (lo < hi) {
~~~

**Adam** “Isn’t the last index six?”

**Sammy** “It is. The upper bound marks the first position outside the search. Subtract the lower bound from it and you get exactly how many positions remain.”

## 1:00–1:40 · Work through the example

**Sammy** “Write down the initial legal indices.”

*On @image1, use one row for the sorted array and another for the indices. Mark the excluded upper bound just beyond the remaining candidates.*

## 1:40–2:10 · Check the answer

**Adam** “They run from zero to six.”

*Next question on @image1 · Which value is checked first?*

*Leave the [written exercise](../../../start/visitor-index-c/02-check-order.md) on screen.*

[Work through the example](../../../start/visitor-index-c/02-check-order.md) · [Previous episode](637-count-lookups.md) · [Next episode](639-halve-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I skip half a list without missing somebody?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I skip half a list without missing somebody?

**Episode 638** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check adjacent names with the same comparison used by a search and report the first pair out of order.

## 0:00–0:34 · An appealing shortcut

*Islam (@image3) opens a printed directory halfway through. Sammy (@image2) has a second sheet in his hand.*

**Islam.** Hey Sammy, I’m looking for Sara. I’ve opened this in the middle and I can see Mona. I can forget about everything before Mona, can’t I?

**Sammy.** In your directory, probably. On my sheet you’ve just missed Sara.

**Islam.** How can I have missed her if I’m only up to M?

**Sammy.** Come and compare the two lists.

## 0:34–1:06 · Compare neighbours

*Zoom to @image1. Follow the left column in order, then point to the last two names on the right.*

![The pair Sara then Mona is out of order. Two consecutive entries for Sara are allowed.](../../../assets/illustrations/visitor-index/check-order-start.png)

**Islam.** Ah, you’ve written yours in the order they came in. There’s Sara before Mona.

**Sammy.** Read the names in pairs. Adam and Sara are fine. Sara and Mona are the first pair that tell us we’ve got a problem.

**Islam.** There are two Saras on the right. Does that count as a problem?

## 1:06–1:38 · A tie is allowed

*Switch @image1 to the two messages. Point to Check Sara before Mona.*

![The first list reports Sara before Mona. The second reports names in order.](../../../assets/illustrations/visitor-index/check-order-result.png)

**Sammy.** We’re checking whether a name belongs later than the one after it. If two names are the same, they can stay together.

**Islam.** That explains why the second list got through.

**Sammy.** And why the comparison in the program asks whether the answer is greater than zero. Two equal strings give us zero.

## 1:38–2:02 · Try one entry

*Islam covers all but Adam in the second column.*

**Islam.** If I’ve only got Adam on my list, how many pairs can I check?

**Sammy.** None. There’s nobody to put him out of order. Let’s take the longer list now and see what that shortcut actually saves us.

[Work through the example](../../../start/visitor-index-c/02-check-order.md) · [Previous episode](637-count-lookups.md) · [Next episode](639-halve-list.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The probes visit indices 3, 5 and 4.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-index-c/02-check-order.md) on screen.*

**Sammy** “Here’s a question for the next step. Which value is checked first?”
-->
