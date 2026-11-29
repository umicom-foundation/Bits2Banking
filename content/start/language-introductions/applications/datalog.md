<!--
Umicom Bits2Banking
File: content/start/language-introductions/applications/datalog.md

PURPOSE:
Introduce Datalog before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Introduction to Datalog

Datalog is a language for describing facts and the rules that follow from them. It is used to find relationships across records, paths or dependencies.

## How a rule produces a result

A Datalog engine reads the facts and applies the rules. Results can supply facts for further rules. When a program only adds facts, the engine can keep doing this until its rules have nothing more to add.

## Facts, rules and shared values

A **fact** states that a relationship exists. A **rule** describes the facts that must agree before the engine can conclude something new. In the first exercise, look for the value the two known facts have in common.

## Continue learning

[Derive a fact from two known facts](../../../library/language-courses/study-datalog.html#first)

[Application languages and rules](index.md)
