<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/660-browse-pages.md

PURPOSE:
Demonstrate array_slice.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 660 · How can I print every item once?

[Step 8 · Print part of an array](../../../start/visitor-pages-c/08-browse-pages.md) · [Program and commands](../../../start/visitor-pages-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/array_slice/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how can I print every item once?”

**Sammy** “Use adjacent, nonoverlapping slices.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/array_slice/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (count > width) count = width;
    for (size_t i = 0; i < count; ++i)
        printf("%zu %d\n", start + i, a[start + i]);
~~~

**Adam** “Why is the last group shorter?”

**Sammy** “Check how many values are left when the third call begins. The function limits each request to the remaining elements, so nothing has to be added to fill the group.”

## 1:00–1:40 · Work through the example

**Sammy** “Make three calls with starts 0, 3 and 6 and width 3.”

*On @image1, mark the start under the complete array. Show the requested width and the available count separately before marking the printed positions.*

## 1:40–2:10 · Check the answer

**Adam** “The calls print three, three and one entries respectively.”

**Sammy** “Check that the offset is added once when reading the array.”

*Leave the [written exercise](../../../start/visitor-pages-c/08-browse-pages.md) on screen.*

[Work through the example](../../../start/visitor-pages-c/08-browse-pages.md) · [Previous episode](659-check-pages.md) · [Next episode](661-button-pair.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I turn the page myself?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I turn the page myself?

**Episode 660** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep one ordered group open while the reader chooses which page to see.

## 0:00–0:32 · A bigger list

*Sammy (@image2) has the editor and terminal side by side. Islam (@image3) reads the practice file while Adam (@image4) uses the keyboard.*

**Sammy.** Adam, I’ve left the original file alone. Can you see what the longer one’s called?

**Adam.** Pages dot txt. I’ve got seven people in there. Shall I type A?

**Islam.** Wait a second. I want to see if I can tell you who’s going to come up before you do it.

## 0:32–1:06 · Predict the pages

*Zoom to @image1. Islam follows the three groups from left to right.*

![Page one holds Aisha and Ali Hassan. Page two holds Alina Noor and Alison. Page three holds Amir.](../../../assets/illustrations/visitor-pages/browse-pages-start.png)

**Islam.** Aisha and Ali Hassan first. Alina Noor and Alison next. Then Amir on his own.

**Adam.** That’s five people. What happened to the other two?

**Sammy.** Read me the first letters of Islam and Sara.

**Adam.** I and S. Right. So I’ll press n and Enter to move forward. And once more to get to Amir.

## 1:06–1:40 · Try moving too far

*Switch @image1 to the short last page. Hold before the final q while Adam tries the controls.*

![The terminal excerpt shows the third page, ticket seven for Amir, and the command prompt where q ends the program.](../../../assets/illustrations/visitor-pages/browse-pages-result.png)

**Adam.** Page three of three. What if I press n again?

**Sammy.** Try it. Read the message and tell me whether Amir’s still there.

**Adam.** Yes. It says I’m already on the last page. Now p takes me back to Alina and Alison.

**Islam.** Can you go forward and leave it where we started this picture?

## 1:40–2:12 · End the session

*Adam returns to page three, types q and presses Enter.*

**Adam.** There’s my PowerShell prompt again. Could we put those two commands on buttons instead?

**Sammy.** Yes. And if we’re already on the last page, we can make that Next button unavailable. Let’s see what we can keep from the program we’ve just written.

[Work through the example](../../../start/visitor-pages-c/08-browse-pages.md) · [Previous episode](659-check-pages.md) · [Opening series](index.md)

[Next episode · How can one function tell which button I pressed?](661-button-pair.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The bracket covers the values 5, 100 and 1.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pages-c/08-browse-pages.md) on screen.*
-->
