<!--
Umicom Bits2Banking
File: content/start/computer-to-c/logic-gates-and-a-backup.md

PURPOSE:
Build truth tables for AND, OR, NOT and XOR and connect a carry bit to a half adder.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Logic gates and binary addition

How can a circuit add 1 and 1 if each output wire carries just one bit? We’ll work out what two output wires must do. One will give the digit to write down. The other will give the carry.

A **logic gate** is a circuit that follows a rule. We describe each input and output using 0 or 1. A **truth table** lists all possible inputs and the output for each. You can do this exercise on paper.

## AND

Give the inputs the labels A and B. For each value of A, write both possible values of B. Read across the rows to check that no pair is missing.

![The input pairs are 00, 01, 10 and 11.](../../assets/illustrations/digital-logic/logic-and-1.png)

*Read across each row. The highlighted pair has A equal to 1 and B equal to 0.*

AND produces 1 only when **both** inputs are 1. Start with the pair 10. The first input is 1, the second is 0, so the output is 0. Now change the second input to 1.

![Only the final pair, 11, produces an AND output of one.](../../assets/illustrations/digital-logic/logic-and-2.png)

*Both inputs must be one. This is the carry rule when we add just two bits.*

Keep the last row in mind. It’s the only case where adding these two bits produces a carry. [Follow the AND demonstration](../../videos/scripts/meet-umicom/20-when-does-and-say-yes.md).

## OR

OR produces 1 when **at least one** input is 1. Fill in the same four rows again. Write 0 for 00. In each remaining row, find a 1 before you write the result.

![OR produces zero, one, one, one for the four input pairs.](../../assets/illustrations/digital-logic/logic-or-1.png)

*At least one input must be one. The second row already meets that condition.*

If you were given an unknown gate and told it was either AND or OR, which pair would distinguish them? Try 01 or 10. Either input pair gives 0 with AND and 1 with OR. Testing only 00 and 11 wouldn’t distinguish the gates.

![With one high input, AND gives zero and OR gives one.](../../assets/illustrations/digital-logic/logic-or-2.png)

*The gates disagree when exactly one input is one.*

[Follow the OR demonstration](../../videos/scripts/meet-umicom/21-when-does-or-say-yes.md)

## NOT

NOT takes **one** input. It changes 0 to 1 and 1 to 0. The circuit is called an **inverter**.

![Zero becomes one. One becomes zero.](../../assets/illustrations/digital-logic/logic-not-1.png)

*An inverter has one input. It exchanges zero and one.*

A processor may need to know whether a result is zero. Start with a two-bit result, A and B. Combine the two bits with OR. Now invert that answer. The combination is called NOR.

![Inverting the OR result identifies the zero input pair.](../../assets/illustrations/digital-logic/logic-not-2.png)

*Only the first row has no set bits. The final output marks that row with a one.*

**Try it.** For 10, OR gives 1 and the inverter changes it to 0. For 00, OR gives 0 and the inverter changes it to 1. A 1 on this output tells us the input number was zero.

[Follow the inverter demonstration](../../videos/scripts/meet-umicom/22-what-does-not-flip.md)

## Half adder

The sum of two ones is two. In binary, two is `10`. The right-hand digit must therefore be **0** when the inputs are both 1. OR would give 1 in that row. **Exclusive OR**, written XOR, gives 1 when the two input bits differ.

![OR and XOR disagree for the input pair 11. Only XOR gives the low bit of the sum.](../../assets/illustrations/digital-logic/logic-half-1.png)

*When both inputs are one, the low bit of their sum must be zero.*

Use XOR to produce the sum bit and AND to produce the carry. A circuit with these two inputs and two outputs is called a **half adder**.

| A | B | Carry (AND) | Sum bit (XOR) | Result in binary |
| --- | --- | --- | --- | --- |
| 0 | 0 | 0 | 0 | `00` |
| 0 | 1 | 0 | 1 | `01` |
| 1 | 0 | 0 | 1 | `01` |
| 1 | 1 | 1 | 0 | `10` |

![AND produces the carry and XOR produces the sum. Adding one and one gives binary 10.](../../assets/illustrations/digital-logic/logic-half-2.png)

*The carry has weight two. The sum bit has weight one. Together 10 represents two.*

## Check your understanding

Read the last row as two place values. One two and no units make two. Swapping the wires would give `01`, which means one. Label the carry and sum separately on your drawing.

What if a carry also comes **into** this column? A half adder only accepts two bits. The [full adder](05a-full-adder.md) accepts all three.

[Read episode 23](../../videos/scripts/meet-umicom/23-how-do-gates-add-two-bits.md) · [Previous · Number systems](04-number-systems.md) · [Next · Add two binary numbers](05-add-binary.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Teach beginners how to use and check truth tables through a file backup example.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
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


-->
