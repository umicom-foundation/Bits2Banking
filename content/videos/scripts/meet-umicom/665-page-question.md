<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/665-page-question.md

PURPOSE:
Demonstrate step_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 665 · Does the function copy the whole structure?

[Step 5 · Move through an array with a button](../../../start/visitor-controls-c/05-page-question.md) · [Program and commands](../../../start/visitor-controls-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/step_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, does the function copy the whole structure?”

**Sammy** “The pointer refers to existing storage. The next click sees the previous index.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/step_array/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    (void)button;
    struct view *state = data;
    const int a[] = {72, 73, 33};
~~~

**Adam** “How do two separate calls pick up the same position?”

**Sammy** “Both receive a pointer to the same structure. A local pointer lasts only for this call. The index it refers to remains in the structure for the next call.”

## 1:00–1:40 · Work through the example

**Sammy** “Click twice and record the values.”

*On @image1, record the index beside the visible label. Advance one click at a time and pause on the last index before the wrap to zero.*

## 1:40–2:10 · Check the answer

**Adam** “The displayed scores change to 73 and then 33.”

*Next question on @image1 · How do we return to the start?*

*Leave the [written exercise](../../../start/visitor-controls-c/05-page-question.md) on screen.*

[Work through the example](../../../start/visitor-controls-c/05-page-question.md) · [Previous episode](664-row-on-page.md) · [Next episode](666-page-search.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did one letter take me back to page one?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did one letter take me back to page one?

**Episode 665** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Calculate a fresh prefix range on a field edit and reset the page buttons to match the new count.

## 0:00–0:35 · A count that won’t move

*Islam (@image3) clicks through the pages at Sammy’s (@image2) desk.*

**Islam.** Sammy, can you check this number underneath? Every time I click Next it stays at five.

**Sammy.** What does it say just before the five?

**Islam.** Matching names.

**Sammy.** Have you changed the question you’re asking?

**Islam.** No. I’ve still got an A in the box. Oh, so I’m looking at the count for the whole search.

## 0:35–1:09 · The last page of five matches

*Zoom to @image1. Keep the field and the count in view as Islam reads the heading.*

![With A in the entry the counter shows five matches. The visitor is looking at the last of three pages.](../../../assets/illustrations/visitor-controls/page-question-start.png)

**Sammy.** That’s right. How many pages have you got for those five people?

**Islam.** Three. And I’m sitting on the last one.

**Sammy.** Click to the right of that capital A. Keep the A there and type a little l. What are you expecting to change?

**Islam.** I’ll lose Aisha and Amir. That leaves three names.

## 1:09–1:42 · Read both numbers

*Switch @image1 to the result for Al.*

![Al produces three names. The page heading returns to page one of two and Previous is inactive.](../../../assets/illustrations/visitor-controls/page-question-result.png)

**Islam.** Three matches. Page one of two. I thought I was on the last page.

**Sammy.** You were, for the first question. Let’s say I’d kept you on the last page of this new list as well. Who would you have missed?

**Islam.** Ali Hassan and Alina Noor. I’d have gone straight to Alison.

## 1:42–2:12 · Make the question shorter

*Sammy asks Islam to take the last letter away again.*

**Islam.** Backspace. Five matches again. And it still starts me on page one.

**Sammy.** Exactly. Pressing Next changes which part of the answer you’re looking at. Editing the letters changes the question itself. That’s why we treat those two actions differently.

[Work through the example](../../../start/visitor-controls-c/05-page-question.md) · [Previous episode](664-row-on-page.md) · [Next episode](666-page-search.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The display cycles through 73 and 33 and returns to 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-controls-c/05-page-question.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we return to the start?”
-->
