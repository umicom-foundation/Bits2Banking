<!--
Umicom Bits2Banking
File: content/library/subjects/jquery.md

PURPOSE:
jQuery tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# jQuery tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A selector asks for an element on the page. A selector beginning with a hash refers to one element's id. The next operation changes the text in the selected element.

## Find one paragraph by its ID

1. In a page with jQuery loaded, add the paragraph and script below.
2. Change Ready to Saved.

```text
<p id="status">Waiting</p>
<script>$("#status").text("Ready");</script>
```

The paragraph ends up showing Saved after your edit. The selector #status names just that element.

[Follow the second worked example](../../courses/projects/add-interaction.html#jquery) · [Events and visible state](../../lessons/04-web/learning-javascript/01-events-and-visible-state.md) · [Subject tutorials](index.md)
