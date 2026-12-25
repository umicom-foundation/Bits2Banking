<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/076/script.md

PURPOSE:
Record a practical demonstration of Pointers to variables in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 076 · Pointers to variables

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Pointers to variables](../../../../../lessons/learning-c/workshops/return-two-results.md)

## 0:00–0:22 · The question

*At the office monitor, Sara points to the example. Use the left pane of @image1.*

**Sara.** If a function can return only one value, how do we get a quotient and a remainder?

**Sammy.** Set aside two unsigned variables in main. Give them an obvious initial value so we can see when they change. Now hand the function two different addresses.

## 0:22–0:58 · Inputs

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Pointers to variables — worked example and result](screen.svg)

```c
unsigned full = 99, left = 99;
if (split(11, 4, &full, &left)) {
    printf("%u %u\n", full, left);
}
```

**Sammy.** Follow the first pointer to store eleven divided by four. Follow the second to store the remainder. The ordinary return value tells the caller whether those writes succeeded. The program prints them only after success.

## 0:58–1:40 · First write

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Inputs — 11 and 4. First write — full = 2. Second write — left = 3](trace.svg)

**Sammy.** Could we tell the function had done its job just by printing those two variables?

**Sara.** I’d check its return value too. Otherwise I might be looking at the old values after a rejected call.

*Sara turns back to the example.*

**Sara.** What if I accidentally give it the same address twice?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Second write

**Sammy.** The lesson’s split function checks for that before writing. It returns zero and both original variables keep their starting values. Try a page size of zero as a second rejection case.

*Hold on the result while Sara checks it against the example.*

```text
2 3
```

**Pause and practise** · Write a quotient and remainder to two separate destinations.

[Previous · 075](../075/script.md) · [C video guide](../index.md) · [Next · 077](../077/script.md)
