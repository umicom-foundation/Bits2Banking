<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/html/03/lesson.md

PURPOSE:
  Guide the learner through Put a total in a table footer · HTML.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# HTML 03 · Put a total in a table footer

**Continue this course** · [Next lesson · Group related table headings](../04/lesson.md)

[Video script](script.md) · [summary.html.txt](summary.html.txt) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**If I change a table cell, will the total at the bottom update by itself?**

A table can tell a browser which rows contain headings, which contain observations and which summarise them. We will mark up those sections and check what the browser does with the numbers.

## 1. Before you run it

![Head · thead. Body · tbody. Foot · tfoot](trace.svg)

1. **Head.** Give the two columns names so a reader knows what each number represents.
2. **Body.** Put each observation in its own row. Give the row a heading in the first column.
3. **Foot.** Use a final row for a summary. Enter the sum of the two values in its last cell.

**How does the browser know which cells to add?**

It has no formula here. We calculate the total and provide the text of that cell ourselves.

## 2. Try it on your computer

Save as `summary.html`. Open it locally. Read down the Value column and add the entries above the footer. The mock-up uses shading to distinguish sections.

```html
<!doctype html>
<html lang="en">
<title>Summary</title>
<table>
  <thead>
    <tr><th scope="col">Index</th><th scope="col">Value</th></tr>
  </thead>
  <tbody>
    <tr><th scope="row">1</th><td>7</td></tr>
    <tr><th scope="row">2</th><td>9</td></tr>
  </tbody>
  <tfoot>
    <tr><th scope="row">Total</th><td>16</td></tr>
  </tfoot>
</table>
</html>
```

**Are the number we expect and the number displayed always the same?**

They agree in the first version because we typed the right total. We will deliberately separate them with one edit.

### Inspect the table structure

1. In the browser inspector expand `table`. Find the rows in the head, body and foot groups.
2. In the body, expand the second row. The first cell labels the row and the second holds the nine you will edit.
3. Expand the footer and find the separate text node containing sixteen. There is no reference from that text back to either body cell.

![HTML example with the expected result](screen.svg)

### Expected result

```text
Index  Value
1      7
2      9
Total  16
```

## 3. What happens if we correct the second reading?

Change only the body value 9 to 2. Reload and check the last cell before correcting it.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Index  Value
1      7
2      2
Total  16
```

The footer still says sixteen. Correct it to nine and reload. When values change often, a program can calculate the summary as it produces the page.

### If your result differs

If the table looks plain, inspect the elements in your browser. The three groups describe the document structure even without a stylesheet.

## 4. Check your understanding

Should the total label describe a column or a row?

**Worked answer.** It describes the summary row. Use a row heading so its relationship to the number is explicit.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
