<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/047/script.md

PURPOSE:
Record a practical demonstration of The goto statement in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 047 · The goto statement

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The goto statement](../../../../../lessons/learning-c/workshops/leave-a-function.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

## 0:00–0:22 · The question

*Sammy and Adam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Adam.** Wouldn’t it be simpler to return as soon as the read fails?

**Sammy.** First ask what the function already owns. If opening failed there is no stream to close. After a successful open, leaving early without closing would miss an important step.

## 0:22–0:58 · Start

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The goto statement — worked example and result](screen.svg)

```c
if (in == NULL) return EXIT_FAILURE;
if (fgetc(in) == EOF) goto finish;
status = EXIT_SUCCESS;
finish:
if (fclose(in) != 0) return EXIT_FAILURE;
return status;
```

**Sammy.** Set status to failure before the excerpt. Change it only if a byte was read. In the complete program we also distinguish an empty file from a read error. Follow both paths down to the shared close.

## 0:58–1:40 · Read succeeds

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Start — failure status. Read succeeds — set success. Cleanup — check fclose](trace.svg)

**Sammy.** Point to a path that would be wrong if we tried to close the file there.

**Adam.** The one where opening failed. We don’t have a valid stream on that path.

*Adam turns back to the example.*

**Adam.** If the read worked, can closing still affect the result?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Cleanup

**Sammy.** Yes. Check what fclose returns before reporting success. Trace a successful read with a failed close and follow the early return at the label.

*Hold on the result while Adam checks it against the example.*

```text
Open failure: no close
Empty file: close once
Read byte: close once
```

**Pause and practise** · Close a file once after a successful open.

[Previous · 046](../046/script.md) · [C video guide](../index.md) · [Next · 048](../048/script.md)
