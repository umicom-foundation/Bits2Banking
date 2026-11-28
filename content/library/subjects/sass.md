<!--
Umicom Bits2Banking
File: content/library/subjects/sass.md

PURPOSE:
Sass tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Sass tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A Sass variable gives a design value a name. The compiler substitutes the value into CSS rules. Keeping one named colour makes it easier to update several matching elements.

## Name a colour once

1. Save the first line as part of note.scss, followed by the second.
2. If the Sass command is installed, run sass note.scss note.css and read note.css.

```text
$ink: #203247;
.note { color: $ink; }
```

The CSS file contains a .note rule with color: #203247. The name $ink helps you reuse the same value while writing the stylesheet.

[Follow the second worked example](../../courses/projects/reuse-a-page-style.html#sass) · [Use shared theme variables](../../lessons/04-web/learning-css/05-use-shared-theme-variables.md) · [Subject tutorials](index.md)
