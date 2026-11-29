<!--
Umicom Bits2Banking
File: content/library/languages/csharp.md

PURPOSE:
Introduction to C#.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to C#

## Before the first exercise

C# is a programming language used to build applications and services on .NET. It supports classes for organising objects and methods for giving those objects work to do.

[Read the introduction to C#](../../start/language-introductions/applications/csharp.md).


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A C# console application can use the .NET decimal type when the number of decimal places matters. The m on a literal asks for a decimal value.

[Open the C# worked course](../language-courses/study-csharp.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. In a new C# console project, put these two statements in Program.cs.

```text
decimal unitPrice = 2.50m;
Console.WriteLine(unitPrice * 2);
```

2. Run dotnet run in the project folder. Read the number using your computer's decimal separator.

The total has a value of 5. With three items the value is 7.50. The printed decimal separator depends on your locale.

[Continue with the worked lesson](../../lessons/02-programming/first-csharp-statements/01-name-values-in-a-receipt.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>int</code>](../language-courses/study-csharp.html#syntax-line-1) | Declare an integer flag. |
| [<code>if</code>](../language-courses/study-csharp.html#syntax-line-2) | Run the assignment when the request fits. |
| [<code>&lt;=</code>](../language-courses/study-csharp.html#syntax-line-2) | Compare a requested count with capacity. |
| [<code>Console.WriteLine</code>](../language-courses/study-csharp.html#syntax-line-3) | Display the flag. |

[Read the pseudocode and compare ten other languages](../language-courses/study-csharp.html#syntax).
