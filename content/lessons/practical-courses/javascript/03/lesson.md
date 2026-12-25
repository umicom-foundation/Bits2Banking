<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/javascript/03/lesson.md

PURPOSE:
  Guide the learner through Total the readings that pass a filter · JavaScript.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# JavaScript 03 · Total the readings that pass a filter

**Continue this course** · [Next lesson · Compare some and every on a filtered list](../04/lesson.md)

[Video script](script.md) · [total.js](total.js) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**What should a total show when the filter leaves us with an empty list?**

We already know how to select readings. This time we want a single number from the selection. Start with a running total of zero and update it as each reading arrives.

## 1. Before you run it

![Filter · 7, 9. Accumulate · 0 → 7 → 16. Return · 16](trace.svg)

1. **Filter.** Keep values greater than or equal to seven. The two smaller readings drop out.
2. **Accumulate.** Add the current reading to the total and pass the new total to the next call.
3. **Return.** After the last reading the running total becomes the result of the reduction.

**Why supply zero when there is already a first number?**

We can reuse the calculation when there are no numbers at all. Zero also makes the starting value explicit.

## 2. Try it on your computer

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

**Does the filter change our original list?**

It creates a new array. We can try a different limit with the same four original readings.

### Follow the callback arguments

1. On the first call, `sum` comes from the zero after the callback and `x` is seven. The return statement supplies seven.
2. On the second call, `sum` receives that seven and `x` is nine. Add them to get sixteen.
3. Notice that the log inside the callback runs before the return. To see the finished total, look at the last log outside the callback.

![JavaScript example with the expected result](screen.svg)

### Expected result

```text
0 + 7
7 + 9
Total 16
```

## 3. What if the minimum is ten?

Change `limit` to 10 and run the file again. Count the lines of output.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Total 0
```

No reading meets that limit. The callback never runs, so the initial value travels straight to the final print statement.

### If your result differs

If the result is undefined or becomes NaN, check the return statement. The next call needs the previous call's sum.

## 4. Check your understanding

What if we omitted the initial value for this empty selection?

**Worked answer.** JavaScript would raise a TypeError. There would be no first entry to use as the starting value.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
