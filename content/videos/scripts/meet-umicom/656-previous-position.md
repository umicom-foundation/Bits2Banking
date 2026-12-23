<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/656-previous-position.md

PURPOSE:
Demonstrate array_slice.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 656 · Can a slice contain no items?

[Step 4 · Print part of an array](../../../start/visitor-pages-c/04-previous-position.md) · [Program and commands](../../../start/visitor-pages-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/array_slice/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, can a slice contain no items?”

**Sammy** “A width of zero requests no elements.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/array_slice/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    if (start >= n || width == 0) return;
    size_t count = n - start;
~~~

**Islam** “Do we still print the starting value when the width is zero?”

**Sammy** “Width counts how many items we’re requesting. A width of zero asks for none. Follow the early return and see which statements it skips.”

## 1:00–1:40 · Work through the example

**Sammy** “Use start 0 and width 0.”

*On @image1, mark the start under the complete array. Show the requested width and the available count separately before marking the printed positions.*

## 1:40–2:10 · Check the answer

**Islam** “The function returns immediately.”

*Next question on @image1 · How many elements remain?*

*Leave the [written exercise](../../../start/visitor-pages-c/04-previous-position.md) on screen.*

[Work through the example](../../../start/visitor-pages-c/04-previous-position.md) · [Previous episode](655-next-position.md) · [Next episode](657-restart-page.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If I can see one name, how far back should I go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If I can see one name, how far back should I go?

**Episode 656** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the normal page width to recover the previous start without subtracting from zero.

## 0:00–0:38 · One visitor on the last page

*Islam (@image3) keeps a finger on the last line of the list. Sammy (@image2) pulls up the previous exercise.*

**Islam.** Sammy, you told Sara to move forward by the number of people she could see. I’ve only got Amir in front of me. When I go back one place I land on Alison.

**Sammy.** And who were you expecting?

**Islam.** Alina Noor. She was on the first line of the page I just left.

**Sammy.** Let’s put those two pages next to each other.

## 0:38–1:12 · Count the page behind you

*Zoom to @image1. Start on Amir, then point to the two names in the middle row.*

![Begin at position four. Previous goes to two, then zero. A further request cannot move any earlier.](../../../assets/illustrations/visitor-pages/previous-position-start.png)

**Sammy.** How many people are there on the page you’re going back to?

**Islam.** Two. I was counting the people on the page I’m leaving.

**Sammy.** Exactly. In this list we fill each page before we go on. So we know how wide the earlier page is.

**Islam.** Four back to two, and two back to zero.

## 1:12–1:40 · Ask twice at the beginning

*Switch @image1 to the two lines ending in zero.*

![The starting position moves from four to two to zero and remains zero on the last request.](../../../assets/illustrations/visitor-pages/previous-position-result.png)

**Islam.** Why are you showing me zero twice?

**Sammy.** The first line tells you we moved back successfully. The next one tells you where we stayed when I asked to move back again.

**Islam.** So zero can be a perfectly good place to land.

## 1:40–2:12 · Check before you subtract

*Sammy points to the guard at the beginning of the function.*

**Sammy.** Yes. The type we’re using for these positions can’t hold a negative number. Check how far back you can go before you subtract.

**Islam.** I’ll try three names on a page next. I should get back to the same beginning in bigger steps.

[Work through the example](../../../start/visitor-pages-c/04-previous-position.md) · [Previous episode](655-next-position.md) · [Next episode](657-restart-page.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Number the seven elements from zero and draw a bracket starting at index 3. Include exactly three positions.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pages-c/04-previous-position.md) on screen.*

**Sammy** “Here’s a question for the next step. How many elements remain?”
-->
