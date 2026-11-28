<!--
Umicom Bits2Banking
File: content/library/build/trading.md

PURPOSE:
Build a trading application.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build a trading application

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Separate a market quote from a filled order. Start by recording a single fill, then introduce orders and prices that arrive later.

## Start with a small working model

Write a fill of 3 units at 7 and another of 2 at 8. Calculate the total quantity and the value before fees.

The two fills add 5 units and cost 37. Their prices alone cannot tell you whether an order filled.

[Open the first lesson](../../lessons/07-practical-domains/build-a-trading-application-in-c/01-turn-an-order-into-a-record.md) · [Full project course](../../courses/build-a-trading-application-in-c/index.html)

[Build from scratch](index.md) · [Library](../index.md)
