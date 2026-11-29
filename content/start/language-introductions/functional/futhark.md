<!--
Umicom Bits2Banking
File: content/start/language-introductions/functional/futhark.md

PURPOSE:
Introduce Futhark before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Introduction to Futhark

Futhark is a functional language for calculations over arrays. It is designed for work where many values can be processed independently.

## How Futhark runs

The compiler turns an array calculation into code for the chosen target. Some targets can use a graphics processor to do many parts of the calculation in parallel.

## Arrays and map

An **array** keeps values in order. A **map** applies the same function to every value and produces a new array of results. You can check the first example one value at a time, even when the computer processes several values together.

## Continue learning

[Map a function over three numbers](../../../library/language-courses/study-futhark.html#first)

[Functional programming and Lisp](index.md)
