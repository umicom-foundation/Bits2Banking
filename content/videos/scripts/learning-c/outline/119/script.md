<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/119/script.md

PURPOSE:
Record a practical demonstration of Move and transcribe with m and t in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 119 · Move and transcribe with m and t

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Move and transcribe with m and t](../../../../../lessons/learning-c/move-copy-and-find-lines-in-ed.md)

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** Can I put the failed check under the title without typing it again?

**Sammy.** Start with the four saved lines and verify that Database failed is fourth. Type four m one. We’re moving line four to the position immediately after line one. List the buffer.

## 0:22–0:58 · Move

*Show the numbered practice buffer. Keep editor commands separate from text being entered. Allow about 15 seconds for the close-up.*

![Move and transcribe with m and t — worked example and result](screen.svg)

```text
1,$n
4m1
1,$n
2t$
1,$n
```

**Sammy.** The database line is now second and we still have four lines. Let’s make a temporary copy for the search exercise. Type two t dollar. The t command transcribes the line and leaves the original in place.

## 0:58–1:40 · New address

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Move — 4m1. New address — 2. Copy to end — 2t$](trace.svg)

**Sammy.** Which operation changed the number of lines?

**Islam.** The copy. Moving put the same four lines in a different order. The copy gave us a fifth.

*Islam turns back to the example.*

**Islam.** Which line did we just copy?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Copy to end

**Sammy.** Line two in the new order. You should see the same database text at two and five. Leave both copies in the buffer for the next demonstration. Hold off on writing the file.

*Hold on the result while Islam checks it against the example.*

```text
1  Umicom check report
2  Database: failed
3  Run: local
4  Window: passed
5  Database: failed
```

**Pause and practise** · Compare moving a line with copying it.

[Previous · 118](../118/script.md) · [C video guide](../index.md) · [Next · 120](../120/script.md)
