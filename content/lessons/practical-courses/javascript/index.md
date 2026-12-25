<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/javascript/index.md

PURPOSE:
  Guide the learner through JavaScript. Keep the values that pass a test.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# JavaScript · Keep the values that pass a test

**Continue this course** · [Next lesson · Transform only matching entries](02/lesson.md)

[03 · Total the readings that pass a filter](03/lesson.md) · [Video script 03](03/script.md)

[04 · Compare some and every on a filtered list](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Events and visible state](../../04-web/learning-javascript/01-events-and-visible-state.md)

**If I filter an array, what happens to the original values?**

An array keeps a sequence of values. The filter method visits each entry and asks a function whether to keep it. The result is a new array. Let’s see what happens to repeated entries.

## 1. Follow the array

1. **Define the test.** Read the arrow as a function taking one value. It returns true when that value is at least seven.
2. **Follow the input.** Seven passes on equality. Two fails. Nine passes. The last two fails as well. Keep the original order.
3. **Compare arrays.** Print the selected entries, then the length of the original array. We still have all four original numbers.

![Define the test · value >= 7. Follow the input · 7  2  9  2. Compare arrays · 7  9](trace.svg)

**What happens if two equal entries both pass?**

The function runs separately for each of them. If both get a true result, both appear in the output. Filter has no rule for removing repeated values.

## 2. Try the example

Compare your file with [select.js](select.js).

Save the code as `select.js`. With Node.js installed, open PowerShell or Bash in the file’s folder and enter `node select.js`. The join call places a space between printed numbers.

```javascript
const values = [7, 2, 9, 2];
const chosen = values.filter(value => value >= 7);
console.log(chosen.join(" "));
console.log(values.length);
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
7 9
4
```

## 3. Change one thing

Change the condition to `value === 2`. Save and run `node select.js` again.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
2 2
4
```

Each two passed. The original length is still four. The three equals signs test strict equality.

### If your answer is different

If the output is empty, check the arrow function. With braces around its body, you need to return the comparison result explicitly.

## 4. Read an empty result

Filter with `value > 9`. Add `console.log(chosen.length)` below the other lines. Save and run the file again.

**Worked answer.** The first line is blank because an empty list joined with spaces gives an empty string. The next two lines are 4 and 0.

### Check your understanding

What would `value > 7` keep?

**Answer.** Only 9. Seven no longer passes the test.

[Previous · CSS](../css/index.md) · [Course directory](../index.md) · [Next · React 19](../react-19/index.md)
