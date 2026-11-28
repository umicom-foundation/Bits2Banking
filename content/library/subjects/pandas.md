<!--
Umicom Bits2Banking
File: content/library/subjects/pandas.md

PURPOSE:
Pandas tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Pandas tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A filter keeps rows that meet a condition. Including an equals sign changes whether a row exactly at the threshold belongs in the result.

## Keep only sessions with four or more attendees

1. In Python with pandas installed, create the series, select its qualifying values and print them as a list.

```text
import pandas as pd
counts = pd.Series([2, 4, 6])
print(counts[counts >= 4].tolist())
```

The list contains 4 and 6. Changing &gt;= to &gt; leaves just 6.

[Follow the second worked example](../../courses/projects/read-a-small-dataset.html#pandas) · [Add posted cents in a spreadsheet](../../lessons/04-web/practical-web-and-data-foundations/05-add-posted-cents-in-a-spreadsheet.md) · [Subject tutorials](index.md)
