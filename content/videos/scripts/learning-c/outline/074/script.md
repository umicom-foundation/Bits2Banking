<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/074/script.md

PURPOSE:
Record a practical demonstration of User-defined functions in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 074 · User-defined functions

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [User-defined functions](../../../../../lessons/learning-c/06-functions-with-a-contract.md)

## 0:00–0:22 · The question

*At the workstation, Islam pauses before the next step. Use the left pane of @image1.*

**Islam.** Why write a function when the calculation is just a subtraction?

**Sammy.** The useful part is agreeing on the rules once. We accept a total from zero to one thousand and a completed count within that total. For a rejected pair the function returns minus one.

## 0:22–0:58 · In range

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![User-defined functions — worked example and result](screen.svg)

```c
int first = RemainingLessons(5, 2);
int second = RemainingLessons(5, 5);
int invalid = RemainingLessons(5, 6);
```

**Sammy.** Use the complete definition from the lesson. Trace each call through the input checks before you subtract. Zero means everything is complete. Minus one has a different meaning because a valid remaining count cannot be negative.

## 0:58–1:40 · Finished

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![In range — 5 − 2. Finished — 5 − 5. Rejected — 6 > 5](trace.svg)

**Sammy.** What’s the risk of treating zero as an error here?

**Islam.** We’d reject the perfectly valid case where all the work was completed.

*Islam turns back to the example.*

**Islam.** How can the caller distinguish those two cases?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Rejected

**Sammy.** Check for a negative result before printing the count. Add a call with zero and zero. It should give zero, just like a completed set.

*Hold on the result while Islam checks it against the example.*

```text
first     3
second    0
invalid  -1
```

**Pause and practise** · Write a calculation once and call it with different arguments.

[Previous · 073](../073/script.md) · [C video guide](../index.md) · [Next · 075](../075/script.md)
