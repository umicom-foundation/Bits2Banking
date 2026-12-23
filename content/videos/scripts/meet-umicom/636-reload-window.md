<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/636-reload-window.md

PURPOSE:
Demonstrate refresh_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 636 · What happens when I restart?

[Step 8 · Update a label in a GTK callback](../../../start/visitor-refresh-c/08-reload-window.md) · [Program and commands](../../../start/visitor-refresh-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original window](../../../assets/illustrations/c-workshop/refresh_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what happens when I restart?”

**Sammy** “A new run creates a fresh label with its original text.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/refresh_score/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    g_signal_connect(button, "clicked", G_CALLBACK(show), label);
    gtk_window_present(GTK_WINDOW(win));
}
~~~

**Adam** “Where is the previous score saved when I close the program?”

**Sammy** “This example only changes a widget in memory. Start a fresh run and follow the constructor again. It creates a new label using the initial text.”

## 1:00–1:40 · Work through the example

**Sammy** “Close and reopen the program.”

*On @image1, show the initial label before touching the button. Follow the connection into the callback and return to the same window for the result.*

## 1:40–2:10 · Check the answer

**Adam** “The initial message is Ready again.”

**Sammy** “Check that the clicked signal is connected to the button and receives the label.”

*Leave the [written exercise](../../../start/visitor-refresh-c/08-reload-window.md) on screen.*

[Work through the example](../../../start/visitor-refresh-c/08-reload-window.md) · [Previous episode](635-repeat-filter.md) · [Next episode](637-count-lookups.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I correct a bad quantity with the window still open?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I correct a bad quantity with the window still open?

**Episode 636** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep Reload available, hide an outdated search after a failed read and open the corrected list in the same window.

## 0:00–0:35 · The same request twice

*Sammy (@image2) turns the monitor towards Islam (@image3) and Sara (@image5) at the Umicom office.*

**Sammy.** Sara, open Alina’s request for me. Islam, keep your eye on the quantity.

**Sara.** Reload, type Noor, click Alina. Ticket three.

**Islam.** One copy. She’s just asked for two.

**Sammy.** Let’s see what happens if I make a mistake while I’m changing it. I’ll put two followed by an x on line six of our practice file and save.

## 0:35–1:04 · Keep the way back open

*Zoom to @image1 after Sara clicks Reload. Point to the missing field and the button.*

![Reload is available after a failed read. The earlier search controls are hidden.](../../../assets/illustrations/visitor-refresh/reload-window-start.png)

**Sara.** The search box has gone. I’ve still got Reload though.

**Sammy.** That’s deliberate. If Islam could still see one copy, she might think I’d checked the new file and that was the answer.

**Islam.** The terminal’s pointing to line six. I’ll take off the x and save it.

## 1:04–1:34 · Open the corrected request

*Switch @image1 to the corrected ticket after Sara reloads, types Noor and opens Alina.*

![After a successful reload the list is available again. Opening Alina shows ticket three and two copies.](../../../assets/illustrations/visitor-refresh/reload-window-result.png)

**Sara.** Same window. I’ve got a fresh box to type in. And there’s Alina on ticket three again.

**Islam.** Two copies this time. That’s what I wanted.

**Sammy.** Notice what stayed in place. The button and the message at the top. We replaced the search controls underneath when the read succeeded.

## 1:34–2:05 · One button, one search

*Sara presses Reload twice. Sammy asks her to count the fields.*

**Sara.** Just one search box. You took the old one away before putting the new one there.

**Sammy.** Exactly. Now put the original one back in the practice file. Save, reload and look up Alina once more. That last check tells the next person they’re starting with the same example we used.

[Work through the example](../../../start/visitor-refresh-c/08-reload-window.md) · [Previous episode](635-repeat-filter.md) · [Opening series](index.md)

[Next episode · Why does Sara take longer to find than Adam?](637-count-lookups.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The message changes from Ready to Score followed by 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-refresh-c/08-reload-window.md) on screen.*
-->
