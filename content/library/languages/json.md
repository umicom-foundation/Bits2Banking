<!--
Umicom Bits2Banking
File: content/library/languages/json.md

PURPOSE:
Introduction to JSON.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to JSON

New to JSON? [Read the introduction first](../../start/language-introductions/web-data/json.md).


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

JSON stores data as objects, arrays, numbers, text and a few other values. An object field pairs a name with a value.

## Follow the example

1. Save this record in a file called course.json.

```text
{"course": "D", "seats": 4}
```

2. Change the number to 6. Keep quotes around the field names and around the course title.

The field seats now holds the number 6. Writing "6" would record text with a different meaning to a typed reader.

[Continue with the worked lesson](../../courses/projects/share-a-small-record.html#json)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>&quot;seats&quot;</code>](../language-courses/syntax-json.html#syntax-line-1) | Name the field with a quoted string. |
| [<code>:</code>](../language-courses/syntax-json.html#syntax-line-1) | Separate the field name and its value. |
| [<code>{</code>](../language-courses/syntax-json.html#syntax-line-1) | Open an object. |

[Read the pseudocode and compare ten other languages](../language-courses/syntax-json.html#syntax).
