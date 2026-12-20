<!--
Umicom Bits2Banking
File: content/wiki/picture-frame-files.md

PURPOSE:
Identify the source, header, object and program needed at each step.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files make the picture program?

Several exercises print a width. To identify the one you need, look for its first question. Do you want to change a line in C, type at the keyboard or read a list?

| Task | Source containing `main` | Also needed |
| --- | --- | --- |
| [Follow a build](../simple-steps/picture-frame-build.md) | `margin.c` | Standard C headers and library |
| [See a function’s reply](../start/computer-to-c/14e-return-a-decision.md) | `decision.c` | No other project file |
| [Print one layout](../start/computer-to-c/14f-share-a-declaration.md) | `report.c` | `frame.c` and `frame.h` |
| [Check six widths](../start/computer-to-c/14i-check-the-edges.md) | `edges.c` | `frame.h` and either `frame.c` or the [Linux Assembly function](../start/computer-to-c/14k-link-an-assembly-function.md) |
| [Read one character](../start/computer-to-c/15-read-one-character.md) | `first.c` | No other project file |
| [Get a digit](../start/computer-to-c/15a-recognise-a-digit.md) | `digit.c` | No other project file |
| [Show each character](../start/computer-to-c/15b-read-a-line.md) | `line.c` | No other project file |
| [Build one number](../start/computer-to-c/15c-build-a-width.md) | `number.c` | No other project file |
| [Retry an entry](../start/computer-to-c/15d-reject-the-whole-line.md) | `retry.c` | `reader.c` and `reader.h` |
| [Process several entries](../start/computer-to-c/15e-print-the-layout.md) | `pictures.c` | `reader.c`, `reader.h`, `frame.c` and `frame.h` |
| [Find the second picture in a list](../start/computer-to-c/16-find-a-picture.md) | `position.c` | No other project file |
| [Count elements and bytes separately](../start/computer-to-c/16a-count-the-entries.md) | `count.c` | No other project file |
| [Print every picture with a for loop](../start/computer-to-c/16b-visit-the-list.md) | `visit.c` | No other project file |
| [Find the first picture that needs attention](../start/computer-to-c/16c-find-the-first-problem.md) | `find.c` | `frame.c` and `frame.h` |
| [Keep the picture number with its width](../start/computer-to-c/16d-keep-a-picture-record.md) | `record.c` | No other project file |
| [Print a short review sheet](../start/computer-to-c/16e-print-a-review-sheet.md) | `review.c` | `reader.c`, `reader.h`, `frame.c` and `frame.h` |
| [Store a caption in a character array](../start/computer-to-c/17-end-of-a-string.md) | `label.c` | No other project file |
| [Measure the text and the room left over](../start/computer-to-c/17a-length-and-capacity.md) | `space.c` | No other project file |
| [Read a caption that contains a space](../start/computer-to-c/17b-read-a-caption.md) | `caption-line.c` | One short line from the keyboard |
| [Pass a file name with spaces to a program](../start/computer-to-c/17c-pass-a-file-name.md) | `path.c` | A file name as an argument |
| [Open a caption file for reading](../start/computer-to-c/17d-open-a-caption-file.md) | `open-list.c` | A local text file |
| [Keep one caption per picture](../start/computer-to-c/17e-review-captions.md) | `captions.c` | One caption per line in a local file |

## What should I give GCC?

1. Find the row for your exercise. Start with the one source in the middle column.
2. Add each supporting `.c` file from that row to the command. Leave the headers alongside them so `#include` can find them. The Linux Assembly exercise substitutes one `.S` file for `frame.c`.
3. Choose a separate output name. Never use the name of a source file as the output.

If you build every `.c` file at once, several files will try to supply `main`. If the linker can’t find `read_width`, look for `reader.c` or its compiled object in the command. The [missing object exercise](../start/computer-to-c/14g-find-the-missing-object.md) shows how to follow a name.

## What does the final number mean?

For `pictures`, zero means the program reached the end without rejecting a width. One means at least one line was rejected. Two means an input error stopped the report. `decision` uses a different convention. It prints an answer and returns zero for either answer. Always check which program you launched.

[Repeat the five-line exercise](../simple-steps/check-picture-input.md) · [Course contents](../start/computer-to-c/index.md)

## When do I need a list?

Use the [full report](../start/computer-to-c/15e-print-the-layout.md) to process one width at a time. The [review sheet](../simple-steps/review-picture-list.md) keeps up to five original line numbers and prints a summary. It returns 2 for a sixth entry or a failed read. Either condition prevents an incomplete sheet from being printed.

## How do I check the captions?

For a title you type at the keyboard, start with [one short caption](../start/computer-to-c/17b-read-a-caption.md). For a file, [check the name](../start/computer-to-c/17c-pass-a-file-name.md) before reading it. The [caption report](../simple-steps/check-caption-list.md) accepts one file name and measures each line. Its eleven-byte limit measures storage. To check the picture width in pixels, use the width report above.
