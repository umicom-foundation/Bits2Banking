<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/css/02/script.md

PURPOSE:
  Record the example for Switch a grid at a chosen width · CSS.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# CSS 02 · Switch a grid at a chosen width

**Continue this course** · [Next script · Fit columns to the space available](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [width.html.txt](width.html.txt) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save the plain-text example as `width.html`. Open it in a browser with the page narrower than 600 CSS pixels. For an exact width use responsive view in the browser’s developer tools.

```html
<!doctype html>
<html lang="en">
<title>Grid width</title>
<meta name="viewport" content="width=device-width, initial-scale=1">
<style>
section { display: grid; gap: 12px;
          grid-template-columns: 1fr; }
span { background: #dbe9f9; padding: 1em; }
@media (min-width: 600px) {
  section { grid-template-columns: 1fr 1fr; }
}
</style>
<section><span>Input</span><span>Output</span>
<span>Result</span></section>
</html>
```

## 0:00–0:28 · Start narrow

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Can one page show one column on a phone and two on a wider screen?

**Sammy.** In the first grid exercise we changed the column rule by hand. A CSS media query lets the browser apply a different rule as the space available to the page changes.

## 0:28–1:13 · Set a threshold

![Start narrow · 1fr. Set a threshold · 600 CSS pixels. Apply the later rule · 1fr 1fr](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The section has one column by default. The three labels appear in their original order on separate rows.

**Sammy.** Read min-width as at least this wide. At exactly six hundred the condition is already true.

**Sammy.** Both rules select the same section. When the query matches, the later declaration supplies two columns. The third label wraps.

**Adam.** Which width should I measure?

**Sammy.** Use the viewport, the area in which the browser displays the page. Your monitor can be much wider than the window. Narrowing the browser is enough to see the difference.

## 1:13–1:53 · Apply the later rule

![CSS example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Hold the viewport at 599 CSS pixels.*

**Adam.** How far do I have to drag the edge to change the layout?

**Sammy.** One more CSS pixel reaches the boundary. Keep watching Output. It moves beside Input while Result becomes the first item on the next row.

```text
Input
Output
Result
```

**Adam.** What happens right at the boundary?

**Sammy.** Widen the viewport to 600 CSS pixels. Keep the source unchanged.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Input   Output
Result
```

**Sammy.** The query matches. Input and Output share the first row and Result starts the second. Shrink the page to see the rule stop applying.

**Adam.** Would a threshold of 700 change a 650-pixel view?

**Sammy.** Yes. It would show one column until the viewport reached seven hundred.

**If the demonstration differs** · Check the closing braces and confirm that the viewport crosses the threshold.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
