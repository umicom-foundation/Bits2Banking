<!--
Umicom Bits2Banking
File: content/library/languages/yaml.md

PURPOSE:
Introduction to YAML.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to YAML

New to YAML? [Read the introduction first](../../start/language-introductions/web-data/yaml.md).


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

YAML is often used for configuration. Indentation and line structure describe how values belong together.

## Follow the example

1. Read this small configuration as two named settings.

```text
course: D
seats: 4
```

2. Add a new line with room: East at the same left margin as the two existing lines.

There are now three top-level settings. Indenting the new line would change the proposed structure and may make this document invalid.

[Continue with the worked lesson](../../wiki/course-maintenance.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>booking</code>](../language-courses/syntax-yaml.html#syntax-line-1) | Name the outer mapping entry. |
| [<code>seats</code>](../language-courses/syntax-yaml.html#syntax-line-2) | Name the inner entry. |
| [<code>:</code>](../language-courses/syntax-yaml.html#syntax-line-1) | Separate a key from its value. |

[Read the pseudocode and compare ten other languages](../language-courses/syntax-yaml.html#syntax).
