<!--
Umicom Bits2Banking
File: content/start/visitor-window-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Display a score in a GTK window

Create an application window and display one integer in a label.

Read the value 72 in the source. Follow it into the text buffer and then into the label on the window.

[Prepare the program](00-practice.md) · [Download show_score.c](../../labs/native/c-workshop/show_score.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/show_score/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Which object represents the application?](01-visitor-list.md) · [Episode 621](../../videos/scripts/meet-umicom/621-visitor-list.md)
2. [When is the window built?](02-row-action.md) · [Episode 622](../../videos/scripts/meet-umicom/622-row-action.md)
3. [How is the window associated with the application?](03-row-details.md) · [Episode 623](../../videos/scripts/meet-umicom/623-row-details.md)
4. [Where does the label value originate?](04-query-change.md) · [Episode 624](../../videos/scripts/meet-umicom/624-query-change.md)
5. [How do we display the integer?](05-live-results.md) · [Episode 625](../../videos/scripts/meet-umicom/625-live-results.md)
6. [Which widget shows the text?](06-choose-name.md) · [Episode 626](../../videos/scripts/meet-umicom/626-choose-name.md)
7. [Why do we need a box?](07-check-display.md) · [Episode 627](../../videos/scripts/meet-umicom/627-check-display.md)
8. [When is the window shown?](08-file-window.md) · [Episode 628](../../videos/scripts/meet-umicom/628-file-window.md)

## Review

The visible number comes from the integer used by the formatter. If the window is empty, check both the append call and the main child of the window.

<!-- The original description is retained with the earlier lesson below.

Read a visitor list, search as you type and open the correct request in a GTK window.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Search a visitor list in GTK

Alina Noor is already on the screen. Why ask someone to type a row number when they could point to her name?

In these exercises you'll build a small GTK 4 window in C. Start with three names. Give the window a way to reply to a click. Add an editable field, narrow the list and open a request from a local file.

![Sequence from a fixed list to a searchable file with an error message for a list that cannot be opened.](../../assets/illustrations/visitor-window/window-route.png)

[Check GTK and save the shared files](00-practice.md) · [See the same search in a terminal](../visitor-results-c/08-open-result.md)

## Give the window a way to reply


- [1. Put the names in a window](01-visitor-list.md) · [Episode 621](../../videos/scripts/meet-umicom/621-visitor-list.md)
- [2. Make the window reply when you choose a row](02-row-action.md) · [Episode 622](../../videos/scripts/meet-umicom/622-row-action.md)
- [3. Show a ticket when a name is opened](03-row-details.md) · [Episode 623](../../videos/scripts/meet-umicom/623-row-details.md)
- [4. Read the search field while someone types](04-query-change.md) · [Episode 624](../../videos/scripts/meet-umicom/624-query-change.md)

### Connect the names to the file

- [5. Show matching names as you type](05-live-results.md) · [Episode 625](../../videos/scripts/meet-umicom/625-live-results.md)
- [6. Clear an old choice as soon as the search changes](06-choose-name.md) · [Episode 626](../../videos/scripts/meet-umicom/626-choose-name.md)
- [7. Check a saved name before showing it in GTK](07-check-display.md) · [Episode 627](../../videos/scripts/meet-umicom/627-check-display.md)
- [8. Open the visitor list in a searchable window](08-file-window.md) · [Episode 628](../../videos/scripts/meet-umicom/628-file-window.md)

## Keep the window open

[Reload a visitor list in GTK](../visitor-refresh-c/index.md). Read a second copy, find the line that needs attention and try the same file again.

-->
