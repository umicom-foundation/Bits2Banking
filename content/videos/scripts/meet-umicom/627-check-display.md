<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/627-check-display.md

PURPOSE:
Demonstrate show_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 627 · Why do we need a box?

[Step 7 · Display a score in a GTK window](../../../start/visitor-window-c/07-check-display.md) · [Program and commands](../../../start/visitor-window-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/show_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why do we need a box?”

**Sammy** “A window accepts one main child. The box can contain several widgets.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_score/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
~~~

**Islam** “Couldn’t the label go straight into this window?”

**Sammy** “It could be the window’s single child. We use a box as that child so the next example can arrange a button and a label together. Trace the two parent connections.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the label into the box and the box into the window.”

*On @image1, keep the source and the finished window side by side. Trace the label back to its text and the window back to its application.*

## 1:40–2:10 · Check the answer

**Islam** “The label is visible through this parent chain.”

*Next question on @image1 · When is the window shown?*

*Leave the [written exercise](../../../start/visitor-window-c/07-check-display.md) on screen.*

[Work through the example](../../../start/visitor-window-c/07-check-display.md) · [Previous episode](626-choose-name.md) · [Next episode](628-file-window.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can GTK display every name in the file?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can GTK display every name in the file?

**Episode 627** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a practice file and check that its names are valid UTF-8 before passing them to a GTK label.

## 0:00–0:36 · A different spelling

*Sara (@image5) brings a visitor badge with a short accented name to Sammy (@image2).*

**Sara.** Hey Sammy, would I have to take the accent off this name to put it on the screen?

**Sammy.** No, let’s keep the spelling. There is something we need to check before we send the name to GTK, though.

**Sara.** Is it the number of copies?

**Sammy.** That’s one of our earlier checks. This time we’re looking at how the letters are saved.

## 0:36–1:17 · Two checks

*Zoom to @image1. Follow one request through the reader and into the text check.*

![The loader first checks the requests. GLib then checks the text before GTK receives it.](../../../assets/illustrations/visitor-window/check-display-start.png)

**Sammy.** The computer stores a name as a series of bytes. UTF-8 is a way of using those bytes to represent text. One letter can take several bytes.

**Sara.** So if I’ve got four names and four quantities, could there still be a problem?

**Sammy.** Yes. We can have all our pairs and still have a sequence of bytes that doesn’t make sense as UTF-8. GLib gives us a function to check that.

## 1:17–1:44 · Start with the familiar file

*Switch @image1 to the PowerShell report. Read both lines slowly.*

![The PowerShell example reports four requests and valid UTF-8 for all names.](../../../assets/illustrations/visitor-window/check-display-result.png)

**Sara.** Four requests. All names are valid UTF-8. Where’s the window?

**Sammy.** We’re doing this part in the terminal so we can see the result on its own. Make a separate copy of the practice file and change the third name in that copy.

## 1:44–2:19 · Find the right line

*Sara counts down the name and quantity pairs with a pencil.*

**Sara.** First name on line one, second on three, third on five.

**Sammy.** Exactly. Save it as UTF-8 and check again. Then read the actual spelling. A computer can accept perfectly valid text with somebody’s name spelt wrong. Ask a friend to compare the badge with the file as well. They might spot a missing letter that we’ve both missed.

[Work through the example](../../../start/visitor-window-c/07-check-display.md) · [Previous episode](626-choose-name.md) · [Next episode](628-file-window.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Read the value 72 in the source. Follow it into the text buffer and then into the label on the window.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-window-c/07-check-display.md) on screen.*

**Sammy** “Here’s a question for the next step. When is the window shown?”
-->
