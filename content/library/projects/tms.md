<!--
Umicom Bits2Banking
File: content/library/projects/tms.md

PURPOSE:
Introduction to Umicom TMS.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Umicom TMS

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A treasury management system records future obligations as well as balances. A payment due tomorrow changes tomorrow's available cash.

## Build a daily forecast

1. Start with 100 units in one currency.
2. Add a receipt of 40 due Tuesday and a payment of 65 due Wednesday.
3. Calculate a closing balance for each day.

Tuesday closes at 140. Wednesday closes at 75. Moving the payment date changes which day needs the cash.

[Work through a two-day forecast in C](../../start/computer-to-c/tms-cash-forecast/index.md) to see how the shared Framework calculation gives the daily change and how a report carries the closing balance forward.

[Open the step-by-step guide](../../lessons/09-treasury-tms-calypso/01-what-is-money-and-what-does-a-bank-do.md)

[Product user guide](https://github.com/umicom-foundation/umicom-tms-module/blob/main/docs/APPLICATION_SURFACE_GUIDE.md).

[Project user guides](index.md) · [Library](../index.md)
