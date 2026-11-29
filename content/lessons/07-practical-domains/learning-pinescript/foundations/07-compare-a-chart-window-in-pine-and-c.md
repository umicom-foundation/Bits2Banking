<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/foundations/07-compare-a-chart-window-in-pine-and-c.md

PURPOSE:
Compare a confirmed three-bar range with Umicom Framework's native Donchian study.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare a chart window in Pine and C

A range or **channel** shows the lowest low and highest high in a window of bars. Its centre is halfway between those bounds. In this exercise, both calculations include the current confirmed bar.

## Work out the expected windows

| Bar | Time in ms | Open | High | Low | Close | Volume |
| --- | --- | --- | --- | --- | --- | --- |
| 1 | 60000 | 100 | 106 | 98 | 102 | 1 |
| 2 | 120000 | 102 | 108 | 100 | 105 | 2 |
| 3 | 180000 | 105 | 111 | 103 | 109 | 3 |
| 4 | 240000 | 109 | 112 | 104 | 106 | 4 |

With a window of three, bar 3 includes bars 1 through 3. Its bounds are 98 and 111, and its centre is 104.5. Bar 4 includes bars 2 through 4. Its bounds are 100 and 112, and its centre is 106. No complete window exists at bars 1 or 2.

## Read the Pine calculation

~~~pine
//@version=6
indicator("Confirmed three-bar channel", overlay = true)
int window = 3
float windowLow = ta.lowest(low, window)
float windowHigh = ta.highest(high, window)
bool showWindow = bar_index >= window - 1 and barstate.isconfirmed
plot(showWindow ? windowLow : na, title = "Low", style = plot.style_linebr)
plot(showWindow ? windowHigh : na, title = "High", style = plot.style_linebr)
plot(showWindow ? (windowLow + windowHigh) / 2 : na, title = "Centre", style = plot.style_linebr)
~~~

Both series calculations run before the display condition. The condition waits for enough bars and shows output only on confirmation. The Pine indicator reads whichever chart it is attached to. Trace the table on paper when the chart has different data.

## Inspect the same input locally

The [native C example](../../../../labs/pine-script/inspect-candle-studies.c) supplies these four candles to Umicom Framework. It calls `UmiChartCandleStudyCompute` with the Donchian study kind and prints the completed samples. The Framework function handles candle validation and calculates the window. The example holds the output on the heap because the result structure can hold many samples.

To compile the optional example, use Clang with C23 support and a local copy of Bits2Banking next to `Umicom-Applications`. From the Bits2Banking folder in PowerShell, run:

~~~powershell
$chartFramework = Join-Path (Get-Location) '../Umicom-Applications/framework'
clang -std=c23 "-I$chartFramework/include" content/labs/pine-script/inspect-candle-studies.c "$chartFramework/src/chart/candle.c" "$chartFramework/src/chart/candle_study.c" -o inspect-candle-studies.exe
.\inspect-candle-studies.exe
~~~

Or run these commands in Bash:

~~~bash
chart_framework=../Umicom-Applications/framework
clang -std=c23 -I"$chart_framework/include" content/labs/pine-script/inspect-candle-studies.c "$chart_framework/src/chart/candle.c" "$chart_framework/src/chart/candle_study.c" -lm -o inspect-candle-studies
./inspect-candle-studies
~~~

Fix any compiler error before running the command on the last line. If the compiler cannot find a Framework file, check that the repositories are next to each other. See [Set up your C tools](../../../learning-c/foundations/01-set-up-the-c-tools.md) if you are new to compiling C.

The native program should print:

~~~text
time_ms,low,high,centre
180000,98.00,111.00,104.50
240000,100.00,112.00,106.00
~~~

## Know what you have compared

A comparison needs the same bars, window and rule for missing values. The C program supplies only confirmed rows. On a live chart the Pine calculation can run on an open bar, but its output is hidden until the bar closes. The four invented rows show how to compare the mathematics on known data. To compare platform outputs numerically, you would first need the exact same series on both sides.

[Previous · Trace a simulated order](06-trace-a-simulated-order.md) · [Next · Pine Script v6 keyword reference](08-pine-script-v6-keywords.md)
