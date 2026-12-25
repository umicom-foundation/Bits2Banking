<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/index.md

PURPOSE:
  Connect four Treasury Management Systems lessons and their video resources.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reconcile a cash forecast and an export

A forecast and an export each show a net receipt of £30. Can you sign off the comparison from those two figures? Start with the original [reconciliation exercise](../../../../lessons/09-treasury-tms-calypso/introduction-to-treasury-management-systems/20-reconcile-counts-gross-totals-and-status.md).

## Set out the worksheet

Use paper, a text editor or a local spreadsheet. A CSV is a text file with commas between fields. Read the header before you copy a value. Keep amounts in pence until you need to display pounds.

| Field | How to read it |
| --- | --- |
| source | The expected list or the export being compared. |
| reference | The item to look up on the other list. |
| direction | A receipt adds to the movement. A payment reduces it. |
| gbp_pence | An unsigned amount in pence. Read its direction separately. |

Both lists use one assumed account, currency and reporting period for this exercise. In an operational comparison confirm those details, the applicable dates, the cut-off and the status of each record first. The export is a practice list. It cannot establish settlement or available cash.

In each lesson the terminal command displays the CSV. The calculations underneath are a worked worksheet for you to compare with your own figures. The illustrations are teaching examples. They do not represent a live treasury application.

![A is a possible pair. B and C occur only on the expected list and D only on the export. The two nets both equal 3000 pence.](unmatched-rows.svg)

## Lessons and demonstrations

| Lesson | Video | Example |
| --- | --- | --- |
| [023 · Read the direction of a cash movement](023/lesson.md) | [Script 023](023/script.md) | [forecast.csv](023/forecast.csv) |
| [024 · Compare totals before matching rows](024/lesson.md) | [Script 024](024/script.md) | [totals.csv](024/totals.csv) |
| [025 · Identify the unmatched references](025/lesson.md) | [Script 025](025/script.md) | [matching.csv](025/matching.csv) |
| [026 · Write an exception review](026/lesson.md) | [Script 026](026/script.md) | [review.csv](026/review.csv) |

## Example of a completed review

| Reference | Finding | What to request |
| --- | --- | --- |
| A | Both rows show a receipt of 10000 pence. | Retain both source rows. |
| B | Expected receipt of 5000 pence absent from the export. | Receipt status and export selection criteria. |
| C | Expected payment of 12000 pence absent from the export. | Payment instruction and its status history. |
| D | Exported payment of 7000 pence absent from the forecast. | Source record and originating reference. |

Write a short handover after lesson 26. Include the agreed scope, the two net figures, the reference that matched and each unresolved item. Keep observations separate from possible explanations.

## Cash balances and timing

Calculate closing cash and show why a payment can leave a shortfall earlier in the day.

1. [027 · Rebuild the projected closing balance](027/lesson.md) · [Video script](027/script.md)
2. [028 · Check the lowest balance within the period](028/lesson.md) · [Video script](028/script.md)

[All practical courses](../../../../lessons/practical-courses/index.md)

## Carry the closing balance into the next day

[Lesson 029](029/lesson.md) · [Recording script](029/script.md) · [daily.csv](029/daily.csv)

## Compare a cash forecast with recorded movements

[Lesson 030](030/lesson.md) · [Recording script](030/script.md) · [timing.csv](030/timing.csv)

## Separate daily movement from a carried difference

[Lesson 031](031/lesson.md) · [Recording script](031/script.md) · [variance.csv](031/variance.csv)
