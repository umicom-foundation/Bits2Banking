<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/html/index.md

PURPOSE:
  Guide the learner through HTML. Give a table a caption and headings.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# HTML · Give a table a caption and headings

**Continue this course** · [Next lesson · Label each row in a table](02/lesson.md)

[03 · Put a total in a table footer](03/lesson.md) · [Video script 03](03/script.md)

[04 · Group related table headings](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · A page with meaning](../../04-web/learning-html/01-a-page-with-meaning.md)

**How can I tell what the number in each column means?**

HTML describes the structure of a page. A table groups related data in rows and columns. We’ll give the table a name and mark the headings so a reader can tell which number identifies a row and which is the reading.

## 1. Follow the page structure

1. **Name the table.** Put a caption directly inside the table. This text describes the whole set of values.
2. **Label each column.** Inside the first row use a header cell for each label. The scope attribute associates each heading with its column.
3. **Enter a row.** Put the index in the first data cell and the reading in the second. Read down from each heading to check the order.

![Name the table · Readings. Label each column · Index   Value. Enter a row · 1      7](trace.svg)

**Do I need spaces to line up the columns?**

The browser uses the cells to work out the columns. Adding spaces to the source won’t create an extra cell. Open another data cell when you want to place a value under the next heading.

## 2. Try the example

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

**Pause here.** Predict the result using the three steps above.

![Worked example with window mock-up](screen.svg)

```text
Index   Value
1       7
```

## 3. Change one thing

Change the two data cells to 2 and 9 in that order. Save and refresh.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Index   Value
2       9
```

The column headings still apply. The second cell is the new reading, even if nine takes up less room than the heading above it.

### If your answer is different

If you see the source itself, check that the filename ends in `.html` and the editor saved a plain text file.

## 4. Add a second row

Keep the row containing 1 and 7. Insert `<tr><td>2</td><td>9</td></tr>` immediately before `</table>`. Save and reopen the file.

**Worked answer.** The two values beneath Value are 7 and 9. If the new pair appears beside the old one, check that the first row has a closing tag.

### Check your understanding

What would another pair of cells inside the same row do?

**Answer.** They would create extra columns. Enclose each new pair in a new row.

[Course directory](../index.md) · [Next · CSS](../css/index.md)
