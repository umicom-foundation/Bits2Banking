<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/index.md

PURPOSE:
Teach comparison test exercises in C with worked examples and annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test a file comparison in C

Take a result you can check on paper and turn it into a C test. Start with one change to the title of lesson 43. Then check the [line reader](../long-lines/index.md) with blank lines, long titles and three ways a file can end.

**Start here** · [Prepare the comparison test exercises](00-files.md) · [Test a difference you expect](01-expected-change.md)

## Lessons and practice

### Predict before testing

Check a changed letter, an exact column and the first few reads of a file.

| Lesson | Video script |
| --- | --- |
| [01. Test a difference you expect](01-expected-change.md) | [Episode 529](../../../videos/scripts/meet-umicom/529-expected-change.md) |
| [02. Check the exact byte column](02-check-the-column.md) | [Episode 530](../../../videos/scripts/meet-umicom/530-check-the-column.md) |
| [03. Test empty input and a blank line](03-blank-against-empty.md) | [Episode 531](../../../videos/scripts/meet-umicom/531-blank-against-empty.md) |
| [04. Read the title after a blank line](04-after-the-gap.md) | [Episode 532](../../../videos/scripts/meet-umicom/532-after-the-gap.md) |



### Check one condition at a time

Change the order of the strings and test spaces, tabs and an embedded zero.

| Lesson | Video script |
| --- | --- |
| [05. Put expected results in a table](05-proof-expectations.md) | [Episode 533](../../../videos/scripts/meet-umicom/533-proof-expectations.md) |
| [06. Reverse the order of the strings](06-reverse-the-proof.md) | [Episode 534](../../../videos/scripts/meet-umicom/534-reverse-the-proof.md) |
| [07. Compare a tab with a space](07-tab-at-the-desk.md) | [Episode 535](../../../videos/scripts/meet-umicom/535-tab-at-the-desk.md) |
| [08. Put a zero byte inside the input](08-inside-the-string.md) | [Episode 536](../../../videos/scripts/meet-umicom/536-inside-the-string.md) |



### Keep the cases you need

Check a later match, a long title and the ending before bringing named checks together.

| Lesson | Video script |
| --- | --- |
| [09. Keep checking after a difference](09-read-past-a-change.md) | [Episode 537](../../../videos/scripts/meet-umicom/537-read-past-a-change.md) |
| [10. Check a change at column 74](10-far-column.md) | [Episode 538](../../../videos/scripts/meet-umicom/538-far-column.md) |
| [11. Test three ways a line can end](11-endings-table.md) | [Episode 539](../../../videos/scripts/meet-umicom/539-endings-table.md) |
| [12. Run seven named regression checks](12-proof-suite.md) | [Episode 540](../../../videos/scripts/meet-umicom/540-proof-suite.md) |

[Add a regression check for a trailing space](../../../simple-steps/add-a-proof-check.md)

## Check your understanding

If both orders give the same answer, what else do you need to check before accepting it?

[File and compiler reference](../../../wiki/line-tests.md) · [Continue with Find an extra line in a C course outline](../align-lines/index.md)

<!-- The original description is retained with the earlier lesson below.

Check comparison results against predictions made before running a program.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
