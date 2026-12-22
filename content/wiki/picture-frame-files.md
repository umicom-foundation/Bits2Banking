<!--
Umicom Bits2Banking
File: content/wiki/picture-frame-files.md

PURPOSE:
Identify the source files, headers and platform for each exercise from functions through file input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which source files do I need?

Before compiling, check which file contains `main`. Each row below describes one program. The links open the relevant steps. Save the named files together in one folder.

A header declares a function. Include it in the source and keep it beside the implementation. Give GCC the C or Assembly files shown in the lesson command. Two programs with their own `main` need separate build commands.

## Functions, headers and linking

| Lesson | Files | What to check |
| --- | --- | --- |
| [Return an answer to the caller](../start/computer-to-c/14e-return-a-decision.md) | [decision.c](../labs/native/score-series/decision.c) | Show how a function result differs from the exit status returned by main. |
| [Share a function between two C files](../start/computer-to-c/14f-share-a-declaration.md) | [score.h](../labs/native/score-series/score.h), [score.c](../labs/native/score-series/score.c), [report.c](../labs/native/score-series/report.c) | Declare the shared score check for the caller and both implementations. |
| [Find a missing function at link time](../start/computer-to-c/14g-find-the-missing-object.md) | [report.c](../labs/native/score-series/report.c), [score.h](../labs/native/score-series/score.h), [score.c](../labs/native/score-series/score.c) | Use both objects at the final link. |
| [Rebuild the object that changed](../start/computer-to-c/14h-rebuild-the-right-file.md) | [report.c](../labs/native/score-series/report.c), [score.h](../labs/native/score-series/score.h), [score.c](../labs/native/score-series/score.c) | Save a separate strict.c for the experiment. |
| [Test both limits of a range](../start/computer-to-c/14i-check-the-edges.md) | [edges.c](../labs/native/score-series/edges.c), [score.h](../labs/native/score-series/score.h), [score.c](../labs/native/score-series/score.c) | Use strict.c only for the deliberate failure. |
| [Follow an integer through a function call](../start/computer-to-c/14j-follow-an-argument.md) | [report.c](../labs/native/score-series/report.c), [score.h](../labs/native/score-series/score.h), [score.c](../labs/native/score-series/score.c) | Follow the x86-64 Linux listing. |
| [Call an Assembly function from C](../start/computer-to-c/14k-link-an-assembly-function.md) | [score-linux-x64.S](../labs/native/score-series/score-linux-x64.S), [edges.c](../labs/native/score-series/edges.c), [score.h](../labs/native/score-series/score.h), [score.c](../labs/native/score-series/score.c) | Link one implementation at a time. |
| [Compare two optimisation settings](../start/computer-to-c/14l-compare-optimisation.md) | [edges.c](../labs/native/score-series/edges.c), [score.h](../labs/native/score-series/score.h), [score.c](../labs/native/score-series/score.c) | Keep the two optimisation levels separate. |

## Read whole numbers from the keyboard

| Lesson | Files | What to check |
| --- | --- | --- |
| [Read the first character you type](../start/computer-to-c/15-read-one-character.md) | [first.c](../labs/native/score-series/first.c) | Read one character without losing the end-of-input indication. |
| [Turn a digit into a number](../start/computer-to-c/15a-recognise-a-digit.md) | [digit.c](../labs/native/score-series/digit.c) | Translate a single decimal character into its integer value. |
| [Read until the end of a line](../start/computer-to-c/15b-read-a-line.md) | [line.c](../labs/native/score-series/line.c) | Show the order of digit characters and the end of one input line. |
| [Build a number one digit at a time](../start/computer-to-c/15c-build-a-width.md) | [number.c](../labs/native/score-series/number.c), [score.h](../labs/native/score-series/score.h), [score.c](../labs/native/score-series/score.c) | Accumulate at most three decimal digits before validating a single score. |
| [Start the next attempt on a fresh line](../start/computer-to-c/15d-reject-the-whole-line.md) | [reader.h](../labs/native/score-series/reader.h), [reader.c](../labs/native/score-series/reader.c), [retry.c](../labs/native/score-series/retry.c), [score.h](../labs/native/score-series/score.h), [score.c](../labs/native/score-series/score.c) | Name every possible outcome of reading a single score from standard input. |
| [Calculate the mean of three accepted scores](../start/computer-to-c/15e-print-the-layout.md) | [average.c](../labs/native/score-series/average.c), [reader.h](../labs/native/score-series/reader.h), [reader.c](../labs/native/score-series/reader.c), [score.h](../labs/native/score-series/score.h), [score.c](../labs/native/score-series/score.c) | Calculate the mean only after three accepted whole-number scores. |

