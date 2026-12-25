<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/index.md

PURPOSE:
  Connect four C lessons and their video resources.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Track words in a report

You’ve used a line editor to find text. Now write the part of a search tool that tells the editor where to place the cursor. Start with a single line. Each exercise includes the complete program, so you can keep earlier versions for comparison.

[Set up C](../../../../lessons/learning-c/set-up-your-workspace.md) · [Go back to the line editor](../outline/120/script.md) · [C course by topic](../../../../lessons/learning-c/workshops/outline.md)

## Before you compile

1. Make a new practice folder. Save the source in plain text, using the exact filename shown in the lesson.
2. Open the terminal in that folder. Run `gcc --version`. If the command is missing, follow the [compiler setup](../../../../simple-steps/toolchain.md).
3. Use the PowerShell or Bash commands in the lesson. If the compiler reports a problem, read the first error and correct it before running the program.

The C examples use C17, a fixed short string and ASCII characters. The precision in `%.*s` takes an `int`. The example lengths fit in that type. Don’t assume an arbitrary file size can be converted to an `int` without checking it first.

![The word expected occupies indexes 6 through 13 and columns 7 through 14. Index 14 is the space after the word.](word-boundaries.svg)

## Lessons and demonstrations

| Lesson | Video | Example |
| --- | --- | --- |
| [121 · Find the first column of each word](121/lesson.md) | [Script 121](121/script.md) | [lesson121.c](121/lesson121.c) |
| [122 · Keep the start and end of a match](122/lesson.md) | [Script 122](122/script.md) | [lesson122.c](122/lesson122.c) |
| [123 · List every whole-word match](123/lesson.md) | [Script 123](123/script.md) | [lesson123.c](123/lesson123.c) |
| [124 · Find two words next to each other](124/lesson.md) | [Script 124](124/script.md) | [lesson124.c](124/lesson124.c) |

## Compare the five programs

All five versions read the same short report. Choose a row and follow it across the table. When you compare the code, find the line that saves the beginning of the word first.

| Exercise | C | D | C++ | Java | Python |
| --- | --- | --- | --- | --- | --- |
| First column | [C 121](121/lesson.md) | [D 85](../../learning-d/practical/085/lesson.md) | [C++ 157](../../learning-cpp/practical/157/lesson.md) | [Java 157](../../learning-java/practical/157/lesson.md) | [Python 157](../../learning-python/practical/157/lesson.md) |
| Start and end | [C 122](122/lesson.md) | [D 86](../../learning-d/practical/086/lesson.md) | [C++ 158](../../learning-cpp/practical/158/lesson.md) | [Java 158](../../learning-java/practical/158/lesson.md) | [Python 158](../../learning-python/practical/158/lesson.md) |
| All matches | [C 123](123/lesson.md) | [D 87](../../learning-d/practical/087/lesson.md) | [C++ 159](../../learning-cpp/practical/159/lesson.md) | [Java 159](../../learning-java/practical/159/lesson.md) | [Python 159](../../learning-python/practical/159/lesson.md) |
| Two adjacent words | [C 124](124/lesson.md) | [D 88](../../learning-d/practical/088/lesson.md) | [C++ 160](../../learning-cpp/practical/160/lesson.md) | [Java 160](../../learning-java/practical/160/lesson.md) | [Python 160](../../learning-python/practical/160/lesson.md) |

### Trace the second word

```text
pos = 0
while there is text left
    skip separators
    stop if the line has ended
    remember start = pos
    advance pos over all letters of this word
    display the word and the column start + 1
```

In `col 3 expected value`, the second word starts at index 6 and stops just before 14. The same eight letters appear in each version.

| Language | How the example obtains the word |
| --- | --- |
| C | Point to `line + start` and use `pos - start` as the length. |
| D | `line[start .. pos]` refers to that part of the existing string. |
| C++ | `line.substr(start, pos - start)` takes a start and a count. |
| Java | `line.substring(start, pos)` takes two positions. |
| Python | `line[start:pos]` stops before the second position. |

The examples use one ASCII character per position. C and D in these programs count bytes, as does the C++ string here. Java uses UTF-16 code units and Python indexes Unicode code points. A tab or a character made from several code points can also change where a mark appears on screen.

For another comparison, follow the same [ASCII letter test in C, Umicom C and RV64 assembly](../../learning-cpp/practical/search-reports.md). The test recognises uppercase letters. The scanner in this series accepts lowercase letters too.

### Independent checks

- Use a line made of spaces and digits. The first two programs should print no words. The last two should report zero matches.
- Use `expected value`. The two words start in columns 1 and 10. A search for the phrase should report column 1.
- Use `expected other value`. Both words occur, but the word between them breaks the pair.

## Word pairs and punctuation

Find overlapping matches, then mark complete words while keeping commas and spaces.

1. [125 · Count overlapping pairs](125/lesson.md) · [Video script](125/script.md)
2. [126 · Highlight an exact match in the original line](126/lesson.md) · [Video script](126/script.md)

[All practical courses](../../../../lessons/practical-courses/index.md)

### Compare the same search in five languages

Use `value value value` to check the starting columns in the first example. For the second, look at the comma after the first match in `[value], expected [value]`.

- C · [Count pairs](125/lesson.md) · [Highlight words](126/lesson.md)
- D · [Count pairs](../../learning-d/practical/089/lesson.md) · [Highlight words](../../learning-d/practical/090/lesson.md)
- C++ · [Count pairs](../../learning-cpp/practical/161/lesson.md) · [Highlight words](../../learning-cpp/practical/162/lesson.md)
- Java · [Count pairs](../../learning-java/practical/161/lesson.md) · [Highlight words](../../learning-java/practical/162/lesson.md)
- Python · [Count pairs](../../learning-python/practical/161/lesson.md) · [Highlight words](../../learning-python/practical/162/lesson.md)

## Report a matching line once in C

[Lesson 127](127/lesson.md) · [Recording script](127/script.md) · [lesson127.c](127/lesson127.c)

## Show the line after a C search match

[Lesson 128](128/lesson.md) · [Recording script](128/script.md) · [lesson128.c](128/lesson128.c)

## Print the line before a C search match

[Lesson 129](129/lesson.md) · [Recording script](129/script.md) · [lesson129.c](129/lesson129.c)
