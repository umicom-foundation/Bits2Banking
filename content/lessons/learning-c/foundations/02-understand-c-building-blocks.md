<!--
Umicom Bits2Banking
File: content/lessons/learning-c/foundations/02-understand-c-building-blocks.md

PURPOSE:
Explain the parts of a C program using the flow of a cash forecast before learners write code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a C program fits together

C is a general-purpose language used in operating systems, libraries and applications. [Umicom Framework](../../../library/projects/framework.md) uses C to provide services that several applications can share.

## How C runs

Source code is plain text. A **compiler** translates it into instructions for a target computer. A **linker** combines the translated parts of the program with the library code it uses. Your operating system can load the resulting executable when you run it. An **interpreter** runs a program through another program for that language. The exercises in this course build a C executable before you run it.

```text
Source file ── compiler ──→ Object file ── linker ──→ Executable
                                             ↑             │
                                          Libraries        ↓
                                                Operating system loads it
```

A **library** contains code that another program can call. The C standard library has functions for reading files and displaying text. Umicom Framework has libraries for work such as checking values and representing money.

## How C organises work

C programs often use a **procedural** style. The writer divides a job into steps and gives related steps a name. Those named steps are **functions**. In a cash forecast, one function might check an amount and another might work out the closing balance.

Other programming styles organise the same job differently. An **object-oriented** design might give a forecast object both its data and the operations that go with it. A **functional** design might express each stage as a transformation from input values to new output values. C lets you group records and compose functions. Its ordinary function calls and data structures are enough for the examples in this course.

## Read a forecast before writing a program

Suppose a treasury team has an opening balance of 12,500.00, expects 2,450.00 in receipts and has 5,100.00 in payments due. Work on paper for now. Draw a row for the day and leave a space for the closing balance.

| Opening | Receipts | Payments due | Closing |
| ---: | ---: | ---: | ---: |
| 12,500.00 | 2,450.00 | 5,100.00 | 9,850.00 |

1. **Values and types.** Each amount is a value. A type tells C what kind of value belongs in a place and what operations it supports. A whole number, a character and a true-or-false value have different uses. The forecast can keep 12,500.00 as the integer 1,250,000 cents.
2. **Variables and expressions.** A variable gives stored information a name. An expression calculates or compares values. Subtracting payments from receipts gives the net change for the day. Adding that change to the opening balance gives the closing balance.
3. **Input and output.** Inputs are information a program reads. Outputs are what it produces, such as a line on screen, a file or a value returned to another function. In this example the three amounts go in and the closing balance comes out.
4. **Decisions and repetition.** A decision can stop the calculation if a payment total is invalid. A loop can repeat the calculation for the next day. If there are several kinds of event to handle, a `switch` can select an action by event type.
5. **Functions and records.** A function takes inputs through parameters and can give a result back to its caller. A structure groups named fields, such as the inflow and outflow for one day. An array holds several values of the same type, such as a row for each day.
6. **Memory.** A pointer holds the address of an object. It can let a function inspect or fill a record that belongs to its caller. Every object has a lifetime. A function must finish using the object while it is still available. Later lessons show how to reserve memory for records and release it when the work is finished.

**Check your understanding.** Where does the second day's opening balance come from? It is the first day's closing balance, 9,850.00. Which step should catch a payment total that was entered as a negative number? Check it before calculating the daily change.

## Recap

Types describe the data, functions organise the work and decisions check the input before a result is used. Reserved words such as `switch` have a meaning in C. Use the [C23 keyword index](../../03-native-code/c23-keyword-reference/index.md#find-a-word) to look up a word and see an example. You can return to the index as you meet new words.

[Previous · Set up the C tools](01-set-up-the-c-tools.md) · [Course contents](../index.md) · [Next · Your first C program](../01-read-your-first-program.md)
