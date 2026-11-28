<!--
Umicom Bits2Banking
File: content/library/finance/calypso.md

PURPOSE:
Introduction to Calypso.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Calypso

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Calypso is software used by financial institutions to record trades and connect the work of the people who agree, check and settle them. A **trade** is an agreement. **Settlement** is the later exchange that fulfils that agreement. Here is one transaction you can follow with a sheet of paper. [Nasdaq Calypso](https://www.nasdaq.com/products/fintech/calypso)

## Record the agreement

1. Write the reference **FX-104**. This identifies the example when different teams refer to it.
2. Write **Pay GBP 100** on one line and **Receive EUR 120** beneath it. These are the two amounts one fictional company agreed to exchange. GBP and EUR name the currencies.
3. Write **Agreed Monday** and **Due Wednesday**. The first date records the agreement. The second tells the operations team when the amounts are due. Monday and Wednesday are simply the dates chosen for this example.

## Follow the record through the offices

The **front office** records the agreed terms. A reviewer can read the same reference, currencies, amounts and dates. **Confirmation** establishes that the parties agree on the terms. At this point the record can be confirmed and both currency payments can still be due.

On Wednesday, imagine that the GBP statement shows a debit of 100 and the EUR statement shows a credit of 120. Match each entry to its own currency, amount and reference. This comparison is **reconciliation**. It provides evidence for each side of FX-104.

Suppose only the GBP statement has arrived. Record “GBP side matched, EUR evidence pending”. Keeping the two legs separate lets the next operator see exactly what remains to be checked. Adding 100 GBP to 120 EUR would lose the meaning of both amounts.

## Continue in the existing course

1. [Follow the original guided Calypso trade](../../lessons/09-treasury-tms-calypso/12-calypso-for-absolute-beginners-and-first-capstone.md) for a longer example with teams, transfers and records.
2. [Follow booking through settlement](../../lessons/09-treasury-tms-calypso/18-follow-one-trade-from-booking-to-settlement.md) to see what each stage produces.
3. [Open the Calypso API course](../../lessons/09-treasury-tms-calypso/introduction-to-calypso-api-development/index.md) after learning the trade lifecycle and basic Java. Its vendor-specific steps identify where a licensed SDK is needed.

[All banking and treasury lessons](index.md)
