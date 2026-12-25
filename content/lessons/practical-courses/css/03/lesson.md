<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/css/03/lesson.md

PURPOSE:
  Guide the learner through Fit columns to the space available · CSS.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# CSS 03 · Fit columns to the space available

**Continue this course** · [Next lesson · Make a result span the whole grid](../04/lesson.md)

[Video script](script.md) · [fit.html.txt](fit.html.txt) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can a grid change its column count without a separate rule for every screen width?**

Focus on the width of the grid itself. Decide how narrow a column may become and how much space to leave between neighbours. The browser can calculate how many will fit.

## 1. Before you run it

![Choose a minimum · 150 px. Include the gap · 150 + 12 + 150. Place the third · next row](trace.svg)

1. **Choose a minimum.** Allow each column to grow from a minimum width of 150 CSS pixels.
2. **Include the gap.** Two columns need one gap. That takes the total to 312 pixels.
3. **Place the third.** There is no room left on the first row. The third item moves below the first.

**What does one fraction mean here?**

Each column gets an equal share of the spare space. At the exact minimum there is no spare space to divide.

## 2. Try it on your computer

Save the plain text as `fit.html`. Open it in a browser window wider than 500 pixels. Count the boxes on the first row. Use the inspector to select the section and check its width.

```html
<!doctype html>
<html lang="en">
<title>Automatic columns</title>
<style>
section {
  display: grid;
  width: 312px;
  gap: 12px;
  grid-template-columns: repeat(auto-fit, minmax(150px, 1fr));
}
span { background: #cee2f3; padding: 12px; }
</style>
<section>
  <span>Input</span><span>Output</span><span>Result</span>
</section>
</html>
```

**Why specify a fixed width for the exercise?**

It gives us a precise boundary we can reproduce even when our screens are different sizes.

### Measure the wrapping point

1. Open the inspector, select the section and locate its width declaration. Change 312 to 311 in the inspector for a temporary experiment.
2. Compare 311 with the minimum of 312 for two columns. The second item has to move down even though just one pixel is missing.
3. Restore 312 in the inspector before changing the source file. An inspector edit lasts only until you reload the page.

![CSS example with the expected result](screen.svg)

### Expected result

```text
Input   Output
Result
```

## 3. How wide must the section be to fit all three?

Change the section width to `474px`. Save and reload the page.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Input   Output   Result
```

Three columns require 450 pixels. Two gaps add 24 pixels. Try one pixel less to see exactly where the third box wraps.

### If your result differs

Resizing the window alone has no effect on the fixed width here. After the experiment, try `width: 100%` and resize the window.

## 4. Check your understanding

How many gaps are there between four columns?

**Worked answer.** Three. With the same minimum widths a fourth item would require a total of 636 pixels.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
