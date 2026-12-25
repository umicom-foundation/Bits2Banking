<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/113/script.md

PURPOSE:
Record a practical demonstration of Append with a in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 113 · Append with a

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Append with a](../../../../../lessons/learning-c/change-and-save-a-file-in-ed.md)

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** If I want another result after the database line, which number do I type?

**Sammy.** Display all three lines with their numbers. Find Database on line three. Type three followed by a lowercase a and press Enter. Watch the prompt disappear while ed waits for text.

## 0:22–0:58 · Address

*Show the numbered practice buffer. Keep editor commands separate from text being entered. Allow about 15 seconds for the close-up.*

![Append with a — worked example and result](screen.svg)

```text
1,$n
3a
Export: pending
.
1,$n
```

**Sammy.** Type Export, a colon, a space and pending. Press Enter. On the next line type a period by itself and press Enter again. We’re back in command mode. Display the numbered buffer and find the new fourth line.

## 0:58–1:40 · Append

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Address — 3. Append — after line 3. Finish — period alone](trace.svg)

**Sammy.** What told you it was safe to type another command after the new entry?

**Islam.** I typed the period on its own line and saw the editor prompt come back.

*Islam turns back to the example.*

**Islam.** Did that period go into the report?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Finish

**Sammy.** It ended text entry. Check the last line number with dollar equals. You should get four. Leave the changes in memory so we can inspect them before saving.

*Hold on the result while Islam checks it against the example.*

```text
1  Umicom check report
2  Window: passed
3  Database: pending
4  Export: pending
```

**Pause and practise** · Add an entry after the addressed line.

[Previous · 112](../112/script.md) · [C video guide](../index.md) · [Next · 114](../114/script.md)
