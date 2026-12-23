<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/623-row-details.md

PURPOSE:
Demonstrate show_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 623 · How is the window associated with the application?

[Step 3 · Display a score in a GTK window](../../../start/visitor-window-c/03-row-details.md) · [Program and commands](../../../start/visitor-window-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/show_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how is the window associated with the application?”

**Sammy** “The constructor takes the active application pointer.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_score/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
~~~

**Sara** “How does the window know which application it belongs to?”

**Sammy** “Follow the first parameter of the activation function. The very same application pointer goes into the call that creates the window. We don’t need a second application.”

## 1:00–1:40 · Work through the example

**Sammy** “Match the app argument in both functions.”

*On @image1, keep the source and the finished window side by side. Trace the label back to its text and the window back to its application.*

## 1:40–2:10 · Check the answer

**Sara** “The same application owns the new window.”

*Next question on @image1 · Where does the label value originate?*

*Leave the [written exercise](../../../start/visitor-window-c/03-row-details.md) on screen.*

[Work through the example](../../../start/visitor-window-c/03-row-details.md) · [Previous episode](622-row-action.md) · [Next episode](624-query-change.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the second row open ticket three?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the second row open ticket three?

**Episode 623** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Give a callback the information it needs for a row without making a temporary local variable outlive its function.

## 0:00–0:33 · A number that looks wrong

*Sara (@image5) brings the original request sheet to Sammy (@image2) at the desk.*

**Sara.** Sammy, can you check this for me? I’ve clicked number two and your program’s given me number three.

**Sammy.** Before we change anything, who’s number two on the original sheet?

**Sara.** Me. And I’m not on this screen.

**Sammy.** Good. Keep your finger on the next name down. We’re going to follow it through the program.

## 0:33–1:12 · Keep the details together

*Zoom to @image1. Point to main and then follow the page into build and opened.*

![The page stays in main while the window is open. Build connects the page to the callback.](../../../assets/illustrations/visitor-window/row-details-start.png)

**Sammy.** I’ve put a name, a ticket number and a quantity together in one entry. I’ve made a page of those entries in main.

**Sara.** Why there? Couldn’t you make it when you put the names on screen?

**Sammy.** The function that builds the window finishes before you click. An ordinary local page inside that function would be gone. Here, main is still waiting for us to close the window.

## 1:12–1:42 · Look along the same entry

*Switch @image1 to Request details. Point to Alina, then read the note alongside.*

![The selected second row is Alina Noor and the message shows ticket 3 and one copy.](../../../assets/illustrations/visitor-window/row-details-result.png)

**Sara.** Second row. Alina Noor. Ticket three. One copy.

**Sammy.** Now look at the name under your finger on the original sheet.

**Sara.** Alina Noor. I was comparing the two numbers without checking what they meant.

**Sammy.** Exactly. One tells us where you clicked. The other belongs to her request.

## 1:42–2:14 · Try two identical names

*Sammy points at the last entry in the code. Sara keeps the sheet.*

**Sammy.** Give the last entry Alina’s name as well. Leave its other details alone. What should happen?

**Sara.** Same spelling on both rows. Different tickets.

**Sammy.** Try them both. Then put the original name back. Read the quantity on each ticket as well. That gives you a second way to check which entry you’ve opened.

[Work through the example](../../../start/visitor-window-c/03-row-details.md) · [Previous episode](622-row-action.md) · [Next episode](624-query-change.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the window is empty, check both the append call and the main child of the window.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-window-c/03-row-details.md) on screen.*

**Sammy** “Here’s a question for the next step. Where does the label value originate?”
-->
