<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/foundations/02-how-pine-reads-a-chart.md

PURPOSE:
Describe chart bars, values, series, missing values and execution before writing code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How Pine Script reads a chart

A chart can show what changed over time. An **indicator** reads chart data and displays a value or a marker. A **strategy** asks the platform to simulate orders. The early examples in this course only calculate and display data.

## Read one bar

A **bar** groups activity in an interval such as a minute or a day. Its open is the first price recorded in that interval. Its high and low are the interval's extremes. Its close is the last price recorded so far. An unfinished bar can still change. A **confirmed** bar has reached its closing update on the chart.

~~~text
Bar 1              Bar 2                 Bar 3
closed at 102      closed at 105         last price 107
[ confirmed ]      [ confirmed ]         [ still open ]
~~~

## Know what your values mean

A **variable** gives a value a name. A **type** describes the information a value holds. A price may be a decimal number. A number of bars is a whole number. A check such as “Is this bar complete?” gives a true or false answer. A label is text.

A **series** is the history of a value on successive bars. The previous bar's close is a different observation from the current close. Early in a chart there may be no observation at the requested distance. A missing value should stay missing in the calculation.

## Follow the script through time

Pine evaluates calculations across the chart from older bars to newer bars. An indicator can also run again when an unfinished bar updates. A **function** gives a calculation a name. An **input** lets the person using the script change a setting such as the size of a window. A **condition** lets a script choose a result or skip an action. A **loop** repeats work within one script calculation. A chart-wide history is built as the platform evaluates the script on successive bars.

A series calculation can have a value while the display leaves the point hidden. This is useful if the chart should show only confirmed results.

[Previous · Prepare a local chart workspace](01-prepare-a-local-chart-workspace.md) · [Next · Review bars and earlier values](03-review-bars-and-earlier-values.md)
