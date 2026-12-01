<!--
Umicom Bits2Banking
File: content/start/language-introductions/pine-script.md

PURPOSE:
Explain what Pine Script is before the first worked lesson.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to Pine Script

Pine Script is a language for describing calculations on charts in TradingView. An **indicator** uses chart data to show a value or condition over time.

## A chart supplies a value for each bar

`close` is the latest price of the current chart bar. `close[1]` refers to the preceding bar. If the two closing prices are 102 and 100 respectively, `close - close[1]` gives 2. The first bar has no prior close.

1. [Set up your tools](../../lessons/07-practical-domains/learning-pinescript/foundations/01-prepare-a-local-chart-workspace.md)
2. [Continue with the language basics](../../lessons/07-practical-domains/learning-pinescript/foundations/02-how-pine-reads-a-chart.md)

## How it runs

The charting platform runs Pine scripts with the available chart data. A price **bar** represents activity over a time period. The platform can update the current bar while it is still forming.

## How it is organised

A Pine script works with values that can change from bar to bar. Learn what information belongs to one bar and when that information becomes final before reading the first indicator.

## Continue learning

1. [Prepare a local chart workspace](../../lessons/07-practical-domains/learning-pinescript/foundations/01-prepare-a-local-chart-workspace.md)
2. [How Pine Script reads a chart](../../lessons/07-practical-domains/learning-pinescript/foundations/02-how-pine-reads-a-chart.md)
3. [Review bars and earlier values](../../lessons/07-practical-domains/learning-pinescript/foundations/03-review-bars-and-earlier-values.md)

[Open the Pine Script lessons](../../courses/learning-pinescript/index.html)

[How programming languages work](index.md)
