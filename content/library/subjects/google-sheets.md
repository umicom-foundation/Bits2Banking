<!--
Umicom Bits2Banking
File: content/library/subjects/google-sheets.md

PURPOSE:
Google Sheets tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Google Sheets tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

An empty cell can mean that a value has not been reported. A cell containing zero records a real measurement of none. Counting numeric observations preserves that distinction.

## Count only the filled-in sessions

1. In a blank sheet, enter 2 in A1 and 6 in A3.
2. Leave A2 blank.
3. Put the formula below in B1.
4. Then enter 0 in A2.

```text
=COUNT(A1:A3)
```

B1 changes from 2 to 3. A recorded zero is a number. A blank cell could mean the session has yet to be reported.

[Follow the second worked example](../../courses/projects/read-a-small-dataset.html#google-sheets) · [Add posted cents in a spreadsheet](../../lessons/04-web/practical-web-and-data-foundations/05-add-posted-cents-in-a-spreadsheet.md) · [Subject tutorials](index.md)
