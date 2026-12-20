<!--
Umicom Bits2Banking
File: content/start/computer-to-c/logic-gates-and-a-backup.md

PURPOSE:
Teach beginners how to use and check truth tables through a file backup example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Logic gates and a file backup

You can describe some checks with just two answers. Write 1 for yes and 0 for no. A **logic gate** is a circuit that follows a rule to turn one or more input bits into an output bit. Software can follow the same rules.

Suppose you want to make copies of two project files on a backup drive. Work through the checks on paper or follow the example screens. If binary place values are new to you, [read the number systems lesson](04-number-systems.md) first.

## AND checks that both answers are yes

Before copying a 12 MB file, ask two questions. Can you read the file? Is there enough space on the destination drive? The file is readable, but the drive only has 8 MB free.

1. Write 1 for **Source readable**.
2. Write 0 for **Enough free space**.
3. Find the row that starts with 1 and 0. The result is 0, so wait. A drive with 100 MB free would change the second answer to 1. If the file is still readable, both checks pass.

| Source readable | Enough free space | AND |
| --- | --- | --- |
| 0 | 0 | 0 |
| 0 | 1 | 0 |
| 1 | 0 | 0 |
| 1 | 1 | 1 |

This is a **truth table**. Each row lists one input combination and the output it gives. This table checks whether the copy can start. Check what happened during the copy separately.

[Read the copy-check script with screen mock-ups](../../videos/scripts/meet-umicom/20-when-does-and-say-yes.md)

## OR flags either error

Suppose the backup reads the file and then fails to write the copy. The read error bit is 0 and the write error bit is 1. OR gives 1, so the backup report shows an alert. If a batch records both kinds of error, the alert still has one bit set. The log can list the individual errors.

| Read error | Write error | OR |
| --- | --- | --- |
| 0 | 0 | 0 |
| 0 | 1 | 1 |
| 1 | 0 | 1 |
| 1 | 1 | 1 |

[Read the error alert script](../../videos/scripts/meet-umicom/21-when-does-or-say-yes.md)

## NOT finds files still due

For each scheduled file in this practice job, **Copied** is 1 once a copy finishes successfully and 0 while the copy is due. If notes.txt has Copied 0, NOT gives To copy 1 and the file stays in the list. After a successful copy, Copied becomes 1, To copy becomes 0 and the file leaves the list.

| Copied | NOT Copied, or To copy |
| --- | --- |
| 0 | 1 |
| 1 | 0 |

[Read the copy list script](../../videos/scripts/meet-umicom/22-what-does-not-flip.md)

## XOR and AND count two files

Say notes.txt and layout.txt both have **To copy** set to 1. Add one plus one in binary. You need a 0 in the ones place and a 1 carried into the twos place. The result `10` is two.

- XOR gives 1 when exactly one input is 1. Use it for the digit in the ones place.
- AND gives 1 when both inputs are 1. Use it for the carry into the twos place.

| notes.txt due | layout.txt due | Carry from AND | Sum bit from XOR | Binary count |
| --- | --- | --- | --- | --- |
| 0 | 0 | 0 | 0 | `00` |
| 0 | 1 | 0 | 1 | `01` |
| 1 | 0 | 0 | 1 | `01` |
| 1 | 1 | 1 | 0 | `10` |

A circuit that does this for two input bits is called a **half adder**. It has no incoming carry. When layout.txt finishes copying, try its new input pair, 1 and 0. XOR gives sum 1 and AND gives carry 0. Read the carry first, then the sum. The count is `01`, or one file due.

## When a third bit arrives

Suppose each folder has three files. In binary that's `11` in each folder. Adding the two rightmost bits gives `10`. The zero stays in the ones column. The one goes into the twos column, where the two folders already contribute a 1 each. That column now needs three inputs.

[Add the two folders with a full adder](05a-full-adder.md) or [follow the complete file count](from-counts-to-memory.md).

[Read the half-adder script](../../videos/scripts/meet-umicom/23-how-do-gates-add-two-bits.md) · [Continue with binary addition](05-add-binary.md)

