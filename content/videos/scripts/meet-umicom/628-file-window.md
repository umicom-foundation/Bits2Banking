<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/628-file-window.md

PURPOSE:
Demonstrate show_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 628 · When is the window shown?

[Step 8 · Display a score in a GTK window](../../../start/visitor-window-c/08-file-window.md) · [Program and commands](../../../start/visitor-window-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/show_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, when is the window shown?”

**Sammy** “The presentation call comes after the widgets have been assembled.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/show_score/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

    gtk_window_present(GTK_WINDOW(win));
}
~~~

**Adam** “What would I miss if I stopped reading after setting the child?”

**Sammy** “You’d know how the window is arranged. Presentation is a separate step. Find the call after the child has been attached, then compare the running window with that arrangement.”

## 1:00–1:40 · Work through the example

**Sammy** “Find the line that makes the completed window visible.”

*On @image1, keep the source and the finished window side by side. Trace the label back to its text and the window back to its application.*

## 1:40–2:10 · Check the answer

**Adam** “Closing the last window allows the application run to finish.”

**Sammy** “If the window is empty, check both the append call and the main child of the window.”

*Leave the [written exercise](../../../start/visitor-window-c/08-file-window.md) on screen.*

[Work through the example](../../../start/visitor-window-c/08-file-window.md) · [Previous episode](627-check-display.md) · [Next episode](629-ask-button.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did my visitor window open without a search box?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did my visitor window open without a search box?

**Episode 628** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect the checked text file to a GTK search and show a useful message when a file cannot be used.

## 0:00–0:34 · The missing box

*Adam (@image4) waves Sammy (@image2) over to the practice computer in the office.*

**Adam.** Sammy, I’ve opened the program. I’ve got a window but there’s nowhere to type a name.

**Sammy.** Tell me what you did just before you opened it.

**Adam.** I changed Alina’s quantity in the practice file. I put two and I added an x after it. Two times.

**Sammy.** Let’s have a look at the message together.

## 0:34–1:08 · Where to look first

*Zoom to @image1. Point at the notice, then show where the terminal sits behind the window.*

![The Visitor list window says to check search.txt and the terminal. No names or controls are shown.](../../../assets/illustrations/visitor-window/file-window-start.png)

**Adam.** Check search dot txt and the terminal. Oh, it’s telling me to check line six.

**Sammy.** What does our reader expect on a quantity line?

**Adam.** The number on its own. So I’ll close the window and take the x off.

**Sammy.** Save the file. Now open the very same program again. You haven’t changed the C code.

## 1:08–1:34 · Compare with the original

*Switch @image1 to the original one-copy example. Hold while Adam compares it with his corrected file.*

![The Visitor list window shows Alina Noor on ticket 3. Activating that row displays one copy.](../../../assets/illustrations/visitor-window/file-window-result.png)

**Adam.** I’ve typed Noor and clicked Alina. I’ve got two copies. Your picture says one.

**Sammy.** Which number did you just save?

**Adam.** Two! Your picture’s from the original file.

**Sammy.** Exactly. Restore the original one, save it and open the program again.

## 1:34–2:12 · One last check

*Adam opens Alina’s request once more.*

**Adam.** Now they agree. Do I have to close the whole window every time I want to see a change?

**Sammy.** At the moment, yes. It reads the file when it starts. Let’s see how we could ask it to read the file again while we’re still here. We’ll also have to decide what we want to see if there’s a mistake in the new file.

[Work through the example](../../../start/visitor-window-c/08-file-window.md) · [Previous episode](627-check-display.md) · [Opening series](index.md)

[Next episode · How do I know my button works?](629-ask-button.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The visible number comes from the integer used by the formatter.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-window-c/08-file-window.md) on screen.*
-->
