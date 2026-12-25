<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/027/lesson.md

PURPOSE:
  Guide the learner through Treasury Management Systems practice. Rebuild the projected closing balance.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 027 · Rebuild the projected closing balance

[Video script](script.md) · [closing.csv](closing.csv) · [Treasury Management Systems course](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/index.md)

**Does a negative net movement always mean a negative balance?**

Use the GBP forecast from lesson 19. The opening balance is 50000 pence. Receipts and payments are positive magnitudes. Start with the balance and apply both movements once within the same reporting period.

## 1. Work it out first

1. **Receipts.** Read the receipt row. This amount increases cash. Write a plus sign in the final column on your copy. Keep the opening balance separate.
2. **Payments.** Write a minus sign beside payments. Subtract payments from receipts. The net movement is minus fifteen thousand pence.
3. **Closing.** Bring down the opening fifty thousand. Apply the net change once. The projected balance is still positive because the opening amount covers that decline.

![Receipts · +125000. Payments · −140000. Closing · 35000.](trace.svg)

**Why leave opening cash out of the receipt total?**

It’s already there at the beginning of the period. If I call it another receipt and then add the opening amount again, I count the same cash twice.

## 2. Read the source rows

Open the [forecast from lesson 19](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/19-turn-a-cash-forecast-into-a-contract.md). You can copy the rows below onto paper. To read them on screen, open a practice folder and save the text as a comma-separated file. Use the filename `closing.csv`.

```csv
item,gbp_pence,sign_for_sum
opening,50000,
receipts,125000,
payments,140000,
```

**What sign goes beside the opening amount?**

```csv
opening,50000,
```

In this exercise it’s positive. Keep that starting amount on its own line. Then you can see immediately which number describes what we had and which numbers describe changes during the period.

## 3. Compare your worksheet

These commands display the source rows. Work out the figures yourself before looking at the worksheet.

**Windows PowerShell**

```powershell
Get-Content -LiteralPath .\closing.csv
```

**Bash**

```bash
cat closing.csv
```

![Source rows and worksheet mock-up for closing.csv.](screen.svg)

### Worked answer

```text
Net -15000
Closing 35000
```

The model projects £350 at the end of this period. It gives no evidence of the actual bank balance.

## 4. Try it yourself

**What opening amount would leave exactly zero?**

1. On a second sheet set opening cash to 15000 pence. Keep both movements unchanged.
2. Predict the result before you look at the next screen.
3. Keep the original rows. Write the second answer beside the first one.

![Practice mock-up for closing.csv after the change.](practice.svg)

```text
Net -15000
Closing 0
```

The outflows exceed the inflows by fifteen thousand pence. Start with that amount and apply the same movements. The net stays negative but the projected closing figure becomes zero.

**Check your understanding.** On paper solve the calculation backwards. Closing less net movement gives the opening amount.

## If you get a different result

If your closing figure is 315000, check whether you added both movements. Payments reduce the balance.

[Previous lesson](../026/lesson.md) · [Lesson index](../index.md) · [Next lesson](../028/lesson.md)
