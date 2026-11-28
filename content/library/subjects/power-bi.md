<!--
Umicom Bits2Banking
File: content/library/subjects/power-bi.md

PURPOSE:
Power BI tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Power BI tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A card shows one summary number. Choosing a sum, count or average changes what that number means. A label giving the unit helps a reader interpret the result.

## Choose between a count and a sum

1. In Power BI Desktop use Enter data to create a table named Sessions, with an Attendees column containing 2, 4 and 6.
2. Set the column type to whole number.
3. Create the measure below and place it on a card.

```text
Total attendees = SUM(Sessions[Attendees])
```

The card shows 12. Counting the rows instead would show 3, the number of sessions. Give the card a title that tells the reader which number it represents.

[Follow the second worked example](../../courses/projects/read-a-small-dataset.html#power-bi) · [Add posted cents in a spreadsheet](../../lessons/04-web/practical-web-and-data-foundations/05-add-posted-cents-in-a-spreadsheet.md) · [Subject tutorials](index.md)
