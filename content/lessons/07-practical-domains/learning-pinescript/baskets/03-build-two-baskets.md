<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/baskets/03-build-two-baskets.md

PURPOSE:
Give five funds and three funds equal weight within each group.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original material. Linked resources retain their own terms.
-->

# Give five funds and three funds equal weight within each group

TradingView and Pine Script · 3 of 6 · [Course contents](../index.md#tradingview)

Suppose you want a single comparison covering eight industries. Put five funds in the top group and three in the bottom group. Start by checking the names of the funds you intend to use.

| Group | TradingView identifier | Industry |
| --- | --- | --- |
| Top | [CBOE:IYT](https://www.tradingview.com/symbols/CBOE-IYT/) | Transportation |
| Top | [CBOE:ITB](https://www.tradingview.com/symbols/CBOE-ITB/) | Home construction |
| Top | [AMEX:XRT](https://www.tradingview.com/symbols/AMEX-XRT/) | Retail |
| Top | [AMEX:KRE](https://www.tradingview.com/symbols/AMEX-KRE/) | Regional banks |
| Top | [NASDAQ:SMH](https://www.tradingview.com/symbols/NASDAQ-SMH/) | Semiconductors |
| Bottom | [AMEX:XLU](https://www.tradingview.com/symbols/AMEX-XLU/) | Utilities |
| Bottom | [AMEX:XLP](https://www.tradingview.com/symbols/AMEX-XLP/) | Consumer staples |
| Bottom | [AMEX:XLV](https://www.tradingview.com/symbols/AMEX-XLV/) | Health care |

## Build the formula in three steps

The **geometric mean** is a way to average positive numbers by multiplying them and taking a root. For example, 80 times 125 equals 10,000. Its square root is 100 because 100 times 100 equals 10,000. The two values are the same proportional distance from 100 in opposite directions.

1. Multiply the five top prices. Take the fifth root because there are five factors.
2. Multiply the three bottom prices. Take the cube root because there are three factors.
3. Divide the first mean by the second.

```text
top    = (IYT * ITB * XRT * KRE * SMH) ^ (1 / 5)
bottom = (XLU * XLP * XLV) ^ (1 / 3)
ratio  = top / bottom
```

This is mathematical notation. In Pine, the power operation is `math.pow`. Using a third directly avoids truncating it to 0.3333333333.

## Follow one change through the calculation

Start with every price at 100. Both means are 100. The ratio is 1. If the five top funds all rise to 105 and the bottom funds stay at 100, the ratio becomes 1.05. On a scale starting at 100 the new reading is 105.

If only **one** top fund rises 10%, the ratio is multiplied by the fifth root of 1.10, about 1.01924. Its effect is approximately 1.92%. Each top fund has one fifth of the weight in the logarithm of its group. Each bottom fund has one third in its own group and moves the ratio in the opposite direction.

A rising line can also occur when both groups fall and the bottom group falls further. Always inspect both groups before describing the move. These groupings are one research example. There is no universal buy or sell threshold.

[Previous lesson](02-compare-two-assets.md) · [Course contents](../index.md#tradingview) · [Next — Create a two-fund Pine indicator](04-first-indicator.md)
