<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/029/script.md

PURPOSE:
  Record the example for Carry the closing balance into the next day · Treasury Management Systems.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Treasury Management Systems 029 · Carry the closing balance into the next day

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Diagram](diagram.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 029](lesson.md) · [daily.csv](daily.csv) · [Previous script](../028/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Copy the CSV below into `daily.csv`. Read it in a text editor or use `Get-Content -LiteralPath .\daily.csv` in PowerShell or `cat daily.csv` in Bash. Fill the empty opening and closing cells on paper. Payments are positive amounts to subtract.

```csv
day,opening,receipts,payments,closing
1,50000,0,140000,
2,,125000,0,
```

## 0:00–0:28 · Close the first day

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Where does tomorrow’s opening balance come from in a two-day forecast?

**Sammy.** Use the earlier cash movements in a single currency and shift the receipt to the following day. Carry each projected close forward exactly once. All numbers are in pence.

## 0:28–1:13 · Carry the result

![Close the first day · 50000 − 140000. Carry the result · −90000. Close the second day · −90000 + 125000](trace.svg)

*@image1 · Pause on the flat line. Follow the first close across to the next opening before adding the receipt.*

![The projection moves from 50000 to minus 90000 pence. The second day opens at minus 90000 and closes at 35000.](diagram.svg)

All amounts are in pence. The horizontal segment adds no new cash movement.

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Write the opening amount on day one. Apply the payment. The receipt belongs to the next row, so leave it out of this calculation.

**Sammy.** Copy the signed closing amount into the next opening cell. A negative figure must keep its sign. Do not record the carry as another movement.

**Sammy.** Apply the receipt once. Check the last balance against the two-day total. Both routes should give thirty-five thousand.

**Adam.** Does the final positive figure settle the first day’s question?

**Sammy.** Look at the separate daily closes. This projection goes below zero on the first day. It cannot establish what a bank actually paid or what facilities were available.

## 1:13–1:53 · Close the second day

![Treasury Management Systems example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Trace the first closing cell into the next opening cell.*

**Adam.** Should I enter the negative amount as a new payment as well?

**Sammy.** That would count it twice. The opening balance already contains the effect of the previous day. Bring that signed amount across once.

```text
Day 1   -90000
Day 2    35000
```

**Adam.** What changes if both movements fall on the first day?

**Sammy.** Move the receipt of 125000 to day one. Set day two receipts to zero. Recompute both closing balances.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Day 1    35000
Day 2    35000
```

**Sammy.** The total movements stayed the same. The first close changed, and that new balance carried into a day with no activity. These daily rows cannot show the order within a day.

**Adam.** Can we recover the lowest intraday balance from these two closes?

**Sammy.** No. For that you need the order and timing of individual movements, as in the previous exercise.

**If the demonstration differs** · If your final amount doubles the receipt, check that you moved it out of the second row and that you carried only the closing balance.

[Lesson 029](lesson.md) · [Previous script](../028/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 030 · Compare a cash forecast with recorded movements](../030/script.md)
