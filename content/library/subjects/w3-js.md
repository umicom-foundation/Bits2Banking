<!--
Umicom Bits2Banking
File: content/library/subjects/w3-js.md

PURPOSE:
W3.JS tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# W3.JS tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Some older pages call library functions directly from a button. Follow the selector in that call to identify the element it affects. Here the button controls a separate hint.

## Read a hide action in a legacy page

1. In a page already loading W3.JS, add both elements below.
2. Press Hide hint.

```text
<p id="hint">Try adding one.</p>
<button onclick="w3.hide('#hint')">Hide hint</button>
```

The hint disappears while the button remains. The selector names the paragraph whose display is changed.

[Follow the second worked example](../../courses/projects/reuse-a-page-style.html#w3-js) · [Events and visible state](../../lessons/04-web/learning-javascript/01-events-and-visible-state.md) · [Subject tutorials](index.md)
