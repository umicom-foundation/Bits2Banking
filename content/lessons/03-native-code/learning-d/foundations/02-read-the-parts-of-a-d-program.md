<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-d/foundations/02-read-the-parts-of-a-d-program.md

PURPOSE:
Explain D execution and basic language concepts using a Studio build review.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the parts of a D program

D is a compiled language used for native software. A compiler turns source into machine instructions and a linker joins the program with code it uses. The operating system loads the resulting executable when you run it. An interpreter reads and runs a program through another program for that language. The exercises here use a compiler.

```text
Source in the editor → Compiler and linker → Executable on disk
                                                     │
                                            Run from the terminal
```

D lets you organise work in several ways. In **procedural** code, named functions carry out steps. In **object-oriented** code, an object can keep its own data and expose operations on it. In **functional** code, one function can transform an input into an output and pass the result to another function. You can mix these approaches in D. This course begins with functions and values.

## Plan a build review on paper

Suppose a developer has just run a build in [Umicom Studio](../../../../library/projects/studio.md). Before reporting the result, decide which message belongs to each outcome.

| Result given to the review program | Message to show |
| --- | --- |
| `passed` | Build passed. |
| `failed` | Build failed. Read the diagnostics. |
| `skipped` | Build was skipped. |
| Anything else | Unknown result. |

1. **Values and types.** `failed` is text. A process status is a whole number. A true-or-false value can answer whether an input was accepted. The type tells D which operations make sense. A variable gives one value a name. You can give a fixed set of choices a type of its own with `enum`.
2. **Input, results and error messages.** The shell gives a word to the program when it starts. The program can write its main result to the terminal and send a usage problem through the separate error stream.
3. **Decisions and loops.** A `switch` picks a branch for a known value. An `if` can check how much input the person supplied. A loop repeats a step for each item, which is useful when a later program reviews several results.
4. **Functions and storage.** A function can take input and return a value. An array keeps several values of one type. A `struct` groups fields, such as a build name and its result. A slice describes a portion of an array and can share its storage.
5. **Modules and libraries.** A module gives source declarations a shared name. An `import` lets one module use declarations from another. D's standard library supplies tools for common work such as text output.

**Try it on paper.** Which branch handles `failed`? Which branch handles `warning`? The second word is outside the example's three allowed results, so it goes to the unknown-result branch.

## Recap

Choose types to describe the inputs, then plan a decision for each case. Keep [D keywords with examples](../../../../library/tools/d-keywords.md) handy when you meet reserved words such as `enum`, `switch` or `import`. The reference also explains older spellings you may find in existing source.

[Previous · Set up the D tools](01-set-up-the-d-tools.md) · [Next · Read a build result with D](03-read-a-build-result.md) · [Course contents](../index.md)
