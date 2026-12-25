<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/095/script.md

PURPOSE:
Record a practical demonstration of Defined data types in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 095 · Defined data types

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Defined data types](../../../../../lessons/learning-c/12-structures-and-complete-results.md)

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** How do I keep the expected count and the recorded count together?

**Sammy.** Write the two headings first. We want one value representing an entire check. The struct definition describes the fields that belong in it. Neither field has a value for this run yet.

## 0:22–0:58 · Type

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Defined data types — worked example and result](screen.svg)

```c
struct Check {
    int expected;
    int recorded;
};
struct Check run = {4, 3};
```

**Sammy.** Look for the semicolon after the closing brace. The definition ends there. Now the next declaration creates one object called run. The initialisers fill expected and recorded in declaration order.

## 0:58–1:40 · Object

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Type — struct Check. Object — run. Fields — 4 and 3](trace.svg)

**Sammy.** If I point to Check, am I pointing to the result of this run?

**Islam.** That’s the structure tag. The actual pair of numbers belongs to the object called run.

*Islam turns back to the example.*

**Islam.** Can I use the same type for another run without changing the first?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Fields

**Sammy.** Declare a second struct Check and initialise both fields to four. Print each record separately. One still has a difference of one and the other has no difference.

*Hold on the result while Islam checks it against the example.*

```text
Expected 4, recorded 3
```

**Pause and practise** · Decide which fields belong together in a record.

[Previous · 094](../094/script.md) · [C video guide](../index.md) · [Next · 096](../096/script.md)
