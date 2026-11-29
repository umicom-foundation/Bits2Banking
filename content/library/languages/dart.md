<!--
Umicom Bits2Banking
File: content/library/languages/dart.md

PURPOSE:
Introduction to Dart.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Dart

## Before the first exercise

Dart is a typed language used for applications, including user interfaces built with Flutter. Its programs can work with records, collections and values that may be missing.

[Read the introduction to Dart](../../start/language-introductions/applications/dart.md).


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Dart can store named fields in a map. Looking up a key can give a value or indicate that the key is absent.

[Open the Dart worked course](../language-courses/study-dart.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save this example as places.dart.

```text
void main() {
  final seats = <String, int>{'A': 4};
  print(seats['A'] ?? 0);
  print(seats['B'] ?? 0);
}
```

2. With Dart installed, run dart run places.dart.

You see 4 and 0. The second key is absent, so the expression uses its fallback value. Change that fallback to see where it applies.

[Continue with the worked lesson](../../courses/projects/compare-small-programs.html#dart)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>final</code>](../language-courses/study-dart.html#syntax-line-1) | Bind the map to a name once. |
| [<code>'seats'</code>](../language-courses/study-dart.html#syntax-line-1) | Use a string key to find the stored count. |
| [<code>print</code>](../language-courses/study-dart.html#syntax-line-2) | Display the retrieved value. |

[Read the pseudocode and compare ten other languages](../language-courses/study-dart.html#syntax).
