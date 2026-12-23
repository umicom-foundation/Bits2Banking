<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/668-paged-file.md

PURPOSE:
Demonstrate step_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 668 · Can repeated clicks create extra labels?

[Step 8 · Move through an array with a button](../../../start/visitor-controls-c/08-paged-file.md) · [Program and commands](../../../start/visitor-controls-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/step_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, can repeated clicks create extra labels?”

**Sammy** “The callback replaces the text of one label.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/step_array/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    g_snprintf(line, sizeof line, "%d", a[state->index]);
    gtk_label_set_text(GTK_LABEL(state->label), line);
}
~~~

**Adam** “Why does the window stay the same size as I keep clicking?”

**Sammy** “The callback changes the contents of the existing label. It never appends another widget. In this example each result also occupies the same number of digits.”

## 1:00–1:40 · Work through the example

**Sammy** “Click six times from the original state.”

*On @image1, record the index beside the visible label. Advance one click at a time and pause on the last index before the wrap to zero.*

## 1:40–2:10 · Check the answer

**Adam** “Two complete cycles return to 72.”

**Sammy** “If the first click repeats 72, check when the index advances.”

*Leave the [written exercise](../../../start/visitor-controls-c/08-paged-file.md) on screen.*

[Work through the example](../../../start/visitor-controls-c/08-paged-file.md) · [Previous episode](667-one-suggestion.md) · [Next episode](669-count-copies.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do the terminal and the window find the same visitor?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do the terminal and the window find the same visitor?

**Episode 668** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare keyboard and window navigation on one checked file and diagnose a difference in the result order.

## 0:00–0:32 · Two computers, one practice file

*Islam (@image3) has the terminal open. Sara (@image5) has a window on the next desk. Sammy (@image2) gives them copies of the same seven requests.*

**Sammy.** Let’s try something. Islam, use the program where you type the commands. Sara, use the one with the buttons. Don’t tell each other the answer yet.

**Islam.** What are we looking for?

**Sammy.** Names beginning with a capital A and a lowercase l. I’d like the first person on the second page.

## 0:32–1:04 · A note from the terminal

*Zoom to @image1. Islam writes down the name and ticket before typing q.*

![The terminal browser for Al shows page two of two with ticket six for Alison.](../../../assets/illustrations/visitor-controls/paged-file-start.png)

**Islam.** I’ve typed the two letters and pressed Enter. Then n for Next. Can I close it now?

**Sammy.** Yes. Keep the ticket number beside the name. Sara, what did you have to do?

**Sara.** I typed the same two letters in my box. I clicked Next and then I opened the name.

## 1:04–1:29 · Compare the two answers

*Switch @image1 to the open request in the window. Islam turns over her note.*

![The second page for Al contains Alison on ticket six, with one copy shown after clicking her row.](../../../assets/illustrations/visitor-controls/paged-file-result.png)

**Sara.** Alison. Ticket six. One copy.

**Islam.** Alison, ticket six. I haven’t got the number of copies written down.

**Sammy.** That’s fine. The terminal program only showed the name and ticket. Those are the two things we can compare.

## 1:29–2:08 · Change a detail

*Sammy points at line twelve of the shared practice list.*

**Sammy.** If we change the quantity on this line and open both programs again, which answer should change?

**Sara.** The number of copies in my window.

**Islam.** My ticket should stay the same.

**Sammy.** Try it with two copies. Then restore the original one. That gives you a quick way of checking both programs whenever you make a change.

[Work through the example](../../../start/visitor-controls-c/08-paged-file.md) · [Previous episode](667-one-suggestion.md) · [Opening series](index.md)

[Next episode · How many badges should I print?](669-count-copies.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The display cycles through 73 and 33 and returns to 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-controls-c/08-paged-file.md) on screen.*
-->
