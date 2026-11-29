---
title: Review the Fortran basics
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-fortran/foundations/03-review-the-fortran-basics.md

PURPOSE:
Review program order, explicit declarations and simple reporting before writing code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the Fortran basics

Open the practice folder and run the compiler version command from [setup](01-set-up-fortran.md).

- The editor saves the source. The compiler produces an executable. Build again after changing the source.
- An integer holds a count. A logical value records true or false. An array keeps several values of one type.
- `IMPLICIT NONE` helps catch names that were never declared.
- A read can fail. Check the read status before using the data.
- A format controls what you see when the program writes a value.

## Check your understanding

1. You misspell a declared variable in an assignment. What tells the compiler to treat the new name as a mistake?
2. A user types text where the program expects an integer. What should the program check before printing a total?
3. There are three batch counts. What can hold them in order so that one loop can use them?

<details markdown="1">
<summary>Check your answers</summary>

1. `IMPLICIT NONE` requires explicit declarations.
2. Check the read status and stop the calculation on an input error.
3. An integer array with three elements.

</details>

Keep the [Fortran statements and keywords reference](06-read-fortran-keywords.md) nearby. The next lesson reads one count and shows the result.

[Previous · How a Fortran program works](02-how-fortran-programs-work.md) · [Next · Read a reconciliation count](04-read-a-reconciliation-count.md)
