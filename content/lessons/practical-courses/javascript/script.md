<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/javascript/script.md

PURPOSE:
  Record a demonstration for JavaScript. Keep the values that pass a test.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the values that pass a test · JavaScript

**Continue this course** · [Next script · Transform only matching entries](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Compare your file with [select.js](select.js).

Save the code as `select.js`. With Node.js installed, open PowerShell or Bash in the file’s folder and enter `node select.js`. The join call places a space between printed numbers.

```javascript
const values = [7, 2, 9, 2];
const chosen = values.filter(value => value >= 7);
console.log(chosen.join(" "));
console.log(values.length);
```

## 0:00–0:28 · Define the test

*Show the question on @image1. Keep the answer out of view.*

**Islam.** If I filter an array, what happens to the original values?

**Sammy.** An array keeps a sequence of values. The filter method visits each entry and asks a function whether to keep it. The result is a new array. Let’s see what happens to repeated entries.

## 0:28–1:20 · Follow the input

![Define the test · value >= 7. Follow the input · 7  2  9  2. Compare arrays · 7  9](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Read the arrow as a function taking one value. It returns true when that value is at least seven.

**Sammy.** Seven passes on equality. Two fails. Nine passes. The last two fails as well. Keep the original order.

**Sammy.** Print the selected entries, then the length of the original array. We still have all four original numbers.

**Islam.** What happens if two equal entries both pass?

**Sammy.** The function runs separately for each of them. If both get a true result, both appear in the output. Filter has no rule for removing repeated values.

## 1:20–1:58 · Compare arrays

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
7 9
4
```

**Islam.** Can we keep both twos and leave everything else out?

**Sammy.** Change the condition to `value === 2`. Save and run `node select.js` again.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
2 2
4
```

**Sammy.** Each two passed. The original length is still four. The three equals signs test strict equality.

**Islam.** What would `value > 7` keep?

**Sammy.** Only 9. Seven no longer passes the test.

**Sammy.** If the output is empty, check the arrow function. With braces around its body, you need to return the comparison result explicitly.

[Return to the lesson](index.md)
