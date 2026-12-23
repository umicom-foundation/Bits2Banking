<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/634-count-again.md

PURPOSE:
Demonstrate refresh_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 634 · How does the function reach the result?

[Step 6 · Update a label in a GTK callback](../../../start/visitor-refresh-c/06-count-again.md) · [Program and commands](../../../start/visitor-refresh-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/refresh_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how does the function reach the result?”

**Sammy** “The last connection argument becomes callback data.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/refresh_score/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    (void)button;
    gtk_label_set_text(GTK_LABEL(data), "Score: 72");
}
~~~

**Sara** “What does data point to when this function runs?”

**Sammy** “Go back to the last argument in the connection. We passed the label there. Inside the callback we use the GTK label cast to access that same object.”

## 1:00–1:40 · Work through the example

**Sammy** “Match label in the connection to data in show.”

*On @image1, show the initial label before touching the button. Follow the connection into the callback and return to the same window for the result.*

## 1:40–2:10 · Check the answer

**Sara** “The cast gives access to the result label.”

*Next question on @image1 · Is another label created each time?*

*Leave the [written exercise](../../../start/visitor-refresh-c/06-count-again.md) on screen.*

[Work through the example](../../../start/visitor-refresh-c/06-count-again.md) · [Previous episode](633-check-name-lines.md) · [Next episode](635-repeat-filter.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I saved a new name. Why hasn’t the count changed?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I saved a new name. Why hasn’t the count changed?

**Episode 634** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Update a count in an open window and report an unsuccessful read separately from an empty list.

## 0:00–0:29 · A new arrival

*Islam (@image3) opens the editor on one side of the office monitor. Sammy (@image2) opens the small counter on the other.*

**Islam.** Hey Sammy, I’ve got another name to put on our practice list. Do you want me to close your window first?

**Sammy.** Leave it open. I want to show you exactly when the program finds out about the new name.

**Islam.** I’ve clicked Reload. It says four.

## 0:29–1:06 · Check the last two lines

*Zoom to @image1. Keep the count of four in view.*

![The Count requests window shows a Reload button with four requests loaded.](../../../assets/illustrations/visitor-refresh/count-again-start.png)

**Sammy.** Read me the last two lines in your editor.

**Islam.** Ali Hassan. Four. Is that where the four in the window comes from?

**Sammy.** Good question. That’s how many copies Ali wants. The number in the window tells us how many people have made a request. Let’s give the next person a different quantity.

**Islam.** I’ll put Mona underneath, then two on the next line.

## 1:06–1:35 · Give the program a chance to read

*Hold the previous screen through Save. Switch @image1 to five requests only when Islam clicks Reload.*

![The same Count requests window now reports five requests.](../../../assets/illustrations/visitor-refresh/count-again-result.png)

**Islam.** I’ve saved it. Still four. Now I’ve clicked Reload and it’s gone up to five.

**Sammy.** Yes. The editor saved your changes. The program still had the list it read the last time you pressed that button.

**Islam.** So the two was Mona’s quantity. We added one request.

## 1:35–2:07 · Try changing just a quantity

*Sammy points to the last line in the editor.*

**Sammy.** If we change Mona’s two to three and save, what will Reload show?

**Islam.** Still five people. Let me check. Then I’ll put the original four requests back for the next person who uses this computer. I’ll click Reload once more afterwards. If I see four again I’ll know I saved the right file.

[Work through the example](../../../start/visitor-refresh-c/06-count-again.md) · [Previous episode](633-check-name-lines.md) · [Next episode](635-repeat-filter.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check that the clicked signal is connected to the button and receives the label.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-refresh-c/06-count-again.md) on screen.*

**Sammy** “Here’s a question for the next step. Is another label created each time?”
-->
