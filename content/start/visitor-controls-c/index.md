<!--
Umicom Bits2Banking
File: content/start/visitor-controls-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Move through an array with a button

Show how a GTK callback keeps a valid array position between clicks.

Start with 72 on screen. Press Next three times and record each value as it appears.

[Prepare the program](00-practice.md) · [Download step_array.c](../../labs/native/c-workshop/step_array.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/step_array/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Which values survive a click?](01-button-pair.md) · [Episode 661](../../videos/scripts/meet-umicom/661-button-pair.md)
2. [Why does the first position start at zero?](02-page-heading.md) · [Episode 662](../../videos/scripts/meet-umicom/662-page-heading.md)
3. [Who releases the structure?](03-page-labels.md) · [Episode 663](../../videos/scripts/meet-umicom/663-page-labels.md)
4. [Which function receives the stored state?](04-row-on-page.md) · [Episode 664](../../videos/scripts/meet-umicom/664-row-on-page.md)
5. [Does the function copy the whole structure?](05-page-question.md) · [Episode 665](../../videos/scripts/meet-umicom/665-page-question.md)
6. [How do we return to the start?](06-page-search.md) · [Episode 666](../../videos/scripts/meet-umicom/666-page-search.md)
7. [Why fetch after moving the position?](07-one-suggestion.md) · [Episode 667](../../videos/scripts/meet-umicom/667-one-suggestion.md)
8. [Can repeated clicks create extra labels?](08-paged-file.md) · [Episode 668](../../videos/scripts/meet-umicom/668-paged-file.md)

## Review

The display cycles through 73 and 33 and returns to 72. If the first click repeats 72, check when the index advances.

<!-- The original description is retained with the earlier lesson below.

Use a page heading, two GTK controls and a live prefix field to find and open the correct ticket.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Turn pages in a GTK window

Keep the same C program for turning pages. This time give the visitor a pair of buttons and a search field. At the end you can check the window against the terminal by opening the same seven requests.

![Steps from two buttons to one searchable directory with keyboard support.](../../assets/illustrations/visitor-controls/controls-route.png)

[Prepare the GTK files](00-practice.md) · [Try the terminal version](../visitor-pages-c/08-browse-pages.md)

## Give each button a job

- [1. Tell two buttons apart in one function](01-button-pair.md) · [Episode 661](../../videos/scripts/meet-umicom/661-button-pair.md)
- [2. Keep the page heading and buttons together](02-page-heading.md) · [Episode 662](../../videos/scripts/meet-umicom/662-page-heading.md)
- [3. Replace the names when you turn the page](03-page-labels.md) · [Episode 663](../../videos/scripts/meet-umicom/663-page-labels.md)
- [4. Which row did I press on this page?](04-row-on-page.md) · [Episode 664](../../videos/scripts/meet-umicom/664-row-on-page.md)

### Add the search field and the file

- [5. Change the page count while typing](05-page-question.md) · [Episode 665](../../videos/scripts/meet-umicom/665-page-question.md)
- [6. Put the names, buttons and reply together](06-page-search.md) · [Episode 666](../../videos/scripts/meet-umicom/666-page-search.md)
- [7. Should Enter open the only name I can see?](07-one-suggestion.md) · [Episode 667](../../videos/scripts/meet-umicom/667-one-suggestion.md)
- [8. Open the same practice list in the terminal and GTK](08-paged-file.md) · [Episode 668](../../videos/scripts/meet-umicom/668-paged-file.md)

## Count the badges for the printer

[Count requests and badges in C](../visitor-counts-c/index.md). Use the seven saved requests to find out how many badges the printer will need.

-->
