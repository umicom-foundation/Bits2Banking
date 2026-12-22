<!--
Umicom Bits2Banking
File: content/start/visitor-snapshot-c/index.md

PURPOSE:
Introduce the argument array and follow text input through conversion and file reading.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Command-line arguments in C

Most programs can use different input each time you run them. In this chapter you’ll supply three scores on the command line, then give the program a filename and let it read the scores from a file. You will be able to check the answer both ways.

Before you begin, review [the average program](../visitor-recovery-c/index.md) and [arrays, functions and files](../visitor-revision-c/index.md). You should be comfortable with a loop, an array index and the address of a variable.

[Set up the practice files](00-practice.md)

1. [What does main receive?](01-desk-begin.md) · [Script 869](../../videos/scripts/meet-umicom/869-desk-begin.md)
2. [How do I pass a filename that contains a space?](02-desk-show.md) · [Script 870](../../videos/scripts/meet-umicom/870-desk-show.md)
3. [Why is 72 a string here?](03-desk-number.md) · [Script 871](../../videos/scripts/meet-umicom/871-desk-number.md)
4. [Did the conversion use the whole argument?](04-desk-summary.md) · [Script 872](../../videos/scripts/meet-umicom/872-desk-summary.md)
5. [Can a valid integer be an invalid score?](05-desk-backup.md) · [Script 873](../../videos/scripts/meet-umicom/873-desk-backup.md)
6. [How do I average three command-line values?](06-desk-extend.md) · [Script 874](../../videos/scripts/meet-umicom/874-desk-extend.md)
7. [How can the same program open a different file?](07-desk-changes.md) · [Script 875](../../videos/scripts/meet-umicom/875-desk-changes.md)
8. [How do I check a complete file before printing the mean?](08-desk-query.md) · [Script 876](../../videos/scripts/meet-umicom/876-desk-query.md)

## Check your understanding

Why can the same filename pass the argument check and fail the file check? Explain why a score of zero is different from an empty line. Use the last two programs to show which part of the input each one can check.

[Return to the C course](../../lessons/learning-c/index.md)

<!-- The original description is retained with the earlier lesson below.

Choose a local file, find a request by number and verify a separately saved copy.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Use a receipt book from the command line in C

“Which order did Sam mean?” You have two slips in the same name. Start by choosing the file at the prompt. Read both orders, look up the right one and add a new visitor to a separate copy.

At the end you’ll have a small program that can list orders, count badges or find one visitor’s request.

![Choose a filename, list and find orders, count badges, verify a copy and compare the files before combining the commands.](../../assets/illustrations/visitor-snapshot/snapshot-route.png)

[Prepare the practice files](00-practice.md) · [Review the preceding exercise](../visitor-restore-c/08-restore-again.md)

## Start with a filename

- [1. Can I choose a filename when I run the program?](01-desk-begin.md) · [Episode 869](../../videos/scripts/meet-umicom/869-desk-begin.md)
- [2. Which orders are in this file?](02-desk-show.md) · [Episode 870](../../videos/scripts/meet-umicom/870-desk-show.md)
- [3. Which of Sam’s orders did he mean?](03-desk-number.md) · [Episode 871](../../videos/scripts/meet-umicom/871-desk-number.md)
- [4. How much room is left?](04-desk-summary.md) · [Episode 872](../../videos/scripts/meet-umicom/872-desk-summary.md)

### Save a new edition and explain what changed

- [5. Did the copy keep both of Sam’s orders?](05-desk-backup.md) · [Episode 873](../../videos/scripts/meet-umicom/873-desk-backup.md)
- [6. Can I add a visitor without changing the first file?](06-desk-extend.md) · [Episode 874](../../videos/scripts/meet-umicom/874-desk-extend.md)
- [7. Can I find a change if the rows move?](07-desk-changes.md) · [Episode 875](../../videos/scripts/meet-umicom/875-desk-changes.md)
- [8. Can one program answer three questions?](08-desk-query.md) · [Episode 876](../../videos/scripts/meet-umicom/876-desk-query.md)

## Further reading

[Write a text file and read it back](../visitor-revision-c/07-revise-reopen.md). Compare the input count with the number of values read.


-->
<!-- The two C chapters now use one calculation from input to file handling. Previous links are retained for comparison.
## Recover a saved receipt book in C

[Continue with the next chapter](../visitor-recovery-c/index.md). Choose a complete copy using independent slips and check it again after restarting.

-->
