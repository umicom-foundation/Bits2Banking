<!--
Umicom Bits2Banking
File: content/start/visitor-restore-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Validate complete lines before storing scores

Keep a partial file from replacing an array of previously checked values.

Draw two rows of three cells. Leave the receiving row at zero while you check each line. Move the values only after the final read confirms the end.

[Prepare the program](00-practice.md) · [Download check_lines.c](../../labs/native/c-workshop/check_lines.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/check_lines/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [What should remain after a failed read?](01-restore-empty.md) · [Episode 861](../../videos/scripts/meet-umicom/861-restore-empty.md)
2. [Where are the first two values held?](02-restore-heading.md) · [Episode 862](../../videos/scripts/meet-umicom/862-restore-heading.md)
3. [Why reserve four bytes for two digits?](03-restore-cut.md) · [Episode 863](../../videos/scripts/meet-umicom/863-restore-cut.md)
4. [When should we inspect the buffer?](04-restore-twice.md) · [Episode 864](../../videos/scripts/meet-umicom/864-restore-twice.md)
5. [How does a one-digit line fail?](05-restore-name.md) · [Episode 865](../../videos/scripts/meet-umicom/865-restore-name.md)
6. [Why require a newline at the end?](06-restore-lines.md) · [Episode 866](../../videos/scripts/meet-umicom/866-restore-lines.md)
7. [How do two characters become an integer?](07-restore-end.md) · [Episode 867](../../videos/scripts/meet-umicom/867-restore-end.md)
8. [Can a fourth line slip through?](08-restore-again.md) · [Episode 868](../../videos/scripts/meet-umicom/868-restore-again.md)

## Review

With complete input the three values move together. With an incomplete line the receiving row remains unchanged. If even the last pair of digits is refused, check for the required final newline.

<!-- The original description is retained with the earlier lesson below.

Read incomplete practice files and check both the explanation and the order still on screen.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a damaged receipt file in C

Your program opens the book you wrote yourself. What does it do with a blank page, a missing quantity or two entries with the same number?

Try one problem at a time. Each example writes small local samples with invented names. Before you read a file, predict both the message and the name that should remain on screen.

![Compare empty files, headers, partial rows, duplicates, hidden characters and the corrected receipt.](../../assets/illustrations/visitor-restore/restore-route.png)

[Prepare the practice files](00-practice.md) · [Review the preceding exercise](../visitor-book-c/08-book-two.md)

## Find the first problem

- [1. Is an empty file an empty receipt book?](01-restore-empty.md) · [Episode 861](../../videos/scripts/meet-umicom/861-restore-empty.md)
- [2. Which line should I check first?](02-restore-heading.md) · [Episode 862](../../videos/scripts/meet-umicom/862-restore-heading.md)
- [3. What if the file stops after Sam’s name?](03-restore-cut.md) · [Episode 863](../../videos/scripts/meet-umicom/863-restore-cut.md)
- [4. Why refuse the same order twice in a file?](04-restore-twice.md) · [Episode 864](../../videos/scripts/meet-umicom/864-restore-twice.md)

### Look beyond the visible letters

- [5. Why did the name stop at Dana?](05-restore-name.md) · [Episode 865](../../videos/scripts/meet-umicom/865-restore-name.md)
- [6. It looks the same in my editor. What changed?](06-restore-lines.md) · [Episode 866](../../videos/scripts/meet-umicom/866-restore-lines.md)
- [7. Do we really need to read past END?](07-restore-end.md) · [Episode 867](../../videos/scripts/meet-umicom/867-restore-end.md)
- [8. Can a repaired file pass the same check?](08-restore-again.md) · [Episode 868](../../videos/scripts/meet-umicom/868-restore-again.md)

## Command-line arguments in C

[Read arguments in C](../visitor-snapshot-c/index.md). First display the text the shell supplied. Then pass a filename and check that the program can read the file.


-->
<!-- Teach argument handling with the same three numbers used in the average program. The earlier exercise remains in source for comparison.
## Use a receipt book from the command line in C

[Continue with the next chapter](../visitor-snapshot-c/index.md). Choose a local file, find a request by number and verify a separately saved copy.

-->
