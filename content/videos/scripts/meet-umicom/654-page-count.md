<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/654-page-count.md

PURPOSE:
Demonstrate array_slice.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 654 · Does the function modify the array?

[Step 2 · Print part of an array](../../../start/visitor-pages-c/02-page-count.md) · [Program and commands](../../../start/visitor-pages-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/array_slice/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, does the function modify the array?”

**Sammy** “The parameter permits reading elements but not assigning through this pointer.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/array_slice/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

static void show(const int a[], size_t n, size_t start, size_t width)
{
~~~

**Adam** “What does const protect in this declaration?”

**Sammy** “Look at the type of an element as seen through this parameter. The function can read those integers. An attempt to assign to one through this parameter would require a diagnostic.”

## 1:00–1:40 · Work through the example

**Sammy** “Call the same function twice.”

*On @image1, mark the start under the complete array. Show the requested width and the available count separately before marking the printed positions.*

## 1:40–2:10 · Check the answer

**Adam** “The two groups are identical.”

*Next question on @image1 · What if the first position is past the end?*

*Leave the [written exercise](../../../start/visitor-pages-c/02-page-count.md) on screen.*

[Work through the example](../../../start/visitor-pages-c/02-page-count.md) · [Previous episode](653-two-rows.md) · [Next episode](655-next-position.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does the heading say there are only two pages?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does the heading say there are only two pages?

**Episode 654** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the quotient and the remainder to count full pages and a possible short one.

## 0:00–0:36 · A visitor left off the list

*Adam (@image4) puts five badge requests by Sammy’s (@image2) keyboard.*

**Adam.** Hey Sammy, I’ve worked out how many pages we need. Five names, two on a page. My program says two pages.

**Sammy.** Good. Put the first two requests on this side and the next two over here.

**Adam.** There’s one left. Oh, I haven’t got a page for Amir.

**Sammy.** Where do you think he went in your calculation?

## 0:36–1:10 · A division with something left over

*Zoom to @image1. Compare the lines for full pages before looking at names left.*

![Four names fill two pages. Five names leave Amir waiting for a third page.](../../../assets/illustrations/visitor-pages/page-count-start.png)

**Adam.** Four divided by two is two. Five divided by two gave me two as well.

**Sammy.** Because you’ve asked C to divide two whole numbers. It’s told you how many full pairs it could make. What do we call the bit that’s left?

**Adam.** The remainder. So I can use that percent sign to find it.

## 1:10–1:44 · One more page

*Switch @image1 to PowerShell. Pause beside the two different widths for five names.*

![The page counts are zero, two, three and two. A page size of zero produces an instruction.](../../../assets/illustrations/visitor-pages/page-count-result.png)

**Sammy.** Exactly. Now give yourself three lines on a page. How many names have you got left after the first page?

**Adam.** Two. Wait a minute. If I add two pages I’ll be making the same sort of mistake.

**Sammy.** How many extra pages do those two actually need?

**Adam.** Just one. They can share it.

## 1:44–2:16 · When the width is zero

*Adam points to the warning at the bottom of the terminal.*

**Adam.** Why did you put zero in there?

**Sammy.** I wanted to check that we’d ask for a sensible page size before trying to divide. Having no names today is perfectly possible. Giving the program no room on a page is a different problem.

[Work through the example](../../../start/visitor-pages-c/02-page-count.md) · [Previous episode](653-two-rows.md) · [Next episode](655-next-position.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The bracket covers the values 5, 100 and 1.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pages-c/02-page-count.md) on screen.*

**Sammy** “Here’s a question for the next step. What if the first position is past the end?”
-->
