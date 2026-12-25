<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/086/script.md

PURPOSE:
Record a practical demonstration of Library file functions in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 086 · Library file functions

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Library file functions](../../../../../lessons/learning-c/workshops/stream-functions.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

## 0:00–0:22 · The question

*At the workstation, Sara pauses before the next step. Use the left pane of @image1.*

**Sara.** Can we use one rule to check every file function?

**Sammy.** We can ask the same question each time. What tells us this operation failed? The answer depends on the function. For fopen start by comparing the returned pointer with NULL.

## 0:22–0:58 · Pointer

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Library file functions — worked example and result](screen.svg)

```c
FILE *in = fopen(argv[1], "r");
if (in == NULL) return EXIT_FAILURE;
int ch = fgetc(in);
int error = ferror(in);
int closed = fclose(in);
```

**Sammy.** A byte read returns an integer. EOF can mean the end of the file or a failed read. Look at ferror while the stream is still open. Then close it once and check the close result separately.

## 0:58–1:40 · Read status

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Pointer — fopen. Read status — ferror. Close status — fclose](trace.svg)

**Sammy.** If our read succeeds, can we ignore the result of closing the stream?

**Sara.** I’d still check it. A successful read answers a different question from whether the stream closed successfully.

*Sara turns back to the example.*

**Sara.** Can I ask ferror what happened after fclose?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Close status

**Sammy.** No. Save the indicator before closing. On paper follow a successful open of an empty file. Expect EOF, a clear read error indicator and, normally, a successful close.

*Hold on the result while Sara checks it against the example.*

```text
Open: pointer or NULL
Read: byte or EOF
Error flag: zero or nonzero
Close: zero or EOF
```

**Pause and practise** · Match each operation with its return value and failure check.

[Previous · 085](../085/script.md) · [C video guide](../index.md) · [Next · 087](../087/script.md)
