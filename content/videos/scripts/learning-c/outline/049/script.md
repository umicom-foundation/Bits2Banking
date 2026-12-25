<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/049/script.md

PURPOSE:
Record a practical demonstration of The break statement in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 049 · The break statement

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The break statement](../../../../../lessons/learning-c/repeat-checks-and-choose-an-action.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** I see two breaks. Why didn’t the first one stop the whole group?

**Sammy.** Trace the braces from each break outwards. The first belongs to the switch. The second is outside that switch but still inside the loop over checks.

## 0:22–0:58 · First break

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The break statement — worked example and result](screen.svg)

```c
switch (result) {
case stop: puts("stop this group"); break;
default: break;
}
if (result == stop) break;
```

**Sammy.** When the status is stop, the first break reaches the comparison below the switch. The comparison is true, so the next break leaves the inner loop. The surrounding loop can still choose another group.

## 0:58–1:40 · Second break

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![First break — switch. Second break — check loop. Still active — group loop](trace.svg)

**Sammy.** Which break would you follow if all you wanted was to finish handling a case?

**Islam.** The one inside the switch. I’d check the next line outside its braces before going any further.

*Islam turns back to the example.*

**Islam.** How can we see that with a stop at the very end?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Still active

**Sammy.** In your practice copy, move the stop to the first group’s first check. Confirm that its later checks disappear while the next group still begins.

*Hold on the result while Islam checks it against the example.*

```text
Inside the check loop
1. Leave switch
2. Leave inner loop
```

**Pause and practise** · Decide whether execution leaves the switch or the loop.

[Previous · 048](../048/script.md) · [C video guide](../index.md) · [Next · 050](../050/script.md)
