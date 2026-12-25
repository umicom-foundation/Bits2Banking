<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/html/02/script.md

PURPOSE:
  Record the example for Label each row in a table · HTML.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# HTML 02 · Label each row in a table

**Continue this course** · [Next script · Put a total in a table footer](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [rows.html.txt](rows.html.txt) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save the source as `rows.html`. Open it in a browser. Find the caption and three header cells. The illustration adds shading so the cells are easier to follow.

```html
<!doctype html>
<html lang="en">
<title>Readings</title>
<table>
  <caption>Readings</caption>
  <tr><th scope="col">Index</th>
      <th scope="col">Value</th></tr>
  <tr><th scope="row">First</th><td>7</td></tr>
</table>
</html>
```

## 0:00–0:28 · Mark the columns

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** When I read across a table, which row does this value belong to?

**Sammy.** A column heading tells us what kind of information we’re reading. A row heading tells us which entry the reading describes. We can mark both directions in HTML.

## 0:28–1:13 · Name the row

![Mark the columns · Index · Value. Name the row · First. Read the intersection · First → 7](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The first two header cells describe columns. Find the heading Value and follow that column down.

**Sammy.** Make the first cell of the data row a header. Set its scope to row so it describes the cells to its right.

**Sammy.** Trace across from First and down from Value. Both directions lead to seven, the only ordinary data cell in this table.

**Islam.** Would bold text do the same job?

**Sammy.** Bold text changes the appearance. The header markup describes the relationship between cells. That matters when software reads a table aloud.

## 1:13–1:53 · Read the intersection

![HTML example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Trace a horizontal line from First and a vertical line from Value.*

**Islam.** Which cell is doing the actual reporting?

**Sammy.** Follow both headings to seven. Read it as the value for the first entry. The caption describes the table as a whole.

```text
Index   Value
First   7
```

**Islam.** Could I use a description for the row?

**Sammy.** Change First to Low and the reading to 2. Save and refresh.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Index   Value
Low     2
```

**Sammy.** The number still belongs under Value. Only the row description and the reading have changed. The relationship stays in place.

**Islam.** Where would another row heading go?

**Sammy.** Start a new row. Put a header cell with row scope before its data cell.

**If the demonstration differs** · If the name and value appear on different lines, check that they share one row.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
