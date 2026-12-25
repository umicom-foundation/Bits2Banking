<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/030/script.md

PURPOSE:
  Record the example for Compare a cash forecast with recorded movements · Treasury Management Systems.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Treasury Management Systems 030 · Compare a cash forecast with recorded movements

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 030](lesson.md) · [timing.csv](timing.csv) · [Previous script](../029/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `timing.csv`. Read it with `Get-Content -LiteralPath .\timing.csv` in PowerShell or `cat timing.csv` in Bash. Draw forecast and recorded columns. Open each at 50000 pence. Add that column's receipts and subtract the common payment once per column each day. Compute recorded minus forecast.

```csv
day,forecast_receipt,recorded_receipt,payment
1,0,125000,140000
2,125000,0,0
```

## 0:00–0:28 · Forecast

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Both closing balances agree on day two. Did the forecast get the timing right?

**Sammy.** Take the two days from our previous projection. Now compare the planned receipt date with the recorded date. Keep the two running balances separate and work in pence throughout.

## 0:28–1:13 · Record

![Forecast · day 1 = −90,000. Record · day 1 = 35,000. Compare · difference 125,000](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Start with fifty thousand pence. The payment leaves before the planned receipt.

**Sammy.** In the recorded column the receipt arrives on day one. Add it before subtracting the payment.

**Sammy.** Subtract the forecast close from the recorded close. Carry each closing balance into its own next day.

**Islam.** Why compare both days if the last numbers agree?

**Sammy.** The final balance hides a timing difference. Reading both daily closes shows when the two columns first separated and when they came back together.

*Show the diagram on @image1. Point out the day-one gap before following both series to their common closing value.*

![Both series start at fifty thousand pence. The forecast falls to minus ninety thousand on day one. The recorded close is thirty-five thousand on both days. The series meet on day two.](diagram.svg)

## 1:13–2:02 · Compare

![Treasury Management Systems example with the expected result](screen.svg)

*Hide the day two row while the first two closing balances are calculated.*

**Islam.** Which figure opens the recorded column on the second day?

**Sammy.** Its own close of thirty-five thousand pence in the original example. Using the forecast close would carry the timing error into both columns.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Day   Forecast   Recorded   Difference
1       -90000      35000       125000
2        35000      35000            0
```

**Islam.** How would a difference in amount show up?

**Sammy.** Change the recorded receipt on day one to `120000`. Keep the planned amount and dates fixed. Calculate both closes again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Day   Forecast   Recorded   Difference
1       -90000      30000       120000
2        35000      30000        -5000
```

**Sammy.** The recorded receipt is five thousand pence smaller than planned. After both receipt dates have passed, that amount difference remains. The worksheet uses daily totals and cannot show the order of events within a day.

**Islam.** Can we tell the lowest balance reached during the first day from these totals?

**Sammy.** No. We would need the sequence of movements within that day. A closing balance tells us where the day ended.

**If the demonstration differs** · If the first difference looks too small, write the subtraction with brackets. Subtracting a negative ninety thousand increases the result by ninety thousand.

[Lesson 030](lesson.md) · [Previous script](../029/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 031 · Separate daily movement from a carried difference](../031/script.md)
