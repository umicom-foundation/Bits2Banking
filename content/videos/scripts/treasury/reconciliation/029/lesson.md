<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/029/lesson.md

PURPOSE:
  Guide the learner through Carry the closing balance into the next day · Treasury Management Systems.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Treasury Management Systems 029 · Carry the closing balance into the next day

[Video script](script.md) · [daily.csv](daily.csv) · [Previous lesson](../028/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Where does tomorrow’s opening balance come from in a two-day forecast?**

Use the earlier cash movements in a single currency and shift the receipt to the following day. Carry each projected close forward exactly once. All numbers are in pence.

## 1. Trace the example

![Close the first day · 50000 − 140000. Carry the result · −90000. Close the second day · −90000 + 125000](trace.svg)

### Carry a closing balance forward

![The projection moves from 50000 to minus 90000 pence. The second day opens at minus 90000 and closes at 35000.](diagram.svg)

All amounts are in pence. The horizontal segment adds no new cash movement.

1. **Close the first day.** Write the opening amount on day one. Apply the payment. The receipt belongs to the next row, so leave it out of this calculation.
2. **Carry the result.** Copy the signed closing amount into the next opening cell. A negative figure must keep its sign. Do not record the carry as another movement.
3. **Close the second day.** Apply the receipt once. Check the last balance against the two-day total. Both routes should give thirty-five thousand.

**Does the final positive figure settle the first day’s question?**

Look at the separate daily closes. This projection goes below zero on the first day. It cannot establish what a bank actually paid or what facilities were available.

## 2. Work through the worksheet

Copy the CSV below into `daily.csv`. Read it in a text editor or use `Get-Content -LiteralPath .\daily.csv` in PowerShell or `cat daily.csv` in Bash. Fill the empty opening and closing cells on paper. Payments are positive amounts to subtract.

```csv
day,opening,receipts,payments,closing
1,50000,0,140000,
2,,125000,0,
```

![Treasury Management Systems example with the expected result](screen.svg)

**Should I enter the negative amount as a new payment as well?**

That would count it twice. The opening balance already contains the effect of the previous day. Bring that signed amount across once.

### Expected result

```text
Day 1   -90000
Day 2    35000
```

## 3. What changes if both movements fall on the first day?

Move the receipt of 125000 to day one. Set day two receipts to zero. Recompute both closing balances.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Day 1    35000
Day 2    35000
```

The total movements stayed the same. The first close changed, and that new balance carried into a day with no activity. These daily rows cannot show the order within a day.

### If your result differs

If your final amount doubles the receipt, check that you moved it out of the second row and that you carried only the closing balance.

## 4. Check your understanding

Can we recover the lowest intraday balance from these two closes?

**Worked answer.** No. For that you need the order and timing of individual movements, as in the previous exercise.

[Video script](script.md) · [Previous lesson](../028/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 030 · Compare a cash forecast with recorded movements](../030/lesson.md)
