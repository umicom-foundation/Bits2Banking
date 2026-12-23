<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/712-file-shortlist.md

PURPOSE:
Demonstrate select_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 712 · What makes the callback run later?

[Step 4 · Select a position in GTK](../../../start/visitor-pick-c/04-file-shortlist.md) · [Program and commands](../../../start/visitor-pick-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/select_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what makes the callback run later?”

**Sammy** “The selected property records the current position. GTK notifies listeners when that property changes.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/select_index/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(menu, "notify::selected", G_CALLBACK(changed), label);
    changed(G_OBJECT(menu), NULL, label);
~~~

**Islam** “What if I open the menu and close it without choosing a different item?”

**Sammy** “The connection watches the selected property. Simply opening the list gives us no new position. Choose a different item so you can see the change in the label.”

## 1:00–1:40 · Work through the example

**Sammy** “Select the second score and then the first. Read the index after each change.”

*On @image1, open the list and point to each label in order. Compare the selected text with the zero-based position below it.*

## 1:40–2:10 · Check the answer

**Islam** “The index goes to 1 and then 0. No loop in the application has to poll the menu.”

*Next question on @image1 · How can I distinguish equal labels?*

*Leave the [written exercise](../../../start/visitor-pick-c/04-file-shortlist.md) on screen.*

[Work through the example](../../../start/visitor-pick-c/04-file-shortlist.md) · [Previous episode](711-clear-slip.md) · [Next episode](713-reverse-slips.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did the other four requests go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did the other four requests go?

**Episode 712** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep each visible name connected to its original position in the file.

## 0:00–0:36 · Six on paper and two on the screen

*Adam (@image4) opens the practice file while Sammy (@image2) looks at the application beside it.*

**Adam.** Sammy, I’m counting six requests. Your window’s only showing me two. Where have the others gone?

**Sammy.** Which name is written above the list?

**Adam.** Sam Lee. I can see why Dana isn’t there. But there’s a third name that looks very similar.

**Sammy.** Read it slowly. See the extra letter after Sam?

**Adam.** Sami. Oh, you’re checking every letter.

## 0:36–1:12 · Follow the two matches

*Zoom to @image1. Sammy counts the six requests with his pen.*

![Six requests are read, two exact matches are found, and positions one and four are kept in the same order.](../../../assets/illustrations/visitor-pick/file-shortlist-start.png)

**Sammy.** Every time we find the name we want, we do two things. Put a line on the screen and keep a note of where that request lives in the original list.

**Adam.** So when I click the second line you know which of the six to read.

**Sammy.** Exactly. The message underneath comes from the quantity in that original row.

## 1:12–1:40 · Read from the file

*Switch @image1 to the selected fifth ticket.*

![The second line is ticket five with three copies. The message says Ticket 5 has 3.](../../../assets/illustrations/visitor-pick/file-shortlist-result.png)

**Adam.** Three copies. I could have typed three into the program and got the same picture. How can I tell the difference?

**Sammy.** Good. Close the window. Change the number under the second Sam Lee in the practice file. Make it four. Save the file.

## 1:40–2:10 · Leave the compiler alone

*Adam goes to the terminal.*

**Sammy.** Just open the same program again. You haven’t changed a single line of C. What do you expect?

**Adam.** Four beside the name, and four in the message when I click on it.

**Sammy.** Exactly. Put the three back afterwards.

[Work through the example](../../../start/visitor-pick-c/04-file-shortlist.md) · [Previous episode](711-clear-slip.md) · [Next episode](713-reverse-slips.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Open the list and move from 72 to 73. Read the selected position below the list. Switch back to 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pick-c/04-file-shortlist.md) on screen.*

**Sammy** “Here’s a question for the next step. How can I distinguish equal labels?”
-->
