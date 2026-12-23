<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/666-page-search.md

PURPOSE:
Demonstrate step_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 666 · How do we return to the start?

[Step 6 · Move through an array with a button](../../../start/visitor-controls-c/06-page-search.md) · [Program and commands](../../../start/visitor-controls-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/step_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how do we return to the start?”

**Sammy** “The remainder after division by three is always below three for these nonnegative values.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/step_array/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t n = sizeof a / sizeof a[0];
    state->index = (state->index + 1) % n;
    char line[32];
~~~

**Sara** “Why does adding one sometimes give us zero?”

**Sammy** “First add one to the last index. Now divide by the number of elements and keep the remainder. A whole multiple of the length leaves a remainder of zero.”

## 1:00–1:40 · Work through the example

**Sammy** “Calculate the new index after position 2.”

*On @image1, record the index beside the visible label. Advance one click at a time and pause on the last index before the wrap to zero.*

## 1:40–2:10 · Check the answer

**Sara** “Three divided by three leaves remainder zero.”

*Next question on @image1 · Why fetch after moving the position?*

*Leave the [written exercise](../../../start/visitor-controls-c/06-page-search.md) on screen.*

[Work through the example](../../../start/visitor-controls-c/06-page-search.md) · [Previous episode](665-page-question.md) · [Next episode](667-one-suggestion.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I know I opened the right request?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I know I opened the right request?

**Episode 666** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Share one lookup between the labels on the page and the details shown when someone opens a row.

## 0:00–0:35 · A check before printing

*Sara (@image5) brings a blank badge to Sammy (@image2) in the office.*

**Sara.** Sammy, if I’m going to print these, I want to know I’ve got the right quantity. How do you know the name I’ve clicked belongs to that number at the bottom?

**Sammy.** Pick a name for me. I’ll show you where the number comes from.

**Sara.** I’ve typed A and l. I’m going to open Ali Hassan.

## 0:35–1:11 · Compare the ticket numbers

*Zoom to @image1. Point to ticket four beside the name and in the reply.*

![The first page of Al shows Ali Hassan and Alina Noor. Opening Ali Hassan gives ticket four and four copies.](../../../assets/illustrations/visitor-controls/page-search-start.png)

**Sammy.** Before you look at the quantity, read the ticket beside his name.

**Sara.** Four. It says four underneath as well. And he wants four copies. That’s a lot of fours.

**Sammy.** Good point. Let’s choose someone whose ticket and quantity are different. Go to the next page. What happens to that reply?

**Sara.** It asks me to choose again.

## 1:11–1:40 · One copy for Alison

*Switch @image1 to Alison’s open request.*

![Page two for Al shows Alison on ticket six. Opening the row gives one copy.](../../../assets/illustrations/visitor-controls/page-search-result.png)

**Sara.** Ticket six beside Alison. Ticket six underneath. One copy.

**Sammy.** Now look at the program. There’s a little function called original. We use it when we put the names on screen and again when you click. Both times it takes us back to the same request.

## 1:40–2:16 · Move the visitor to another row

*Sammy asks Sara to leave only the A and go to page two.*

**Sara.** Alison’s moved down a line. I’ve got Alina above her now.

**Sammy.** Click Alison again. Has anything about her request changed?

**Sara.** No. Same ticket, same quantity.

**Sammy.** That’s a useful check. If the quantity changed when the name moved, I’d want to know about it before you printed those badges.

[Work through the example](../../../start/visitor-controls-c/06-page-search.md) · [Previous episode](665-page-question.md) · [Next episode](667-one-suggestion.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the first click repeats 72, check when the index advances.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-controls-c/06-page-search.md) on screen.*

**Sammy** “Here’s a question for the next step. Why fetch after moving the position?”
-->
