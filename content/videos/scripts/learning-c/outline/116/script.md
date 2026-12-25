<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/116/script.md

PURPOSE:
Record a practical demonstration of Change with c in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 116 · Change with c

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Change with c](../../../../../lessons/learning-c/change-and-save-a-file-in-ed.md)

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** Do I have to delete the database line and insert another one?

**Sammy.** We can replace it in one operation. Start from the four saved lines. Print line three by itself. Check it says Database pending. If the text is different, list the buffer and locate the right line first.

## 0:22–0:58 · Before

*Show the numbered practice buffer. Keep editor commands separate from text being entered. Allow about 15 seconds for the close-up.*

![Change with c — worked example and result](screen.svg)

```text
3p
3c
Database: failed
.
3,4n
```

**Sammy.** Type three c. On the next line enter Database, a colon, a space and failed. Finish with a period alone. List lines three through four. The export result should still be on line four.

## 0:58–1:40 · Replace

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Before — line 3. Replace — 3c. After — Database: failed](trace.svg)

**Sammy.** How would you spot an accidental extra line while replacing that entry?

**Islam.** The new numbered listing would put Export somewhere other than line four.

*Islam turns back to the example.*

**Islam.** Why hasn’t the number of lines changed?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · After

**Sammy.** We replaced one line with one line. Check the total with dollar equals. It should still be four. Keep the revised buffer open for the insertion step.

*Hold on the result while Islam checks it against the example.*

```text
Database: pending
3  Database: failed
4  Export: pending
```

**Pause and practise** · Replace an entry and check the new content.

[Previous · 115](../115/script.md) · [C video guide](../index.md) · [Next · 117](../117/script.md)
