<!--
Umicom Bits2Banking
File: content/lessons/exchange/trace-an-exchange-fill-to-local-settlement.md

PURPOSE:
Trace an Exchange fill to local settlement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../assets/branding/umicom-wordmark.svg)

# Trace an Exchange fill to local settlement

[Exchange project guide](../../library/projects/exchange.md)

A **fill** records a match between orders. **Clearing** records the obligation arising from the fill. Local settlement finishes that obligation in the practice book.

## Follow the three matched lots

1. Start with the three-lot fill from the order-book exercise. At GBP 10.00 per lot, the cash leg is **GBP 30.00**.
2. In a disposable practice book with an example fill, open **Operations** and choose **Fills and settlement**. Compare the instrument, both order IDs, quantity and cash amount.
3. Read the local status in the report.

| Label | What it records |
| --- | --- |
| Awaiting clearing | The fill exists and has yet to be cleared. |
| Cleared, awaiting settlement | The local obligation is recorded. Settlement is still pending. |
| Settled locally | The practice settlement was recorded. Check its journal ID and date. |

If settled, open **Journals** and look for the matching journal and its linked fill. If you are on paper, imagine the report ends at **Cleared, awaiting settlement**. Record the GBP 30.00 fill and leave the settlement date open until the report supplies it.

[Previous: Read a practice Exchange order book](read-a-practice-exchange-order-book.md) · [Read payment and settlement evidence](../07-practical-domains/framework-studies/treasury-operations/read-payment-and-settlement-evidence.md)
