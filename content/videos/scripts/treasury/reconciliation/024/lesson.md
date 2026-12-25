<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/024/lesson.md

PURPOSE:
  Guide the learner through Treasury Management Systems practice. Compare totals before matching rows.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 024 · Compare totals before matching rows

[Video script](script.md) · [totals.csv](totals.csv) · [Treasury Management Systems course](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/index.md)

**The forecast and the export both say thirty pounds. Can I finish the check?**

**Reconciliation** means comparing independent records and accounting for differences. Use the two lists in the lesson 20 exercise. They cover the same GBP period for this comparison. Keep the source of each row visible. The export is a second list, with no bank settlement status.

## 1. Work it out first

1. **Expected.** Take the three rows marked expected. Put both receipts together and subtract payment C. Write the result in pence. Keep the receipt and payment totals in separate columns.
2. **Export.** Start again using only the two rows marked export. A is a receipt there too. D is a payment. Calculate the net amount without borrowing any figures from the forecast.
3. **Difference.** Compare the two net amounts. Write zero under net difference. Now put your finger on the receipt totals. They differ by five thousand. The payment totals differ by the same amount.

![Expected · 15,000 − 12,000. Export · 10,000 − 7,000. Difference · 3,000 − 3,000.](trace.svg)

**How can two differences leave us with zero?**

There’s five thousand less coming in on the export and five thousand less going out. When we subtract payments from receipts, those two changes cancel. We get the same net result from two different collections of movements.

## 2. Read the source rows

Open the [figures from lesson 20](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/20-reconcile-counts-gross-totals-and-status.md). You can copy the rows below onto paper. To read them on screen, open a practice folder and save the text as a comma-separated file. Use the filename `totals.csv`.

Work on a copy. Fill the last column with a positive amount for each receipt and a negative amount for each payment. Add that column for each source separately. Keep the original four columns unchanged.

```csv
source,reference,direction,gbp_pence,signed_pence
expected,A,receipt,10000,
expected,B,receipt,5000,
expected,C,payment,12000,
export,A,receipt,10000,
export,D,payment,7000,
```

**Does the row count have to be the same in every treasury system?**

```csv
export,D,payment,7000
```

Some matching rules let several items correspond to a single entry. For this exercise we’re expecting one row on each side for each reference. We need to know which rule we’re using before we interpret the count.

## 3. Compare your worksheet

These commands display the source rows. Work out the figures yourself before looking at the worksheet.

**Windows PowerShell**

```powershell
Get-Content -LiteralPath .\totals.csv
```

**Bash**

```bash
cat totals.csv
```

![Source rows and worksheet mock-up for totals.csv.](screen.svg)

### Worked answer

```text
Expected +3000
Export +3000
Net difference 0
```

Zero answers one question. It tells us the net amounts agree. A reconciliation also needs a comparison of the movements behind those totals. Keep the original rows for that comparison.

## 4. Try it yourself

**Is there a quick check that tells us to keep looking?**

1. Keep both lists intact. Count detail rows for each source separately, then subtract the export count from the expected count.
2. Predict the result before you look at the next screen.
3. Keep the original rows. Write the second answer beside the first one.

![Practice mock-up for totals.csv after the change.](practice.svg)

```text
Expected rows 3
Export rows 2
Count difference 1
```

Count the detail rows. I’ve got three on the expected side and two on the export. That’s enough to ask for a closer look in this exercise. It doesn’t tell me which item is missing or whether one payment combines several items.

**Check your understanding.** Calculate expected less exported receipts and then expected less exported payments. Both differences should be 5000 pence. Keep their labels separate.

## If you get a different result

If you count six rows, leave out the heading. If you obtain 6000, check that you compared the two results rather than adding the two sources together.

[Previous lesson](../023/lesson.md) · [Lesson index](../index.md) · [Next lesson](../025/lesson.md)
