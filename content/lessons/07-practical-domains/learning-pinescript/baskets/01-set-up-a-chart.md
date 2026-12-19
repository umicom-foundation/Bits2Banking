<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/baskets/01-set-up-a-chart.md

PURPOSE:
Set up a daily chart in TradingView.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original material. Linked resources retain their own terms.
-->

# Set up a daily chart in TradingView

TradingView and Pine Script · 1 of 6 · [Course contents](../index.md#tradingview)

TradingView displays prices over time. In this course you will put two groups of funds on one line. By the end you will be able to change the symbols, see which group moved more, and check the numbers independently.

## Open the chart

1. In a desktop browser, open [TradingView Supercharts](https://www.tradingview.com/chart/). The browser is enough. Sign in if you want to save a script or an alert. Leave the trading panel closed.
2. Select the symbol at the top left. Type `IYT` with a capital letter **I**. Select [iShares U.S. Transportation ETF](https://www.tradingview.com/symbols/CBOE-IYT/). An ETF is a fund whose shares trade on an exchange. Its symbol is the short identifier used to find it.
3. Set the interval to **1 day**. Choose ordinary **Candles** and regular trading hours. Keep that chart as the clock for this project.
4. Move the crosshair over a completed day. Look for **O**, **H**, **L** and **C**. They tell you the opening price, the highest price, the lowest price and the closing price. Use **C** for all the comparisons.

## Locate the closing price

Here is an illustrative daily bar. Its opening price was 98. The closing price was 101. The thin line extends to the highest and lowest trades.

```text
103    |       High
101  +---+     Close
     |   |
 98  +---+     Open
 96    |       Low
```

A bar that is still forming can change. Move the crosshair one day back if the current session is open. The date under the crosshair and the closing price above it identify one observation.

## Keep comparisons consistent

Open [ITB, the iShares U.S. Home Construction ETF](https://www.tradingview.com/symbols/CBOE-ITB/), in the same way. Its first character is also the letter **I**. Confirm the fund name, exchange and US dollar price. Return to IYT for the next lesson.

Use the same interval, currency, session and price adjustment settings throughout. A change of currency or a split can move a ratio even if the businesses have changed very little.

[Course contents](../index.md#tradingview) · [Next — Compare two assets with a formula](02-compare-two-assets.md)
