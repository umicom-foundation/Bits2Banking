<!--
Umicom Bits2Banking
File: content/start/language-introductions/cobol.md

PURPOSE:
Explain what COBOL is before the first worked lesson.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to COBOL

COBOL is used in long-running business systems such as payroll and batch record processing. Its source structure helps readers find where a program describes records and where it acts on them.

## A field has a name and a description

A working-storage entry `01 ITEM-COUNT PIC 9(3) VALUE 005.` gives the field `ITEM-COUNT` three decimal digit positions and an initial value of 5. `ADD 1 TO ITEM-COUNT` in the procedure division makes the count 6.

1. [Set up your tools](../../lessons/03-native-code/learning-cobol/foundations/01-set-up-gnucobol.md)
2. [Continue with the language basics](../../lessons/03-native-code/learning-cobol/foundations/02-how-cobol-programs-work.md)

## How it runs

A COBOL compiler prepares the source to run on a target system. The system supplies the services the program needs to read files, process records and produce output.

## How it is organised

The course uses a procedural style. COBOL divides a program into named parts. **Working storage** describes the information the program keeps while it runs. The **procedure division** contains the actions it takes.

## Continue learning

1. [Set up GnuCOBOL on your computer](../../lessons/03-native-code/learning-cobol/foundations/01-set-up-gnucobol.md)
2. [How a COBOL program works](../../lessons/03-native-code/learning-cobol/foundations/02-how-cobol-programs-work.md)
3. [Review the COBOL basics](../../lessons/03-native-code/learning-cobol/foundations/03-review-the-cobol-basics.md)
4. [Read a close report status](../../lessons/03-native-code/learning-cobol/foundations/04-read-a-close-report-status.md)
5. [Check an amount against its field size](../../lessons/03-native-code/learning-cobol/foundations/05-check-a-close-amount.md)
6. [Find GnuCOBOL reserved words](../../lessons/03-native-code/learning-cobol/foundations/06-find-gnucobol-reserved-words.md)

[Open the COBOL lessons](../../library/language-courses/study-cobol.html)

[How programming languages work](index.md)
