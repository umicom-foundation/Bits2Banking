<!--
Umicom Bits2Banking
File: content/start/visitor-refresh-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Update a label in a GTK callback

Read a button signal and replace the text of an existing label.

Point to the message before clicking. Now click Show score and watch the same part of the window.

[Prepare the program](00-practice.md) · [Download refresh_score.c](../../labs/native/c-workshop/refresh_score.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/refresh_score/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Which text can I click?](01-ask-button.md) · [Episode 629](../../videos/scripts/meet-umicom/629-ask-button.md)
2. [Why does the result say Ready?](02-clear-entry.md) · [Episode 630](../../videos/scripts/meet-umicom/630-clear-entry.md)
3. [What controls the order of the widgets?](03-enable-clear.md) · [Episode 631](../../videos/scripts/meet-umicom/631-enable-clear.md)
4. [Which event changes the display?](04-try-refresh.md) · [Episode 632](../../videos/scripts/meet-umicom/632-try-refresh.md)
5. [Why does the callback receive a button?](05-check-name-lines.md) · [Episode 633](../../videos/scripts/meet-umicom/633-check-name-lines.md)
6. [How does the function reach the result?](06-count-again.md) · [Episode 634](../../videos/scripts/meet-umicom/634-count-again.md)
7. [Is another label created each time?](07-repeat-filter.md) · [Episode 635](../../videos/scripts/meet-umicom/635-repeat-filter.md)
8. [What happens when I restart?](08-reload-window.md) · [Episode 636](../../videos/scripts/meet-umicom/636-reload-window.md)

## Review

The message changes from Ready to Score followed by 72. Check that the clicked signal is connected to the button and receives the label.

<!-- The original description is retained with the earlier lesson below.

Use a button to read the saved file again and keep the window open through a correction.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Reload a visitor list in GTK

You’ve just saved a correction in a text editor. Your visitor window still shows the old quantity. How do you get it to read the file again?

Give the window a button. Follow one click into a C function, then use that function to read a small file and tell you when something needs attention.

![A route from one click to a fresh search after correcting a file.](../../assets/illustrations/visitor-refresh/refresh-route.png)

[Prepare the practice files](00-practice.md) · [Open the first visitor window](../visitor-window-c/08-file-window.md)

## Follow one click

- [1. Make a button reply](01-ask-button.md) · [Episode 629](../../videos/scripts/meet-umicom/629-ask-button.md)
- [2. Clear the search box with one click](02-clear-entry.md) · [Episode 630](../../videos/scripts/meet-umicom/630-clear-entry.md)
- [3. Make Clear available only when there is text](03-enable-clear.md) · [Episode 631](../../videos/scripts/meet-umicom/631-enable-clear.md)
- [4. Check a replacement list before you use it](04-try-refresh.md) · [Episode 632](../../videos/scripts/meet-umicom/632-try-refresh.md)

### Check the list and repeat the search

- [5. Find the exact name line that needs attention](05-check-name-lines.md) · [Episode 633](../../videos/scripts/meet-umicom/633-check-name-lines.md)
- [6. Read the file when someone clicks Reload](06-count-again.md) · [Episode 634](../../videos/scripts/meet-umicom/634-count-again.md)
- [7. Keep the search text when the file changes](07-repeat-filter.md) · [Episode 635](../../videos/scripts/meet-umicom/635-repeat-filter.md)
- [8. Recover from a file error without closing the window](08-reload-window.md) · [Episode 636](../../videos/scripts/meet-umicom/636-reload-window.md)

## Compare two ways of finding a name

[Binary search in C](../visitor-index-c/index.md). Use seven names to count the work, then build a directory you can use more than once.

-->
