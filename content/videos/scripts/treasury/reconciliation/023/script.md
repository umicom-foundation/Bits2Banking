<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/023/script.md

PURPOSE:
  Record the demonstration of Treasury Management Systems practice. Read the direction of a cash movement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Treasury Management Systems 023 · Read the direction of a cash movement

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [forecast.csv](forecast.csv)

Open the [figures from lesson 20](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/20-reconcile-counts-gross-totals-and-status.md). You can copy the rows below onto paper. To read them on screen, open a practice folder and save the text as a comma-separated file. Use the filename `forecast.csv`.

**Windows PowerShell**

```powershell
Get-Content -LiteralPath .\forecast.csv
```

**Bash**

```bash
cat forecast.csv
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the source rows. Keep the result covered on @image1.*

**Islam.** Sammy, there are three positive amounts on this sheet. Which one takes money out?

**Sammy.** Use the GBP exercise from lesson 20. Each row represents an expected movement. The amount is a positive number of pence. The direction tells you whether to add it or subtract it. Work on paper or in a blank local worksheet. No bank connection is involved.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Receipt A · +10,000 p. Receipt B · +5,000 p. Payment C · −12,000 p.](trace.svg)

**Sammy.** Read the first row after the headings. The reference is A and the direction is receipt. Put ten thousand under money in. Keep the reference next to the amount.

**Sammy.** Do the same for B. Add the two receipts. We now expect fifteen thousand pence in total. Keep both rows visible so you can explain the total.

**Sammy.** Read the direction before copying the last amount. Put twelve thousand under money out. Subtract that column total once from the receipts. The difference is positive three thousand pence.

**Islam.** Does that mean we have thirty pounds in the account?

**Sammy.** Let me point to the first column. It says expected. We’re looking at a forecast of movements. We haven’t been given a starting balance or any evidence that these amounts have been booked by a bank. Thirty pounds is the change we expect from these three items.

## 1:40–2:36 · Check the result

*Zoom in on this line in `forecast.csv`.*

```csv
expected,C,payment,12000
```

**Islam.** Why put the amount in a column labelled gbp pence?

**Sammy.** When I read a file I want to know whether ten thousand means ten thousand pounds or one hundred pounds. A heading that names both the currency and the unit lets you check the conversion before you share the figure.

*Show @image1 full screen. These commands display the source rows. Work out the figures yourself before looking at the worksheet. Reveal the answer.*

![Source rows and worksheet mock-up for forecast.csv.](screen.svg)

```text
Receipts 15000
Payments 12000
Net +3000
```

**Sammy.** The two gross amounts are the separate totals before subtraction. Net movement is receipts less payments. The calculation uses one agreed period and currency. Keep this scope for the next three exercises.

## 2:36–3:40 · Try the second example

**Islam.** How would you show the answer to someone reading a report in pounds?

*Copy your three answers to a second column. Convert pence to pounds by dividing each number by 100. Keep two decimal places. Keep the original rows. Write the second answer beside the first one. Pause before revealing the result.*

![Practice mock-up for forecast.csv after the change.](practice.svg)

```text
Receipts 150.00 GBP
Payments 120.00 GBP
Net +30.00 GBP
```

**Sammy.** Write the unit beside each amount before you move the decimal point. There are a hundred pence in a pound. We expect a hundred and fifty pounds in and a hundred and twenty out. Check the difference again in pounds.

**Sammy.** Convert £30.00 back to pence. You should recover 3000. Explain why an opening balance would be needed for a closing balance.

## Reference for the recording

```csv
source,reference,direction,gbp_pence
expected,A,receipt,10000
expected,B,receipt,5000
expected,C,payment,12000
```

[Previous topic](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/22-use-one-native-service-from-java-and-kotlin.md) · [Lesson index](../index.md) · [Next script](../024/script.md)
