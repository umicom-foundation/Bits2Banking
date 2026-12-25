<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/css/index.md

PURPOSE:
  Guide the learner through CSS. Arrange three items in a grid.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# CSS · Arrange three items in a grid

**Continue this course** · [Next lesson · Switch a grid at a chosen width](02/lesson.md)

[03 · Fit columns to the space available](03/lesson.md) · [Video script 03](03/script.md)

[04 · Make a result span the whole grid](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Rules, colour and spacing](../../04-web/learning-css/01-rules-colour-and-spacing.md)

**What happens to the third item in a two-column layout?**

CSS Grid arranges the direct children of an element in rows and columns. We’ll keep the HTML in the same order while changing how many columns fit in a row.

## 1. Follow the page structure

1. **Select the parent.** Find the section containing all three labels. The rule belongs on the section so its children become grid items.
2. **Divide the row.** Allow two equal shares of the available width after the gap. Both labels are short enough to fit.
3. **Place the third item.** Fill the first row from left to right. The third item starts the next row automatically. We haven’t inserted a line break.

![Select the parent · display: grid. Divide the row · 1fr 1fr. Place the third item · Row 2, column 1](trace.svg)

**Where does the empty space come from?**

The second row has two columns as well. Only one of them has content. The gap separates the tracks and the padding makes the space inside each label visible.

## 2. Try the example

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

**Pause here.** Predict the result using the three steps above.

![Worked example with window mock-up](screen.svg)

```text
Input   Output
Result
```

## 3. Change one thing

Change `1fr 1fr` to `1fr` and save. Refresh the browser tab.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Input
Output
Result
```

There is now one track across the page. Every item needs its own row. The HTML order stayed the same.

### If your answer is different

If the labels run together, check the colon in `display: grid` and make sure the section surrounds all three spans.

## 4. Allocate unequal shares

Change the grid declaration to `grid-template-columns: 2fr 1fr` and view the wide page again. Which labels share the wider column?

**Worked answer.** Input and Result share the first column. When the labels fit, that column receives two thirds of the available track space after the gap.

### Check your understanding

What if you specify three equal shares?

**Answer.** With three short labels, all three will occupy the first row.

[Previous · HTML](../html/index.md) · [Course directory](../index.md) · [Next · JavaScript](../javascript/index.md)
