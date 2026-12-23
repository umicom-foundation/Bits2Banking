<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/637-count-lookups.md

PURPOSE:
Demonstrate search_interval.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 637 · Why must the values be ordered?

[Step 1 · Halve a sorted search interval](../../../start/visitor-index-c/01-count-lookups.md) · [Program and commands](../../../start/visitor-index-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/search_interval/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why must the values be ordered?”

**Sammy** “Write the seven values in increasing order and number them from zero. Keep the key 50 visible. Cross out only positions the comparison rules out.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/search_interval/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    int a[] = {1, 5, 10, 20, 50, 100, 500};
    int key = 50;
~~~

**Islam** “Why can’t I do this with the unsorted list?”

**Sammy** “A single comparison lets us discard several positions only because we know the order. If a smaller number could be anywhere, crossing out one side could lose the key.”

## 1:00–1:40 · Work through the example

**Sammy** “Check each adjacent pair.”

*On @image1, use one row for the sorted array and another for the indices. Mark the excluded upper bound just beyond the remaining candidates.*

## 1:40–2:10 · Check the answer

**Islam** “The seven values increase from left to right.”

*Next question on @image1 · Why is the upper bound seven?*

*Leave the [written exercise](../../../start/visitor-index-c/01-count-lookups.md) on screen.*

[Work through the example](../../../start/visitor-index-c/01-count-lookups.md) · [Previous episode](636-reload-window.md) · [Next episode](638-check-order.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does Sara take longer to find than Adam?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does Sara take longer to find than Adam?

**Episode 637** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count the comparisons in an exact search and see how the position of a name affects the work.

## 0:00–0:35 · Two visitors at the same desk

*Adam (@image4) and Sara (@image5) stand either side of Sammy (@image2) at the office monitor.*

**Adam.** Sammy, how come when you run your program it finds my name straight away and Sara’s takes seven goes?

**Sara.** I was going to ask you that myself. I was here before him this morning.

**Sammy.** Well, let’s swap your names around and see if Adam’s still as quick to find. First I want to show you what we’re actually counting.

## 0:35–1:04 · A finger on the first name

*Zoom to @image1. Sammy points to the first cell before reading along each line.*

![Adam takes one comparison. Islam takes three. Sara takes seven.](../../../assets/illustrations/visitor-index/count-lookups-start.png)

**Sammy.** Start your finger here. Is the first name Adam?

**Sara.** Yes. That’s one question.

**Sammy.** Now start again and find Islam. Count every name you look at, including the ones you don’t want.

**Sara.** Adam, Alina, Islam. Three.

**Adam.** And Sara’s right down the other end. Seven.

## 1:04–1:35 · Seven checks and two answers

*Switch @image1 to the four results. Hold on the bottom two lines.*

![PowerShell shows one comparison for Adam, three for Islam, seven for Sara and seven for the absent Noor.](../../../assets/illustrations/visitor-index/count-lookups-result.png)

**Adam.** Hey, it says seven beside Noor as well. There isn’t a Noor on that list.

**Sammy.** Exactly. At what point could this particular program be sure she wasn’t there?

**Sara.** After looking at the last person. So we both took seven checks, but I’m the only one of us it found.

## 1:35–2:04 · Swap the two names

*Sammy lets Sara change the first and last names in the sample.*

**Sammy.** Now make your swap. Save the program and compile it again. Who should take one comparison now?

**Sara.** Me. And I’m going to leave it like that for a little while.

**Sammy.** Fair enough. Before we try a shortcut, let’s check what that’s done to the order.

[Work through the example](../../../start/visitor-index-c/01-count-lookups.md) · [Previous episode](636-reload-window.md) · [Next episode](638-check-order.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Discarding half relies on knowing which side contains larger values.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-index-c/01-count-lookups.md) on screen.*

**Sammy** “Here’s a question for the next step. Why is the upper bound seven?”
-->
