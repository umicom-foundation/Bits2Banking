<!--
Umicom Bits2Banking
File: content/start/visitor-command-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Inspect command-line arguments

Predict how quoting changes the strings a program receives.

Run the program with the two quoted arguments. On paper draw one pair of brackets per argument. Count only the characters inside each pair.

[Prepare the program](00-practice.md) · [Download show_arguments.c](../../labs/native/c-workshop/show_arguments.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/show_arguments/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [How does text get into main?](01-desk-words.md) · [Episode 781](../../videos/scripts/meet-umicom/781-desk-words.md)
2. [Why subtract one?](02-desk-space.md) · [Episode 782](../../videos/scripts/meet-umicom/782-desk-space.md)
3. [How can I see the program name?](03-desk-usage.md) · [Episode 783](../../videos/scripts/meet-umicom/783-desk-usage.md)
4. [Why stop before argc?](04-desk-read.md) · [Episode 784](../../videos/scripts/meet-umicom/784-desk-read.md)
5. [What happens to spaces inside quotes?](05-desk-lines.md) · [Episode 785](../../videos/scripts/meet-umicom/785-desk-lines.md)
6. [What do the square brackets reveal?](06-desk-many.md) · [Episode 786](../../videos/scripts/meet-umicom/786-desk-many.md)
7. [Is the final zero included?](07-desk-predict.md) · [Episode 787](../../videos/scripts/meet-umicom/787-desk-predict.md)
8. [Why use a different format for length?](08-desk-cases.md) · [Episode 788](../../videos/scripts/meet-umicom/788-desk-cases.md)

## Review

HI! has three bytes and BYE! has four in ASCII. If the shell interprets punctuation, copy the straight single quotes around the arguments.

<!-- The original description is retained with the earlier lesson below.

Pass file names to main, report line numbers and test the reader with deliberately incomplete and repeated entries.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check files from the command line in C

You've checked the rules for changing a request. Now Islam hands you three files. She wants to know whether the reader still spots a missing quantity and a repeated reference.

You'll start by printing a few words from a command. By the end you can give your program three file names, read the result for each one and find out whether all three answers matched your predictions.

![Read the arguments, quote a name, check the count, open the file, locate a problem and run three checks.](../../assets/illustrations/visitor-command/command-route.png)

[Prepare the practice files](00-practice.md) · [Review the unit tests](../visitor-tests-c/08-check-suite.md)

## Give the program a file name

- [1. What comes after the program name?](01-desk-words.md) · [Episode 781](../../videos/scripts/meet-umicom/781-desk-words.md)
- [2. Keep a file name with spaces together](02-desk-space.md) · [Episode 782](../../videos/scripts/meet-umicom/782-desk-space.md)
- [3. Ask for exactly one file name](03-desk-usage.md) · [Episode 783](../../videos/scripts/meet-umicom/783-desk-usage.md)
- [4. Open the file named in the command](04-desk-read.md) · [Episode 784](../../videos/scripts/meet-umicom/784-desk-read.md)

### Locate problems and check several files

- [5. Which line needs attention?](05-desk-lines.md) · [Episode 785](../../videos/scripts/meet-umicom/785-desk-lines.md)
- [6. Check every file in the command](06-desk-many.md) · [Episode 786](../../videos/scripts/meet-umicom/786-desk-many.md)
- [7. When should a rejected file pass a test?](07-desk-predict.md) · [Episode 787](../../videos/scripts/meet-umicom/787-desk-predict.md)
- [8. Run three file checks with one command](08-desk-cases.md) · [Episode 788](../../videos/scripts/meet-umicom/788-desk-cases.md)

## Check the actual contents

[Check a register against the original slips in C](../visitor-verify-c/index.md). Find out how the wrong list can pass a check.

-->
