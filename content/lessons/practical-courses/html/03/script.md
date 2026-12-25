<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/html/03/script.md

PURPOSE:
  Record the example for Put a total in a table footer · HTML.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# HTML 03 · Put a total in a table footer

**Continue this course** · [Next script · Group related table headings](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [summary.html.txt](summary.html.txt) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

## 0:00–0:28 · Head

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** If I change a table cell, will the total at the bottom update by itself?

**Sammy.** A table can tell a browser which rows contain headings, which contain observations and which summarise them. We will mark up those sections and check what the browser does with the numbers.

## 0:28–1:13 · Body

![Head · thead. Body · tbody. Foot · tfoot](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Give the two columns names so a reader knows what each number represents.

**Sammy.** Put each observation in its own row. Give the row a heading in the first column.

**Sammy.** Use a final row for a summary. Enter the sum of the two values in its last cell.

**Sara.** How does the browser know which cells to add?

**Sammy.** It has no formula here. We calculate the total and provide the text of that cell ourselves.

## 1:13–2:02 · Foot

![HTML example with the expected result](screen.svg)

*Cover the last cell, change the second reading and ask for two predictions.*

**Sara.** Are the number we expect and the number displayed always the same?

**Sammy.** They agree in the first version because we typed the right total. We will deliberately separate them with one edit.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Index  Value
1      7
2      9
Total  16
```

**Sara.** What happens if we correct the second reading?

**Sammy.** Change only the body value 9 to 2. Reload and check the last cell before correcting it.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Index  Value
1      7
2      2
Total  16
```

**Sammy.** The footer still says sixteen. Correct it to nine and reload. When values change often, a program can calculate the summary as it produces the page.

**Sara.** Should the total label describe a column or a row?

**Sammy.** It describes the summary row. Use a row heading so its relationship to the number is explicit.

**If the demonstration differs** · If the table looks plain, inspect the elements in your browser. The three groups describe the document structure even without a stylesheet.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
