<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/baskets/06-review-in-trader.md

PURPOSE:
Check the same prices in Umicom Trader.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original material. Linked resources retain their own terms.
-->

# Check the same prices in Umicom Trader

TradingView and Pine Script · 6 of 6 · [Course contents](../index.md#tradingview)

Umicom Trader can calculate the same two groups from a table of closing prices. This example uses invented prices, so you can check the arithmetic without a data subscription or a broker account.

## Prepare a reproducible comparison

### Step 1. Check your installation

Use an installation that includes the basket comparison command. In PowerShell, type the following command. The help should list `--compare-baskets`. If it is absent, check that the installed CLI and chart library include this feature.

```powershell
& 'C:\umicom\installed\applications\bin\umicom-trader-console.exe' --help
```

### Step 2. Send four rows to Trader

Copy this block into PowerShell. The first line of the table names the columns. Each later row represents one interval. The example uses time in milliseconds since the start of 1970 UTC. The vertical bar passes the table to Trader.

```powershell
@'
time_ms,IYT,ITB,XRT,KRE,SMH,XLU,XLP,XLV
60000,100,100,100,100,100,100,100,100
120000,105,105,105,105,105,100,100,100
180000,105,105,105,105,,100,100,100
240000,105,105,105,105,105,105,105,105
'@ | & 'C:\umicom\installed\applications\bin\umicom-trader-console.exe' --compare-baskets 'IYT,ITB,XRT,KRE,SMH' 'XLU,XLP,XLV'
```

### Step 3. Check the result

Read the two means, the ratio and the column called `index_100`. The two means have the symbol lists as their column names.

| Time | Top | Bottom | Ratio | Index | Missing |
| ---: | ---: | ---: | ---: | ---: | --- |
| 60000 | 100 | 100 | 1 | 100 | |
| 120000 | 105 | 100 | 1.05 | 105 | |
| 180000 | | | | | SMH |
| 240000 | 105 | 105 | 1 | 100 | |

The blank SMH price prevents a calculation at 180000. At 240000 all the prices are present again. The original base of 100 is still in use.

## Use a saved file

Make a UTF-8 CSV file called `closes.csv` with the same header. Use consistent closing prices from a source you have permission to use. Put one row per interval in increasing time order. Leave unavailable prices empty. In the folder containing that file, run the following line.

```powershell
Get-Content -LiteralPath .\closes.csv | & 'C:\umicom\installed\applications\bin\umicom-trader-console.exe' --compare-baskets 'IYT,ITB,XRT,KRE,SMH' 'XLU,XLP,XLV'
```

For a two-fund comparison use columns `time_ms,IYT,XLU` and the arguments `'IYT' 'XLU'`. Trader checks the column names before doing any arithmetic. Duplicate times, nonpositive prices and the wrong set of symbols stop the report. A completely omitted row cannot be detected from price values alone.

To compare with Pine, start the file on the first complete bar used as the Pine base. The two implementations use the same mathematics. Framework averages logarithms before taking an exponential to avoid multiplying large prices. Small rounding differences are normal. A large difference is a reason to check the base, symbols, adjustment convention and session times.

[Previous lesson](05-eight-fund-indicator.md) · [Course contents](../index.md#tradingview) · [Pine Script reference](../foundations/08-pine-script-v6-keywords.md)
