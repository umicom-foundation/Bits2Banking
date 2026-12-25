<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/javascript/02/script.md

PURPOSE:
  Record the example for Transform only matching entries · JavaScript.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# JavaScript 02 · Transform only matching entries

**Continue this course** · [Next script · Total the readings that pass a filter](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [double.js](double.js) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `double.js`. Enter `node double.js` in the same folder in PowerShell or Bash. Read one list per line.

```javascript
const values = [7, 2, 9, 2];
const kept = values.filter(n => n >= 7);
const result = kept.map(n => n * 2);
console.log(kept.join(" "));
console.log(result.join(" "));
console.log(values.join(" "));
```

## 0:00–0:28 · Filter first

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** How can I double just the values I selected?

**Sammy.** Keep the array from the filter exercise. Now use map to transform the numbers that survive. Printing both lists shows where each change takes place.

## 0:28–1:13 · Map each entry

![Filter first · 7  9. Map each entry · 14  18. Inspect the source · 7  2  9  2](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Cross out both twos. The entries that meet the threshold are seven and nine. Keep their order.

**Sammy.** Multiply the first selected entry by two. Do the same for the second. Write each result below its input.

**Sammy.** Look back at the original array. Neither callback assigns anything to it. All four numbers are still there.

**Islam.** Does map choose which numbers to skip?

**Sammy.** In this dense array, map produces one result for each entry it receives. The earlier filter decided which numbers got that far. Check the intermediate list if an entry seems to be missing.

## 1:13–1:53 · Inspect the source

![JavaScript example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Read the first printed list before revealing the doubled values.*

**Islam.** If a two appears in the middle line, which step would you check?

**Sammy.** I’d inspect the first printed line. It tells us what reached the multiplication. In our input only seven and nine should get that far.

```text
7 9
14 18
7 2 9 2
```

**Islam.** Can we keep both copies of two?

**Sammy.** Change the filter condition to `n === 2`. Save and run again.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
2 2
4 4
7 2 9 2
```

**Sammy.** Two entries passed. Each became four independently. The final line confirms that the original values have stayed in place.

**Islam.** What if we select only values above nine?

**Sammy.** The first two lines are blank. Both intermediate arrays are empty and the source is unchanged.

**If the demonstration differs** · If the middle line has gaps, check whether a callback with braces is missing its return statement.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
