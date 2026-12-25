<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/085/script.md

PURPOSE:
Record a practical demonstration of File opening modes in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 085 · File opening modes

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [File opening modes](../../../../../lessons/learning-c/workshops/file-modes.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

**Before recording** · Use `modes.c` in an unused directory. Keep the checks around write_line in the complete source. The slide shows which modes to follow.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** How do I add a line to a report without losing the first one?

**Sammy.** Start in a fresh practice directory. The exercise uses mode-demo.txt. The first call asks for exclusive creation. If that file already exists, stop and choose another empty practice directory.

## 0:22–0:58 · Create

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![File opening modes — worked example and result](screen.svg)

```c
write_line("wx", "Read: pass\n");
write_line("a", "Write: pass\n");
FILE *in = fopen("mode-demo.txt", "r");
```

**Sammy.** Check each result as shown in the whole program. Append mode puts the next write at the end. Read mode opens the completed file for inspection. Ordinary w would truncate an existing file as soon as the open succeeded.

## 0:58–1:40 · Append

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Create — wx. Append — a. Read — r](trace.svg)

**Sammy.** When would the first line disappear if we accidentally used ordinary write mode for the second open?

**Islam.** As soon as that open succeeded. We wouldn’t even have to write the next line.

*Islam turns back to the example.*

**Islam.** What would a second run do in this same folder?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Read

**Sammy.** The first exclusive open should fail because the file exists. Read back the two original lines. Leave them intact and use a new practice folder for another run.

*Hold on the result while Islam checks it against the example.*

```text
Read: pass
Write: pass
```

**Pause and practise** · Choose between reading, truncating, appending and exclusive creation.

[Previous · 084](../084/script.md) · [C video guide](../index.md) · [Next · 086](../086/script.md)
