<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/631-enable-clear.md

PURPOSE:
Demonstrate refresh_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 631 · What controls the order of the widgets?

[Step 3 · Update a label in a GTK callback](../../../start/visitor-refresh-c/03-enable-clear.md) · [Program and commands](../../../start/visitor-refresh-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/refresh_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what controls the order of the widgets?”

**Sammy** “The vertical box lays out its children in insertion order.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/refresh_score/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    GtkWidget *label = gtk_label_new("Ready");
    gtk_box_append(GTK_BOX(box), button);
    gtk_box_append(GTK_BOX(box), label);
~~~

**Sara** “Does the order of the declarations decide which comes first?”

**Sammy** “Follow the two append calls. The box is vertical. The first widget appended occupies the top position, even if its variable was declared later in the source.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace which widget enters the box first.”

*On @image1, show the initial label before touching the button. Follow the connection into the callback and return to the same window for the result.*

## 1:40–2:10 · Check the answer

**Sara** “The button appears above the result.”

*Next question on @image1 · Which event changes the display?*

*Leave the [written exercise](../../../start/visitor-refresh-c/03-enable-clear.md) on screen.*

[Work through the example](../../../start/visitor-refresh-c/03-enable-clear.md) · [Previous episode](630-clear-entry.md) · [Next episode](632-try-refresh.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is the Clear button grey?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the Clear button grey?

**Episode 631** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the current contents of a field to control whether a button accepts input.

## 0:00–0:31 · Before the first letter

*Sara (@image5) checks the practice window while Sammy (@image2) connects the office projector.*

**Sara.** Sammy, you know the Clear button you showed Islam? I can see mine, but I can’t click it.

**Sammy.** What’s in the box just underneath?

**Sara.** Nothing. I’ve only just opened it.

**Sammy.** That’s a very useful thing to tell me. Let’s see whether the button’s doing exactly what we asked.

## 0:31–1:05 · Read the starting state

*Zoom to @image1. Point to the empty entry and then the grey button.*

![Clear is inactive and the instruction says to type a name.](../../../assets/illustrations/visitor-refresh/enable-clear-start.png)

**Sammy.** If Clear worked right now, what would it take away?

**Sara.** There’s nothing to take away. But how does it know? I haven’t touched the keyboard yet.

**Sammy.** When we put the window together we asked the program to look in the box once. You’ll see that call to update button near the end of the function.

## 1:05–1:39 · One letter changes the answer

*Switch @image1 to the letter S. Pause as Sara points to the change in colour.*

![The letter S makes Clear available while the instruction stays in place.](../../../assets/illustrations/visitor-refresh/enable-clear-result.png)

**Sara.** I’ve only put an S in there and now it’s working.

**Sammy.** GTK has a word for that. It calls a control sensitive when you can use it. Every time the text changes we check whether there’s anything left to clear.

**Sara.** Even a space?

**Sammy.** Try it. But first click Clear and go straight to the keyboard.

## 1:39–2:04 · Where will the space go?

*Sara taps the space bar once without touching the mouse.*

**Sara.** It looks empty. And Clear’s available again!

**Sammy.** Because we asked GTK to put the typing cursor back in the field. You entered a space. It’s hard to see, but it’s a real character and you can clear it.

[Work through the example](../../../start/visitor-refresh-c/03-enable-clear.md) · [Previous episode](630-clear-entry.md) · [Next episode](632-try-refresh.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check that the clicked signal is connected to the button and receives the label.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-refresh-c/03-enable-clear.md) on screen.*

**Sammy** “Here’s a question for the next step. Which event changes the display?”
-->
