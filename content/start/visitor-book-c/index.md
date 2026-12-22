<!--
Umicom Bits2Banking
File: content/start/visitor-book-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read back an array of scores

Write a sequence of values, reopen the file and verify the order and length.

Number the file lines from one. Number the array positions from zero. Draw an arrow from each line to the array position that the reader checks.

[Prepare the program](00-practice.md) · [Download save_array.c](../../labs/native/c-workshop/save_array.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/save_array/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [What does the verifier expect?](01-book-plan.md) · [Episode 853](../../videos/scripts/meet-umicom/853-book-plan.md)
2. [Where is the number of fields stored?](02-book-save.md) · [Episode 854](../../videos/scripts/meet-umicom/854-book-save.md)
3. [Why write a newline for every value?](03-book-heading.md) · [Episode 855](../../videos/scripts/meet-umicom/855-book-heading.md)
4. [Does a failed write skip the close?](04-book-step.md) · [Episode 856](../../videos/scripts/meet-umicom/856-book-step.md)
5. [When is the local variable safe to use?](05-book-load.md) · [Episode 857](../../videos/scripts/meet-umicom/857-book-load.md)
6. [Can the same values appear in reverse order?](06-book-check.md) · [Episode 858](../../videos/scripts/meet-umicom/858-book-check.md)
7. [How do we detect surplus text?](07-book-add.md) · [Episode 859](../../videos/scripts/meet-umicom/859-book-add.md)
8. [Does reaching the end prove success?](08-book-two.md) · [Episode 860](../../videos/scripts/meet-umicom/860-book-two.md)

## Review

Line 3 is checked against element 2. The reader then checks for extra text. If the values print but verification fails, look for additional characters after the expected fields.

<!-- The original description is retained with the earlier lesson below.

Open two saved lists and find out exactly which receipts changed during the day.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save and reopen a receipt book in C

When you take over at reception, someone hands you two files. “I added one order after lunch,” they tell you. You’ll write the morning file, add the order to a separate copy and open both to check that statement.

![Preview the layout, save two receipts, read the heading and entries, replace the list, add a third order and compare the two files.](../../assets/illustrations/visitor-book/book-route.png)

[Prepare the practice files](00-practice.md) · [Review the preceding exercise](../visitor-slip-c/08-slip-ask.md)

## Understand the file before loading it

- [1. How will the reader know how many orders to expect?](01-book-plan.md) · [Episode 853](../../videos/scripts/meet-umicom/853-book-plan.md)
- [2. Can I save both orders together?](02-book-save.md) · [Episode 854](../../videos/scripts/meet-umicom/854-book-save.md)
- [3. Can I trust the number on the second line?](03-book-heading.md) · [Episode 855](../../videos/scripts/meet-umicom/855-book-heading.md)
- [4. Where does the second receipt start?](04-book-step.md) · [Episode 856](../../videos/scripts/meet-umicom/856-book-step.md)

### Reopen the whole book and compare the entries

- [5. When is it safe to replace the book on screen?](05-book-load.md) · [Episode 857](../../videos/scripts/meet-umicom/857-book-load.md)
- [6. Are these the two receipts we meant to save?](06-book-check.md) · [Episode 858](../../videos/scripts/meet-umicom/858-book-check.md)
- [7. How can I keep the morning copy?](07-book-add.md) · [Episode 859](../../videos/scripts/meet-umicom/859-book-add.md)
- [8. Can we prove that only one order was added?](08-book-two.md) · [Episode 860](../../videos/scripts/meet-umicom/860-book-two.md)

## Check a damaged receipt file in C

[Continue with the next chapter](../visitor-restore-c/index.md). Read incomplete practice files and check both the explanation and the order still on screen.

-->
