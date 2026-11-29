---
title: Review the COBOL basics
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cobol/foundations/03-review-the-cobol-basics.md

PURPOSE:
Check basic COBOL terms before reading a report status.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the COBOL basics

Use the [setup lesson](01-set-up-gnucobol.md) to check that `cobc --version` works in your practice folder.

- The identification division gives the program a name.
- The data division describes the fields and their shapes.
- The procedure division says what to read, decide and display.
- A picture gives a field a fixed size. An implied decimal point tells COBOL where the cents begin.
- GnuCOBOL builds an executable from your source. Save and build it again after a change.

## Check your understanding

1. You want to find out how many characters fit in a report status. Where should you look?
2. A numeric field has picture `99V99`. Does the decimal point take up another digit position?
3. A report status needs to produce either a ready message or a hold message. Where should that decision be written?

<details markdown="1">
<summary>Check your answers</summary>

1. Look at the picture for the field in the data division.
2. No. The point is implied. The field describes four digits.
3. Put the decision in the procedure division.

</details>

The [reserved-word lesson](06-find-gnucobol-reserved-words.md) shows how to look up COBOL words when you need them. The next lesson uses a few words to print a message and check a status.

[Previous · How a COBOL program works](02-how-cobol-programs-work.md) · [Next · Read a close report status](04-read-a-close-report-status.md)
