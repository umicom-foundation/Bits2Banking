<!--
Umicom Bits2Banking
File: content/library/languages/cpp.md

PURPOSE:
Introduction to C++.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to C++

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A C++ program can use the standard output stream to write text and values in order. Each insertion adds one part of the line.

[Open the C++ worked course](../language-courses/study-cpp.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save this program as parcels.cpp.

```text
#include <iostream>

int main() {
    std::cout << 4 * 3 << " parcels" << '\n';
}
```

2. With a C++ compiler available in PowerShell, use g++ parcels.cpp -o parcels.exe and then .\parcels.exe.

It prints 12 parcels. Replace 3 with 5 and rebuild. The new line reads 20 parcels.

[Continue with the worked lesson](../../lessons/03-native-code/learning-cpp/01-objects-and-a-note-journal.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>std::array</code>](../language-courses/study-cpp.html#syntax-line-1) | Store three integers in a fixed-size container. |
| [<code>for</code>](../language-courses/study-cpp.html#syntax-line-3) | Visit each element. |
| [<code>:</code>](../language-courses/study-cpp.html#syntax-line-1) | Separate the element variable from the range. |
| [<code>+=</code>](../language-courses/study-cpp.html#syntax-line-3) | Accumulate its value. |

[Read the pseudocode and compare ten other languages](../language-courses/study-cpp.html#syntax).
