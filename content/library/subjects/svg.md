<!--
Umicom Bits2Banking
File: content/library/subjects/svg.md

PURPOSE:
SVG tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# SVG tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

SVG describes a drawing with shapes and coordinates. A short rectangle placed on a longer one makes a progress bar. The coordinate system keeps the proportions when the drawing is resized.

## Draw a bar that scales

1. Save this as bar.svg and open it.
2. Change the width of the second rectangle from 40 to 70.

```text
<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 100 12"><title>Practice progress</title><rect width="100" height="12" fill="silver"/><rect width="40" height="12" fill="navy"/></svg>
```

The dark part grows from 40 to 70 out of 100 units. The viewBox sets the drawing area.

[Follow the second worked example](../../courses/projects/draw-an-explanation.html#svg) · [Links, illustrations and access](../../lessons/04-web/learning-html/02-links-images-and-access.md) · [Subject tutorials](index.md)
