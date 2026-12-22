<!--
Umicom Bits2Banking
File: content/start/visitor-compare-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare arrays element by element

Find the first difference between two sequences even when their sums agree.

Write the two arrays one above the other. Compare the first column, then the second. Stop at the first difference.

[Prepare the program](00-practice.md) · [Download compare_arrays.c](../../labs/native/c-workshop/compare_arrays.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/compare_arrays/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Will a total detect a change of order?](01-compare-top-slips.md) · [Episode 733](../../videos/scripts/meet-umicom/733-compare-top-slips.md)
2. [Why pass two lengths?](02-paired-rows.md) · [Episode 734](../../videos/scripts/meet-umicom/734-paired-rows.md)
3. [What does the counter measure?](03-order-fields.md) · [Episode 735](../../videos/scripts/meet-umicom/735-order-fields.md)
4. [How does the loop avoid reading past the end?](04-moved-slip-details.md) · [Episode 736](../../videos/scripts/meet-umicom/736-moved-slip-details.md)
5. [Why print both values?](05-only-before.md) · [Episode 737](../../videos/scripts/meet-umicom/737-only-before.md)
6. [What if one array is shorter?](06-only-after.md) · [Episode 738](../../videos/scripts/meet-umicom/738-only-after.md)
7. [What proves that the two inputs match?](07-account-for-all.md) · [Episode 739](../../videos/scripts/meet-umicom/739-account-for-all.md)
8. [Can the difference be at the last element?](08-request-report.md) · [Episode 740](../../videos/scripts/meet-umicom/740-request-report.md)

## Review

The first pair is equal. The next pair is 73 and 33. If the program reports equality, check whether it compares every position or just the totals.

<!-- The original description is retained with the earlier lesson below.

Match requests by their printed references, check both fields and report requests present in only one file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare two lists of requests in C

Sara saved a list of requests this morning. There's a second list on the desk now. Both have three requests. Did anything change?

You'll read both files without editing them, follow one reference from the bottom to the top and make a short report for the desk. A missing request needs an explanation. The files alone can't tell you who changed it or why.

![Open two files, match by reference, compare fields, check both directions, count the differences and write a report.](../../assets/illustrations/visitor-compare/compare-route.png)

[Prepare both lists](00-practice.md) · [Read one file](../visitor-register-c/08-slip-counter.md)

## Follow one request first

- [1. Do the first rows belong together?](01-compare-top-slips.md) · [Episode 733](../../videos/scripts/meet-umicom/733-compare-top-slips.md)
- [2. Find the same slip in both files](02-paired-rows.md) · [Episode 734](../../videos/scripts/meet-umicom/734-paired-rows.md)
- [3. Check the spelling and quantity separately](03-order-fields.md) · [Episode 735](../../videos/scripts/meet-umicom/735-order-fields.md)
- [4. Tell a move from a change](04-moved-slip-details.md) · [Episode 736](../../videos/scripts/meet-umicom/736-moved-slip-details.md)

### Find unmatched slips and report the changes

- [5. Which requests appear only in the first file?](05-only-before.md) · [Episode 737](../../videos/scripts/meet-umicom/737-only-before.md)
- [6. Which requests appear only in the second file?](06-only-after.md) · [Episode 738](../../videos/scripts/meet-umicom/738-only-after.md)
- [7. Check that the totals account for both lists](07-account-for-all.md) · [Episode 739](../../videos/scripts/meet-umicom/739-account-for-all.md)
- [8. Write a report the desk can check](08-request-report.md) · [Episode 740](../../videos/scripts/meet-umicom/740-request-report.md)

## Before changing an order

[Check a proposed change in C](../visitor-recheck-c/index.md). Take the number on the slip back to the latest list and check whether your proposed edit still makes sense.

-->
