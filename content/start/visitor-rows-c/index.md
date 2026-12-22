<!--
Umicom Bits2Banking
File: content/start/visitor-rows-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Store scores in an array of structures

Read and update a single field while keeping each score with its position.

Write three rows with the number on the left and the score on the right. Circle the middle score. Keep a separate copy of the middle row before making the change.

[Prepare the program](00-practice.md) · [Download score_rows.c](../../labs/native/c-workshop/score_rows.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/score_rows/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [What makes two numbers one record?](01-shared-line.md) · [Episode 573](../../videos/scripts/meet-umicom/573-shared-line.md)
2. [Which number labels the score?](02-separate-names.md) · [Episode 574](../../videos/scripts/meet-umicom/574-separate-names.md)
3. [What do the inner braces mean?](03-badge-fields.md) · [Episode 575](../../videos/scripts/meet-umicom/575-badge-fields.md)
4. [How do we count records?](04-replace-request.md) · [Episode 576](../../videos/scripts/meet-umicom/576-replace-request.md)
5. [Does a saved structure change later?](05-two-requests.md) · [Episode 577](../../videos/scripts/meet-umicom/577-two-requests.md)
6. [Which field changes?](06-matching-names.md) · [Episode 578](../../videos/scripts/meet-umicom/578-matching-names.md)
7. [Can two rows now show the same score?](07-ticket-edit.md) · [Episode 579](../../videos/scripts/meet-umicom/579-ticket-edit.md)
8. [Can we restore the previous score?](08-broken-pair.md) · [Episode 580](../../videos/scripts/meet-umicom/580-broken-pair.md)

## Review

After the edit two scores agree, but the original middle value is still available. Check that you saved the row before changing its value.

<!-- The original description is retained with the earlier lesson below.

Follow two visitor requests from keyboard input to a checked edit and an incomplete file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Two visitors at the desk

Islam types her name. Sara types hers. Both badges say Sara. Where did the first name go?

You'll reproduce that mistake and fix it. Then you'll keep a quantity with each name, find a visitor in a list and check that a refused edit leaves the previous request alone. The examples use practice names and keep the desk in memory. Closing a program ends that session.

If this is your first C program, [prepare the compiler and run a short example](../first-workspace/index.md). For a refresher on complete lines and quantities, [read user input in C](../reading-input-c/index.md).

![Course map from two labels pointing at the same name to checking a file that ends halfway through a request.](../../assets/illustrations/visitor-rows/rows-route.png)

[Set up the practice files](00-practice.md)

### Keep the details together


- [1. Why do both badges say Sara?](01-shared-line.md) · [Episode 573](../../videos/scripts/meet-umicom/573-shared-line.md)
- [2. Keep each answer in its own array](02-separate-names.md) · [Episode 574](../../videos/scripts/meet-umicom/574-separate-names.md)
- [3. Keep the name and quantity together](03-badge-fields.md) · [Episode 575](../../videos/scripts/meet-umicom/575-badge-fields.md)
- [4. Check both answers before replacing a badge](04-replace-request.md) · [Episode 576](../../videos/scripts/meet-umicom/576-replace-request.md)

### Look after the list

- [5. Stop when both places are full](05-two-requests.md) · [Episode 577](../../videos/scripts/meet-umicom/577-two-requests.md)
- [6. Find everyone who gave the same name](06-matching-names.md) · [Episode 578](../../videos/scripts/meet-umicom/578-matching-names.md)
- [7. Change the right request](07-ticket-edit.md) · [Episode 579](../../videos/scripts/meet-umicom/579-ticket-edit.md)
- [8. What if the input stops after the name?](08-broken-pair.md) · [Episode 580](../../videos/scripts/meet-umicom/580-broken-pair.md)

## Work with a saved list

[Read a visitor list in C](../visitor-files-c/index.md). Open Sara’s file, find a missing quantity and keep the original desk if a replacement fails.

-->
