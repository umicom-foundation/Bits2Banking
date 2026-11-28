<!--
Umicom Bits2Banking
File: content/library/subjects/accessibility.md

PURPOSE:
Accessibility tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Accessibility tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A visible label gives a form field a name. When the label points to the field's id, clicking the words moves the typing cursor into the correct field. This is helpful even when a form contains several boxes.

## Read a form using its label

1. Save the sample.
2. Click the words Course title, type First steps and press Tab.

```text
<label for="title">Course title</label>
<input id="title"><button>Save</button>
```

Clicking the label focuses its input. Tab moves to Save. The matching for and id values connect the visible words to the input.

[Follow the second worked example](../../courses/projects/make-a-readable-page.html#accessibility) · [Labels and form checks](../../lessons/04-web/learning-html/03-labels-and-form-checks.md) · [Subject tutorials](index.md)
