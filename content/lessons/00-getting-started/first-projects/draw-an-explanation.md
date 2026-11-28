<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/draw-an-explanation.md

PURPOSE:
Draw and label a progress indicator.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Draw and label a progress indicator

Use a new HTML file for each example. A picture can show progress, but a text label lets people check the number directly.

## Choose a picture for a number

**Graphics**

A drawing can make a number easier to see. A text caption supplies the unit and tells someone what the filled and empty spaces mean. Both can describe the same data.

1. Draw three empty boxes on paper.
2. Fill two boxes.
3. Write the label you would want beside the picture.

```text
[filled] [filled] [empty]
```

**What happens.** A label such as 2 of 3 lessons completed tells a reader both the amount done and the total. A row of filled boxes alone does not state what they count.

**A second example.** Show four lessons on paper. Mark three complete. Write a caption someone can understand without the drawing.

**What changes.** “3 of 4 lessons completed” names the count, the available total and the unit.

In the full library, continue with [Build a readable statement table](../../04-web/accessible-statement-review/01-build-a-readable-statement-table.md).

## Draw a bar that scales

**SVG**

SVG describes a drawing with shapes and coordinates. A short rectangle placed on a longer one makes a progress bar. The coordinate system keeps the proportions when the drawing is resized.

1. Save this as bar.svg and open it.
2. Change the width of the second rectangle from 40 to 70.

```text
<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 100 12"><title>Practice progress</title><rect width="100" height="12" fill="silver"/><rect width="40" height="12" fill="navy"/></svg>
```

**What happens.** The dark part grows from 40 to 70 out of 100 units. The viewBox sets the drawing area.

**A second example.** Keep the viewBox at 100 units. Make the dark bar 25 units wide. What fraction of the track does it cover?

**What changes.** One quarter. Resizing the image preserves that fraction because both rectangles use the same coordinates.

In the full library, continue with [Links, illustrations and access](../../04-web/learning-html/02-links-images-and-access.md).

## Draw a bar with a browser command

**Canvas**

A canvas is a drawing surface. A browser command places pixels on that surface. Giving a rectangle a position, width and height tells the browser exactly where to draw it.

1. Save the example as a new HTML file.
2. Open it.
3. Change 40 to 70 and reload.

```text
<canvas id="bar" width="100" height="12" aria-label="Practice progress"></canvas>
<script>const pen = document.querySelector("#bar").getContext("2d");
pen.fillRect(0, 0, 40, 12);</script>
```

**What happens.** The black rectangle gets wider. The four numbers give its left edge, top edge, width and height.

**A second example.** Set the left edge of the rectangle to 10 and its width to 30. Leave the canvas width at 100.

**What changes.** There are ten blank units on the left. The right edge of the filled area is at coordinate 40.

In the full library, continue with [Events and visible state](../../04-web/learning-javascript/01-events-and-visible-state.md).

## Count bytes and characters

**UTF-8 / Emojis**

A visible character and a stored byte measure different things. UTF-8 uses one byte for some characters and several for others. A text file's size therefore depends on the characters it contains.

1. In your browser developer console, type each line separately.
2. TextEncoder turns text into UTF-8 bytes.

```text
new TextEncoder().encode("A").length
new TextEncoder().encode("✓").length
```

**What happens.** The results are 1 and 3. Each sample displays one symbol. A program saving text must allow for the number of bytes.

**A second example.** Use the same UTF-8 byte counter on "A€". First predict the number of bytes, then run it.

**What changes.** There are four bytes. A uses one and the euro sign uses three.

In the full library, continue with [Count text at the right boundary](../../04-web/learning-php/03-count-text-at-the-right-boundary.md).

[Open the browser edition](../../../courses/projects/draw-an-explanation.html) · [Choose another written tutorial](index.md)
