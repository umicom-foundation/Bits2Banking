<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/028/lesson.md

PURPOSE:
  Guide the learner through Treasury Management Systems practice. Check the lowest balance within the period.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 028 · Check the lowest balance within the period

[Video script](script.md) · [order.csv](order.csv) · [Treasury Management Systems course](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/index.md)

**The closing figure is positive. Could the balance dip below zero earlier?**

Reuse the 50000 pence opening balance and the same two movements from lesson 27. The two sequences are alternative timing assumptions. No settlement time is supplied. Record the balance immediately after each movement.

## 1. Work it out first

1. **Opening.** Write fifty thousand above the balance column. Make a copy of the sheet before entering the figures so we can compare two orders later.
2. **Payment first.** Take away one hundred and forty thousand. Enter the negative result beside the payment. Leave it there even though a receipt is expected later.
3. **Receipt next.** Add one hundred and twenty-five thousand to the running balance. Check that the closing amount agrees with the previous exercise.

![Opening · 50000. Payment first · −90000. Receipt next · 35000.](trace.svg)

**Does the negative figure prove that a payment failed?**

No. It belongs to a calculation under one timing assumption. We don’t have a bank response, actual booking times or any information about available facilities. Record the projected low point as a question to investigate.

## 2. Read the source rows

Open the [forecast from lesson 19](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/19-turn-a-cash-forecast-into-a-contract.md). You can copy the rows below onto paper. To read them on screen, open a practice folder and save the text as a comma-separated file. Use the filename `order.csv`.

```csv
sequence,direction,gbp_pence,balance_after
1,payment,140000,
2,receipt,125000,
```

**Why record the balance after each row?**

```csv
1,payment,140000,
```

A total tells me where I finish. A running balance tells me how I got there. The extra column makes the low point visible without altering the source amounts.

## 3. Compare your worksheet

These commands display the source rows. Work out the figures yourself before looking at the worksheet.

**Windows PowerShell**

```powershell
Get-Content -LiteralPath .\order.csv
```

**Bash**

```bash
cat order.csv
```

![Source rows and worksheet mock-up for order.csv.](screen.svg)

### Worked answer

```text
After payment -90000
Closing 35000
```

The lowest projected figure in this sequence is −90000 pence. The positive close alone would hide it.

## 4. Try it yourself

**What changes if the receipt comes first?**

1. Keep the same opening figure. On a second sheet apply the receipt first and the payment second.
2. Predict the result before you look at the next screen.
3. Keep the original rows. Write the second answer beside the first one.

![Practice mock-up for order.csv after the change.](practice.svg)

```text
After receipt 175000
Closing 35000
```

The first movement takes us up to one hundred and seventy-five thousand. After the payment we still close at thirty-five thousand. In this second sequence we never projected a negative balance.

**Check your understanding.** Compare both sheets. Include the opening value when finding the minimum. The second minimum is 35000.

## If you get a different result

If the final amounts differ, check for a missing row or a movement applied twice. Change only the order.

[Previous lesson](../027/lesson.md) · [Lesson index](../index.md) · [Treasury Management Systems course](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/index.md)

[Next lesson · 029 · Carry the closing balance into the next day](../029/lesson.md)
