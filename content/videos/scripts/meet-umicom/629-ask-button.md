<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/629-ask-button.md

PURPOSE:
Demonstrate refresh_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 629 · Which text can I click?

[Step 1 · Update a label in a GTK callback](../../../start/visitor-refresh-c/01-ask-button.md) · [Program and commands](../../../start/visitor-refresh-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/refresh_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which text can I click?”

**Sammy** “Point to the message before clicking. Now click Show score and watch the same part of the window.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/refresh_score/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *button = gtk_button_new_with_label("Show score");
    GtkWidget *label = gtk_label_new("Ready");
~~~

**Islam** “Why are there two pieces of text on the screen?”

**Sammy** “Read the argument in the button constructor first. It names the action. The label is a separate widget below the button and holds the result of that action.”

## 1:00–1:40 · Work through the example

**Sammy** “Find Show score before clicking.”

*On @image1, show the initial label before touching the button. Follow the connection into the callback and return to the same window for the result.*

## 1:40–2:10 · Check the answer

**Islam** “The caption belongs to the button.”

*Next question on @image1 · Why does the result say Ready?*

*Leave the [written exercise](../../../start/visitor-refresh-c/01-ask-button.md) on screen.*

[Work through the example](../../../start/visitor-refresh-c/01-ask-button.md) · [Previous episode](628-file-window.md) · [Next episode](630-clear-entry.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I know my button works?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I know my button works?

**Episode 629** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect a button to one label and trace the moment GTK runs the callback.

## 0:00–0:41 · Two requests

*Adam (@image4) leans over Sammy’s (@image2) desk in the Umicom office.*

**Adam.** Sammy, have you had a chance to put that Reload button on the window yet?

**Sammy.** I’ve made a start. Come and have a look.

**Adam.** That says Check. Have you forgotten what we were going to call it?

**Sammy.** No, I want to answer two questions. Does the button work? And can we read the file? If we try them together and nothing happens, which one do we go and fix?

## 0:41–1:14 · Leave the file alone

*Zoom to @image1. Point to Check without clicking. Wait for Adam to read the label.*

![Check is available. The label is waiting for a click.](../../../assets/illustrations/visitor-refresh/ask-button-start.png)

**Adam.** I see what you mean. It says it’s waiting for a click. I haven’t even opened the file.

**Sammy.** Good. Now look for the word clicked in the program. We’re telling GTK, when somebody clicks this particular button, call a function for me.

**Adam.** Is that the one you’ve called confirm?

**Sammy.** It is. Go ahead.

## 1:14–1:50 · An answer from the callback

*Switch @image1 to the new reply under Check.*

![The button still reads Check and the reply says The button replied.](../../../assets/illustrations/visitor-refresh/ask-button-result.png)

**Adam.** The button replied. And I can click it again.

**Sammy.** You can. This time pay attention to where that message appears.

**Adam.** It changes the words in the same place. How did the function know where to put them?

**Sammy.** I gave GTK the address of that label when I connected the button. GTK hands it back to us when you click.

## 1:50–2:16 · A useful second job

*Adam points to the search field on the other monitor.*

**Adam.** Could you give it the address of the box I type in instead?

**Sammy.** Yes. And I can think of a good use for that. How often do you backspace all the way through a name just to look for somebody else?

[Work through the example](../../../start/visitor-refresh-c/01-ask-button.md) · [Previous episode](628-file-window.md) · [Next episode](630-clear-entry.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The button has a caption describing the action.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-refresh-c/01-ask-button.md) on screen.*

**Sammy** “Here’s a question for the next step. Why does the result say Ready?”
-->
