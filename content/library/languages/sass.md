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
