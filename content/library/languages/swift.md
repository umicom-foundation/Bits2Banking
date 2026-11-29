<!--
Umicom Bits2Banking
File: content/library/languages/swift.md

PURPOSE:
Introduction to Swift.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Swift

## Before the first exercise

Swift is a compiled programming language used to write applications and other native programs. Its types help describe values that may be present or absent.

[Read the introduction to Swift](../../start/language-introductions/applications/swift.md).


![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Swift can make an argument label part of a function call. A label can show what quantity the caller should supply.

[Open the Swift worked course](../language-courses/study-swift.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save this example as Distance.swift.

```text
func metres(fromKilometres km: Int) -> Int {
    return km * 1000
}
print(metres(fromKilometres: 2))
```

2. With the Swift toolchain installed, enter swift Distance.swift.

The result is 2000. At the call site fromKilometres identifies the input unit. Inside the function km names the value.

[Continue with the worked lesson](../../courses/projects/compare-small-programs.html#swift)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>func</code>](../language-courses/study-swift.html#syntax-line-1) | Define the function. |
| [<code>for</code>](../language-courses/study-swift.html#syntax-line-1) | Label its argument at the call site. |
| [<code>Int</code>](../language-courses/study-swift.html#syntax-line-1) | Use integer values. |
| [<code>print</code>](../language-courses/study-swift.html#syntax-line-2) | Display the returned count. |

[Read the pseudocode and compare ten other languages](../language-courses/study-swift.html#syntax).
