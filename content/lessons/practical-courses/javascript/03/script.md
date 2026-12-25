<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/javascript/03/script.md

PURPOSE:
  Record the example for Total the readings that pass a filter · JavaScript.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# JavaScript 03 · Total the readings that pass a filter

**Continue this course** · [Next script · Compare some and every on a filtered list](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [total.js](total.js) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `total.js` and run `node total.js` from its folder in PowerShell or Bash. Follow each printed addition before looking at the total.

```javascript
const readings = [7, 2, 9, 2];
const limit = 7;
const kept = readings.filter(x => x >= limit);
const total = kept.reduce((sum, x) => {
  console.log(sum, "+", x);
  return sum + x;
}, 0);
console.log("Total", total);
```

## 0:00–0:28 · Filter

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** What should a total show when the filter leaves us with an empty list?

**Sammy.** We already know how to select readings. This time we want a single number from the selection. Start with a running total of zero and update it as each reading arrives.

## 0:28–1:13 · Accumulate

![Filter · 7, 9. Accumulate · 0 → 7 → 16. Return · 16](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Keep values greater than or equal to seven. The two smaller readings drop out.

**Sammy.** Add the current reading to the total and pass the new total to the next call.

**Sammy.** After the last reading the running total becomes the result of the reduction.

**Sara.** Why supply zero when there is already a first number?

**Sammy.** We can reuse the calculation when there are no numbers at all. Zero also makes the starting value explicit.

## 1:13–2:02 · Return

![JavaScript example with the expected result](screen.svg)

*Highlight the zero after the callback, then trace the first argument of each call.*

**Sara.** Does the filter change our original list?

**Sammy.** It creates a new array. We can try a different limit with the same four original readings.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
0 + 7
7 + 9
Total 16
```

**Sara.** What if the minimum is ten?

**Sammy.** Change `limit` to 10 and run the file again. Count the lines of output.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Total 0
```

**Sammy.** No reading meets that limit. The callback never runs, so the initial value travels straight to the final print statement.

**Sara.** What if we omitted the initial value for this empty selection?

**Sammy.** JavaScript would raise a TypeError. There would be no first entry to use as the starting value.

**If the demonstration differs** · If the result is undefined or becomes NaN, check the return statement. The next call needs the previous call's sum.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
