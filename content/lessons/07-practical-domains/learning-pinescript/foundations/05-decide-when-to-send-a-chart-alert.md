<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/foundations/05-decide-when-to-send-a-chart-alert.md

PURPOSE:
Trace an alert rule based on a confirmed change using local sample data.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decide when to send a chart alert

Suppose a market-data reviewer wants to mark large changes for inspection. The rule looks at the size of the difference from the previous bar and waits until the current bar is confirmed. Work with invented observations in your local notes.

## Separate the rule from the message

~~~pine
//@version=6
indicator("Confirmed move for review")
float limit = input.float(4.0, "Review threshold", minval = 0.01)
float previous = close[1]
float sizeOfMove = math.abs(close - previous)
bool review = barstate.isconfirmed and not na(previous) and sizeOfMove >= limit

plotshape(review, title = "Review mark", style = shape.circle, location = location.top)
if review
    alert("Confirmed change: " + str.tostring(sizeOfMove), alert.freq_once_per_bar_close)
~~~

`math.abs` removes the sign so a rise and fall of the same size receive the same treatment. `review` controls both the mark and the message. `str.tostring` turns the number into text. The alert call requests at most one alert on the bar's closing update.

| Previous close | Current value | Confirmed? | Review mark? |
| --- | --- | --- | --- |
| Missing | 102 | Yes | No |
| 102 | 105 | Yes | No |
| 105 | 111 | No | No |
| 105 | 109 | Yes | Yes |
| 109 | 105 | Yes | Yes |

An alert event and a running alert are different. The script provides an event to TradingView. A running platform alert uses a saved copy of its script and settings, and sends notifications on real-time bars. Historical marks can show where the rule was true. They do not send historical notifications.

Try changing the threshold to 5 in your notes. Both confirmed marks disappear. Keep the calculation and the alert delivery check separate when investigating a mismatch.

[Previous · Read a chart input and its history](04-read-a-chart-input-and-its-history.md) · [Next · Trace a simulated order](06-trace-a-simulated-order.md)

[TradingView alert behaviour](https://www.tradingview.com/pine-script-docs/concepts/alerts/)