## Work with arrays and records

| Lesson | Files | What to check |
| --- | --- | --- |
| [Read and update the second array element](../start/computer-to-c/16-find-a-picture.md) | [position.c](../labs/native/score-series/position.c) | Use a zero-based subscript to read and then update the second score. |
| [Count elements and bytes separately](../start/computer-to-c/16a-count-the-entries.md) | [count.c](../labs/native/score-series/count.c) | Measure an array in bytes and derive its element count in its declaring scope. |
| [Visit each element with a for loop](../start/computer-to-c/16b-visit-the-list.md) | [visit.c](../labs/native/score-series/visit.c) | Trace the running total and divide it by the number of array elements. |
| [Find the first invalid score](../start/computer-to-c/16c-find-the-first-problem.md) | [find.c](../labs/native/score-series/find.c), [score.h](../labs/native/score-series/score.h), [score.c](../labs/native/score-series/score.c) | Stop at the first out-of-range element while keeping the search inside the array. |
| [Keep a score with its original position](../start/computer-to-c/16d-keep-a-picture-record.md) | [record.c](../labs/native/score-series/record.c) | Keep a score attached to its original position when two records exchange places. |
| [Report invalid lines before averaging](../start/computer-to-c/16e-print-a-review-sheet.md) | [review.c](../labs/native/score-series/review.c), [reader.h](../labs/native/score-series/reader.h), [reader.c](../labs/native/score-series/reader.c), [score.h](../labs/native/score-series/score.h), [score.c](../labs/native/score-series/score.c) | Report rejected positions for three input lines and withhold the mean of an incomplete set. |

## Strings, arguments and files

| Lesson | Files | What to check |
| --- | --- | --- |
| [Find the end of a C string](../start/computer-to-c/17-end-of-a-string.md) | [ending.c](../labs/native/score-series/ending.c) | Locate the terminating zero of the greeting introduced in the first C lesson. |
| [Measure length and spare capacity](../start/computer-to-c/17a-length-and-capacity.md) | [space.c](../labs/native/score-series/space.c) | Distinguish a string length from its array capacity and spare space. |
| [Read a line that includes a space](../start/computer-to-c/17b-read-a-caption.md) | [line-text.c](../labs/native/score-series/line-text.c) | Read one short text line with spaces and remove only its trailing newline. |
| [Pass a file name containing spaces](../start/computer-to-c/17c-pass-a-file-name.md) | [path.c](../labs/native/score-series/path.c) | Inspect the number of command-line arguments before reading a path. |
| [Distinguish a missing file from an empty file](../start/computer-to-c/17d-open-a-caption-file.md) | [open-text.c](../labs/native/score-series/open-text.c) | Distinguish a failed open, an empty file and a successful read of the first byte. |
| [Count bytes on each line of a file](../start/computer-to-c/17e-review-captions.md) | [lengths.c](../labs/native/score-series/lengths.c) | Count bytes in each LF-delimited line without counting an extra line after the last delimiter. |

## Repeat the exercises

[Repeat the mean calculation from a file](../simple-steps/check-picture-input.md) · [Report a rejected score by line number](../simple-steps/review-picture-list.md) · [Compare an empty file and two different endings](../simple-steps/check-caption-list.md)

[Course contents](../start/computer-to-c/index.md)

<!-- The original description is retained with the earlier lesson below.

Identify the source, header, object and program needed at each step.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which files make the picture program?

Several exercises print a width. To identify the one you need, look for its first question. Do you want to change a line in C, type at the keyboard or read a list?

| Task | Source containing `main` | Also needed |
| --- | --- | --- |
| [Follow the four build steps](../simple-steps/picture-frame-build.md) | `variable.c` | Standard C headers and library |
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


-->
<!-- The sequence now follows the saved variable.c through all four build steps. Retain the former instructions for comparison.
| [Follow a build](../simple-steps/picture-frame-build.md) | `margin.c` | Standard C headers and library |
-->
