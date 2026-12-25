<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/javascript/02/lesson.md

PURPOSE:
  Guide the learner through Transform only matching entries · JavaScript.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# JavaScript 02 · Transform only matching entries

**Continue this course** · [Next lesson · Total the readings that pass a filter](../03/lesson.md)

[Video script](script.md) · [double.js](double.js) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**How can I double just the values I selected?**

Keep the array from the filter exercise. Now use map to transform the numbers that survive. Printing both lists shows where each change takes place.

## 1. Before you run it

![Filter first · 7  9. Map each entry · 14  18. Inspect the source · 7  2  9  2](trace.svg)

1. **Filter first.** Cross out both twos. The entries that meet the threshold are seven and nine. Keep their order.
2. **Map each entry.** Multiply the first selected entry by two. Do the same for the second. Write each result below its input.
3. **Inspect the source.** Look back at the original array. Neither callback assigns anything to it. All four numbers are still there.

**Does map choose which numbers to skip?**

In this dense array, map produces one result for each entry it receives. The earlier filter decided which numbers got that far. Check the intermediate list if an entry seems to be missing.

## 2. Try it on your computer

Save `double.js`. Enter `node double.js` in the same folder in PowerShell or Bash. Read one list per line.

```javascript
const values = [7, 2, 9, 2];
const kept = values.filter(n => n >= 7);
const result = kept.map(n => n * 2);
console.log(kept.join(" "));
console.log(result.join(" "));
console.log(values.join(" "));
```

![JavaScript example with the expected result](screen.svg)

**If a two appears in the middle line, which step would you check?**

I’d inspect the first printed line. It tells us what reached the multiplication. In our input only seven and nine should get that far.

### Expected result

```text
7 9
14 18
7 2 9 2
```

## 3. Can we keep both copies of two?

Change the filter condition to `n === 2`. Save and run again.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
2 2
4 4
7 2 9 2
```

Two entries passed. Each became four independently. The final line confirms that the original values have stayed in place.

### If your result differs

If the middle line has gaps, check whether a callback with braces is missing its return statement.

## 4. Check your understanding

What if we select only values above nine?

**Worked answer.** The first two lines are blank. Both intermediate arrays are empty and the source is unchanged.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
