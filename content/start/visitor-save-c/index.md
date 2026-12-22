<!--
Umicom Bits2Banking
File: content/start/visitor-save-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a table of scores as text

Write an index and an integer on each line and check the output stream.

Launch the program from an empty practice folder. Open the saved file in a plain text editor. Match the first number on each line to a position in the array.

[Prepare the program](00-practice.md) · [Download write_table.c](../../labs/native/c-workshop/write_table.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/write_table/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Which file will the program create?](01-two-lines.md) · [Episode 677](../../videos/scripts/meet-umicom/677-two-lines.md)
2. [What protects an earlier result?](02-new-slip.md) · [Episode 678](../../videos/scripts/meet-umicom/678-new-slip.md)
3. [How is open failure detected?](03-reopen-slip.md) · [Episode 679](../../videos/scripts/meet-umicom/679-reopen-slip.md)
4. [How many rows should appear?](04-save-pair.md) · [Episode 680](../../videos/scripts/meet-umicom/680-save-pair.md)
5. [Which value comes first?](05-refuse-pair.md) · [Episode 681](../../videos/scripts/meet-umicom/681-refuse-pair.md)
6. [What happens when a write fails?](06-compare-slips.md) · [Episode 682](../../videos/scripts/meet-umicom/682-compare-slips.md)
7. [Can closing change the outcome?](07-confirm-copy.md) · [Episode 683](../../videos/scripts/meet-umicom/683-confirm-copy.md)
8. [Does the exit status agree with the message?](08-verify-copy.md) · [Episode 684](../../videos/scripts/meet-umicom/684-verify-copy.md)

## Review

The last line contains 2 followed by 33. If creation fails, keep the old file and try a fresh folder.

<!-- The original description is retained with the earlier lesson below.

Save new text files, handle refusal, ask before writing a correction and read back every ticket.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save a corrected visitor list in C

You’ve checked Alison’s correction. How can you save it for someone else to open tomorrow and still keep the list you received?

![Write one request in two lines, save it under a new name, reopen it, compare all the rows and check a correction.](../../assets/illustrations/visitor-save/save-route.png)

[Prepare a practice folder](00-practice.md) · [Review the preview](../visitor-counts-c/08-correct-quantity.md)

### Give each request a place in a text file

- [1. Arrange one request on two lines](01-two-lines.md) · [Episode 677](../../videos/scripts/meet-umicom/677-two-lines.md)
- [2. Save a request without replacing an earlier file](02-new-slip.md) · [Episode 678](../../videos/scripts/meet-umicom/678-new-slip.md)
- [3. Reopen the saved request in C](03-reopen-slip.md) · [Episode 679](../../videos/scripts/meet-umicom/679-reopen-slip.md)
- [4. Save two requests in their original order](04-save-pair.md) · [Episode 680](../../videos/scripts/meet-umicom/680-save-pair.md)

### Refuse damaged rows and check a correction

- [5. Catch a damaged row before creating a file](05-refuse-pair.md) · [Episode 681](../../videos/scripts/meet-umicom/681-refuse-pair.md)
- [6. Find the first request that changed](06-compare-slips.md) · [Episode 682](../../videos/scripts/meet-umicom/682-compare-slips.md)
- [7. Ask before saving a correction](07-confirm-copy.md) · [Episode 683](../../videos/scripts/meet-umicom/683-confirm-copy.md)
- [8. Check every ticket in the saved copy](08-verify-copy.md) · [Episode 684](../../videos/scripts/meet-umicom/684-verify-copy.md)

## Make the same choice in a window

[Review a badge order in a GTK window](../visitor-review-c/index.md). Give the operator controls to try a change, reset it and check a new copy.

-->
