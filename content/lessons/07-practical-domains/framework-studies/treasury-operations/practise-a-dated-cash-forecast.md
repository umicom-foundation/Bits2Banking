<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/framework-studies/treasury-operations/practise-a-dated-cash-forecast.md

PURPOSE:
Practise a dated cash forecast.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../../../assets/branding/umicom-wordmark.svg)

# Practise a dated cash forecast

[Previous lesson](open-help-and-learn-in-tms.md) · [Course contents](../../../../courses/framework-and-finance/treasury-operations/index.html)

A cash forecast estimates future balances from expected receipts and payments. A buffer is the minimum balance you want to keep available in this practice plan.

## Set up the plan

1. Open **Cash planning** in TMS. You can also open **Practise a dated cash forecast** from **Help and Learn** and keep the guide beside the planner.
2. In a fresh plan, enter title **December practice**, currency **GBP**, two decimal places, opening cash **650.00** and minimum buffer **400.00**.
3. Set **Start** to **2026-12-07** and **End** to **2026-12-09**. Select **Apply settings**.

## Enter the payment and receipt

| Entry ID | Entry label | Date | Amount | Inflow |
| --- | --- | --- | ---: | --- |
| practice-payment | Supplier payment | 2026-12-07 | 475.00 | Clear |
| practice-receipt | Customer receipt | 2026-12-08 | 350.00 | Checked |

Check **Include entry** and choose **Add entry** for each row. Use positive amounts. The **Inflow** box sets the direction.

## Check the result

On 7 December, GBP 650.00 minus GBP 475.00 leaves GBP 175.00. That is GBP 225.00 below the buffer. The receipt on 8 December takes cash to GBP 525.00. With no further entries, the 9 December closing amount remains GBP 525.00.

Look for **First buffer shortfall: 2026-12-07**. The plan ends GBP 125.00 above its buffer, even though it fell short earlier. If an entry is missing from the projection, check its date and **Include entry**. To correct an entry that is already stored, select it, edit it and choose **Update selected**.

[Next: Read payment and settlement evidence](read-payment-and-settlement-evidence.md)
