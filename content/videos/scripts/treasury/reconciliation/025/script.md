<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/025/script.md

PURPOSE:
  Record the demonstration of Treasury Management Systems practice. Identify the unmatched references.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Treasury Management Systems 025 · Identify the unmatched references

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [matching.csv](matching.csv)

Open the [figures from lesson 20](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/20-reconcile-counts-gross-totals-and-status.md). You can copy the rows below onto paper. To read them on screen, open a practice folder and save the text as a comma-separated file. Use the filename `matching.csv`.

On a copy, write `pair`, `expected only` or `export only` in the last column. Mark both rows in a pair. Compare each reference, direction and amount before you give it a label.

**Windows PowerShell**

```powershell
Get-Content -LiteralPath .\matching.csv
```

**Bash**

```bash
cat matching.csv
```

## 0:00–0:34 · The question

*At the Umicom office, Sara points to the source rows. Keep the result covered on @image1.*

**Sara.** Hey Sammy. We’re short by one row. Does that mean there’s only one item to investigate?

**Sammy.** Use one-to-one matching for this exercise. A candidate pair needs the same reference, direction and amount in the agreed GBP scope. Check that each reference appears at most once within each source. A repeated reference needs separate review before you pair anything.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Both lists · A. Expected only · B and C. Export only · D.](trace.svg)

**Sammy.** Start with the expected receipt A. Find A on the export. Confirm the same receipt direction and ten thousand pence. Put a tick beside both rows and keep them together.

**Sammy.** Find receipt B on the forecast. Look down the export references. Leave B open. Repeat that check for payment C. Write both references in the expected-only column.

**Sammy.** Now read the export from top to bottom. A has a tick. D has no matching expected reference. Write D in a separate export-only column. Check that every row has been considered.

**Sara.** How did a difference of one turn into three exceptions?

**Sammy.** Count the unmatched rows on each side. We have two left on the expected list and one on the export. Subtract those counts and you get one. Add the outstanding records and you have three things to investigate.

*Switch @image1 to the enlarged diagram. Give the viewer a moment to check the figures.*

![A is a possible pair. B and C occur only on the expected list and D only on the export. The two nets both equal 3000 pence.](../unmatched-rows.svg)

## 1:40–2:36 · Check the result

*Zoom in on this line in `matching.csv`.*

```csv
expected,B,receipt,5000
```

**Sara.** Should I mark A as settled when the two rows agree?

**Sammy.** Our tick means the two rows agree on the fields we checked. We don’t have a bank statement or a settlement event in this exercise. Keep the matching result separate from the payment status.

*Show @image1 full screen. These commands display the source rows. Work out the figures yourself before looking at the worksheet. Reveal the answer.*

![Source rows and worksheet mock-up for matching.csv.](screen.svg)

```text
Both A
Expected only B, C
Export only D
```

**Sammy.** One matched pair accounts for two source rows. Three open records account for the rest. Two plus three gives the five original detail rows. This check helps us notice an item that slipped out of the comparison.

## 2:36–3:40 · Try the second example

**Sara.** Can we use D to clear C because they’re both payments?

*Put the unmatched amounts back beside B, C and D. Separate receipts from payments and keep the source beside each one. Keep the original rows. Write the second answer beside the first one. Pause before revealing the result.*

![Practice mock-up for matching.csv after the change.](practice.svg)

```text
Missing receipts 5000
Missing payments 12000
Extra payments 7000
```

**Sammy.** Look at the references and then compare the amounts. We’ve got twelve thousand against seven thousand. We don’t have evidence connecting those instructions. Keep them separate. Put the amounts beside all three open references and check the direction again.

**Sammy.** Count the original rows using `2 × matched pairs + open records`. Expect five. In a live process you would also need account, dates and status before making a settlement decision.

## Reference for the recording

```csv
source,reference,direction,gbp_pence,comparison
expected,A,receipt,10000,
expected,B,receipt,5000,
expected,C,payment,12000,
export,A,receipt,10000,
export,D,payment,7000,
```

[Previous script](../024/script.md) · [Lesson index](../index.md) · [Next script](../026/script.md)
