<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-typescript/foundations/03-plan-a-statement-check.md

PURPOSE:
Identify required fields, valid values and refusal cases before writing code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Plan the statement check

A review tool may need to read a statement exported by another program. First decide which fields the reader expects and what it should do if something is wrong. This course uses invented statement records.

## Describe one entry

| Field | Rule |
| --- | --- |
| id | A positive, safe whole number. Each entry must have its own ID. |
| status | The exact text posted or pending. |
| cents | A signed, safe whole number. A negative value can represent an outgoing amount. |

A **field** is a named value in an object. A **type** explains which values belong there. A **binding** gives a value a name so you can refer to it later. A **list** holds entries in order. A **condition** asks a yes-or-no question, such as whether the ID is positive. A **loop** repeats a step for the entries in the list.

JavaScript represents ordinary numbers using a fixed amount of precision. A **safe integer** is a whole number JavaScript can represent without rounding it to a neighbouring integer. The exercises use small values, but the checker also rejects numbers that fall outside the safe range.

## Predict the outcome

| Example | What the reader should do |
| --- | --- |
| ID 4, posted, 125 cents | Accept the entry. |
| ID 5, pending, −50 cents | Accept the entry. |
| ID 6, waiting, 200 cents | Report an invalid status. |
| A second entry with ID 4 | Report a repeated ID before showing a summary. |

The course begins with one known entry. Later you will check data read from a file, where the next value may have a missing field or an unexpected type.

[Previous · How TypeScript runs](02-how-typescript-runs.md) · [Next · Check one known record](04-check-one-known-record.md)
