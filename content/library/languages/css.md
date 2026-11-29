<!--
Umicom Bits2Banking
File: content/library/languages/css.md

PURPOSE:
Introduction to CSS.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to CSS

## Before the first exercise

CSS is a stylesheet language. Its rules tell a browser how to present a document, including its spacing, type, colour and layout.

[Read the introduction to CSS](../../start/language-introductions/web-data/css.md).


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

CSS tells a browser how matching elements should look. A selector chooses the elements and a declaration gives them a property and value.

## Follow the example

1. Save these lines as a small HTML file and open it.

```text
<style>p { padding: 1rem; background: #e7eff4; }</style>
<p>Course notes</p>
```

2. Change 1rem to 2rem, save and refresh. Compare the gap around the words.

The coloured space inside the paragraph grows. The word count and the font size stay the same.

[Continue with the worked lesson](../../lessons/04-web/learning-css/01-rules-colour-and-spacing.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>.label</code>](../language-courses/syntax-css.html#syntax-line-1) | Select elements with the class label. |
| [<code>padding-left</code>](../language-courses/syntax-css.html#syntax-line-1) | Set the inner space on the left. |
| [<code>calc</code>](../language-courses/syntax-css.html#syntax-line-1) | Add two lengths. |

[Read the pseudocode and compare ten other languages](../language-courses/syntax-css.html#syntax).
