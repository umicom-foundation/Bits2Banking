<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/028/script.md

PURPOSE:
  Record the demonstration of Treasury Management Systems practice. Check the lowest balance within the period.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Treasury Management Systems 028 · Check the lowest balance within the period

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [order.csv](order.csv)

Open the [forecast from lesson 19](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/19-turn-a-cash-forecast-into-a-contract.md). You can copy the rows below onto paper. To read them on screen, open a practice folder and save the text as a comma-separated file. Use the filename `order.csv`.

**Windows PowerShell**

```powershell
Get-Content -LiteralPath .\order.csv
```

**Bash**

```bash
cat order.csv
```

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the source rows. Keep the result covered on @image1.*

**Adam.** The closing figure is positive. Could the balance dip below zero earlier?

**Sammy.** Reuse the 50000 pence opening balance and the same two movements from lesson 27. The two sequences are alternative timing assumptions. No settlement time is supplied. Record the balance immediately after each movement.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Opening · 50000. Payment first · −90000. Receipt next · 35000.](trace.svg)

**Sammy.** Write fifty thousand above the balance column. Make a copy of the sheet before entering the figures so we can compare two orders later.

**Sammy.** Take away one hundred and forty thousand. Enter the negative result beside the payment. Leave it there even though a receipt is expected later.

**Sammy.** Add one hundred and twenty-five thousand to the running balance. Check that the closing amount agrees with the previous exercise.

**Adam.** Does the negative figure prove that a payment failed?

**Sammy.** No. It belongs to a calculation under one timing assumption. We don’t have a bank response, actual booking times or any information about available facilities. Record the projected low point as a question to investigate.

## 1:40–2:36 · Check the result

*Zoom in on this line in `order.csv`.*

```csv
1,payment,140000,
```

**Adam.** Why record the balance after each row?

**Sammy.** A total tells me where I finish. A running balance tells me how I got there. The extra column makes the low point visible without altering the source amounts.

*Show @image1 full screen. These commands display the source rows. Work out the figures yourself before looking at the worksheet. Reveal the answer.*

![Source rows and worksheet mock-up for order.csv.](screen.svg)

```text
After payment -90000
Closing 35000
```

**Sammy.** The lowest projected figure in this sequence is −90000 pence. The positive close alone would hide it.

## 2:36–3:40 · Try the second example

**Adam.** What changes if the receipt comes first?

*Keep the same opening figure. On a second sheet apply the receipt first and the payment second. Keep the original rows. Write the second answer beside the first one. Pause before revealing the result.*

![Practice mock-up for order.csv after the change.](practice.svg)

```text
After receipt 175000
Closing 35000
```

**Sammy.** The first movement takes us up to one hundred and seventy-five thousand. After the payment we still close at thirty-five thousand. In this second sequence we never projected a negative balance.

**Sammy.** Compare both sheets. Include the opening value when finding the minimum. The second minimum is 35000.

## Reference for the recording

```csv
sequence,direction,gbp_pence,balance_after
1,payment,140000,
2,receipt,125000,
```

[Previous script](../027/script.md) · [Lesson index](../index.md) · [Treasury Management Systems course](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/index.md)

[Next script · 029 · Carry the closing balance into the next day](../029/script.md)
