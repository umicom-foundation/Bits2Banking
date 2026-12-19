<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/baskets/05-eight-fund-indicator.md

PURPOSE:
Plot the eight-fund ratio in Pine Script.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original material. Linked resources retain their own terms.
-->

# Plot the eight-fund ratio in Pine Script

TradingView and Pine Script · 5 of 6 · [Course contents](../index.md#tradingview)

Use a standard daily IYT chart with regular hours. This indicator checks each requested interval against that chart. A missing fund leaves a gap. Seven available prices cannot stand in for eight.

## Add the study

1. Open **Pine Editor** and create another blank indicator. Keep the two-fund example saved.
2. Copy the complete script below, including the first line. Save it as **Two baskets** and choose **Add to chart**.
3. Open **Settings → Inputs** on the indicator. Check the five top symbols and three bottom symbols. You can replace a symbol here without editing the formula. Keep the same currency and trading hours.
4. Initially leave **Start at 100** off. In the Data Window, divide **Top mean** by **Bottom mean**. The result should agree with **Raw ratio** to the displayed precision.

```pine
//@version=6
// Umicom Bits2Banking
// File: basket-comparison.pine
//
// PURPOSE:
// Compare two geometric means on aligned, closed chart bars.
//
// AUTHOR AND ORGANISATION:
// Sammy Hegab
// Umicom Foundation
//
// LICENCE:
// MIT
indicator("Two baskets | 5 over 3", overlay = false, precision = 6)

// Choose each fund by its exchange and symbol in Settings, Inputs.
a = input.symbol("CBOE:IYT", "Transportation", group = "Top")
b = input.symbol("CBOE:ITB", "Home construction", group = "Top")
c = input.symbol("AMEX:XRT", "Retail", group = "Top")
d = input.symbol("AMEX:KRE", "Regional banks", group = "Top")
e = input.symbol("NASDAQ:SMH", "Semiconductors", group = "Top")
f = input.symbol("AMEX:XLU", "Utilities", group = "Bottom")
g = input.symbol("AMEX:XLP", "Consumer staples", group = "Bottom")
h = input.symbol("AMEX:XLV", "Health care", group = "Bottom")
indexed = input.bool(false, "Start at 100")
start = input.time(timestamp("01 Jan 2025 00:00 +0000"), "Earliest base date")

// Repeated symbols would change the weights without changing the count.
if barstate.isfirst
    ids = array.from(a, b, c, d, e, f, g, h)
    for i = 0 to 7
        if array.indexof(ids, array.get(ids, i)) != i
            runtime.error("Use eight different symbols in Inputs.")

// Each request must describe the same interval as the host chart.
// Blank, stale and nonpositive closes leave a break in the line.
price(simple string id) =>
    [p, t0, t1] = request.security(id, timeframe.period, [close, time, time_close], gaps = barmerge.gaps_on, lookahead = barmerge.lookahead_off, ignore_invalid_symbol = true)
    t0 == time and t1 == time_close and p > 0 ? p : na

// A fifth root gives each top fund one fifth of the log weight.
// A cube root gives each bottom fund one third.
top = math.pow(price(a) * price(b) * price(c) * price(d) * price(e), 1.0 / 5.0)
bottom = math.pow(price(f) * price(g) * price(h), 1.0 / 3.0)
ratio = barstate.isconfirmed and bottom > 0 ? top / bottom : na

// Keep one common base across gaps. Raw mode shows the original ratio.
var float base = na
if na(base) and time >= start and not na(ratio)
    base := ratio
value = indexed ? 100.0 * ratio / base : ratio
plot(value, "Basket comparison", color = color.teal, linewidth = 2, style = plot.style_linebr)
plot(indexed and not na(base) ? 100.0 : na, "Base", color = color.gray)
plot(top, "Top mean", display = display.data_window)
plot(bottom, "Bottom mean", display = display.data_window)
plot(ratio, "Raw ratio", display = display.data_window)

// Compare consecutive complete observations only, never across a gap.
crossed = ta.crossover(value, 100.0)
alertcondition(indexed and crossed and not na(value[1]) and barstate.isconfirmed, "Above base", "The closed basket comparison crossed above 100.")
```

## Read the line

The two calls to `math.pow` take the roots from lesson 3. The function `price` checks for matching start and end times. The chart bar must be closed before a ratio is displayed. A confirmed host bar cannot guarantee that another feed will never revise its data.

Turn **Start at 100** on. Choose a base date within your loaded history. The first complete bar on or after that date sets the base. For example, a change from 1.25 to 1.30 gives 100 times 1.30 divided by 1.25, or **104**. The raw value 1.30 and the indexed value 104 describe the same observation.

If the line is blank, first switch off indexing. Check the symbols and their data availability. Use an ordinary daily chart with regular hours rather than an around-the-clock market. Check the earliest date shared by all eight funds. If you change the date or load less history, check the base again.

## Set an optional alert

With indexing on, choose **Create alert**, select **Two baskets** and the condition **Above base**, then choose **Once per bar close**. The alert describes a move from at or below 100 to above 100 on consecutive complete bars. It sends no order. Recreate the alert after changing the symbols or the base because a running alert keeps the settings it was created with.

[Alert settings](https://www.tradingview.com/pine-script-docs/concepts/alerts/) · [Pine v6 reference](https://www.tradingview.com/pine-script-reference/v6/)

[Open the Pine source](../../../../courses/learning-pinescript/examples/basket-comparison.pine)

[Previous lesson](04-first-indicator.md) · [Course contents](../index.md#tradingview) · [Next — Check the same prices in Umicom Trader](06-review-in-trader.md)
