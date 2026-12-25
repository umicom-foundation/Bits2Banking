<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/css/04/script.md

PURPOSE:
  Record the example for Make a result span the whole grid · CSS.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# CSS 04 · Make a result span the whole grid

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [span.html.txt](span.html.txt) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

**Demonstration notes**

1. Subtract the gap to find the space shared by the columns.
2. Mark the start of track one and the end of track two.
3. Trace the Result rule between those marks. Compare its width with the section width.

## 0:00–0:28 · Count lines

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** How can the result use the entire row while the two inputs stay side by side?

**Sammy.** Keep the three boxes from the previous grid. Set two equal columns for this experiment. A grid line marks the boundary of a column. We can place a box between two of those lines.

## 0:28–1:13 · Choose the start

![Count lines · 1, 2, 3. Choose the start · line 1. Choose the end · line −1](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Two columns have three vertical boundary lines. Count the outside edges as well as the boundary in the middle.

**Sammy.** Place the left edge of the result on the first line. The first row already has two items.

**Sammy.** A negative line number counts backwards from the end of the explicit grid. Minus one is its last line.

**Sara.** Does the result cover the gap as well?

**Sammy.** Yes. It is a single box spanning the full distance between the two outside lines. The first row still shows its normal gap.

*Show the diagram on @image1. Trace both outside lines and then the shorter span from line one to line two.*

![The first column starts at line one. The second ends at line three. The result stretches across the two tracks and the twelve pixel gap.](diagram.svg)

## 1:13–2:02 · Choose the end

![CSS example with the expected result](screen.svg)

*Draw ticks above the three grid lines and shade the area between the first and last.*

**Sara.** Why use minus one when we could write three?

**Sammy.** If the number of explicit columns changes later, minus one continues to refer to the final line.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Input    Output
Result spans both columns
```

**Sara.** What if Result ends at the middle line?

**Sammy.** Change `grid-column: 1 / -1` to `grid-column: 1 / 2`. Save and reload.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Input    Output
Result spans one column
```

**Sammy.** Line two marks the end of the first column. There is no box occupying the second position on that row.

**Sara.** How wide is the first column in the original example?

**Sammy.** Remove the twelve-pixel gap from 312 and divide by two. Each track is 150 pixels wide.

**If the demonstration differs** · If the box never stretches, check the class name on the last span and confirm that the parent is the grid container.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
