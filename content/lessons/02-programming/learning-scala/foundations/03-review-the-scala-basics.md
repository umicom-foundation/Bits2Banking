<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-scala/foundations/03-review-the-scala-basics.md

PURPOSE:
Plan the values and decisions needed before opening the first source file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the Scala basics

Imagine reviewing the output from a treasury data import. The import service has already done its work. Your practice program will read a short handoff and report what it finds. It uses invented run identifiers and counts.

## Plan a row before writing code

A line such as `RUN-41,accepted,12` has three fields. The first identifies the run. The second records its status. The third gives the number of rows the import reported. A status can be `accepted` or `review`. A count can be zero or a positive whole number.

| Building block | Role in the review |
| --- | --- |
| String | Text, such as the identifier RUN-41. |
| Int | A whole number in a fixed range. Use it for the row count. |
| Boolean | True or false. Use it to answer a question such as whether a field is empty. |
| Binding | A name for a value. Scala uses val when the name should keep the same value and var when it can be reassigned. |
| Condition | A test that decides which expression to evaluate. |
| Collection | A group of values. A Vector can keep the accepted records in input order. |
| Function | A named operation that can accept a line and return either a record or a reason for rejecting it. |
| Input and output | Read from the terminal or an input file. Show a review or save it into a separate file. |

## Trace three inputs

| Input | Expected result |
| --- | --- |
| `RUN-41,accepted,12` | Keep the record. |
| `RUN-42,review,0` | Keep the record and retain its review status. |
| `RUN-43,accepted,-1` | Reject the row. The count is below zero. |

If the same identifier appears twice, the reviewer needs to correct the file. The finished program will report the duplicate before saving a report. Start by reading one line from the terminal. Later you will check its fields and use the same checks for a whole file.

[Previous · How Scala runs a program](02-how-scala-runs-a-program.md) · [Next · Read one import result](04-read-one-import-result.md)
