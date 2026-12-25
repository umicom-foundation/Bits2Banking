<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/css/script.md

PURPOSE:
  Record a demonstration for CSS. Arrange three items in a grid.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Arrange three items in a grid · CSS

**Continue this course** · [Next script · Switch a grid at a chosen width](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Open the [Example source](grid.html.txt) as plain text. Save it as `grid.html` without the final `.txt`.

Save the whole page as `grid.html` in a plain text editor. Open it in a browser with a reasonably wide window. Look for the two shaded boxes on the first row.

```html
<!doctype html>
<html lang="en">
<title>Grid</title>
<style>
section { display: grid; gap: 12px;
          grid-template-columns: 1fr 1fr; }
span { background: #dbe9f9; padding: 1em; }
</style>
<section>
  <span>Input</span><span>Output</span>
  <span>Result</span>
</section>
</html>
```

## 0:00–0:28 · Select the parent

*Show the question on @image1. Keep the answer out of view.*

**Adam.** What happens to the third item in a two-column layout?

**Sammy.** CSS Grid arranges the direct children of an element in rows and columns. We’ll keep the HTML in the same order while changing how many columns fit in a row.

## 0:28–1:20 · Divide the row

![Select the parent · display: grid. Divide the row · 1fr 1fr. Place the third item · Row 2, column 1](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Find the section containing all three labels. The rule belongs on the section so its children become grid items.

**Sammy.** Allow two equal shares of the available width after the gap. Both labels are short enough to fit.

**Sammy.** Fill the first row from left to right. The third item starts the next row automatically. We haven’t inserted a line break.

**Adam.** Where does the empty space come from?

**Sammy.** The second row has two columns as well. Only one of them has content. The gap separates the tracks and the padding makes the space inside each label visible.

## 1:20–1:58 · Place the third item

![Worked example with window mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
Input   Output
Result
```

**Adam.** Can I put each label on a row of its own without editing the HTML?

**Sammy.** Change `1fr 1fr` to `1fr` and save. Refresh the browser tab.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Input
Output
Result
```

**Sammy.** There is now one track across the page. Every item needs its own row. The HTML order stayed the same.

**Adam.** What if you specify three equal shares?

**Sammy.** With three short labels, all three will occupy the first row.

**Sammy.** If the labels run together, check the colon in `display: grid` and make sure the section surrounds all three spans.

[Return to the lesson](index.md)
