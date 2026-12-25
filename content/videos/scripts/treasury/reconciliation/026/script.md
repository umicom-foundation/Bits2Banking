<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/026/script.md

PURPOSE:
  Record the demonstration of Treasury Management Systems practice. Write an exception review.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Treasury Management Systems 026 · Write an exception review

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [review.csv](review.csv)

Open the [figures from lesson 20](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/20-reconcile-counts-gross-totals-and-status.md). You can copy the rows below onto paper. To read them on screen, open a practice folder and save the text as a comma-separated file. Use the filename `review.csv`.

On a copy, fill the last column with one record you would need to review. For a pair, record which source rows to keep together. Use short notes without commas so each row still has five fields.

**Windows PowerShell**

```powershell
Get-Content -LiteralPath .\review.csv
```

**Bash**

```bash
cat review.csv
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the source rows. Keep the result covered on @image1.*

**Islam.** What should I leave for the next person who reviews these figures?

**Sammy.** An **exception** is an item that still needs an explanation. Prepare a short review from the previous comparison. For each open item record the source, reference, direction, amount and the next evidence needed. Keep the source lists unchanged.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Expected B · Receipt 5,000. Expected C · Payment 12,000. Export D · Payment 7,000.](trace.svg)

**Sammy.** Record that B is absent from this export. Ask for the selection criteria and the receipt record. We need the dates and status before deciding whether it belonged in the extract.

**Sammy.** Record C separately. Ask for the instruction and its status history. A missing row alone cannot tell us whether a payment was cancelled, delayed or excluded by a filter.

**Sammy.** Record the unexpected row D. Ask for its originating reference and the source record behind it. Leave the review open. No entry on the worksheet authorises a payment or an adjustment.

**Islam.** Why keep all three references when their net difference is zero?

**Sammy.** Let me cover the line we agreed on. We still have a receipt and a payment on one side and a different payment on the other. If I hand over only the difference, you won’t know which records to ask for.

## 1:40–2:36 · Check the result

*Zoom in on this line in `review.csv`.*

```csv
export,D,payment,7000
```

**Islam.** Could a later export change what we write down?

**Sammy.** Yes. Record which extract you reviewed and what it showed at the time. If another one arrives, compare it separately. That way you can explain why the conclusion changed without losing the original observation.

*Show @image1 full screen. These commands display the source rows. Work out the figures yourself before looking at the worksheet. Reveal the answer.*

![Source rows and worksheet mock-up for review.csv.](screen.svg)

```text
Matched 1
Open items 3
Review required
```

**Sammy.** A useful handover identifies A as a matching pair within this exercise and lists three separate open items. It distinguishes what you observed from the evidence you still need. None of the three causes has been established.

## 2:36–3:40 · Try the second example

**Islam.** What happens if I compare just the open amounts?

*Set the agreed pair A aside on paper. Compare the remaining signed totals on each side. Leave B, C and D open. Keep the original rows. Write the second answer beside the first one. Pause before revealing the result.*

![Practice mock-up for review.csv after the change.](practice.svg)

```text
Open expected net -7000
Open export net -7000
Review still required
```

**Sammy.** Five thousand in less twelve thousand out leaves minus seven thousand. The export has a single payment of seven thousand. Same signed amount again. We still have no evidence that D represents B and C. That’s why I’m leaving the references on the sheet.

**Sammy.** Check that each row has one disposition. A is paired in this comparison. B, C and D remain open. Keep any later explanation with the evidence that supports it.

## Reference for the recording

```csv
source,reference,direction,gbp_pence,evidence_needed
expected,A,receipt,10000,
expected,B,receipt,5000,
expected,C,payment,12000,
export,A,receipt,10000,
export,D,payment,7000,
```

[Previous script](../025/script.md) · [Lesson index](../index.md) · [Treasury Management Systems course](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/index.md)

[Next script · Rebuild the projected closing balance](../027/script.md)
