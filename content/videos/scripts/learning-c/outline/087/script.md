<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/087/script.md

PURPOSE:
Record a practical demonstration of Sequential files in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 087 · Sequential files

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Sequential files](../../../../../lessons/learning-c/write-and-read-a-text-file.md)

## 0:00–0:22 · The question

*Sammy and Adam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Adam.** How does the second read know it’s supposed to start on the next line?

**Sammy.** Open the lesson’s new check-note file after the writing stream has closed successfully. Put a marker at the beginning of Status. That marker represents our current position in the input.

## 0:22–0:58 · First read

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Sequential files — worked example and result](screen.svg)

```c
char line[64];
while (fgets(line, sizeof line, input)) {
    if (fputs(line, stdout) == EOF) break;
}
```

**Sammy.** The first line fits, including its newline. The next call continues from the following character. We use fputs so we don’t add another newline. The full example checks the read, write and close results.

## 0:58–1:40 · Second read

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![First read — Status: ready. Second read — Checks: 3. Next read — end of file](trace.svg)

**Sammy.** Which call is responsible for the line break on the display?

**Adam.** The newline came from the file. The read kept it in the buffer and the output call wrote it back.

*Adam turns back to the example.*

**Adam.** Would each read always correspond to one complete line?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Next read

**Sammy.** A longer line may arrive in several pieces. Try a smaller buffer and mark each successful call. Printing the pieces in order can still reconstruct the same text.

*Hold on the result while Adam checks it against the example.*

```text
Status: ready
Checks: 3
```

**Pause and practise** · Read a report from the first line to the last.

[Previous · 086](../086/script.md) · [C video guide](../index.md) · [Next · 088](../088/script.md)
