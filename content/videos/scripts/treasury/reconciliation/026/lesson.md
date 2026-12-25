<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/026/lesson.md

PURPOSE:
  Guide the learner through Treasury Management Systems practice. Write an exception review.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 026 · Write an exception review

[Video script](script.md) · [review.csv](review.csv) · [Treasury Management Systems course](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/index.md)

**What should I leave for the next person who reviews these figures?**

An **exception** is an item that still needs an explanation. Prepare a short review from the previous comparison. For each open item record the source, reference, direction, amount and the next evidence needed. Keep the source lists unchanged.

## 1. Work it out first

1. **Expected B.** Record that B is absent from this export. Ask for the selection criteria and the receipt record. We need the dates and status before deciding whether it belonged in the extract.
2. **Expected C.** Record C separately. Ask for the instruction and its status history. A missing row alone cannot tell us whether a payment was cancelled, delayed or excluded by a filter.
3. **Export D.** Record the unexpected row D. Ask for its originating reference and the source record behind it. Leave the review open. No entry on the worksheet authorises a payment or an adjustment.

![Expected B · Receipt 5,000. Expected C · Payment 12,000. Export D · Payment 7,000.](trace.svg)

**Why keep all three references when their net difference is zero?**

Let me cover the line we agreed on. We still have a receipt and a payment on one side and a different payment on the other. If I hand over only the difference, you won’t know which records to ask for.

## 2. Read the source rows

Open the [figures from lesson 20](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/20-reconcile-counts-gross-totals-and-status.md). You can copy the rows below onto paper. To read them on screen, open a practice folder and save the text as a comma-separated file. Use the filename `review.csv`.

On a copy, fill the last column with one record you would need to review. For a pair, record which source rows to keep together. Use short notes without commas so each row still has five fields.

```csv
source,reference,direction,gbp_pence,evidence_needed
expected,A,receipt,10000,
expected,B,receipt,5000,
expected,C,payment,12000,
export,A,receipt,10000,
export,D,payment,7000,
```

**Could a later export change what we write down?**

```csv
export,D,payment,7000
```

Yes. Record which extract you reviewed and what it showed at the time. If another one arrives, compare it separately. That way you can explain why the conclusion changed without losing the original observation.

## 3. Compare your worksheet

These commands display the source rows. Work out the figures yourself before looking at the worksheet.

**Windows PowerShell**

```powershell
Get-Content -LiteralPath .\review.csv
```

**Bash**

```bash
cat review.csv
```

![Source rows and worksheet mock-up for review.csv.](screen.svg)

### Worked answer

```text
Matched 1
Open items 3
Review required
```

A useful handover identifies A as a matching pair within this exercise and lists three separate open items. It distinguishes what you observed from the evidence you still need. None of the three causes has been established.

## 4. Try it yourself

**What happens if I compare just the open amounts?**

1. Set the agreed pair A aside on paper. Compare the remaining signed totals on each side. Leave B, C and D open.
2. Predict the result before you look at the next screen.
3. Keep the original rows. Write the second answer beside the first one.

![Practice mock-up for review.csv after the change.](practice.svg)

```text
Open expected net -7000
Open export net -7000
Review still required
```

Five thousand in less twelve thousand out leaves minus seven thousand. The export has a single payment of seven thousand. Same signed amount again. We still have no evidence that D represents B and C. That’s why I’m leaving the references on the sheet.

**Check your understanding.** Check that each row has one disposition. A is paired in this comparison. B, C and D remain open. Keep any later explanation with the evidence that supports it.

## If you get a different result

If your note says a payment failed, look for the record that proves it. With these rows you can say that C is absent from the export. You cannot infer the reason.

[Previous lesson](../025/lesson.md) · [Lesson index](../index.md) · [Treasury Management Systems course](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/index.md)

[Next lesson · Rebuild the projected closing balance](../027/lesson.md)
