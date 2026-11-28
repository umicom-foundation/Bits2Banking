<!--
Umicom Bits2Banking
File: content/library/subjects/c-programming-foundations.md

PURPOSE:
C programming foundations tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# C programming foundations tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A pointer stores the address of a value. Reading through it reaches the original value. Writing through it can change that same value even when the statement uses the pointer's name.

## Read a C value through a pointer

1. Trace the three statements from top to bottom on paper.
2. A pointer stores the location of another value.
3. Here p points to n.

```text
int n = 2;
int *p = &n;
*p = *p + 1;
```

n becomes 3. The final statement reads and writes the same n through its location. There are two names in this example but only one integer being counted.

[Follow the second worked example](../../courses/projects/read-a-program.html#c-programming-foundations) · [Variables and simple calculations](../../lessons/learning-c/03-values-and-calculations.md) · [Subject tutorials](index.md)
