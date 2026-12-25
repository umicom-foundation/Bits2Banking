<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/index.md

PURPOSE:
  Connect four Umicom C lessons and their video resources.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Whole weeks and remaining days

When you divide fifteen days by seven, you can ask three different questions. How many weeks are complete? How many days are left? How many whole weeks would cover the period? Follow the same input through three calculations and compare their answers.

1. Use the [Umicom C setup](../../../../lessons/03-native-code/developing-with-umicom-c/index.md). Keep the PowerShell window with `$Uc` pointing to the compiler. In Bash the commands assume `umicom-c` is on your path.
2. Save each function in its own text file. A file in this exercise has one entry named `umicom_run`. Put the number of days on the command line, after `--input`.
3. Read the returned number before you try a second input. Use whole numbers in the signed 32-bit range. Start with nonnegative values and introduce the negative case in lesson 13.

## Check your working

| Days | Complete weeks | Days left | Weeks needed |
| --- | --- | --- | --- |
| 0 | 0 | 0 | 0 |
| 6 | 0 | 6 | 1 |
| 7 | 1 | 0 | 1 |
| 14 | 2 | 0 | 2 |
| 15 | 2 | 1 | 3 |

For every row multiply the first answer by seven and add the days left. The result must equal the original input. Cover the last column and predict when the number of weeks needed will rise by one.

![The first two groups each use seven days. Only the first place in the third group is occupied.](week-blocks.svg)

## Lessons and demonstrations

| Lesson | Video | Example |
| --- | --- | --- |
| [011 · Count complete weeks](011/lesson.md) | [Script 011](011/script.md) | [weeks.uc](011/weeks.uc) |
| [012 · Find the days left over](012/lesson.md) | [Script 012](012/script.md) | [remaining.uc](012/remaining.uc) |
| [013 · Distinguish zero from an invalid input](013/lesson.md) | [Script 013](013/script.md) | [checked-weeks.uc](013/checked-weeks.uc) |
| [014 · Count weeks needed to cover every day](014/lesson.md) | [Script 014](014/script.md) | [weeks-needed.uc](014/weeks-needed.uc) |

## Preview C functions

Pass one input to a C function, then compare the remainders returned for two different inputs.

1. [015 · Preview an ordinary C function](015/lesson.md) · [Video script](015/script.md)
2. [016 · Compare two calls to the same function](016/lesson.md) · [Video script](016/script.md)

[All practical courses](../../../../lessons/practical-courses/index.md)

## Compile once and supply two inputs

[Lesson 017](017/lesson.md) · [Recording script](017/script.md) · [weeks.c](017/weeks.c)

## Check several arguments in one Umicom C run

[Lesson 018](018/lesson.md) · [Recording script](018/script.md) · [minutes.c](018/minutes.c)

## Compare a profile with input coverage

[Lesson 019](019/lesson.md) · [Recording script](019/script.md) · [Use minutes.c from lesson 018](018/minutes.c)
