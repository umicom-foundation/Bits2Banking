<!--
Umicom Bits2Banking
File: content/library/languages/xml.md

PURPOSE:
Introduction to XML.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to XML

## Before the first exercise

XML is a markup language for structured documents and data. It lets a document use named elements for its own subject, such as products in a catalogue or results in a test report.

[Read the introduction to XML](../../start/language-introductions/web-data/xml.md).


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

XML gives data named elements. Each opening tag has a matching closing tag unless the element is written in its empty form.

## Follow the example

1. Save this small record as booking.xml.

```text
<booking><room>A</room><seats>4</seats></booking>
```

2. Change A to B while leaving the tag names in place. Read the room and seat values aloud.

The room is now B and the seat count remains 4. A reader knows which value is which from the surrounding element names.

[Continue with the worked lesson](../../lessons/04-web/learning-xml/01-read-and-repair-a-document.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>&lt;booking&gt;</code>](../language-courses/syntax-xml.html#syntax-line-1) | Open the booking element. |
| [<code>&lt;seats&gt;</code>](../language-courses/syntax-xml.html#syntax-line-1) | Open the child that holds the seat count. |
| [<code>&lt;/seats&gt;</code>](../language-courses/syntax-xml.html#syntax-line-1) | End the child. |

[Read the pseudocode and compare ten other languages](../language-courses/syntax-xml.html#syntax).
