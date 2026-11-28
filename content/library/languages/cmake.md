<!--
Umicom Bits2Banking
File: content/library/languages/cmake.md

PURPOSE:
Introduction to CMake.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to CMake

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

CMake can read a build description, and it can also interpret a small script. A script can be tried without compiling a project.

## Follow the example

1. Save one line in greeting.cmake.

```text
message(STATUS "The build tools are ready")
```

2. With CMake installed, type cmake -P greeting.cmake.

The status message contains The build tools are ready. The -P option reads the script directly.

[Continue with the worked lesson](../../lessons/05-engineering/learning-cmake/01-follow-source-to-program.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>set</code>](../language-courses/syntax-cmake.html#syntax-line-1) | Store a value under a name. |
| [<code>math</code>](../language-courses/syntax-cmake.html#syntax-line-3) | Evaluate an integer expression. |
| [<code>message</code>](../language-courses/syntax-cmake.html#syntax-line-4) | Show the total in the configure output. |

[Read the pseudocode and compare ten other languages](../language-courses/syntax-cmake.html#syntax).
