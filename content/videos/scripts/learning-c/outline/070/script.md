<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/070/script.md

PURPOSE:
Record a practical demonstration of log and log10 in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 070 · log and log10

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [log and log10](../../../../../lessons/learning-c/work-with-exponents-and-logarithms.md)

## 0:00–0:22 · The question

*At the workstation, Islam pauses before the next step. Use the left pane of @image1.*

**Islam.** How can the same number have two different logarithms?

**Sammy.** The missing piece is the base. Take one thousand. Ten multiplied by itself three times gives one thousand. The base-ten logarithm tells us that exponent.

## 0:22–0:58 · Base ten

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![log and log10 — worked example and result](screen.svg)

```c
double signal = 1000.0;
if (signal > 0.0) {
    printf("%.3f\n", log10(signal));
    printf("%.3f\n", log(signal));
}
```

**Sammy.** Now call log on the same input. It uses e as its base. We need a different exponent to reach a thousand. Check the guard around both calls. We only calculate these finite real logarithms for positive inputs.

## 0:58–1:40 · Natural base

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Base ten — 10³ = 1000. Natural base — eˣ = 1000. Exponent — x ≈ 6.908](trace.svg)

**Sammy.** Which question does the first output answer in everyday words?

**Islam.** How many factors of ten make a thousand? Three factors give us ten, a hundred, then a thousand.

*Islam turns back to the example.*

**Islam.** Is there a number where both answers are the same?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Exponent

**Sammy.** Set signal to one. Both logarithms give zero because either positive base raised to the power zero gives one. Now try zero and check the guard.

*Hold on the result while Islam checks it against the example.*

```text
3.000
6.908
```

**Pause and practise** · Identify the base and check the input domain.

[Previous · 069](../069/script.md) · [C video guide](../index.md) · [Next · 071](../071/script.md)
