<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/102/script.md

PURPOSE:
Record a practical demonstration of Structure pointers and the arrow operator in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 102 · Structure pointers and the arrow operator

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Structure pointers and the arrow operator](../../../../../lessons/learning-c/workshops/record-pointers.md)

## 0:00–0:22 · The question

*At the workstation, Islam pauses before the next step. Use the left pane of @image1.*

**Islam.** Why have you used an arrow here when we used a dot before?

**Sammy.** Look at the declaration of selected. It holds the address of a report. We need to follow that address before we can work on the complete field of the actual record.

## 0:22–0:58 · Select

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Structure pointers and the arrow operator — worked example and result](screen.svg)

```c
struct Report *selected = &reports[1];
if (selected->complete < selected->planned)
    ++selected->complete;
show(selected);
```

**Sammy.** Our Write row has three completed out of four. Check the limit first. The arrow lets us reach the field and increase it. Now read the original array entry with a dot. It should hold four too.

## 0:58–1:40 · Read

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Select — reports1. Read — 3 of 4. Update — 4 of 4](trace.svg)

**Sammy.** Did the Read row change when we updated the Write row?

**Islam.** No. Selected points at the second record. The first one still shows four out of four.

*Islam turns back to the example.*

**Islam.** What if I run the update a second time?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Update

**Sammy.** Four is no longer less than four. The update is skipped. Try writing the field access as a parenthesised dereference followed by a dot. It reaches the same member.

*Hold on the result while Islam checks it against the example.*

```text
Before: Write: 1 pending
After:  Write: 0 pending
```

**Pause and practise** · Change a selected row and read it through a pointer.

[Previous · 101](../101/script.md) · [C video guide](../index.md) · [Next · 103](../103/script.md)
