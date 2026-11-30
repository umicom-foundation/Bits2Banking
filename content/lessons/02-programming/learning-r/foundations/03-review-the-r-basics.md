<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-r/foundations/03-review-the-r-basics.md

PURPOSE:
Trace sample benchmark rows and calculate a median before opening R.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the R basics

Use the sample data below on paper. Each row describes a single trial. A warm-up trial allows the program to get ready before a measured run.

| Configuration | Trial | Milliseconds | Status |
| --- | --- | --- | --- |
| debug | warmup | 140 | warmup |
| debug | d1 | 118 | completed |
| debug | d2 | 126 | completed |
| debug | d3 | 121 | completed |
| release | warmup | 105 | warmup |
| release | r1 | 91 | completed |
| release | r2 | missing | failed |
| release | r3 | 95 | completed |

1. Find the column whose values a median needs.
2. Write down the completed durations for each configuration.
3. Sort each list. Work out the median and the number of included trials.
4. Explain why the failed row cannot be replaced with zero.

<details>
<summary>Check your answers</summary>

The calculation uses elapsed milliseconds. Debug has three durations, 118, 121 and 126, giving a median of 121. Release has two durations, 91 and 95, giving a median of 93. The failed row does not contain a timing. Zero would introduce a measurement that never happened.

</details>

## Recap

- A benchmark row ties the timing to a named trial and outcome.
- A data frame keeps those named columns together.
- Filter before summarising. Retain the original rows.
- Report the sample count and the median in the original unit.

[Previous · How R works with a table](02-how-r-works-with-a-table.md) · [Next · Read a benchmark table in R](04-read-a-benchmark-table.md)
