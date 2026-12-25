<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/100/script.md

PURPOSE:
Record a practical demonstration of Unions in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 100 · Unions

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Unions](../../../../../lessons/learning-c/choose-a-union-member-with-a-tag.md)

## 0:00–0:22 · The question

*At the office monitor, Sara points to the example. Use the left pane of @image1.*

**Sara.** Do we need space for both a count and a duration if we only ever use one?

**Sammy.** A union lets those alternatives share storage. Start with the count example. The structure also stores a separate tag that tells the printing function which member holds the measurement.

## 0:22–0:58 · Tag

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Unions — worked example and result](screen.svg)

```c
struct Measurement checks = {
    .kind = measurement_count,
    .value = {.count = 3U}
};
print_measurement(&checks);
```

**Sammy.** Read the tag before following the member. In the second record the tag describes a duration, so we select milliseconds and read seven point five. The two records are separate objects. Within each one the alternatives overlap.

## 0:58–1:40 · Member

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Tag — measurement_count. Member — value.count. Value — 3](trace.svg)

**Sammy.** Which two pieces of information must agree for the duration example?

**Sara.** The tag has to say duration and the value we stored must be the milliseconds member.

*Sara turns back to the example.*

**Sara.** Would changing just the tag convert a count into a duration?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Value

**Sammy.** No. Write the matching value as well. A tag describes which interpretation the program intends. It doesn’t perform a numeric conversion.

*Hold on the result while Sara checks it against the example.*

```text
Count record: 3
Duration record: 7.5 ms
```

**Pause and practise** · Use a tag to choose the active member.

[Previous · 099](../099/script.md) · [C video guide](../index.md) · [Next · 101](../101/script.md)
