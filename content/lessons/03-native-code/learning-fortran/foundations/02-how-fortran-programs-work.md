---
title: How a Fortran program works
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-fortran/foundations/02-how-fortran-programs-work.md

PURPOSE:
Explain the shape of a program, types, arrays and formatted terminal output.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a Fortran program works

A reconciliation summary can report the number of entries checked in each batch. The program declares what its values represent before it reads, checks or totals them.

~~~text
Input                     Program work                Output
a count or a list  ───►  check the values  ───►  label and number
~~~

A **source file** contains the instructions. GNU Fortran compiles and links that file into a program the operating system can run. The exercises use **free-form** source with the `.f90` extension. The build command selects the language version separately.

## Declare the data first

A **declaration** names a value the program will use and says what kind of value it is. `IMPLICIT NONE` makes the compiler require explicit declarations for variables.

| In a report | Fortran type | Purpose |
| --- | --- | --- |
| Number of entries checked | `INTEGER` | Count whole entries |
| A measured elapsed time | `REAL` | Hold a value that may have a fractional part |
| Whether a batch passed its check | `LOGICAL` | Store true or false |
| A report label | `CHARACTER` | Hold text |
| Counts for three batches | An array of three `INTEGER` elements | Keep each count in order |

An **array** holds elements of one type. The sample array numbers its positions 1, 2 and 3. An **index** selects a position. An array's bounds tell you which positions exist. A **procedure** groups work. A function gives back a value. A subroutine is called to carry out a task.

## Read, check and report

The program normally starts at a `PROGRAM` statement. Declarations come before instructions such as `READ`, `IF` and `WRITE`. `IF` selects work after checking a condition. `DO` repeats work. In a report, it can print one line for every element in an array.

`READ` tries to convert incoming text to the requested type. Check its status before using the value. `WRITE` sends output using a **format**, which describes how the output should look. For example, one format can put a label and an integer on the same line.

[Previous · Set up Fortran on your computer](01-set-up-fortran.md) · [Next · Review the Fortran basics](03-review-the-fortran-basics.md)
