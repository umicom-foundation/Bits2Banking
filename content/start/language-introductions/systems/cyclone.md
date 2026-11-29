<!--
Umicom Bits2Banking
File: content/start/language-introductions/systems/cyclone.md

PURPOSE:
Introduce Cyclone before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Introduction to Cyclone

Cyclone is a research language based on C. It explored ways to keep C-style control over memory while helping programmers avoid mistakes such as reading through a pointer after its memory is no longer available.

## What its compiler checks

Cyclone source was compiled to native programs through a C toolchain. The compiler could reject some mistakes from the source alone. Other operations needed checks while the program ran.

## Pointers and regions

A **region** is an area of memory with a known lifetime. A pointer to a temporary area should be used only while that area exists. Read the familiar C-style fragment in the course first, then look at the notes on safer ways to use memory.

## Continue learning

[Follow a C-compatible arithmetic fragment](../../../library/language-courses/study-cyclone.html#first)

[Systems languages and runtimes](index.md)
