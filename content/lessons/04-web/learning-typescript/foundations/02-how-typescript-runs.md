<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-typescript/foundations/02-how-typescript-runs.md

PURPOSE:
Explain compile-time checking, emitted JavaScript and runtime input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How TypeScript runs

TypeScript adds type information to JavaScript. The TypeScript checker can tell you that a field declared as a number received text. The checker reads source code before you run the program.

~~~text
TypeScript source -> type checker and compiler -> JavaScript -> Node.js executes it
                                                           |
                                             reads an input file while running
~~~

The compiler can emit JavaScript after checking the source. The JavaScript contains the operations the program performs. A type annotation describes a value to the checker and disappears from the emitted code. Node.js does not get that annotation when it opens a JSON file.

## Organise a small program

A **procedure** is a sequence of steps. The statement reader will open a file, check its records and print a result. A **function** groups a step into a named operation. Some functions transform data and return a value. An **object** stores related fields and can also provide methods. TypeScript can describe the input and output as well as the shape of the object.

A TypeScript program can use these ideas together. For example, a check can take one unknown value and return an accepted record or an explanation. The caller decides whether to print that explanation.

## Check your understanding

If a developer assigns the text `"12"` to a field of type number, which tool can object before the program runs? If the same text appears in a JSON file, what part of the program is responsible?

<details>
<summary>Check your answers</summary>

The compiler can report the first mistake in the source. A runtime check must examine values read from the JSON file.

</details>

[Previous · Set up TypeScript](01-set-up-typescript.md) · [Next · Plan the statement check](03-plan-a-statement-check.md)
