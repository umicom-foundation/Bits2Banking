<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/653-two-rows.md

PURPOSE:
Demonstrate array_slice.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 653 · Which two numbers define the slice?

[Step 1 · Print part of an array](../../../start/visitor-pages-c/01-two-rows.md) · [Program and commands](../../../start/visitor-pages-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/array_slice/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which two numbers define the slice?”

**Sammy** “Number the seven elements from zero and draw a bracket starting at index 3. Include exactly three positions.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/array_slice/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t n = sizeof a / sizeof a[0];
    show(a, n, 3, 3);
    return 0;
~~~

**Islam** “Which three means the first position?”

**Sammy** “Read the function declaration above the call. After the array and its length come the starting index and the requested width. The starting index counts from zero.”

## 1:00–1:40 · Work through the example

**Sammy** “Locate position 3 and the next two positions.”

*On @image1, mark the start under the complete array. Show the requested width and the available count separately before marking the printed positions.*

## 1:40–2:10 · Check the answer

**Islam** “The slice contains 5, 100 and 1.”

*Next question on @image1 · Does the function modify the array?*

*Leave the [written exercise](../../../start/visitor-pages-c/01-two-rows.md) on screen.*

[Work through the example](../../../start/visitor-pages-c/01-two-rows.md) · [Previous episode](652-ask-prefix.md) · [Next episode](654-page-count.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What do we put on the last line?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What do we put on the last line?

**Episode 653** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Display only the entries that fit and stop at the end of a short list.

## 0:00–0:38 · A small window on a crowded screen

*Islam (@image3) pulls a window next to her notes. Sammy (@image2) looks over from the next desk.*

**Islam.** Sammy, can you keep the list about this size? If I stretch it any further it covers the file I’m checking.

**Sammy.** How many names can you read comfortably in there?

**Islam.** Two. But you’ve just given me five people whose names begin with A.

**Sammy.** Right. Let’s see whether we can leave the window where it is and move through the names instead.

## 0:38–1:09 · A frame around two rows

*Zoom to @image1. Islam follows the two light and dark cells on each line with a pencil.*

![There are two names on each of the first two pages. Only Amir fits on the last page because the list has ended.](../../../assets/illustrations/visitor-pages/two-rows-start.png)

**Sammy.** Who can you see in the first pair?

**Islam.** Aisha and Ali Hassan. Then on the next page I’d expect Alina Noor and Alison.

**Sammy.** Move that frame down again. How much room have we got?

**Islam.** Room for two. Only Amir left, though. What would you put underneath him?

## 1:09–1:38 · A short last page

*Switch @image1 to the terminal. Hold on the last two lines.*

![The three groups begin at zero, two and four. Amir appears by himself after Start 4.](../../../assets/illustrations/visitor-pages/two-rows-result.png)

**Sammy.** Nothing. Read the number beside Start.

**Islam.** Four. There are five people, so five take away four leaves one. That’s the last name.

**Sammy.** Exactly. The box tells me how much room I’ve got. The list tells me how many names I can actually read.

## 1:38–2:11 · Try moving too far

*Sammy asks Islam to put her pencil just below Amir.*

**Islam.** What happens if I try to start here?

**Sammy.** Try five as the starting position. You should get a message that there are no rows there. Then try nine. Is there any reason to go looking for another name when we’re already past the end?

[Work through the example](../../../start/visitor-pages-c/01-two-rows.md) · [Previous episode](652-ask-prefix.md) · [Next episode](654-page-count.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The starting index gives the first position and the width limits the number of elements.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pages-c/01-two-rows.md) on screen.*

**Sammy** “Here’s a question for the next step. Does the function modify the array?”
-->
