<!--
Umicom Bits2Banking
File: content/library/languages/bash.md

PURPOSE:
Introduction to Bash.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Bash

## Before the first exercise

Bash is a shell. When you give Bash a script, Bash reads and interprets its commands.

[Read the introduction to Bash scripting](../../start/language-introductions/bash.md)


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Bash is a shell. It reads your commands and starts programs in the current directory. Quotation marks keep a filename containing spaces together.

[Open the Bash worked course](../language-courses/study-bash.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. In a Bash session, ask the shell to print one line.

```text
printf '%s\n' 'Course notes'
```

2. Replace Course notes with Next lesson, keeping the quotation marks. Run it again.

Each run prints one complete line. The quoted words form one value even though they contain a space.

[Continue with the worked lesson](../../lessons/02-programming/06-bash.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>=</code>](../language-courses/study-bash.html#syntax-line-1) | Assign without surrounding spaces. |
| [<code>$((</code>](../language-courses/study-bash.html#syntax-line-3) | Start arithmetic expansion. |
| [<code>printf</code>](../language-courses/study-bash.html#syntax-line-3) | Write the calculated number and a newline. |

[Read the pseudocode and compare ten other languages](../language-courses/study-bash.html#syntax).
