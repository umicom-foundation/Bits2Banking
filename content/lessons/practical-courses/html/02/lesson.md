<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/html/02/lesson.md

PURPOSE:
  Guide the learner through Label each row in a table · HTML.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# HTML 02 · Label each row in a table

**Continue this course** · [Next lesson · Put a total in a table footer](../03/lesson.md)

[Video script](script.md) · [rows.html.txt](rows.html.txt) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**When I read across a table, which row does this value belong to?**

A column heading tells us what kind of information we’re reading. A row heading tells us which entry the reading describes. We can mark both directions in HTML.

## 1. Before you run it

![Mark the columns · Index · Value. Name the row · First. Read the intersection · First → 7](trace.svg)

1. **Mark the columns.** The first two header cells describe columns. Find the heading Value and follow that column down.
2. **Name the row.** Make the first cell of the data row a header. Set its scope to row so it describes the cells to its right.
3. **Read the intersection.** Trace across from First and down from Value. Both directions lead to seven, the only ordinary data cell in this table.

**Would bold text do the same job?**

Bold text changes the appearance. The header markup describes the relationship between cells. That matters when software reads a table aloud.

## 2. Try it on your computer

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

![HTML example with the expected result](screen.svg)

**Which cell is doing the actual reporting?**

Follow both headings to seven. Read it as the value for the first entry. The caption describes the table as a whole.

### Expected result

```text
Index   Value
First   7
```

## 3. Could I use a description for the row?

Change First to Low and the reading to 2. Save and refresh.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Index   Value
Low     2
```

The number still belongs under Value. Only the row description and the reading have changed. The relationship stays in place.

### If your result differs

If the name and value appear on different lines, check that they share one row.

## 4. Check your understanding

Where would another row heading go?

**Worked answer.** Start a new row. Put a header cell with row scope before its data cell.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
