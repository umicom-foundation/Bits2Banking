<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/foundations/06-trace-a-simulated-order.md

PURPOSE:
Explain order creation, simulated fills, costs and the limits of an example strategy.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace a simulated order

A **fill** records when a simulated order was executed and at what price. To inspect a test report, start by distinguishing the bar that asked for an order from the bar that filled it.

## Read the timing in the script

~~~pine
//@version=6
strategy("Order timing demonstration", overlay = true, pyramiding = 0,
         process_orders_on_close = false, calc_on_every_tick = false,
         commission_type = strategy.commission.cash_per_order, commission_value = 1,
         slippage = 0)

if bar_index == 5
    strategy.entry("Timing check", strategy.long, qty = 1)
if bar_index == 8
    strategy.close("Timing check")
~~~

The bar numbers are chosen only to make the timing easy to inspect. `bar_index` starts at 0 in the loaded data. This example creates market orders in the simulator. It has no broker connection, and it uses a position of one unit.

With the normal bar-close calculation and the settings shown, the emulator fills a market order on the next available tick. In this historical trace that means the next bar's open.

| Bar and event | Invented value | What happens |
| --- | --- | --- |
| Bar 5 closes | 100 | The entry order is created. |
| Bar 6 opens | 101 | The simulator records the entry fill. |
| Bar 8 closes | 108 | The exit order is created. |
| Bar 9 opens | 106 | The simulator records the exit fill. |

## Check the numbers

Assume one price unit is worth one unit of account. Subtract the actual simulated entry price from the exit price. The gross change is `106 − 101 = 5`. The simulator charges one unit per order in this example, so the net change is `5 − 2 = 3`.

If you used the two closes, you would calculate 8 before costs. The trace shows why the fill prices matter. If the chart uses a different instrument, point value, dataset or order settings, its amounts can differ. Record those assumptions before comparing results.

Try changing the last open in the table to 102. The gross change becomes 1 and the net change becomes −1. No live order is needed for either calculation.

[Previous · Decide when to send a chart alert](05-decide-when-to-send-a-chart-alert.md) · [Next · Compare a chart window in Pine and C](07-compare-a-chart-window-in-pine-and-c.md)

[TradingView strategy execution and fills](https://www.tradingview.com/pine-script-docs/concepts/strategies/)
