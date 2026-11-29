<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/foundations/04-read-a-chart-input-and-its-history.md

PURPOSE:
Explain configurable history, missing values and confirmed output in Pine v6.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a chart input and its history

The [first chart example](../01-a-chart-and-a-price-series.md) calculates an average. Here you will read one earlier observation and compare it with the latest close. You can trace the result using the local data from [the review](03-review-bars-and-earlier-values.md).

## Read a number from the settings

~~~pine
//@version=6
indicator("Confirmed change from earlier close")
int lookback = input.int(2, "Bars back", minval = 1, maxval = 20)
float earlier = close[lookback]
float change = na(earlier) ? na : close - earlier
float displayed = barstate.isconfirmed ? change : na
plot(displayed, title = "Confirmed change", style = plot.style_linebr)
~~~

`input.int` supplies a whole number from the indicator settings. It starts at 2 and accepts values from 1 to 20. `close[lookback]` reads that many bars back from the current bar. The script checks for a missing observation before subtracting. The last choice leaves a gap while the current bar is open.

## Trace the output

With the default setting, the first two rows have no value. The confirmed closes 109 and 106 display changes of 7 and 1. Change the distance to 1 on paper. The three published changes become 3, 4 and −3. The opening gap now lasts one bar.

The plot displays a change in the same price units as the input. A negative result describes a drop over the chosen distance. A gap describes a result that is unavailable or intentionally withheld by this display rule.

[Previous · Live bars and confirmed values](../02-live-bars-and-confirmed-values.md) · [Next · Decide when to send a chart alert](05-decide-when-to-send-a-chart-alert.md)
