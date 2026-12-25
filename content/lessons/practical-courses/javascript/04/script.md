<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/javascript/04/script.md

PURPOSE:
  Record the example for Compare some and every on a filtered list · JavaScript.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# JavaScript 04 · Compare some and every on a filtered list

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [checks.js](checks.js) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

**Demonstration notes**

1. Mark seven as a failure and nine as a success.
2. Underline the success for `some` and the failure for `every`.
3. Apply the length check last. It asks a separate question about whether there is any data.

## 0:00–0:28 · Select

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** Can every reading pass a check when there are no readings at all?

**Sammy.** Begin with four values. Keep those at or above a minimum, then ask two questions about the selection. Does any value exceed eight? Does every value exceed eight?

## 0:28–1:13 · Find one

![Select · 7 and 9. Find one · some → true. Check all · every → false](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Only two values meet the first filter. We will use those same two for both questions.

**Sammy.** Nine is greater than eight. One successful comparison is enough to answer the first question.

**Sammy.** Seven fails the check. A single failure is enough to stop the second search.

**Adam.** What if the report requires at least one reading?

**Sammy.** Check the length separately. We will combine a nonempty selection with the result of every so the report has an explicit rule.

## 1:13–2:02 · Check all

![JavaScript example with the expected result](screen.svg)

*Cover the last output line and ask whether the count should affect readiness.*

**Adam.** Do the two checks have to inspect every number?

**Sammy.** No. Each can stop as soon as it has enough evidence for its answer.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Count 2
Some true
Every false
Ready false
```

**Adam.** What happens when the filter keeps nothing?

**Sammy.** Change `limit` to 10. Run the file again and compare Every with Ready.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Count 0
Some false
Every true
Ready false
```

**Sammy.** An empty selection has no success for some and no counterexample for every. Our length test prevents a report with no observations from being marked ready.

**Adam.** Which minimum gives a nonempty selection that passes both checks?

**Sammy.** Nine works. It leaves just the nine, which is greater than eight. The report is ready too.

**If the demonstration differs** · If both checks return true in the first run, make sure the filter uses seven while the two predicates compare with eight.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
