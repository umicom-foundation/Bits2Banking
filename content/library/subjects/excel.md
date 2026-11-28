<!--
Umicom Bits2Banking
File: content/library/subjects/excel.md

PURPOSE:
Excel tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Excel tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A spreadsheet cell can contain a measured value or a formula. A formula that names a range reads the current values in those cells. Updating an input also updates the total.

## Total a changing column

1. Put 2, 4 and 6 in cells A1 through A3 of a new worksheet.
2. Type the formula in A4.
3. Then change A2 from 4 to 5.

```text
=SUM(A1:A3)
```

A4 first shows 12 and then 13. The range A1:A3 includes all three input cells and ends above the formula.

[Follow the second worked example](../../courses/projects/read-a-small-dataset.html#excel) · [Add posted cents in a spreadsheet](../../lessons/04-web/practical-web-and-data-foundations/05-add-posted-cents-in-a-spreadsheet.md) · [Subject tutorials](index.md)
