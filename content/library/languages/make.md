<!--
Umicom Bits2Banking
File: content/library/languages/make.md

PURPOSE:
Introduction to Make.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Make

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A Makefile names targets and the commands used to make them. The target name tells Make which recipe to run.

[Open the Make worked course](../language-courses/study-make.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. In a Makefile, type show: on one line. Begin the next line with an actual tab, then the echo command.

```text
show:
	@echo Ready
```

2. Run make show in that folder using GNU Make.

The recipe prints Ready. A line that looks indented with spaces can cause a missing-separator diagnostic because the default recipe prefix is a tab.

[Continue with the worked lesson](../../lessons/05-engineering/learning-build-systems/01-tools-and-artifacts.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>ticket</code>](../language-courses/study-make.html#syntax-line-1) | Name the make target. |
| [<code>:</code>](../language-courses/study-make.html#syntax-line-1) | Separate a target from its prerequisites. |
| [<code>@</code>](../language-courses/study-make.html#syntax-line-2) | Hide the recipe command itself. |
| [<code>echo</code>](../language-courses/study-make.html#syntax-line-2) | Write 12 using the recipe shell. |

[Read the pseudocode and compare ten other languages](../language-courses/study-make.html#syntax).
