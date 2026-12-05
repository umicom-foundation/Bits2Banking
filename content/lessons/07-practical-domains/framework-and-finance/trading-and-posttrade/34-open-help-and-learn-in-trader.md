<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/framework-and-finance/trading-and-posttrade/34-open-help-and-learn-in-trader.md

PURPOSE:
Open the Trader guides and read requested, filled and open quantities in a practice order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../../../assets/branding/umicom-wordmark.svg)

# Open Help and Learn in Trader

[Previous lesson](33-qualify-identity-lifetime-with-the-installed-sdk.md) · [Course contents](../../../../courses/framework-and-finance/trading-and-posttrade/index.html)

Use the full desktop installation of Umicom Trader. You can also follow the quantities on paper. An order is a request. A fill is an executed quantity. Both records in this exercise belong to a local simulation.

## Open the guide

1. Open the Trader workspace.
2. Choose **Help and Learn**, then **Getting started**. The **Learning catalogue** displays **Getting started in Umicom Trader**.
3. Switch back to Trader and press **F1** to open the first guide. Choose **Read a practice order** to follow the example.

## Work out the remaining quantity

Write down 12 requested units for a fictional instrument. The simulated fill is 5 units. Read the order and fill together before subtracting.

| Event | Filled units | Open units |
| --- | ---: | ---: |
| Request accepted | 0 | 12 |
| Five units filled | 5 | 7 |
| Remaining units canceled | 5 | 0 |

If the rest of the order is canceled, seven open units close. The five already filled remain in the record. Look at execution details to identify fills. A price changing on the chart does not tell you whether your order filled.

## Return to Trader

Close the catalogue or switch back to Trader. Reading the guide opens no order and sends nothing to a broker. If it cannot open, check that the full installation contains the Trader learning files. You can use the table above while you check.
