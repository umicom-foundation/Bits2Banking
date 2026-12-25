<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/089/script.md

PURPOSE:
Record a practical demonstration of Errors and end of file in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 089 · Errors and end of file

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Errors and end of file](../../../../../lessons/learning-c/workshops/stream-functions.md)

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Adam reads it aloud. Use the left pane of @image1.*

**Adam.** My last line has no newline. Why should we count it?

**Sammy.** Write two short lines and leave the final one without a line break. Start the line count at zero. We’ll use a separate flag to remember whether we’ve read characters since the last newline.

## 0:22–0:58 · First line

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Errors and end of file — worked example and result](screen.svg)

```c
while ((ch = fgetc(in)) != EOF) {
    if (ch == '\n') { ++lines; pending = 0; }
    else pending = 1;
}
int failed = ferror(in);
```

**Sammy.** Stop when the read returns EOF. Check for a read error and close the stream. Only after a clean finish should we add one for pending text. Otherwise we might report a partial result as complete.

## 0:58–1:40 · Last line

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![First line — count newline. Last line — pending = 1. Clean end — add one](trace.svg)

**Sammy.** Does an entirely empty file count as one line under our rule?

**Adam.** No. We never see a newline or any pending text, so the count stays at zero.

*Adam turns back to the example.*

**Adam.** Could that count the final line twice if I add a newline?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Clean end

**Sammy.** When we see a newline we increment lines and clear pending. Try both versions. A file with two lines should give two in either case.

*Hold on the result while Adam checks it against the example.*

```text
First newline: lines = 1
Last text: pending = 1
Clean end: Lines: 2
```

**Pause and practise** · Separate read failure from the final successful line.

[Previous · 088](../088/script.md) · [C video guide](../index.md) · [Next · 090](../090/script.md)
