<!--
Umicom Bits2Banking
File: content/library/subjects/javascript.md

PURPOSE:
JavaScript tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# JavaScript tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A click is an event. A program connects an event to a function that runs when the click happens. One variable can remember the number of clicks between calls to that function.

## Record one exercise

1. Save the whole example as counter.html.
2. Click twice, then refresh the page.

```text
<button id="record">Record</button><output id="count">0</output>
<script>let n = 0;
document.querySelector("#record").onclick = () => {
  n += 1;
  document.querySelector("#count").textContent = n;
};</script>
```

The count goes from 0 to 1 to 2. Refreshing starts a new copy of the page and returns the count to 0.

[Follow the second worked example](../../courses/projects/add-interaction.html#javascript) · [Separate visible state from saved state](../../lessons/04-web/learning-javascript/03-separate-visible-state-from-saved-state.md) · [Subject tutorials](index.md)
