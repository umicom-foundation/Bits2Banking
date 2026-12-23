<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/667-one-suggestion.md

PURPOSE:
Demonstrate step_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 667 · Why fetch after moving the position?

[Step 7 · Move through an array with a button](../../../start/visitor-controls-c/07-one-suggestion.md) · [Program and commands](../../../start/visitor-controls-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/step_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why fetch after moving the position?”

**Sammy** “The label should reflect the new index as soon as the click finishes.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/step_array/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    char line[32];
    g_snprintf(line, sizeof line, "%d", a[state->index]);
    gtk_label_set_text(GTK_LABEL(state->label), line);
~~~

**Islam** “Which instruction decides whether I see the old or the new number?”

**Sammy** “Find the assignment to the index and the formatting call below it. The formatting call reads the updated position. Reversing those operations would display the previous selection.”

## 1:00–1:40 · Work through the example

**Sammy** “Predict the third click from startup.”

*On @image1, record the index beside the visible label. Advance one click at a time and pause on the last index before the wrap to zero.*

## 1:40–2:10 · Check the answer

**Islam** “It displays the first score, 72.”

*Next question on @image1 · Can repeated clicks create extra labels?*

*Leave the [written exercise](../../../start/visitor-controls-c/07-one-suggestion.md) on screen.*

[Work through the example](../../../start/visitor-controls-c/07-one-suggestion.md) · [Previous episode](666-page-search.md) · [Next episode](668-paged-file.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If there’s one name on screen, can I just press Enter?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If there’s one name on screen, can I just press Enter?

**Episode 667** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the complete result count before opening a single request from the search field.

## 0:00–0:33 · One name in sight

*Adam (@image4) is on the last page. Sammy (@image2) stands beside the office monitor.*

**Adam.** Sammy, you can save me another click here. There’s only Amir. Can’t I just press Enter?

**Sammy.** Tell me what you’ve typed in the box.

**Adam.** A capital A.

**Sammy.** Now tell me how many people answered that question.

**Adam.** I’m only looking at one. Oh, you mean on the other pages as well?

## 0:33–1:08 · One visible name

*Zoom to @image1. Adam clicks in the entry after A and presses Enter.*

![On page three of three, A shows only Amir. Enter in the field asks the visitor to choose a name.](../../../assets/illustrations/visitor-controls/one-suggestion-start.png)

**Sammy.** Exactly. You could still be looking for Alina. I don’t want to decide you meant Amir just because you happened to leave the last page open.

**Adam.** It says several matches. Choose a name. I can still click Amir myself, though?

**Sammy.** Yes. Try something else first. Leave the cursor after the A and type an m.

## 1:08–1:42 · One match in the whole directory

*Switch @image1 to the result for Am. Pause after Adam presses Enter in the field.*

![The text Am gives one match in total. Enter selects Amir and reports ticket seven and three copies.](../../../assets/illustrations/visitor-controls/one-suggestion-result.png)

**Adam.** It still looks like Amir on his own.

**Sammy.** Read the heading.

**Adam.** Page one of one. This time when I press Enter I get ticket seven and three copies.

**Sammy.** So which number should we check in the program? The number of rows you can see or the total number of people who match?

## 1:42–2:13 · A final keyboard check

*Adam clears the entry and types Ax.*

**Adam.** The total. If I get none, there’s nothing to open either.

**Sammy.** Exactly. Try pressing Enter now. You should still see the message about no matching names. Then try the first four letters of Alina and tell me which request you get.

[Work through the example](../../../start/visitor-controls-c/07-one-suggestion.md) · [Previous episode](666-page-search.md) · [Next episode](668-paged-file.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Start with 72 on screen. Press Next three times and record each value as it appears.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-controls-c/07-one-suggestion.md) on screen.*

**Sammy** “Here’s a question for the next step. Can repeated clicks create extra labels?”
-->
