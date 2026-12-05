<!--
Umicom Bits2Banking
File: content/lessons/exchange/read-a-practice-exchange-order-book.md

PURPOSE:
Read a practice Exchange order book.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../assets/branding/umicom-wordmark.svg)

# Read a practice Exchange order book

[Exchange project guide](../../library/projects/exchange.md)

A **bid** is an instruction to buy. An **offer** is an instruction to sell. A limit sets the highest price a buyer will pay or the lowest price a seller will accept. An order book holds those instructions and their history.

## Write two fictional orders

1. Use instrument **PRACTICE-GRAIN**, with the example IDs **BUY-01** and **SELL-01**.
2. Write a bid for **5 lots** and an offer for **3 lots**, both at **40 ticks**. Here a tick is **GBP 0.25** per unit and a lot contains one unit.
3. Work out the price and matched amount. Forty ticks is **GBP 10.00** per lot. Three lots match, for a cash leg of **GBP 30.00**.

| Order | Original lots | Filled lots | Remaining lots |
| --- | ---: | ---: | ---: |
| BUY-01 | 5 | 3 | 2 |
| SELL-01 | 3 | 3 | 0 |

## Read an Exchange report

In a disposable practice book, open **Operations** and choose **Order book and history**. If you have a fictional order, find its instrument, side and order ID. Read the original, filled and remaining lots together. Keep the order ID beside your notes so you can find the same order in a fill report.

The buyer in the paper example still has two lots open. The next lesson follows the three matched lots.

[Previous: Open Help and Learn in Exchange](open-help-and-learn-in-exchange.md) · [Next: Trace an Exchange fill to local settlement](trace-an-exchange-fill-to-local-settlement.md)
