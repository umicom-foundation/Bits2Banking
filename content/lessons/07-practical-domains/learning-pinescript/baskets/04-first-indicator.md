<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/baskets/04-first-indicator.md

PURPOSE:
Create a two-fund Pine indicator.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original material. Linked resources retain their own terms.
-->

# Create a two-fund Pine indicator

TradingView and Pine Script · 4 of 6 · [Course contents](../index.md#tradingview)

Pine Script is TradingView’s chart language. An indicator calculates values and draws them. TradingView runs the script once for each historical bar, in time order. A **series** is the sequence of values these calculations produce. The latest bar can update many times.

## Open a blank indicator

1. Return to an ordinary daily IYT chart. Sign in to save your work.
2. Open **Pine Editor**. If another script is open, save it first. Use the editor menu to create a new indicator.
3. Replace the new example with the entire block below. Keep the version line first.
4. Save as **Two closing prices**. Select **Add to chart**. A separate line should appear below the main price chart.

```pine
//@version=6
indicator("Two closing prices", overlay = false)

// Fetch the other close on the same interval. Leave missing bars empty.
other = request.security("AMEX:XLU", timeframe.period, close, gaps = barmerge.gaps_on, lookahead = barmerge.lookahead_off)

// Divide only after the host bar closes and a positive denominator exists.
relative = barstate.isconfirmed and other > 0 ? close / other : na
plot(relative, "IYT divided by XLU", style = plot.style_linebr)
```

## Follow the calculation

| Pine expression | Job |
| --- | --- |
| `indicator` | Names the study. Setting `overlay` to false gives it a separate scale. |
| `request.security` | Reads a value from a second symbol. |
| `timeframe.period` | Uses the interval selected on your chart. |
| `close` | Inside the request it belongs to XLU. Outside it belongs to the chart symbol. |
| `condition ? value : na` | Keeps a value only if the condition is true. Otherwise the observation is absent. |
| `plot.style_linebr` | Leaves a visible break across missing observations. |

On a completed day with closes of 120 and 80, the line reads 1.5. Move to the same date in the Data Window to inspect the number. A blank current day is expected while that daily bar is still open.

This first version uses the chart symbol for its top price. Keep the IYT chart open. The next version names all eight funds so switching the host does not silently replace the numerator.

[Create an indicator](https://www.tradingview.com/pine-script-docs/primer/first-indicator/) · [Request another symbol](https://www.tradingview.com/pine-script-docs/concepts/other-timeframes-and-data/)

[Previous lesson](03-build-two-baskets.md) · [Course contents](../index.md#tradingview) · [Next — Plot the eight-fund ratio in Pine Script](05-eight-fund-indicator.md)
