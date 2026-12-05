<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/framework-studies/treasury-operations/read-payment-and-settlement-evidence.md

PURPOSE:
Read payment and settlement evidence.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../../../assets/branding/umicom-wordmark.svg)

# Read payment and settlement evidence

[Previous lesson](practise-a-dated-cash-forecast.md) · [Course contents](../../../../courses/framework-and-finance/treasury-operations/index.html)

Use the fictional reference **PRACTICE-27**. The local approval, transport record and settlement evidence describe different events.

| Record | Fact to check |
| --- | --- |
| Approval | The intended amount, currency and reference were approved locally. |
| Outbox or receiver acknowledgement | The instruction was queued, attempted or received. Read the exact status. |
| Settlement confirmation or settled statement entry | The reference, amount, currency and value date match the completed movement of funds. |

## Follow the evidence

1. In the example, TMS approved a GBP 475.00 instruction.
2. The receiver acknowledged delivery. The statement has yet to arrive.
3. Record **Delivery acknowledged. Settlement awaiting confirmation.** Check the statement when it arrives. Keep a pending entry separate from a settled entry.

A missing statement leaves the settlement question open. It does not prove the payment failed.

In the installed app, open **Help and Learn**, then **Read payment and settlement evidence**. The guide uses the same paper exercise. You can follow it without opening a payment queue.

[See how a statement review handles pending entries](../../framework-and-finance/banking-and-payments/14-understand-pending-and-incomplete-evidence.md)
