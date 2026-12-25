<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/023/lesson.md

PURPOSE:
  Guide the learner through Treasury Management Systems practice. Read the direction of a cash movement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 023 · Read the direction of a cash movement

[Video script](script.md) · [forecast.csv](forecast.csv) · [Treasury Management Systems course](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/index.md)

**There are three positive amounts on this sheet. Which one takes money out?**

Use the GBP exercise from lesson 20. Each row represents an expected movement. The amount is a positive number of pence. The direction tells you whether to add it or subtract it. Work on paper or in a blank local worksheet. No bank connection is involved.

## 1. Work it out first

1. **Receipt A.** Read the first row after the headings. The reference is A and the direction is receipt. Put ten thousand under money in. Keep the reference next to the amount.
2. **Receipt B.** Do the same for B. Add the two receipts. We now expect fifteen thousand pence in total. Keep both rows visible so you can explain the total.
3. **Payment C.** Read the direction before copying the last amount. Put twelve thousand under money out. Subtract that column total once from the receipts. The difference is positive three thousand pence.

![Receipt A · +10,000 p. Receipt B · +5,000 p. Payment C · −12,000 p.](trace.svg)

**Does that mean we have thirty pounds in the account?**

Let me point to the first column. It says expected. We’re looking at a forecast of movements. We haven’t been given a starting balance or any evidence that these amounts have been booked by a bank. Thirty pounds is the change we expect from these three items.

## 2. Read the source rows

Open the [figures from lesson 20](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/20-reconcile-counts-gross-totals-and-status.md). You can copy the rows below onto paper. To read them on screen, open a practice folder and save the text as a comma-separated file. Use the filename `forecast.csv`.

```csv
source,reference,direction,gbp_pence
expected,A,receipt,10000
expected,B,receipt,5000
expected,C,payment,12000
```

**Why put the amount in a column labelled gbp pence?**

```csv
expected,C,payment,12000
```

When I read a file I want to know whether ten thousand means ten thousand pounds or one hundred pounds. A heading that names both the currency and the unit lets you check the conversion before you share the figure.

## 3. Compare your worksheet

These commands display the source rows. Work out the figures yourself before looking at the worksheet.

**Windows PowerShell**

```powershell
Get-Content -LiteralPath .\forecast.csv
```

**Bash**

```bash
cat forecast.csv
```

![Source rows and worksheet mock-up for forecast.csv.](screen.svg)

### Worked answer

```text
Receipts 15000
Payments 12000
Net +3000
```

The two gross amounts are the separate totals before subtraction. Net movement is receipts less payments. The calculation uses one agreed period and currency. Keep this scope for the next three exercises.

## 4. Try it yourself

**How would you show the answer to someone reading a report in pounds?**

1. Copy your three answers to a second column. Convert pence to pounds by dividing each number by 100. Keep two decimal places.
2. Predict the result before you look at the next screen.
3. Keep the original rows. Write the second answer beside the first one.

![Practice mock-up for forecast.csv after the change.](practice.svg)

```text
Receipts 150.00 GBP
Payments 120.00 GBP
Net +30.00 GBP
```

Write the unit beside each amount before you move the decimal point. There are a hundred pence in a pound. We expect a hundred and fifty pounds in and a hundred and twenty out. Check the difference again in pounds.

**Check your understanding.** Convert £30.00 back to pence. You should recover 3000. Explain why an opening balance would be needed for a closing balance.

## If you get a different result

A result of 27000 means you probably added the payment to the receipts. Keep payments as positive amounts in their own column, then subtract that total once.

[Previous topic](../../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/22-use-one-native-service-from-java-and-kotlin.md) · [Lesson index](../index.md) · [Next lesson](../024/lesson.md)
