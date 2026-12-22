<!--
Umicom Bits2Banking
File: content/start/visitor-register-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read integers from a stream

Distinguish a successful conversion, an invalid field and the end of a stream.

Underline the three groups of digits in the input. Next to each group write the return value of the conversion that reads it.

[Prepare the program](00-practice.md) · [Download scan_stream.c](../../labs/native/c-workshop/scan_stream.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/scan_stream/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Where does the input come from?](01-read-slip.md) · [Episode 725](../../videos/scripts/meet-umicom/725-read-slip.md)
2. [Where does each number end?](02-three-lines.md) · [Episode 726](../../videos/scripts/meet-umicom/726-three-lines.md)
3. [Why return to the start?](03-end-between.md) · [Episode 727](../../videos/scripts/meet-umicom/727-end-between.md)
4. [What does the conversion return?](04-absent-count.md) · [Episode 728](../../videos/scripts/meet-umicom/728-absent-count.md)
5. [Why count inside the loop?](05-two-line-numbers.md) · [Episode 729](../../videos/scripts/meet-umicom/729-two-line-numbers.md)
6. [Can I just retry the failed conversion?](06-file-reference.md) · [Episode 730](../../videos/scripts/meet-umicom/730-file-reference.md)
7. [How can I tell a read error from normal completion?](07-retain-list.md) · [Episode 731](../../videos/scripts/meet-umicom/731-retain-list.md)
8. [When can the program report success?](08-slip-counter.md) · [Episode 732](../../videos/scripts/meet-umicom/732-slip-counter.md)

## Review

Each group gives one assignment. The next attempt reaches the end of the stream. If the first attempt reaches the end straight away, look at the file position.

<!-- The original description is retained with the earlier lesson below.

Read three lines per request, diagnose a repeated reference and keep a working list after a refused load.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a register of requests in C

In the last chapter, the three requests were part of the C program. If Dana changed her order, we'd have to change the program and compile it again.

Here the requests live in a text file. You can edit one quantity and see the new number the next time you run the program.

![Open the file, recognise a request, check the last line, find a repeated number, keep the old list and find a visitor.](../../assets/illustrations/visitor-register/register-route.png)

[Prepare the three requests](00-practice.md) · [Review the printed reference](../visitor-reference-c/08-ask-reference.md)

## Read one request at a time

- [1. Read just the first reference](01-read-slip.md) · [Episode 725](../../videos/scripts/meet-umicom/725-read-slip.md)
- [2. Read the name and quantity with the reference](02-three-lines.md) · [Episode 726](../../videos/scripts/meet-umicom/726-three-lines.md)
- [3. Recognise the end between two requests](03-end-between.md) · [Episode 727](../../videos/scripts/meet-umicom/727-end-between.md)
- [4. Find the field that never arrived](04-absent-count.md) · [Episode 728](../../videos/scripts/meet-umicom/728-absent-count.md)

### Check the list and answer a visitor

- [5. Report both lines of a repeated reference](05-two-line-numbers.md) · [Episode 729](../../videos/scripts/meet-umicom/729-two-line-numbers.md)
- [6. Find a request in the checked file](06-file-reference.md) · [Episode 730](../../videos/scripts/meet-umicom/730-file-reference.md)
- [7. Keep the working list when a replacement fails](07-retain-list.md) · [Episode 731](../../videos/scripts/meet-umicom/731-retain-list.md)
- [8. Look up a visitor at the desk](08-slip-counter.md) · [Episode 732](../../videos/scripts/meet-umicom/732-slip-counter.md)

## Compare the morning and afternoon lists

[Compare two lists of requests in C](../visitor-compare-c/index.md). Follow a request through a change in position and check both versions of the order.

-->
