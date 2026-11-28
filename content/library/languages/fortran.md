<!--
Umicom Bits2Banking
File: content/library/languages/fortran.md

PURPOSE:
Introduction to Fortran.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Fortran

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Fortran is used for numerical work. A variable can carry a measurement and a calculation can combine two measurements.

[Open the Fortran worked course](../language-courses/study-fortran.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save this program as floor.f90.

```text
program floor_area
  implicit none
  integer :: length, width
  length = 5
  width = 4
  print *, length * width
end program floor_area
```

2. With GNU Fortran installed, use gfortran floor.f90 -o floor.exe and run the executable.

It displays 20. Both lengths must have the same unit for the result to be an area in square units.

[Continue with the worked lesson](../../lessons/03-native-code/learning-fortran/01-run-your-first-program.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>integer</code>](../language-courses/study-fortran.html#syntax-line-1) | Declare the element type. |
| [<code>::</code>](../language-courses/study-fortran.html#syntax-line-1) | Separate the type from the declaration. |
| [<code>sum</code>](../language-courses/study-fortran.html#syntax-line-2) | Add all array elements. |
| [<code>print</code>](../language-courses/study-fortran.html#syntax-line-2) | Write the result with list-directed formatting. |

[Read the pseudocode and compare ten other languages](../language-courses/study-fortran.html#syntax).
