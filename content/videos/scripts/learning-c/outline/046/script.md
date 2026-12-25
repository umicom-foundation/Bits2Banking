<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/046/script.md

PURPOSE:
Record a practical demonstration of Unconditional branching in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 046 · Unconditional branching

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Unconditional branching](../../../../../lessons/learning-c/workshops/leave-a-function.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

**Before recording** · In `close_file.c` the variable in is an open stream and first holds the read result. Point to the check for a failed open above the excerpt before following either path.

## 0:00–0:22 · The question

*At the workstation, Islam pauses before the next step. Use the left pane of @image1.*

**Islam.** If we’ve already decided to leave, why put a label near the bottom?

**Sammy.** Follow the two paths through the file reader. Suppose the file has opened and the first read finds no byte. The condition decides whether we reach the jump. Once reached, the jump itself is unconditional.

## 0:22–0:58 · No byte

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Unconditional branching — worked example and result](screen.svg)

```c
if (first == EOF)
    goto finish;
puts("Read one byte");
finish:
if (fclose(in) != 0) return EXIT_FAILURE;
```

**Sammy.** On the other path, we print the message and arrive at the same label in sequence. Trace each route separately. Put a tick next to the close operation every time you reach it.

## 0:58–1:40 · One byte

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![No byte — jump. One byte — fall through. Both paths — close once](trace.svg)

**Sammy.** Can you reach the label without taking the jump?

**Islam.** Yes. After printing the success message we arrive there by running the lines in order.

*Islam turns back to the example.*

**Islam.** Does the line with finish call a function?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Both paths

**Sammy.** It marks a destination inside the current function. The statement that follows does the actual closing. Each route after a successful open should have one tick.

*Hold on the result while Islam checks it against the example.*

```text
Empty: jump to finish
With data: print, then finish
```

**Pause and practise** · Follow a jump and a normal fall-through to the same label.

[Previous · 045](../045/script.md) · [C video guide](../index.md) · [Next · 047](../047/script.md)
