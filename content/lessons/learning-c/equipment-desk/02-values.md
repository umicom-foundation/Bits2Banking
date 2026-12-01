---
hide:
  - footer
---

<!--
Umicom Bits2Banking
File: content/lessons/learning-c/equipment-desk/02-values.md

PURPOSE:
Give a quantity a name as part of a single equipment loan example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give a quantity a name

C basics · Lesson 2 of 5

At a service desk, five laptops went out on loan and two came back. To calculate how many are still out, the computer needs the two quantities and a rule: subtract the returns from the loans.

## A number, a name and a type

C writes the whole number five as `5`. A **variable** gives a value a name. Its **type** tells C which kind of value it holds. The type `int` holds whole numbers such as 0, 2 and 5. A count of laptops can use this type.

```c
int loaned = 5;
int returned = 2;
```

The first line creates a whole-number variable called `loaned` and gives it the value 5. The second creates `returned` and gives it the value 2. The semicolon ends each declaration. The names are choices made by the person writing the program.

## An expression produces a value

```c
int outstanding = loaned - returned;
```

C looks up the two numbers, subtracts 2 from 5, and stores 3 in `outstanding`. If three laptops had come back, the same calculation would give 2. These lines describe the calculation. The next lesson puts them into a file that displays its result.

[Previous · Set up an editor and a C compiler](01-set-up.md) · [Course contents](index.md) · [Next · Build the equipment count](03-build.md)
