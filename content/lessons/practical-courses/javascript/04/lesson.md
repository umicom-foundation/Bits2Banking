<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/javascript/04/lesson.md

PURPOSE:
  Explain the worked example in Compare some and every on a filtered list · JavaScript.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# JavaScript 04 · Compare some and every on a filtered list

[Video script](script.md) · [checks.js](checks.js) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can every reading pass a check when there are no readings at all?**

Begin with four values. Keep those at or above a minimum, then ask two questions about the selection. Does any value exceed eight? Does every value exceed eight?

## 1. Before you run it

![Select · 7 and 9. Find one · some → true. Check all · every → false](trace.svg)

1. **Select.** Only two values meet the first filter. We will use those same two for both questions.
2. **Find one.** Nine is greater than eight. One successful comparison is enough to answer the first question.
3. **Check all.** Seven fails the check. A single failure is enough to stop the second search.

**What if the report requires at least one reading?**

Check the length separately. We will combine a nonempty selection with the result of every so the report has an explicit rule.

## 2. Try it on your computer

Save `checks.js` and enter `node checks.js` in the same folder. Read the values on the first line before comparing the three Boolean answers.

```javascript
const readings = [7, 2, 9, 2];
const limit = 7;
const kept = readings.filter(x => x >= limit);
const some = kept.some(x => x > 8);
const every = kept.every(x => x > 8);
console.log("Count", kept.length);
console.log("Some", some);
console.log("Every", every);
console.log("Ready", kept.length > 0 && every);
```

### Follow the example

1. Mark seven as a failure and nine as a success.
2. Underline the success for `some` and the failure for `every`.
3. Apply the length check last. It asks a separate question about whether there is any data.

**Do the two checks have to inspect every number?**

No. Each can stop as soon as it has enough evidence for its answer.

![JavaScript example with the expected result](screen.svg)

### Expected result

```text
Count 2
Some true
Every false
Ready false
```

## 3. What happens when the filter keeps nothing?

Change `limit` to 10. Run the file again and compare Every with Ready.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Count 0
Some false
Every true
Ready false
```

An empty selection has no success for some and no counterexample for every. Our length test prevents a report with no observations from being marked ready.

### If your result differs

If both checks return true in the first run, make sure the filter uses seven while the two predicates compare with eight.

## 4. Check your understanding

Which minimum gives a nonempty selection that passes both checks?

**Worked answer.** Nine works. It leaves just the nine, which is greater than eight. The report is ready too.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
