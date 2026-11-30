<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-rust/foundations/03-review-the-rust-basics.md

PURPOSE:
Introduce input, values, functions and decisions before the first program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the Rust basics

A build handoff might say that the build passed, the tests failed or packaging has not happened yet. Before writing Rust, decide what the program will accept and what it will report.

## Plan a single check

| Term | What it means here |
| --- | --- |
| Input | One line of text from a terminal or file. |
| Value | A piece of data, such as the text `tests` or the number of checks reviewed. |
| Type | The set of values and operations allowed. A number can be counted. A Boolean answers yes or no. |
| Variable | A name for a value that the program can refer to again. A Rust binding is immutable unless the code marks it as mutable. |
| Condition | A question with a true or false answer, such as whether a line is empty. |
| Branch | The step the program takes for a particular answer. |
| Loop | A way to repeat a step, such as reading each line of a handoff. |
| Function | A named operation. It can receive values, perform work and return a result. |
| Output | A line for the person reviewing the handoff, or an error message that tells them what to correct. |

## Decide what your input means

Write `build=pass` on paper. The left side names the check. The right side reports its result. Use `build`, `tests` or `package` for the check. Use `pass`, `fail` or `pending` for its result. Each line describes one check.

| Input | What the reviewer should learn |
| --- | --- |
| `build=pass` | The build passed. |
| `tests=pending` | The tests are still open. |
| `package=unknown` | The status needs correcting. |
| An empty line from the terminal | The user supplied no check on that line. |

## Read the building blocks in order

Remember three questions as you read the next example. Where does a value come from? Which part of the program owns it? What happens if the value is absent or invalid?

The first program will read and repeat one line. In the following lesson you will make it check the two fields. Later you will read a handoff file and decide whether all three checks are ready.

[Previous · How a Rust program runs](02-how-a-rust-program-runs.md) · [Next · Read one check from the terminal](04-read-one-check-from-the-terminal.md)
