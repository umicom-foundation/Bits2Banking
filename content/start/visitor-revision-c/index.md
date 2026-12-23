<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/index.md

PURPOSE:
Guide the reader through Calculations, loops, arrays and files in C with matching screen demonstrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Calculations, loops, arrays and files in C

You’ve calculated an average using three variables. How would you keep all three values, revisit the second and calculate the same result after closing the program?

Start with [the first C program](../visitor-recovery-c/index.md) if you haven’t used the compiler yet. The exercises below use the scores 72, 73 and 33 from Harvard’s CS50 lesson on arrays. You can check every version against the same sum of 178.

Read the code before running it. Each lesson changes one part of the calculation. You’ll finish with two separate programs, one that saves the numbers and one that reads them.

![Learn to calculate the mean, store the inputs in an array and save and reopen the numbers.](../../assets/illustrations/c-average/scores-route.png)

## Lessons and video scripts

[Prepare your computer](00-practice.md)

1. [Why does C give two answers for the same division?](01-revise-orders.md) · [Episode 885](../../videos/scripts/meet-umicom/885-revise-orders.md)
2. [How do we know whether the input is complete?](02-revise-draft.md) · [Episode 886](../../videos/scripts/meet-umicom/886-revise-draft.md)
3. [How does a while loop keep track of the total?](03-revise-agree.md) · [Episode 887](../../videos/scripts/meet-umicom/887-revise-agree.md)
4. [Where does an array store the three scores?](04-revise-limits.md) · [Episode 888](../../videos/scripts/meet-umicom/888-revise-limits.md)
5. [When does a for loop move to the next element?](05-revise-show.md) · [Episode 889](../../videos/scripts/meet-umicom/889-revise-show.md)
6. [What information does a function need?](06-revise-save.md) · [Episode 890](../../videos/scripts/meet-umicom/890-revise-save.md)
7. [How do we write one score per line?](07-revise-reopen.md) · [Episode 891](../../videos/scripts/meet-umicom/891-revise-reopen.md)
8. [Can we recover the same mean from the file?](08-revise-repeat.md) · [Episode 892](../../videos/scripts/meet-umicom/892-revise-repeat.md)

[Review and practise](check-changes.md) · [Learning C](../../lessons/learning-c/index.md)

## Building a C program in several files

Once you can read the scores back, use one function to calculate the mean in two programs. Begin with the header. Each step uses the files you saved in the previous one.

1. [What does main need to know about mean?](09-mean-header.md) · [Episode 893](../../videos/scripts/meet-umicom/893-mean-header.md)
2. [What does gcc -c produce?](10-mean-objects.md) · [Episode 894](../../videos/scripts/meet-umicom/894-mean-objects.md)
3. [Why does the linker still need mean?](11-mean-link.md) · [Episode 895](../../videos/scripts/meet-umicom/895-mean-link.md)
4. [Can the file reader use the same calculation?](12-mean-reader.md) · [Episode 896](../../videos/scripts/meet-umicom/896-mean-reader.md)
5. [How does Make build two programs?](13-mean-make.md) · [Episode 897](../../videos/scripts/meet-umicom/897-mean-make.md)
6. [Which files need to be rebuilt?](14-mean-rebuild.md) · [Episode 898](../../videos/scripts/meet-umicom/898-mean-rebuild.md)
7. [How does CMake describe a library?](15-mean-cmake.md) · [Episode 899](../../videos/scripts/meet-umicom/899-mean-cmake.md)
8. [When does a program need its shared library?](16-mean-shared.md) · [Episode 900](../../videos/scripts/meet-umicom/900-mean-shared.md)

## Defined data types, typedef, enums and structures

What did we lose when we printed the average to two decimal places? Keep the sum and the count together, compare two fractions and return the result of a calculation to another function. Each program uses the same three scores.

1. [Where does the type name size_t come from?](17-score-types.md) · [Episode 901](../../videos/scripts/meet-umicom/901-score-types.md)
2. [What does typedef give us?](18-score-alias.md) · [Episode 902](../../videos/scripts/meet-umicom/902-score-alias.md)
3. [How does an enum name an array position?](19-score-index.md) · [Episode 903](../../videos/scripts/meet-umicom/903-score-index.md)
4. [What should happen when the count is zero?](20-mean-status.md) · [Episode 904](../../videos/scripts/meet-umicom/904-mean-status.md)
5. [How can we keep the fraction 178/3?](21-fraction.md) · [Episode 905](../../videos/scripts/meet-umicom/905-fraction.md)
6. [How do we set structure members by name?](22-initialise-members.md) · [Episode 906](../../videos/scripts/meet-umicom/906-initialise-members.md)
7. [Does changing a copy change the original?](23-copy-fraction.md) · [Episode 907](../../videos/scripts/meet-umicom/907-copy-fraction.md)
8. [Can a function return a status and a mean?](24-return-mean.md) · [Episode 908](../../videos/scripts/meet-umicom/908-return-mean.md)

<!-- The original description is retained with the earlier lesson below.

Identify a receipt by number, check the old details and save an approved correction separately.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Change a saved order in C

“It’s the order for Adam. He’d like four instead of two.” You look at the list and find two orders for Adam. Which one did he mean?

Use the number on his receipt to prepare a change. Show both quantities before you save the new book. Then close the program, come back to the desk and check the two files.

![Identify the order, copy its details, check the change, review both values, save and reopen the book.](../../assets/illustrations/visitor-revision/revision-route.png)

[Set up the practice folder](00-practice.md) · [Review the previous exercise](../visitor-recovery-c/08-recover-close.md)

## Read the order and make a draft

- [1. Which of Adam’s orders should change?](01-revise-orders.md) · [Episode 885](../../videos/scripts/meet-umicom/885-revise-orders.md)
- [2. Can we show a change without saving it?](02-revise-draft.md) · [Episode 886](../../videos/scripts/meet-umicom/886-revise-draft.md)
- [3. Does the slip still agree with the book?](03-revise-agree.md) · [Episode 887](../../videos/scripts/meet-umicom/887-revise-agree.md)
- [4. Is the new quantity allowed?](04-revise-limits.md) · [Episode 888](../../videos/scripts/meet-umicom/888-revise-limits.md)

### Approve the change and check the new file

- [5. What exactly will the visitor approve?](05-revise-show.md) · [Episode 889](../../videos/scripts/meet-umicom/889-revise-show.md)
- [6. Can we save the change and keep the first file?](06-revise-save.md) · [Episode 890](../../videos/scripts/meet-umicom/890-revise-save.md)
- [7. Will the change survive a restart?](07-revise-reopen.md) · [Episode 891](../../videos/scripts/meet-umicom/891-revise-reopen.md)
- [8. What if someone brings the old request back?](08-revise-repeat.md) · [Episode 892](../../videos/scripts/meet-umicom/892-revise-repeat.md)

## Practise with CTest

[Did the preview change a file?](check-changes.md). Find out how the checks spot an unexpected file and a lost draft.

-->
