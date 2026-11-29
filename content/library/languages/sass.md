<!--
Umicom Bits2Banking
File: content/library/languages/sass.md

PURPOSE:
Introduction to Sass.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Sass

## Before the first exercise

Sass is a stylesheet language that adds ways to organise and reuse styles. SCSS is one way to write Sass source. Sass also has an indented syntax.

[Read the introduction to Sass / SCSS](../../start/language-introductions/web-data/sass.md).


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Sass can name a design value and compile it into ordinary CSS. One name can supply the same colour in several rules.

[Open the Sass / SCSS worked course](../language-courses/study-sass-scss.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Use SCSS syntax in a small file called note.scss.

```text
$ink: #203247;
.note { color: $ink; }
```

2. With Sass installed, compile with sass note.scss note.css and read the resulting CSS rule.

The rule for .note contains the chosen colour. Change the value at the definition and recompile to update the output.

[Continue with the worked lesson](../../courses/projects/reuse-a-page-style.html#sass)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>$boxes</code>](../language-courses/study-sass-scss.html#syntax-line-1) | Bind the input count. |
| [<code>padding</code>](../language-courses/study-sass-scss.html#syntax-line-2) | Set the CSS property. |
| [<code>*</code>](../language-courses/study-sass-scss.html#syntax-line-2) | Multiply six by two pixels. |

[Read the pseudocode and compare ten other languages](../language-courses/study-sass-scss.html#syntax).
