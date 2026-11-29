<!--
Umicom Bits2Banking
File: content/start/language-introductions/shell-text/sed.md

PURPOSE:
Introduce sed before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Introduction to sed

sed is a stream editor. It applies instructions to text as the text passes through it. You can use it to make the same change to several lines.

## How sed processes a line

In its normal mode, sed reads one line into a temporary work area. It applies its instructions to the line and writes the result to its output.

## Finding and replacing text

A **pattern** identifies the part of a line to match. A substitution instruction supplies a replacement. In the first exercise, look for the first matching part of each line and check what the output contains.

## Continue learning

[Replace the first match on each line](../../../library/language-courses/study-sed.html#first)

[Shells and text processing](index.md)
