<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/091/script.md

PURPOSE:
Record a practical demonstration of fscanf and fprintf in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 091 · fscanf and fprintf

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [fscanf and fprintf](../../../../../lessons/learning-c/read-formatted-fields-from-a-file.md)

**Before recording** · Use `scan_report.c`. Show the successful write to a new file first. Trace the two incomplete or invalid inputs separately at the read_fields function.

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** The file contains the word ready and a three. How can we tell whether we’ve read both?

**Sammy.** Write the two fields with fprintf and check its return value. A successful seek takes the stream back to the start. Now give each input field space for fifteen characters and a terminator.

## 0:22–0:58 · Word

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![fscanf and fprintf — worked example and result](screen.svg)

```c
char status[16], digits[16];
int fields = fscanf(stream, "%15s %15s",
                    status, digits);
```

**Sammy.** Look at the return count before touching either buffer. A count of two tells us we have two strings. The complete reader still has to check the digits, the conversion endpoint and the numeric range.

## 0:58–1:40 · Digits

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Word — ready. Digits — 3. Assignments — 2](trace.svg)

**Sammy.** Where does the sixteenth byte of each input buffer go?

**Islam.** It’s available for the terminating zero after the longest word that conversion can store.

*Islam turns back to the example.*

**Islam.** Would ready followed by x pass that first check?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Assignments

**Sammy.** Yes. Both text conversions succeed. The number check must reject x afterwards. That’s why we keep field counting and numeric validation separate.

*Hold on the result while Islam checks it against the example.*

```text
ready 3   → 2 fields
ready     → 1 at file end
ready x   → 2 text fields
```

**Pause and practise** · Write fields, read them and reject incomplete records.

[Previous · 090](../090/script.md) · [C video guide](../index.md) · [Next · 092](../092/script.md)
