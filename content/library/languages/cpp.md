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

## Change one setting with XOR

An application can store several on or off settings in one number. Each binary digit, or **bit**, holds one setting. In this example the three settings from left to right are line numbers, word wrap and autosave. A 1 means on.

1. Start with `101`. Line numbers and autosave are on. Word wrap is off.
2. To change just word wrap, use a **mask** with a 1 in the middle, `010`.
3. Compare the digits in each column. XOR gives 1 where the digits differ. In C++ the symbol is `^`.

~~~text
Original    1 0 1    5
Mask        0 1 0    2
Result      1 1 1    7
~~~

Save this second example as `settings.cpp` beside `parcels.cpp`. Keep the first file for comparison.

~~~cpp
#include <iostream>

int main() {
    // Only the bit for word wrap should change.
    unsigned settings = 5;
    const unsigned wrap = 0x2;
    std::cout << (settings ^ wrap) << '\n';
    // Applying the same switch twice restores the earlier settings.
    std::cout << ((settings ^ wrap) ^ wrap) << '\n';
}
~~~

In PowerShell, run `g++ settings.cpp -o settings.exe` and then `.\settings.exe`. In Bash, run `g++ settings.cpp -o settings` and then `./settings`. The first line is `7`. The second is `5`.

The prefix `0x` introduces a hexadecimal number. Here `0x2` still means two. GCC can warn about `2 ^ 5` because someone may have meant two to the fifth power. That power is 32. Our calculation compares bits and gives 7. Use the [GCC warning explanation](https://gcc.gnu.org/onlinedocs/gcc/Warning-Options.html#index-Wxor-used-as-pow) to check which operation the author intended.

[See how parentheses change a result](../build/compiler.md#keep-the-comparison-together)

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
