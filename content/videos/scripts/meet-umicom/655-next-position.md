<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/655-next-position.md

PURPOSE:
Demonstrate array_slice.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 655 · What if the first position is past the end?

[Step 3 · Print part of an array](../../../start/visitor-pages-c/03-next-position.md) · [Program and commands](../../../start/visitor-pages-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/array_slice/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what if the first position is past the end?”

**Sammy** “The guard runs before the subtraction.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/array_slice/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    if (start >= n || width == 0) return;
    size_t count = n - start;
~~~

**Sara** “Why reject a start equal to the length?”

**Sammy** “Count from zero. The final element comes one position before the length. Starting at the length would leave no first element to display.”

## 1:00–1:40 · Work through the example

**Sammy** “Use start 7 and width 3.”

*On @image1, mark the start under the complete array. Show the requested width and the available count separately before marking the printed positions.*

## 1:40–2:10 · Check the answer

**Sara** “Nothing prints.”

*Next question on @image1 · Can a slice contain no items?*

*Leave the [written exercise](../../../start/visitor-pages-c/03-next-position.md) on screen.*

[Work through the example](../../../start/visitor-pages-c/03-next-position.md) · [Previous episode](654-page-count.md) · [Next episode](656-previous-position.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does the same name appear on both pages?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does the same name appear on both pages?

**Episode 655** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Advance by the number of rows just displayed and recognise when the last page has been reached.

## 0:00–0:35 · A repeated ticket

*Sara (@image5) brings two printouts to Sammy (@image2).*

**Sara.** Sammy, you remember we had two people with the same name? I think it’s happened again.

**Sammy.** Show me the tickets.

**Sara.** It’s Ali Hassan at the bottom of this page and Ali Hassan at the top of the next one.

**Sammy.** Have a look at the number on each.

**Sara.** Both four. So it’s the same request.

## 0:35–1:12 · Look at the join

*Zoom to @image1. Put the pointer on the repeated position in the left column.*

![A page ending at index one is followed by index two. Starting again at one repeats a visitor.](../../../assets/illustrations/visitor-pages/next-position-start.png)

**Sammy.** Read the positions on page one.

**Sara.** Zero and one.

**Sammy.** Where did your second page start?

**Sara.** One. I saved the position of the last name I read.

**Sammy.** That’s what I’d do if I wanted to read it again. Where’s the first one you haven’t read?

**Sara.** Two. So I add the two rows to the place I started from.

## 1:12–1:43 · Read the next starting point

*Switch @image1 to PowerShell. Trace the numbers down the left side.*

![The three pages show two rows, two rows and one row. The loop stops at five.](../../../assets/illustrations/visitor-pages/next-position-result.png)

**Sammy.** Let’s try that. Zero, then two, then four. How many names have you got on that last page?

**Sara.** Just Amir. So I add one this time and I reach five.

**Sammy.** Do you want the computer to print the name in position five?

**Sara.** No. That’s where I stop.

## 1:43–2:15 · Check more than one list

*Sara draws a line between two groups on the printout.*

**Sara.** It’s funny. I thought I had a duplicate person. I’d actually printed the same line twice.

**Sammy.** And now you know where to look. Try this with six names as well. Check the last pair and make sure you stop just after it.

[Work through the example](../../../start/visitor-pages-c/03-next-position.md) · [Previous episode](654-page-count.md) · [Next episode](656-previous-position.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check that the offset is added once when reading the array.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pages-c/03-next-position.md) on screen.*

**Sammy** “Here’s a question for the next step. Can a slice contain no items?”
-->
