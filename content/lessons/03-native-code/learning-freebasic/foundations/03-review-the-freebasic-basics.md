---
title: Review the FreeBASIC basics
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-freebasic/foundations/03-review-the-freebasic-basics.md

PURPOSE:
Recap the compiler, data types and branching before writing the first program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the FreeBASIC basics

Open your practice folder and check `fbc -version` using the [setup lesson](01-set-up-freebasic.md).

- A `.bas` file contains the source. Compile it again when you change it.
- The compiler dialect controls which language rules apply. This course uses `-lang fb`.
- A string can hold a status. An integer can hold a count.
- A condition selects what the program does next.
- A message explains the result to the person at the terminal. The exit code reports the outcome to the shell.

## Check your understanding

1. An operator types the word `ready` in lowercase. What change makes it match `READY`?
2. The operator types an unknown status. Should the program return the success code?
3. You change a message in the source but run yesterday's executable. Which message do you expect?

<details markdown="1">
<summary>Check your answers</summary>

1. Convert the input to uppercase before comparing it.
2. No. The program should show a refusal and return a nonzero code.
3. The old message. Save and compile the edited source first.

</details>

Keep the [FreeBASIC 1.10.1 keyword index](05-read-freebasic-keywords.md) nearby. The next lesson uses input, decisions and output in a complete program.

[Previous · How a FreeBASIC program works](02-how-freebasic-programs-work.md) · [Next · Check a settlement report status](04-check-a-settlement-status.md)
