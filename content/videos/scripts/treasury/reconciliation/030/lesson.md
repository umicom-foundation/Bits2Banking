<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/030/lesson.md

PURPOSE:
  Guide the learner through Compare a cash forecast with recorded movements · Treasury Management Systems.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Treasury Management Systems 030 · Compare a cash forecast with recorded movements

[Video script](script.md) · [timing.csv](timing.csv) · [Previous lesson](../029/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Both closing balances agree on day two. Did the forecast get the timing right?**

Take the two days from our previous projection. Now compare the planned receipt date with the recorded date. Keep the two running balances separate and work in pence throughout.

## 1. Trace the example

![Forecast · day 1 = −90,000. Record · day 1 = 35,000. Compare · difference 125,000](trace.svg)

1. **Forecast.** Start with fifty thousand pence. The payment leaves before the planned receipt.
2. **Record.** In the recorded column the receipt arrives on day one. Add it before subtracting the payment.
3. **Compare.** Subtract the forecast close from the recorded close. Carry each closing balance into its own next day.

**Why compare both days if the last numbers agree?**

The final balance hides a timing difference. Reading both daily closes shows when the two columns first separated and when they came back together.

### The two balances meet again on day two

![Both series start at fifty thousand pence. The forecast falls to minus ninety thousand on day one. The recorded close is thirty-five thousand on both days. The series meet on day two.](diagram.svg)

## 2. Work through the worksheet

Save `timing.csv`. Read it with `Get-Content -LiteralPath .\timing.csv` in PowerShell or `cat timing.csv` in Bash. Draw forecast and recorded columns. Open each at 50000 pence. Add that column's receipts and subtract the common payment once per column each day. Compute recorded minus forecast.

```csv
day,forecast_receipt,recorded_receipt,payment
1,0,125000,140000
2,125000,0,0
```

**Which figure opens the recorded column on the second day?**

Its own close of thirty-five thousand pence in the original example. Using the forecast close would carry the timing error into both columns.

### Fill in the four closing balances

1. Write `50000 − 140000 = −90000` in the day-one forecast cell. In the recorded cell write `50000 + 125000 − 140000 = 35000`.
2. Start the second forecast at minus 90000 and add 125000. The forecast now closes at 35000.
3. Start the second recorded day at 35000. No movement is recorded on that day, so the recorded close remains 35000. Compare the columns only after both calculations are complete.

![Treasury Management Systems example with the expected result](screen.svg)

### Expected result

```text
Day   Forecast   Recorded   Difference
1       -90000      35000       125000
2        35000      35000            0
```

## 3. How would a difference in amount show up?

Change the recorded receipt on day one to `120000`. Keep the planned amount and dates fixed. Calculate both closes again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Day   Forecast   Recorded   Difference
1       -90000      30000       120000
2        35000      30000        -5000
```

The recorded receipt is five thousand pence smaller than planned. After both receipt dates have passed, that amount difference remains. The worksheet uses daily totals and cannot show the order of events within a day.

### If your result differs

If the first difference looks too small, write the subtraction with brackets. Subtracting a negative ninety thousand increases the result by ninety thousand.

## 4. Check your understanding

Can we tell the lowest balance reached during the first day from these totals?

**Worked answer.** No. We would need the sequence of movements within that day. A closing balance tells us where the day ended.

[Video script](script.md) · [Previous lesson](../029/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 031 · Separate daily movement from a carried difference](../031/lesson.md)
