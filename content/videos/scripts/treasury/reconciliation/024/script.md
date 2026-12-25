<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/024/script.md

PURPOSE:
  Record the demonstration of Treasury Management Systems practice. Compare totals before matching rows.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Treasury Management Systems 024 · Compare totals before matching rows

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [totals.csv](totals.csv)

Open the [figures from lesson 20](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/20-reconcile-counts-gross-totals-and-status.md). You can copy the rows below onto paper. To read them on screen, open a practice folder and save the text as a comma-separated file. Use the filename `totals.csv`.

Work on a copy. Fill the last column with a positive amount for each receipt and a negative amount for each payment. Add that column for each source separately. Keep the original four columns unchanged.

**Windows PowerShell**

```powershell
Get-Content -LiteralPath .\totals.csv
```

**Bash**

```bash
cat totals.csv
```

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the source rows. Keep the result covered on @image1.*

**Adam.** The forecast and the export both say thirty pounds. Can I finish the check?

**Sammy.** **Reconciliation** means comparing independent records and accounting for differences. Use the two lists in the lesson 20 exercise. They cover the same GBP period for this comparison. Keep the source of each row visible. The export is a second list, with no bank settlement status.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Expected · 15,000 − 12,000. Export · 10,000 − 7,000. Difference · 3,000 − 3,000.](trace.svg)

**Sammy.** Take the three rows marked expected. Put both receipts together and subtract payment C. Write the result in pence. Keep the receipt and payment totals in separate columns.

**Sammy.** Start again using only the two rows marked export. A is a receipt there too. D is a payment. Calculate the net amount without borrowing any figures from the forecast.

**Sammy.** Compare the two net amounts. Write zero under net difference. Now put your finger on the receipt totals. They differ by five thousand. The payment totals differ by the same amount.

**Adam.** How can two differences leave us with zero?

**Sammy.** There’s five thousand less coming in on the export and five thousand less going out. When we subtract payments from receipts, those two changes cancel. We get the same net result from two different collections of movements.

## 1:40–2:36 · Check the result

*Zoom in on this line in `totals.csv`.*

```csv
export,D,payment,7000
```

**Adam.** Does the row count have to be the same in every treasury system?

**Sammy.** Some matching rules let several items correspond to a single entry. For this exercise we’re expecting one row on each side for each reference. We need to know which rule we’re using before we interpret the count.

*Show @image1 full screen. These commands display the source rows. Work out the figures yourself before looking at the worksheet. Reveal the answer.*

![Source rows and worksheet mock-up for totals.csv.](screen.svg)

```text
Expected +3000
Export +3000
Net difference 0
```

**Sammy.** Zero answers one question. It tells us the net amounts agree. A reconciliation also needs a comparison of the movements behind those totals. Keep the original rows for that comparison.

## 2:36–3:40 · Try the second example

**Adam.** Is there a quick check that tells us to keep looking?

*Keep both lists intact. Count detail rows for each source separately, then subtract the export count from the expected count. Keep the original rows. Write the second answer beside the first one. Pause before revealing the result.*

![Practice mock-up for totals.csv after the change.](practice.svg)

```text
Expected rows 3
Export rows 2
Count difference 1
```

**Sammy.** Count the detail rows. I’ve got three on the expected side and two on the export. That’s enough to ask for a closer look in this exercise. It doesn’t tell me which item is missing or whether one payment combines several items.

**Sammy.** Calculate expected less exported receipts and then expected less exported payments. Both differences should be 5000 pence. Keep their labels separate.

## Reference for the recording

```csv
source,reference,direction,gbp_pence,signed_pence
expected,A,receipt,10000,
expected,B,receipt,5000,
expected,C,payment,12000,
export,A,receipt,10000,
export,D,payment,7000,
```

[Previous script](../023/script.md) · [Lesson index](../index.md) · [Next script](../025/script.md)
