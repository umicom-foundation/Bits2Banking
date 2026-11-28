<!--
Umicom Bits2Banking
File: content/library/languages/typescript.md

PURPOSE:
Introduction to TypeScript.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to TypeScript

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

TypeScript adds descriptions of types to JavaScript source. A checker can spot a mismatch before you run a program.

[Open the TypeScript worked course](../language-courses/study-typescript.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. In a TypeScript editor, create a value named count.

```text
let count: number = 4;
count = 6;
```

2. Change the second line to count = "six" and read the diagnostic. Restore the number to clear it.

The first assignment gives the expected numeric type. The quoted word is text. The type annotation tells the checker which one belongs here.

[Continue with the worked lesson](../../courses/projects/share-a-small-record.html#typescript)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>function</code>](../language-courses/study-typescript.html#syntax-line-1) | Name a reusable calculation. |
| [<code>number</code>](../language-courses/study-typescript.html#syntax-line-1) | Annotate the input and result. |
| [<code>return</code>](../language-courses/study-typescript.html#syntax-line-2) | Send back the product. |
| [<code>console.log</code>](../language-courses/study-typescript.html#syntax-line-4) | Display the returned number. |

[Read the pseudocode and compare ten other languages](../language-courses/study-typescript.html#syntax).

[Continue the TypeScript course in lesson order](../language-courses/typescript-course.html).
