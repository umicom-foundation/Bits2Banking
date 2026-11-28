<!--
Umicom Bits2Banking
File: content/library/subjects/canvas.md

PURPOSE:
Canvas tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Canvas tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A canvas is a drawing surface. A browser command places pixels on that surface. Giving a rectangle a position, width and height tells the browser exactly where to draw it.

## Draw a bar with a browser command

1. Save the example as a new HTML file.
2. Open it.
3. Change 40 to 70 and reload.

```text
<canvas id="bar" width="100" height="12" aria-label="Practice progress"></canvas>
<script>const pen = document.querySelector("#bar").getContext("2d");
pen.fillRect(0, 0, 40, 12);</script>
```

The black rectangle gets wider. The four numbers give its left edge, top edge, width and height.

[Follow the second worked example](../../courses/projects/draw-an-explanation.html#canvas) · [Events and visible state](../../lessons/04-web/learning-javascript/01-events-and-visible-state.md) · [Subject tutorials](index.md)
