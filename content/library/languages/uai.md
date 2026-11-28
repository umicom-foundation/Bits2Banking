<!--
Umicom Bits2Banking
File: content/library/languages/uai.md

PURPOSE:
Introduction to Umicom AI Language.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Umicom AI Language

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

The Framework source tree includes a UAI application template. Reading the template shows its application name, entry function and proposed console action.

## Follow the example

1. Locate these names in the template linked below. The fragment identifies the action to inspect.

```text
console.write_line("Hello from UAI.");
```

2. Find the enclosing main entry and the following return value. Compare the quoted text with the numeric result in the source.

The intended message and the return value serve different purposes. The template is a source-reading exercise. Language registration alone does not qualify an executable runtime.

[Continue with the worked lesson](../../wiki/toolchain.md)

[Read the original Framework template](https://github.com/umicom-foundation/umicom-framework/blob/main/templates/compiler/uai/src/main.uai).

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>console.write_line</code>](../language-courses/syntax-uai.html#syntax-line-1) | Request a line of console output. |
| [<code>&quot;12&quot;</code>](../language-courses/syntax-uai.html#syntax-line-1) | Supply the two digits as text. |

[Read the pseudocode and compare ten other languages](../language-courses/syntax-uai.html#syntax).
