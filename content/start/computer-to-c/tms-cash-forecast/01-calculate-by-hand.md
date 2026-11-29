<!--
Umicom Bits2Banking
File: content/start/computer-to-c/tms-cash-forecast/01-calculate-by-hand.md

PURPOSE:
Teach opening balance, net change and closing balance before building the report.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Work out the closing balance

A cash forecast shows an expected balance. Start with the balance you have for the beginning of the day. Add receipts you expect to arrive and subtract payments due that day. Use the result as the opening balance for the next day.

1. Write down the opening balance, USD 12,500.00.
2. On Day 1, receipts total USD 2,450.00 and payments total USD 5,100.00. Subtract payments from receipts. The net change is −USD 2,650.00.
3. Add the change to the opening balance. Day 1 closes at USD 9,850.00.
4. Open Day 2 with USD 9,850.00. Receipts are USD 1,200.00 and payments are USD 900.00. The net change is USD 300.00, so Day 2 closes at USD 10,150.00.

```text
Day 1 opening + change → Day 1 closing
                               │
                               ↓
                         Day 2 opening
                               │
                               └── + Day 2 change → Day 2 closing
```

The report uses **minor units**, the smallest units used for the amounts in this exercise. One US dollar has 100 cents. The report stores USD 9,850.00 as the whole number `985000`, with a scale of two decimal places. Use the same currency and scale for the entire forecast.

**Check your understanding.** Is a payment entered as `510000` or `-510000`? Enter `510000`. The payment total describes the amount due. The cash-forecast calculation subtracts that amount from receipts.

## Recap

Net change tells you how much the balance moves during the day. Closing balance tells you how much you expect to have after that change.

[Project contents](index.md) · [Next · Build and check the forecast report](02-build-and-check-the-report.md)
