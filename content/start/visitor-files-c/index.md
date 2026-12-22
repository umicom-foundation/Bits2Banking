<!--
Umicom Bits2Banking
File: content/start/visitor-files-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a line of text from a file

Trace a line through a temporary text sample and a bounded character array.

Draw the two lines exactly as entered. Mark the newline after each. Now count the visible characters without those two separators.

[Prepare the program](00-practice.md) · [Download text_fields.c](../../labs/native/c-workshop/text_fields.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/text_fields/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Where is the sample saved?](01-open-list.md) · [Episode 581](../../videos/scripts/meet-umicom/581-open-list.md)
2. [What separates two lines?](02-number-list.md) · [Episode 582](../../videos/scripts/meet-umicom/582-number-list.md)
3. [How can we read what we just wrote?](03-first-pair.md) · [Episode 583](../../videos/scripts/meet-umicom/583-first-pair.md)
4. [How long can a complete line be?](04-file-queue.md) · [Episode 584](../../videos/scripts/meet-umicom/584-file-queue.md)
5. [Does the second read append to the first?](05-locate-answer.md) · [Episode 585](../../videos/scripts/meet-umicom/585-locate-answer.md)
6. [What if the final newline is missing?](06-choose-list.md) · [Episode 586](../../videos/scripts/meet-umicom/586-choose-list.md)
7. [Why measure after trimming?](07-keep-list.md) · [Episode 587](../../videos/scripts/meet-umicom/587-keep-list.md)
8. [How do we recognise a clean finish?](08-find-visitor.md) · [Episode 588](../../videos/scripts/meet-umicom/588-find-visitor.md)

## Review

The first length is three and the second is four. A nonzero exit can mean a line failed the newline check.

<!-- The original description is retained with the earlier lesson below.

Read a list of name and quantity pairs, report the first bad field and ask a question at the terminal.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a visitor list in C

Sara has sent a text file with two requests. You want to check the list before anyone types the same names again. You'll open the file, read each pair of lines and find the exact line to correct when a quantity looks wrong. Then you'll type a name at the keyboard to look up a request.

These lessons follow [Two visitors at the desk](../visitor-rows-c/index.md). If you haven't used the keyboard examples before, [start with a single name](../reading-input-c/01-name-preview.md).

![Six steps from opening the file to asking a question about a checked list.](../../assets/illustrations/visitor-files/file-route.png)

[Prepare the three practice files](00-practice.md)

### From lines to requests


- [1. Open the list without changing it](01-open-list.md) · [Episode 581](../../videos/scripts/meet-umicom/581-open-list.md)
- [2. See the line that looks empty](02-number-list.md) · [Episode 582](../../videos/scripts/meet-umicom/582-number-list.md)
- [3. Read two lines as one request](03-first-pair.md) · [Episode 583](../../videos/scripts/meet-umicom/583-first-pair.md)
- [4. Read every request and count the badges](04-file-queue.md) · [Episode 584](../../videos/scripts/meet-umicom/584-file-queue.md)

### Check the file before replacing the list

- [5. Point to the line that needs attention](05-locate-answer.md) · [Episode 585](../../videos/scripts/meet-umicom/585-locate-answer.md)
- [6. Choose a filename when you run the program](06-choose-list.md) · [Episode 586](../../videos/scripts/meet-umicom/586-choose-list.md)
- [7. Keep the current list if a replacement fails](07-keep-list.md) · [Episode 587](../../videos/scripts/meet-umicom/587-keep-list.md)
- [8. Ask the keyboard a question about a file](08-find-visitor.md) · [Episode 588](../../videos/scripts/meet-umicom/588-find-visitor.md)

## Ask another question

[Run a visitor menu in C](../visitor-menu-c/index.md). Ask for a second name without reopening the file. Add commands to list the desk, try a reload and finish.

-->
