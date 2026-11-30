<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-r/foundations/02-how-r-works-with-a-table.md

PURPOSE:
Explain observations, data types, vectors and missing values before writing R.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How R works with a table

When an engineering team measures a program, it needs to know which run produced each number. A duration without its build configuration and outcome is hard to interpret. In this course you will read a small timing table from a fictional smoke benchmark.

## Follow the records

An **observation** is one recorded event. Here, one row describes one run of the benchmark. The **columns** describe different parts of the same observation, such as the configuration, trial name and elapsed time.

~~~text
One benchmark run
      │
      ├─ configuration and trial name
      ├─ elapsed time in milliseconds
      └─ outcome
             ↓
      One row in a table
~~~

A **vector** holds values in order. An atomic R vector has one underlying type. An elapsed-time column can be a vector of numbers. A trial-name column can be a vector of text. A **data frame** is a table whose columns can have different types.

## Describe values before choosing a calculation

| Information | Type or value |
| --- | --- |
| The trial name | Character text |
| The number of completed trials | Integer |
| A duration with a fractional part | Double |
| Whether a run completed | Logical |
| A duration that was not recorded | Missing value |

A **variable** gives a value a name. A **function** does a named job, such as checking a value or taking a median. A **condition** lets you choose what happens. A **loop** repeats instructions. R can also apply a comparison to every value in a vector and return the answers together.

## Read, check, summarise

A filter chooses rows. In the benchmark review, the median should use only completed trials that have valid durations. Keep the other rows in the original table so you can explain why they were excluded.

The **median** is the middle of the sorted values. With an even number of values, it is halfway between the middle two. A median describes the trials you used. Keep the number of trials beside it.

R can read expressions at a prompt or run a saved file. You will first enter a few commands in an interactive session and check what comes back.

[Previous · Set up R on your computer](01-set-up-r.md) · [Next · Review the R basics](03-review-the-r-basics.md)
