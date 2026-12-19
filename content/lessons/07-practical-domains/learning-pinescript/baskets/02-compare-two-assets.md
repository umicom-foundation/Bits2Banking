<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/baskets/02-compare-two-assets.md

PURPOSE:
Compare two assets with a formula.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original material. Linked resources retain their own terms.
-->

# Compare two assets with a formula

TradingView and Pine Script · 2 of 6 · [Course contents](../index.md#tradingview)

A price ratio divides one price by another. If one IYT share costs 120 dollars and one XLU share costs 80 dollars, the IYT share costs 1.5 times as much. That number alone tells you nothing about which fund rose faster.

## Put a ratio on a chart

1. Open **Symbol Search** on the daily chart.
2. Enter `CBOE:IYT / AMEX:XLU`. Use the slash for division. Select the exchange-qualified ETF entries.
3. Confirm the expression. The vertical scale now shows a ratio. Use a line chart to follow closes.
4. Return to the same three completed dates on the individual fund charts to check the calculation. This exercise uses closing prices only. Intraday spread candles can be reconstructed differently.

## Compare three dates

| Example day | IYT | XLU | IYT divided by XLU |
| --- | ---: | ---: | ---: |
| Monday | 120 | 80 | 1.50 |
| Tuesday | 126 | 84 | 1.50 |
| Wednesday | 126 | 90 | 1.40 |

On Tuesday both prices rose 5%. Their ratio stayed at 1.50. On Wednesday IYT stayed flat while XLU rose. The smaller ratio tells you that IYT lost ground relative to XLU.

To show the change from Monday on a scale starting at 100, divide Wednesday’s ratio by Monday’s ratio and multiply by 100. The result is about **93.33**. The ratio fell about 6.67%. That figure measures the change in the ratio. An invested portfolio would require its own return calculation.

Reversing the order also reverses the comparison. XLU divided by IYT on Monday is 80 divided by 120, about 0.667.

[TradingView’s spread chart guide](https://www.tradingview.com/support/solutions/43000502298-spread-charts-explained/) lists addition, subtraction, multiplication and division. For fractional powers, use the Pine Editor introduced in lesson 4.

[Previous lesson](01-set-up-a-chart.md) · [Course contents](../index.md#tradingview) · [Next — Give five funds and three funds equal weight within each group](03-build-two-baskets.md)
