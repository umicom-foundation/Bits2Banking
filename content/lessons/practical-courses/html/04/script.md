<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/html/04/script.md

PURPOSE:
  Record the example for Group related table headings · HTML.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# HTML 04 · Group related table headings

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [groups.html.txt](groups.html.txt) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

**Demonstration notes**

1. Draw three columns with a horizontal line across the two value columns.
2. Write Index once across the two header rows. Place Readings over the two value columns.
3. Use a finger to trace from nine to Last and then Readings.

## 0:00–0:28 · Group

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** How do we show that First and Last are both readings for the same row?

**Sammy.** Build on the table from the previous lesson. This time the first column identifies the row and the next two columns hold related values. Give those values a shared heading and separate names.

## 0:28–1:13 · Span

![Group · two value columns. Span · Readings. Label · First and Last](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Declare a group for the index and a second group containing both readings.

**Sammy.** Let the shared heading occupy two columns. State that it labels a column group.

**Sammy.** Add each individual heading on the second row. The index heading already covers both header rows.

**Adam.** Why specify the scope if we can see which cells are grouped?

**Sammy.** The span describes the space a cell occupies. Scope describes which cells the heading applies to. Both help communicate the structure.

## 1:13–2:02 · Label

![HTML example with the expected result](screen.svg)

*Trace upward from each seven to show why equal values can have different meanings.*

**Adam.** Does adding another row change the column span?

**Sammy.** No. The width of the group depends on its columns. We have added another observation with the same structure.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Index   Readings
        First   Last
1       7       9
```

**Adam.** Can another row use the same headings?

**Sammy.** Before `</tbody>` add `<tr><th scope="row">2</th><td>2</td><td>7</td></tr>`. Save and reload.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Index   Readings
        First   Last
1       7       9
2       2       7
```

**Sammy.** The new row supplies its own index. Both rows share the same column headings. Readings still covers exactly two columns.

**Adam.** Which headings describe the final seven?

**Sammy.** It belongs to row two, under Last, in the Readings group. The first row's seven belongs under First.

**If the demonstration differs** · If First lines up below Index, check the row span of the index heading. The second header row needs only two cells.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
