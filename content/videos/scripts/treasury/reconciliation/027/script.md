<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/027/script.md

PURPOSE:
  Record the demonstration of Treasury Management Systems practice. Rebuild the projected closing balance.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Treasury Management Systems 027 · Rebuild the projected closing balance

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [closing.csv](closing.csv)

Open the [forecast from lesson 19](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/19-turn-a-cash-forecast-into-a-contract.md). You can copy the rows below onto paper. To read them on screen, open a practice folder and save the text as a comma-separated file. Use the filename `closing.csv`.

**Windows PowerShell**

```powershell
Get-Content -LiteralPath .\closing.csv
```

**Bash**

```bash
cat closing.csv
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the source rows. Keep the result covered on @image1.*

**Islam.** Sammy, does a negative net movement always mean a negative balance?

**Sammy.** Use the GBP forecast from lesson 19. The opening balance is 50000 pence. Receipts and payments are positive magnitudes. Start with the balance and apply both movements once within the same reporting period.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Receipts · +125000. Payments · −140000. Closing · 35000.](trace.svg)

**Sammy.** Read the receipt row. This amount increases cash. Write a plus sign in the final column on your copy. Keep the opening balance separate.

**Sammy.** Write a minus sign beside payments. Subtract payments from receipts. The net movement is minus fifteen thousand pence.

**Sammy.** Bring down the opening fifty thousand. Apply the net change once. The projected balance is still positive because the opening amount covers that decline.

**Islam.** Why leave opening cash out of the receipt total?

**Sammy.** It’s already there at the beginning of the period. If I call it another receipt and then add the opening amount again, I count the same cash twice.

## 1:40–2:36 · Check the result

*Zoom in on this line in `closing.csv`.*

```csv
opening,50000,
```

**Islam.** What sign goes beside the opening amount?

**Sammy.** In this exercise it’s positive. Keep that starting amount on its own line. Then you can see immediately which number describes what we had and which numbers describe changes during the period.

*Show @image1 full screen. These commands display the source rows. Work out the figures yourself before looking at the worksheet. Reveal the answer.*

![Source rows and worksheet mock-up for closing.csv.](screen.svg)

```text
Net -15000
Closing 35000
```

**Sammy.** The model projects £350 at the end of this period. It gives no evidence of the actual bank balance.

## 2:36–3:40 · Try the second example

**Islam.** What opening amount would leave exactly zero?

*On a second sheet set opening cash to 15000 pence. Keep both movements unchanged. Keep the original rows. Write the second answer beside the first one. Pause before revealing the result.*

![Practice mock-up for closing.csv after the change.](practice.svg)

```text
Net -15000
Closing 0
```

**Sammy.** The outflows exceed the inflows by fifteen thousand pence. Start with that amount and apply the same movements. The net stays negative but the projected closing figure becomes zero.

**Sammy.** On paper solve the calculation backwards. Closing less net movement gives the opening amount.

## Reference for the recording

```csv
item,gbp_pence,sign_for_sum
opening,50000,
receipts,125000,
payments,140000,
```

[Previous script](../026/script.md) · [Lesson index](../index.md) · [Next script](../028/script.md)
