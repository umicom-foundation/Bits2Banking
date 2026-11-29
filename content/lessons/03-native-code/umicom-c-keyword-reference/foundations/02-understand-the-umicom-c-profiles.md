<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/foundations/02-understand-the-umicom-c-profiles.md

PURPOSE:
Explain source, text output, checked input and results before the first Umicom C program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read an Umicom C program before writing one

Umicom C is a compiled and interpreted language in development. A **profile** defines which parts of the language a particular command accepts. Here you will use one profile to show a message and another to make a decision about a number.

```text
One print line ──→ Starter interpreter ──→ Text on the terminal

One number in ──→ Checked function ──────→ Return value for its caller
```

A **compiler** translates source into another form, such as C source, bytecode or machine code. Bytecode contains instructions for a virtual machine. An **interpreter** runs instructions and gives you their effects. In the print lesson, the interpreter shows your message. A second command translates the same print line to C. A host C compiler can turn that C file into a native program.

## Plan two jobs on paper

- **Display a message.** When reviewing a build in [Umicom Studio](../../../../library/projects/studio.md), first identify what you are checking. For the exercise, write the text `Studio build review`. The message simply tells the reader which exercise they opened.
- **Return a result.** When planning a boot image, a reviewer may compare the size of a payload with the area reserved for it. Suppose the practice area holds 16 sectors and the payload needs 12. The function should return 4 to report what remains. A request larger than 16 should return the exercise's refusal value, `-1`.

## Name the building blocks

1. **Values and types.** The message is text. The size and the result are whole numbers. The checked profile uses `int` for signed 32-bit integers. The condition that asks whether a size fits has a true-or-false answer.
2. **Names and expressions.** A parameter gives supplied information a name. The size parameter can be called `payload_sectors`. An expression such as subtracting the size from 16 produces another value.
3. **Decisions and repetition.** `if` chooses whether a block runs. A bounded loop can repeat an action for a planned number of items. The first size check needs one decision about admissible values before it subtracts.
4. **Functions and storage.** A function groups instructions and can give a result back with `return`. A local variable keeps one value available inside the function. Larger programs also use arrays and addresses. Those storage topics have their own [C lessons](../../../learning-c/index.md).

This is a procedural way to organise a small task. Object-oriented programs can group data with operations on it. Functional programs can organise work as transformations from input to output. You can understand these two exercises by describing the inputs, decisions and results of their functions.

## Recap

A print instruction writes text. A return value goes to the caller, which can choose to display or use it. The [checked integer keyword lessons](../index.md#lessons-in-order) explain `int`, `void`, `return`, `if`, `else` and the other words used in their examples. The names `main` and `umicom_run` identify entry functions in their profiles.

[Previous · Set up the Umicom C tools](01-set-up-the-umicom-c-tools.md) · [Next · Print your first line](03-print-your-first-line.md) · [Course contents](../index.md)
