<!--
Umicom Bits2Banking
File: content/library/languages/powershell.md

PURPOSE:
Introduction to PowerShell.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to PowerShell

## Before the first exercise

PowerShell is a shell and scripting language for automating work on a computer. The PowerShell runtime reads commands and scripts.

[Read the introduction to PowerShell](../../start/language-introductions/powershell.md)


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

PowerShell commands can return objects with named properties. A file object can tell you its name and length.

[Open the PowerShell worked course](../language-courses/study-powershell.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. In a practice folder create a plain-text file called notes.txt, then enter this command.

```text
Get-Item -LiteralPath .
otes.txt
```

2. Read the Name and Length columns. Add one whole line, save the file and repeat the command.

The name stays the same and the length normally grows. Length measures bytes, which can include a line ending.

[Continue with the worked lesson](../../simple-steps/first-command.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>Where-Object</code>](../language-courses/study-powershell.html#syntax-line-2) | Keep each order whose predicate is true. |
| [<code>$_</code>](../language-courses/study-powershell.html#syntax-line-2) | Read the pipeline’s current item. |
| [<code>-gt</code>](../language-courses/study-powershell.html#syntax-line-2) | Compare it with four. |
| [<code>.Count</code>](../language-courses/study-powershell.html#syntax-line-2) | Count the retained orders. |

[Read the pseudocode and compare ten other languages](../language-courses/study-powershell.html#syntax).
