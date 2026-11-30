<!--
Umicom Bits2Banking
File: content/library/subjects/typescript.md

PURPOSE:
TypeScript tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# TypeScript tutorial

<!-- The earlier instructions used a browser editor. The active steps use the local TypeScript project and retain the original exercise.
Opening TypeScript for the first time? [Set up the browser editor and run a three-line program](../languages/typescript.md), then return here.
-->

[Set up TypeScript on your computer](../../lessons/04-web/learning-typescript/foundations/01-set-up-typescript.md) before trying this example.



![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A type annotation describes the shape a record should have. A field declared as a number can support arithmetic. Giving it a string instead lets the checker point to the mismatch.

## Catch a text value in a numeric field

1. In a TypeScript editor paste the example, then replace the number 2 with the quoted text "two".

```text
type Progress = { course: string; completed: number };
const entry: Progress = { course: "GTK", completed: 2 };
```

The original assignment matches the type. The editor flags the second assignment because completed requires a number.

[Follow the second worked example](../../courses/projects/share-a-small-record.html#typescript) · [Check a record with TypeScript](../../lessons/04-web/practical-web-and-data-foundations/03-check-a-record-with-typescript.md) · [Subject tutorials](index.md)
