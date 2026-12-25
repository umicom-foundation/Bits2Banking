<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/090/script.md

PURPOSE:
Record a practical demonstration of fread and fwrite in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 090 · fread and fwrite

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [fread and fwrite](../../../../../lessons/learning-c/write-and-compare-binary-report-bytes.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

## 0:00–0:22 · The question

*At the workstation, Sara pauses before the next step. Use the left pane of @image1.*

**Sara.** Does fread return the number of bytes it found?

**Sammy.** Look at the second and third arguments together. They describe one item’s size and how many items we want. Here each item is one byte, so the two counts happen to agree.

## 0:22–0:58 · Write

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![fread and fwrite — worked example and result](screen.svg)

```c
size_t sent = fwrite(original, 1, 4, stream);
if (sent == 4 && fseek(stream, 0, SEEK_SET) == 0) {
    size_t got = fread(received, 1, 4, stream);
    /* Compare only if got == 4. */
}
```

**Sammy.** On the update stream check the write and the seek before reading. Verify the transfer count before comparing the buffers. If a read is short, check the error and end indicators before closing.

## 0:58–1:40 · Reposition

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Write — 4 × 1 byte. Reposition — byte 0. Read — 4 × 1 byte](trace.svg)

**Sammy.** Can we compare the whole receiving array if we got only three items?

**Sara.** No. We first need all four bytes. Otherwise part of that array may never have been filled.

*Sara turns back to the example.*

**Sara.** What if I ask for two items of two bytes instead?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Read

**Sammy.** A complete transfer still covers four bytes, but the return value is two. Write down both the item size and the expected count before changing the call.

*Hold on the result while Sara checks it against the example.*

```text
Written: 4 items
Read: 4 items
Bytes: 42 0A 54 00
```

**Pause and practise** · Check the number of items transferred.

[Previous · 089](../089/script.md) · [C video guide](../index.md) · [Next · 091](../091/script.md)
