<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/664-row-on-page.md

PURPOSE:
Demonstrate step_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 664 · Which function receives the stored state?

[Step 4 · Move through an array with a button](../../../start/visitor-controls-c/04-row-on-page.md) · [Program and commands](../../../start/visitor-controls-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/step_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which function receives the stored state?”

**Sammy** “The connection passes state to advance when the button is activated.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/step_array/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(button, "clicked", G_CALLBACK(advance), state);
    gtk_window_present(GTK_WINDOW(win));
~~~

**Islam** “Is the last argument copied into the button label?”

**Sammy** “The connection keeps the pointer to our state. When the signal arrives, GTK passes that pointer as the callback’s data argument. The callback decides what text to display.”

## 1:00–1:40 · Work through the example

**Sammy** “Follow the last connection argument into data.”

*On @image1, record the index beside the visible label. Advance one click at a time and pause on the last index before the wrap to zero.*

## 1:40–2:10 · Check the answer

**Islam** “The callback receives the original structure.”

*Next question on @image1 · Does the function copy the whole structure?*

*Leave the [written exercise](../../../start/visitor-controls-c/04-row-on-page.md) on screen.*

[Work through the example](../../../start/visitor-controls-c/04-row-on-page.md) · [Previous episode](663-page-labels.md) · [Next episode](665-page-question.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can two different people both be on row zero?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can two different people both be on row zero?

**Episode 664** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Convert a row reported by GTK into its position in a longer list and clear the answer after a page change.

## 0:00–0:40 · A surprising number

*Adam (@image4) points to the reply underneath the list. Sammy (@image2) moves his chair beside him.*

**Adam.** Sammy, I clicked Aisha and got zero. Then I went to the next page and clicked Alina and GTK gave me zero again.

**Sammy.** Where did you click on each page?

**Adam.** The first name on both of them.

**Sammy.** Well, if you asked me which row you clicked, what answer would you expect me to give?

**Adam.** The first one. Ah, it’s answering the question I asked.

## 0:40–1:11 · The first row on page one

*Zoom to @image1. Read the name and the position underneath the list.*

![Aisha is the first visible row and the reply says list position zero.](../../../assets/illustrations/visitor-controls/row-on-page-start.png)

**Sammy.** Exactly. GTK knows the rows you’ve given it on this page. You also know where the page starts in your longer list. Add those two numbers together.

**Adam.** Page one starts at zero. First row’s zero. That’s still zero.

**Sammy.** Right. Let’s do the same thing on the next page.

## 1:11–1:38 · The same row on page two

*Switch @image1 to Alina Noor and the reply at the bottom.*

![The first row on page two is Alina Noor. Opening the row gives list position two.](../../../assets/illustrations/visitor-controls/row-on-page-result.png)

**Adam.** Page two starts at position two. I’m adding zero again. That makes two.

**Sammy.** Now click Alison. What does her row add?

**Adam.** One. So I should get three.

**Sammy.** And when you press Previous, do you want three to stay there?

## 1:38–2:10 · Leave the next page ready

*Adam changes pages and waits before opening another name.*

**Adam.** No. I haven’t asked about anybody on this page yet. It should ask me to choose.

**Sammy.** Good. Go to the last page and try Amir. The first row’s zero again. See if you can work out the position before you click him.

[Work through the example](../../../start/visitor-controls-c/04-row-on-page.md) · [Previous episode](663-page-labels.md) · [Next episode](665-page-question.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Start with 72 on screen. Press Next three times and record each value as it appears.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-controls-c/04-row-on-page.md) on screen.*

**Sammy** “Here’s a question for the next step. Does the function copy the whole structure?”
-->
