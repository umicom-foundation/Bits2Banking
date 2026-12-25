<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/058/script.md

PURPOSE:
Record a practical demonstration of Strings and substrings in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 058 · Strings and substrings

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Strings and substrings](../../../../../lessons/learning-c/workshops/search-labels.md)

## 0:00–0:22 · The question

*At the workstation, Sara pauses before the next step. Use the left pane of @image1.*

**Sara.** I know the word hold is somewhere in the line. How do I find its position?

**Sammy.** Start with Run, a colon and a space. Number those bytes from zero. Ask strstr for the first occurrence of hold. It gives us a pointer to the start of the match when it succeeds.

## 0:22–0:58 · Start

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Strings and substrings — worked example and result](screen.svg)

```c
const char *row = "Run: hold";
const char *hit = strstr(row, "hold");
if (hit != NULL)
    printf("%td\n", hit - row);
else
    puts("No match");
```

**Sammy.** First check the result. Only subtract the starting address if we actually found the text. Both pointers then refer to the same string. The difference tells us the offset in bytes.

## 0:58–1:40 · Match

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Start — row + 0. Match — row + 5. Distance — 5 bytes](trace.svg)

**Sammy.** Where’s the first position we would report for a search that matches the start of Run?

**Sara.** Zero. The result points to exactly the same place as the original row.

*Sara turns back to the example.*

**Sara.** Why does the file label give six?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Distance

**Sammy.** File has one more letter than Run. Count again from zero, including the space. Then search the pass label and confirm that the missing-match branch runs.

*Hold on the result while Sara checks it against the example.*

```text
Run: hold   → 5
Run: pass   → No match
File: hold  → 6
```

**Pause and practise** · Report the position of a match and handle a missing match.

[Previous · 057](../057/script.md) · [C video guide](../index.md) · [Next · 059](../059/script.md)
