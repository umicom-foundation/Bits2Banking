<!--
Umicom Bits2Banking
File: content/library/languages/pascal.md

PURPOSE:
Introduction to Pascal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Pascal

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A Pascal program gives its instructions a beginning and end. Writeln displays a value on one line.

[Open the Pascal worked course](../language-courses/study-pascal.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save this complete program as area.pas.

```text
program Area;
begin
  Writeln(6 * 4);
end.
```

2. Compile with fpc area.pas and run the produced program.

The result is 24. Try a width of 8 and height of 4. The new area is 32 square units.

[Continue with the worked lesson](../../lessons/02-programming/learning-pascal/01-write-and-run-a-program.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>:=</code>](../language-courses/study-pascal.html#syntax-line-1) | Assign a value. |
| [<code>for</code>](../language-courses/study-pascal.html#syntax-line-2) | Start the counted loop. |
| [<code>to</code>](../language-courses/study-pascal.html#syntax-line-1) | Include the upper bound. |
| [<code>do</code>](../language-courses/study-pascal.html#syntax-line-2) | Introduce the body. |
| [<code>writeln</code>](../language-courses/study-pascal.html#syntax-line-4) | Display the total. |

[Read the pseudocode and compare ten other languages](../language-courses/study-pascal.html#syntax).
