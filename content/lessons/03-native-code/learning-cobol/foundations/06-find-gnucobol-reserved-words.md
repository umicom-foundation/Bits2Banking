---
title: Find GnuCOBOL reserved words
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cobol/foundations/06-find-gnucobol-reserved-words.md

PURPOSE:
Teach how to inspect the compiler's dialect-specific reserved words and explain the ones used in the course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find GnuCOBOL reserved words

COBOL uses words such as `DISPLAY` and `MOVE` to describe work. GnuCOBOL recognises different sets of words for different **dialects**, or variants of the language. The exercises use GnuCOBOL 3.1.2 with its default dialect.

## Use the list from your compiler

Enter these commands in the practice folder.

~~~bash
cobc --version
cobc -std=default --list-reserved > reserved-default.txt
nano -v reserved-default.txt
~~~

The second command asks the compiler to list words. It writes the list into `reserved-default.txt` without compiling a program. Nano opens the file for viewing. Press **Ctrl+W**, type `DISPLAY` and press Enter to find that word. Use **Ctrl+X** to leave.

The details can vary with the compiler version and selected dialect. The implementation column tells you whether GnuCOBOL supports the word. A contextual word has a special meaning in certain positions. An alias is another spelling that the compiler lists for the same meaning. An implemented word may still need a particular form or setting.

## Words used in these exercises

| Word or phrase | What it does | Example |
| --- | --- | --- |
| `IDENTIFICATION DIVISION` | Introduces the program's identifying text | `identification division.` |
| `PROGRAM-ID` | Gives the program a name | `program-id. close-preview.` |
| `WORKING-STORAGE SECTION` | Introduces fields used while the program runs | `working-storage section.` |
| `PIC` | Describes the character or digit positions in a field | `01 report-state pic x(32).` |
| `DISPLAY` | Sends values to screen output in this example | `display "Close report preview"` |
| `ACCEPT` | Reads a line into a field in this example | `accept report-state` |
| `EVALUATE` | Selects one of several cases | `evaluate report-state` |
| `WHEN` | Introduces a case to match | `when "READY"` |
| `MOVE` | Copies a value into a destination | `move close-amount to amount-text` |
| `ADD` | Adds values | `add first-amount second-amount giving close-amount` |
| `ON SIZE ERROR` | Runs a branch when the result cannot fit the receiving field | `on size error display "Close amount does not fit"` |
| `GOBACK` | Leaves the current program | `goback.` |

If you open an older program, use the dialect named in its build instructions. A word accepted in one dialect can appear as an error in another. Keep the compiler version and dialect with any word list you save.

[Previous · Check an amount against its field size](05-check-a-close-amount.md) · [Next · Explore working storage examples](../../../../library/language-courses/study-cobol.html#first)
