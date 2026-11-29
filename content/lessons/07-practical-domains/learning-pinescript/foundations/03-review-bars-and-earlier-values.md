<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/foundations/03-review-bars-and-earlier-values.md

PURPOSE:
Trace values from completed and live bars before reading Pine source.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review bars and earlier values

Use your notes file. A chart reviewer wants to see the change from two bars earlier. Write down what is available at each step.

| Bar | Current close | State | Close from two bars earlier |
| --- | --- | --- | --- |
| 1 | 102 | Confirmed | |
| 2 | 105 | Confirmed | |
| 3 | 107 | Still open | |
| 3 | 109 | Confirmed | |
| 4 | 106 | Confirmed | |

1. Find the first row with a close from two bars earlier.
2. Find the changes at the two updates of bar 3. The reviewer only wants the confirmed result.
3. Predict the displayed change at bar 4.

<details>
<summary>Check your answers</summary>

Bars 1 and 2 have no earlier value at this distance. The two rows for bar 3 are updates to the same bar. Both compare with bar 1, whose close is 102. The unfinished change is 5 and stays hidden. At confirmation, the change is 7. Bar 4 compares with bar 2 and displays 1.

</details>

## Recap

- Each bar represents an interval, and the last open bar can change.
- A series records successive values. The first few entries may have no earlier value to read.
- Compute the value and then decide whether it is ready to show.
- Use the same bar interval, observation and window when comparing results.

[Previous · How Pine Script reads a chart](02-how-pine-reads-a-chart.md) · [Next · A chart and a price series](../01-a-chart-and-a-price-series.md)
