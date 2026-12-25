<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/117/script.md

PURPOSE:
Record a practical demonstration of Insert with i in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 117 · Insert with i

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Insert with i](../../../../../lessons/learning-c/change-and-save-a-file-in-ed.md)

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Adam reads it aloud. Use the left pane of @image1.*

**Adam.** How do I add the run information immediately under the heading?

**Sammy.** Find the line that should come after our new entry. Window passed is currently line two. The insert command places the new text before the addressed line, so that’s the number we need.

## 0:22–0:58 · Before

*Show the numbered practice buffer. Keep editor commands separate from text being entered. Allow about 15 seconds for the close-up.*

![Insert with i — worked example and result](screen.svg)

```text
2p
2i
Run: local
.
1,$n
```

**Sammy.** Enter Run, a colon, a space and local. Finish text entry with the period. Number the lines again. Window is now third and Database is fourth. Notice what happened to the export entry.

## 0:58–1:40 · Insert

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Before — Window at 2. Insert — 2i. After — Window at 3](trace.svg)

**Sammy.** What will you check before editing a line by its old number?

**Adam.** I’ll list the buffer again. The insertion shifted every entry after the heading down one place.

*Adam turns back to the example.*

**Adam.** Would appending after the heading give the same order?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · After

**Sammy.** Yes. One a and two i both describe that gap in the original buffer. Don’t run both commands. Check there’s just one Run line and five lines altogether.

*Hold on the result while Adam checks it against the example.*

```text
1  Umicom check report
2  Run: local
3  Window: passed
4  Database: failed
5  Export: pending
```

**Pause and practise** · Add a line before an existing entry.

[Previous · 116](../116/script.md) · [C video guide](../index.md) · [Next · 118](../118/script.md)
