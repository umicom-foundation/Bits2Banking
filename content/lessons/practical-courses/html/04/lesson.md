<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/html/04/lesson.md

PURPOSE:
  Explain the worked example in Group related table headings · HTML.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# HTML 04 · Group related table headings

[Video script](script.md) · [groups.html.txt](groups.html.txt) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How do we show that First and Last are both readings for the same row?**

Build on the table from the previous lesson. This time the first column identifies the row and the next two columns hold related values. Give those values a shared heading and separate names.

## 1. Before you run it

![Group · two value columns. Span · Readings. Label · First and Last](trace.svg)

1. **Group.** Declare a group for the index and a second group containing both readings.
2. **Span.** Let the shared heading occupy two columns. State that it labels a column group.
3. **Label.** Add each individual heading on the second row. The index heading already covers both header rows.

**Why specify the scope if we can see which cells are grouped?**

The span describes the space a cell occupies. Scope describes which cells the heading applies to. Both help communicate the structure.

## 2. Try it on your computer

Save as `groups.html` and open it in a browser. Read across the first data row, then look up from each number to its headings. The illustration adds shading to make the groups clear.

```html
<!doctype html>
<html lang="en">
<title>Grouped readings</title>
<table>
  <colgroup span="1"></colgroup>
  <colgroup span="2"></colgroup>
  <thead>
    <tr>
      <th rowspan="2" scope="col">Index</th>
      <th colspan="2" scope="colgroup">Readings</th>
    </tr>
    <tr><th scope="col">First</th><th scope="col">Last</th></tr>
  </thead>
  <tbody>
    <tr><th scope="row">1</th><td>7</td><td>9</td></tr>
  </tbody>
</table>
</html>
```

### Follow the example

1. Draw three columns with a horizontal line across the two value columns.
2. Write Index once across the two header rows. Place Readings over the two value columns.
3. Use a finger to trace from nine to Last and then Readings.

**Does adding another row change the column span?**

No. The width of the group depends on its columns. We have added another observation with the same structure.

![HTML example with the expected result](screen.svg)

### Expected result

```text
Index   Readings
        First   Last
1       7       9
```

## 3. Can another row use the same headings?

Before `</tbody>` add `<tr><th scope="row">2</th><td>2</td><td>7</td></tr>`. Save and reload.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Index   Readings
        First   Last
1       7       9
2       2       7
```

The new row supplies its own index. Both rows share the same column headings. Readings still covers exactly two columns.

### If your result differs

If First lines up below Index, check the row span of the index heading. The second header row needs only two cells.

## 4. Check your understanding

Which headings describe the final seven?

**Worked answer.** It belongs to row two, under Last, in the Readings group. The first row's seven belongs under First.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
