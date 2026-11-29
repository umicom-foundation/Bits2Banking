---
title: How a COBOL program works
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cobol/foundations/02-how-cobol-programs-work.md

PURPOSE:
Explain the source divisions, data pictures and a simple batch workflow.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a COBOL program works

Think of a clerk reviewing a daily close report. The program has to know what a report status looks like before it can read one. In COBOL, the part that describes a field is separate from the part that reads and acts on it.

## Find your place in the source

~~~text
IDENTIFICATION DIVISION      What is this program called?

DATA DIVISION                Which fields does it use?
   WORKING-STORAGE SECTION   Which values does it keep while it runs?

PROCEDURE DIVISION           What does it read, check and display?
~~~

These are three of COBOL's four divisions. The **environment division** describes parts of the environment the program uses, such as how files are connected. A short program that reads one line from the terminal can start without it.

**Working storage** holds data while a program runs. The **procedure division** contains statements that move and check data. A **paragraph** is a named group of statements in that division. A program can run the group again using its name.

## Read the shape of a field

A **picture** describes the slots available for characters or digits. COBOL uses the word `PIC` before the picture.

| Information | Picture | How to read it |
| --- | --- | --- |
| A report code up to eight characters | `X(8)` | Eight character positions |
| The number of entries up to 99 | `99` | Two digit positions |
| A nonnegative amount below 100 with cents | `99V99` | Two positions before the implied decimal point and two after |
| An amount shown on screen | `99.99` | An edited field with a visible decimal point |

A **fixed-width field** has the size declared for it. If a short text value is moved into a longer text field, COBOL pads it with spaces on the right. A value with too many characters may lose characters when it is copied into a shorter field. The **V** in the numeric picture gives the decimal point's position. It does not add a printed period. You can use a separate edited field to display a decimal point.

## Describe the work in order

1. Read a status supplied by the operator.
2. Decide whether it is a status the program recognises.
3. Display the message for that status.
4. Return a success or refusal status to the shell.

A **batch job** usually applies the same work to a series of records. This course begins with one terminal entry. Once you know what happens to one entry, you can follow the same decision through a file with many records.

## Build and run

GnuCOBOL reads the source, checks the program's structure and prepares C code that it builds into an executable. The lessons use **free format**, where instructions can begin in the first column. Some older sources use fixed columns. The compiler command in the first exercise selects free format.

[Previous · Set up GnuCOBOL on your computer](01-set-up-gnucobol.md) · [Next · Review the COBOL basics](03-review-the-cobol-basics.md)
