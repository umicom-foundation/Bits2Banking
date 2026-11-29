<!--
Umicom Bits2Banking
File: content/start/language-introductions/shell-text/awk.md

PURPOSE:
Introduce AWK before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Introduction to AWK

AWK is a language for working with text records. It can select rows from a report, count the selected rows or add the values in a column.

## How awk reads input

The awk utility reads the input a record at a time. By default, each line is one record. It divides the record into fields, which can be separated by spaces or another separator you choose.

## Records and fields

A **pattern** describes when an action should run. An **action** describes what to do, such as adding a value to a total. In the first exercise, keep track of which field supplies the amount on each line.

## Continue learning

[Add a column of numbers](../../../library/language-courses/study-awk.html#first)

[Shells and text processing](index.md)
