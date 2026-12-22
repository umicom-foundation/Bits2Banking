<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/index.md

PURPOSE:
Check comparison results against predictions made before running a program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Testing a file comparison in C

Adam points to the word Left on the sign for the lift. It has a tick beside it. The sign is wrong. So what earned the tick?

![An approved lift sign and a second sign with the word Left instead.](../../../assets/illustrations/office-video/checks-expected-change-desk.png)

In the [last lesson](../long-lines/12-review-lines.md) you checked the printer’s work. Now you will check the program. You will put a mistake into a sample on purpose and write down exactly what you expect the program to find.

1. [Prepare the support files](00-files.md). You can use your existing C compiler.
2. [Test one change](01-expected-change.md). Watch for two separate answers on your screen.
3. Keep your practice copies. In the last lesson you will give six cases to one program and add a seventh yourself.

The terminal pictures illustrate the steps. Some show a deliberate wrong prediction. Read the caption before you change your program.

## Check your prediction

Introduce one change. Check its position, the next pair of lines and the end of the two files.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 529 | [Test a change you made on purpose](01-expected-change.md) | [How can a difference be a pass?](../../../videos/scripts/meet-umicom/529-expected-change.md) |
| 530 | [Check the column as well as the reply](02-check-the-column.md) | [What if the program points at the wrong letter?](../../../videos/scripts/meet-umicom/530-check-the-column.md) |
| 531 | [Test the smallest possible pair of files](03-blank-against-empty.md) | [Is a blank line the same as an empty file?](../../../videos/scripts/meet-umicom/531-blank-against-empty.md) |
| 532 | [Check a sequence of replies](04-after-the-gap.md) | [Will the next photograph still match?](../../../videos/scripts/meet-umicom/532-after-the-gap.md) |

## Keep the examples you will need again

Give the same helper a series of different cases. Swap the files and try a tab or an embedded zero.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 533 | [Give a reusable check your own predictions](05-proof-expectations.md) | [Do I have to write that loop every time?](../../../videos/scripts/meet-umicom/533-proof-expectations.md) |
| 534 | [Check a comparison in both directions](06-reverse-the-proof.md) | [What changes if I swap the files?](../../../videos/scripts/meet-umicom/534-reverse-the-proof.md) |
| 535 | [Check what a tab does to a caption](07-tab-at-the-desk.md) | [Why did the text line up in one editor and move in another?](../../../videos/scripts/meet-umicom/535-tab-at-the-desk.md) |
| 536 | [Test a zero byte inside a sample](08-inside-the-string.md) | [Where did the rest of the sign go?](../../../videos/scripts/meet-umicom/536-inside-the-string.md) |

## Check the limits

Decide what to report when two problems occur together. Prepare a long line, check four endings and run six checks with one command.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 537 | [Check for invalid input after a difference](09-read-past-a-change.md) | [If we have found the mistake, why keep reading?](../../../videos/scripts/meet-umicom/537-read-past-a-change.md) |
| 538 | [Place a change at a known distant column](10-far-column.md) | [How can I test a long line without typing it?](../../../videos/scripts/meet-umicom/538-far-column.md) |
| 539 | [Turn a decision table into C test cases](11-endings-table.md) | [Can I keep the rule for line endings in one place?](../../../videos/scripts/meet-umicom/539-endings-table.md) |
| 540 | [Run a small regression suite for the line reader](12-proof-suite.md) | [Which checks should I keep for the next change?](../../../videos/scripts/meet-umicom/540-proof-suite.md) |

[Add a check for a trailing space](../../../simple-steps/add-a-proof-check.md)

## Can one added caption explain three differences?

[Finding an extra line in C](../align-lines/index.md).
