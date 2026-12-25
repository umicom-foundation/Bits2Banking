<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/css/03/script.md

PURPOSE:
  Record the example for Fit columns to the space available · CSS.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# CSS 03 · Fit columns to the space available

**Continue this course** · [Next script · Make a result span the whole grid](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [fit.html.txt](fit.html.txt) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

## 0:00–0:28 · Choose a minimum

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Can a grid change its column count without a separate rule for every screen width?

**Sammy.** Focus on the width of the grid itself. Decide how narrow a column may become and how much space to leave between neighbours. The browser can calculate how many will fit.

## 0:28–1:13 · Include the gap

![Choose a minimum · 150 px. Include the gap · 150 + 12 + 150. Place the third · next row](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Allow each column to grow from a minimum width of 150 CSS pixels.

**Sammy.** Two columns need one gap. That takes the total to 312 pixels.

**Sammy.** There is no room left on the first row. The third item moves below the first.

**Islam.** What does one fraction mean here?

**Sammy.** Each column gets an equal share of the spare space. At the exact minimum there is no spare space to divide.

## 1:13–2:02 · Place the third

![CSS example with the expected result](screen.svg)

*Draw a short line across each gap and write twelve above it.*

**Islam.** Why specify a fixed width for the exercise?

**Sammy.** It gives us a precise boundary we can reproduce even when our screens are different sizes.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Input   Output
Result
```

**Islam.** How wide must the section be to fit all three?

**Sammy.** Change the section width to `474px`. Save and reload the page.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Input   Output   Result
```

**Sammy.** Three columns require 450 pixels. Two gaps add 24 pixels. Try one pixel less to see exactly where the third box wraps.

**Islam.** How many gaps are there between four columns?

**Sammy.** Three. With the same minimum widths a fourth item would require a total of 636 pixels.

**If the demonstration differs** · Resizing the window alone has no effect on the fixed width here. After the experiment, try `width: 100%` and resize the window.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
