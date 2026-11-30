<!--
Umicom Bits2Banking
File: content/lessons/09-treasury-tms-calypso/introduction-to-calypso-api-development/12-map-a-settlement-readback.md

PURPOSE:
Teach how to map a settlement readback.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Map a settlement readback

A readback is a report from the receiving system about what it recorded. Compare that report with the terms your system expected to send. A match tells you the fields agree. Proof that money moved comes from separate settlement evidence.

The example continues the fictional forward from [Follow a trade from booking to settlement](../18-follow-one-trade-from-booking-to-settlement.md). The company expects to receive USD 125,000 and pay GBP 100,000 on 15 December 2026. Both legs belong to trade FX-TRAINING-2041, version 7.

## Decide what each field means

~~~text
Confirmed trade, version 7
    |
    +-- RECEIVE USD 125,000.00 on 2026-12-15
    +-- PAY     GBP 100,000.00 on 2026-12-15
~~~

| Field | What it identifies |
| --- | --- |
| Trade and version | The exact approved terms that the receiving system should have used. |
| Value date | The agreed date for this leg. The example uses a calendar date without a time or time zone. |
| Direction | PAY leaves the company. RECEIVE comes in. |
| Currency and amount | One positive amount for the named leg. GBP and USD each use two decimal places here. |

Open [matched.txt](../../../labs/finance/fx-settlement-readback/matched.txt) in your editor. The first line names the format and its version. The next two lines have the same six fields. The vertical bar separates fields. The amount uses a point and has no grouping commas.

~~~text
UMICOM_FX_SETTLEMENT_READBACK 1
FX-TRAINING-2041|7|2026-12-15|RECEIVE|USD|125000.00
FX-TRAINING-2041|7|2026-12-15|PAY|GBP|100000.00
~~~

The file is an original exercise. A Calypso adapter for an approved sandbox would map its release-specific fields into a separately reviewed interface. The sample file needs no Calypso account, server or SDK.

## Check your understanding

Suppose two lines carry the correct amounts but both say PAY. The receive leg is missing. The reader must refuse the file even when the two numbers look familiar. Each row needs the correct direction before its amount can be compared.

[Course contents](index.md) · [Previous lesson](11-review-and-qualify-a-custom-extension.md) · [Next lesson](13-run-a-native-settlement-review.md)
