<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/html/script.md

PURPOSE:
  Record a demonstration for HTML. Give a table a caption and headings.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give a table a caption and headings · HTML

**Continue this course** · [Next script · Label each row in a table](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Open the [Example source](readings.html.txt) as plain text. Save it as `readings.html` without the final `.txt`.

Save as `readings.html` in a plain text editor. Use the browser’s Open File command to open it. The drawing adds colour to distinguish headings. The plain page uses your browser’s default table style.

```html
<!doctype html>
<html lang="en">
<title>Readings</title>
<table>
  <caption>Readings</caption>
  <tr><th scope="col">Index</th>
      <th scope="col">Value</th></tr>
  <tr><td>1</td><td>7</td></tr>
</table>
</html>
```

## 0:00–0:28 · Name the table

*Show the question on @image1. Keep the answer out of view.*

**Islam.** How can I tell what the number in each column means?

**Sammy.** HTML describes the structure of a page. A table groups related data in rows and columns. We’ll give the table a name and mark the headings so a reader can tell which number identifies a row and which is the reading.

## 0:28–1:20 · Label each column

![Name the table · Readings. Label each column · Index   Value. Enter a row · 1      7](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Put a caption directly inside the table. This text describes the whole set of values.

**Sammy.** Inside the first row use a header cell for each label. The scope attribute associates each heading with its column.

**Sammy.** Put the index in the first data cell and the reading in the second. Read down from each heading to check the order.

**Islam.** Do I need spaces to line up the columns?

**Sammy.** The browser uses the cells to work out the columns. Adding spaces to the source won’t create an extra cell. Open another data cell when you want to place a value under the next heading.

## 1:20–1:58 · Enter a row

![Worked example with window mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
Index   Value
1       7
```

**Islam.** Can I reuse the headings for a different reading?

**Sammy.** Change the two data cells to 2 and 9 in that order. Save and refresh.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Index   Value
2       9
```

**Sammy.** The column headings still apply. The second cell is the new reading, even if nine takes up less room than the heading above it.

**Islam.** What would another pair of cells inside the same row do?

**Sammy.** They would create extra columns. Enclose each new pair in a new row.

**Sammy.** If you see the source itself, check that the filename ends in `.html` and the editor saved a plain text file.

[Return to the lesson](index.md)
