<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/css/04/lesson.md

PURPOSE:
  Explain the worked example in Make a result span the whole grid · CSS.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# CSS 04 · Make a result span the whole grid

[Video script](script.md) · [span.html.txt](span.html.txt) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How can the result use the entire row while the two inputs stay side by side?**

Keep the three boxes from the previous grid. Set two equal columns for this experiment. A grid line marks the boundary of a column. We can place a box between two of those lines.

## 1. Before you run it

![Count lines · 1, 2, 3. Choose the start · line 1. Choose the end · line −1](trace.svg)

1. **Count lines.** Two columns have three vertical boundary lines. Count the outside edges as well as the boundary in the middle.
2. **Choose the start.** Place the left edge of the result on the first line. The first row already has two items.
3. **Choose the end.** A negative line number counts backwards from the end of the explicit grid. Minus one is its last line.

**Does the result cover the gap as well?**

Yes. It is a single box spanning the full distance between the two outside lines. The first row still shows its normal gap.

### Count grid lines rather than boxes

![The first column starts at line one. The second ends at line three. The result stretches across the two tracks and the twelve pixel gap.](diagram.svg)

## 2. Try it on your computer

Save as `span.html`. Open it in a browser wider than 400 pixels. Compare the right edges of Output and Result. The mock-up enlarges the labels.

```html
<!doctype html>
<html lang="en">
<title>Grid lines</title>
<style>
section {
  display: grid;
  width: 312px;
  gap: 12px;
  grid-template-columns: repeat(2, 1fr);
}
span { padding: 12px; background: #d7eafd; }
.result { grid-column: 1 / -1; }
</style>
<section>
  <span>Input</span><span>Output</span>
  <span class="result">Result</span>
</section>
</html>
```

### Follow the example

1. Subtract the gap to find the space shared by the columns.
2. Mark the start of track one and the end of track two.
3. Trace the Result rule between those marks. Compare its width with the section width.

**Why use minus one when we could write three?**

If the number of explicit columns changes later, minus one continues to refer to the final line.

![CSS example with the expected result](screen.svg)

### Expected result

```text
Input    Output
Result spans both columns
```

## 3. What if Result ends at the middle line?

Change `grid-column: 1 / -1` to `grid-column: 1 / 2`. Save and reload.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Input    Output
Result spans one column
```

Line two marks the end of the first column. There is no box occupying the second position on that row.

### If your result differs

If the box never stretches, check the class name on the last span and confirm that the parent is the grid container.

## 4. Check your understanding

How wide is the first column in the original example?

**Worked answer.** Remove the twelve-pixel gap from 312 and divide by two. Each track is 150 pixels wide.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
