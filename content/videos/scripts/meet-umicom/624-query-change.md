<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/624-query-change.md

PURPOSE:
Demonstrate show_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 624 · Where does the label value originate?

[Step 4 · Display a score in a GTK window](../../../start/visitor-window-c/04-query-change.md) · [Program and commands](../../../start/visitor-window-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/show_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, where does the label value originate?”

**Sammy** “The score is an integer before it becomes text.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_score/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    const int score = 72;
    char text[32];
~~~

**Islam** “If I change this integer, do I have to edit the label too?”

**Sammy** “Trace the value forward. The formatting call reads the integer each time the window is created. Save, rebuild and start the new program to see the changed number.”

## 1:00–1:40 · Work through the example

**Sammy** “Change 72 to 73.”

*On @image1, keep the source and the finished window side by side. Trace the label back to its text and the window back to its application.*

## 1:40–2:10 · Check the answer

**Islam** “The next build shows 73.”

*Next question on @image1 · How do we display the integer?*

*Leave the [written exercise](../../../start/visitor-window-c/04-query-change.md) on screen.*

[Work through the example](../../../start/visitor-window-c/04-query-change.md) · [Previous episode](623-row-details.md) · [Next episode](625-live-results.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the program read my typing before I press Enter?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the program read my typing before I press Enter?

**Episode 624** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Handle GtkEditable changes and give immediate feedback when text is entered or cleared.

## 0:00–0:29 · A very quick reader

*Islam (@image3) sits down at the keyboard. Sammy (@image2) asks her to keep one finger away from Enter.*

**Islam.** Hey Sammy, when I start typing a name on my phone it’s already looking for it. How does it know I’m finished?

**Sammy.** It doesn’t. Let me show you something. We’ll leave the list out for a minute so you can see exactly what the program’s reading.

## 0:29–1:06 · An empty field

*Zoom to @image1. Point to the white entry and the message below it.*

![The empty Find a name entry appears above the message Type part of a name.](../../../assets/illustrations/visitor-window/query-change-start.png)

**Sammy.** Click inside this box. That’s where you’re going to type. What does it say underneath?

**Islam.** Type part of a name.

**Sammy.** Type the first letter of Ali. Just the A. Have a look underneath again.

**Islam.** It’s already got my A between those brackets.

**Sammy.** We connected a function to the signal called changed. GTK calls it when you edit the text.

## 1:06–1:38 · Take a letter away

*Switch @image1 to the Ali example. Pause on the closing bracket.*

![The search entry contains Ali and the message reads Looking for Ali in brackets.](../../../assets/illustrations/visitor-window/query-change-result.png)

**Islam.** I’ve typed the rest. Now it says Ali. What happens if I change my mind?

**Sammy.** Press Backspace once. What should we see?

**Islam.** A and l, then the closing bracket.

**Sammy.** Yes. We read the contents of the box again. That also works if you paste a whole name in one go.

## 1:38–2:12 · Clear the box

*Islam selects the text and clears it. Sammy points to the original message.*

**Islam.** My instructions are back. So I can tell when there’s nothing in the box.

**Sammy.** Exactly. Now that we can see what you’re asking for, let’s put the names back and find the ones that match. Try pasting your full name in the box first. Can you tell from the brackets if you’ve left a space at the end?

[Work through the example](../../../start/visitor-window-c/04-query-change.md) · [Previous episode](623-row-details.md) · [Next episode](625-live-results.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Read the value 72 in the source. Follow it into the text buffer and then into the label on the window.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-window-c/04-query-change.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we display the integer?”
-->
