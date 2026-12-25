<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/css/02/lesson.md

PURPOSE:
  Guide the learner through Switch a grid at a chosen width · CSS.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# CSS 02 · Switch a grid at a chosen width

**Continue this course** · [Next lesson · Fit columns to the space available](../03/lesson.md)

[Video script](script.md) · [width.html.txt](width.html.txt) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Can one page show one column on a phone and two on a wider screen?**

In the first grid exercise we changed the column rule by hand. A CSS media query lets the browser apply a different rule as the space available to the page changes.

## 1. Before you run it

![Start narrow · 1fr. Set a threshold · 600 CSS pixels. Apply the later rule · 1fr 1fr](trace.svg)

1. **Start narrow.** The section has one column by default. The three labels appear in their original order on separate rows.
2. **Set a threshold.** Read min-width as at least this wide. At exactly six hundred the condition is already true.
3. **Apply the later rule.** Both rules select the same section. When the query matches, the later declaration supplies two columns. The third label wraps.

**Which width should I measure?**

Use the viewport, the area in which the browser displays the page. Your monitor can be much wider than the window. Narrowing the browser is enough to see the difference.

## 2. Try it on your computer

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

![CSS example with the expected result](screen.svg)

**How far do I have to drag the edge to change the layout?**

One more CSS pixel reaches the boundary. Keep watching Output. It moves beside Input while Result becomes the first item on the next row.

### Expected result

```text
Input
Output
Result
```

## 3. What happens right at the boundary?

Widen the viewport to 600 CSS pixels. Keep the source unchanged.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Input   Output
Result
```

The query matches. Input and Output share the first row and Result starts the second. Shrink the page to see the rule stop applying.

### If your result differs

Check the closing braces and confirm that the viewport crosses the threshold.

## 4. Check your understanding

Would a threshold of 700 change a 650-pixel view?

**Worked answer.** Yes. It would show one column until the viewport reached seven hundred.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
