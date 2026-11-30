<!--
Umicom Bits2Banking
File: content/lessons/09-treasury-tms-calypso/introduction-to-calypso-api-development/14-investigate-a-settlement-break.md

PURPOSE:
Teach how to investigate a settlement break.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Investigate a settlement break

A break is a difference that needs review. Use the same executable and compare the original sample with these copies. Keep the trade ID, version and value date with your result.

| File | Expected result | First thing to check |
| --- | --- | --- |
| [amount-break.txt](../../../labs/finance/fx-settlement-readback/amount-break.txt) | PAY: amount | The reported GBP payment is one penny higher. Check the exact amount and currency scale. |
| [stale-version.txt](../../../labs/finance/fx-settlement-readback/stale-version.txt) | PAY: trade-version | The reported payment uses version 6. Find the approval evidence for version 7 before comparing amounts. |
| [date-break.txt](../../../labs/finance/fx-settlement-readback/date-break.txt) | RECEIVE: value-date | The USD receipt is reported for a day later. Recheck the agreed value date. |
| [repeated-direction.txt](../../../labs/finance/fx-settlement-readback/repeated-direction.txt) | Refused | Both rows say PAY. The file cannot describe both legs. |
| [wrong-scale.txt](../../../labs/finance/fx-settlement-readback/wrong-scale.txt) | Refused | The reported GBP amount has three decimal places. Return to the source mapping and preserve the exact input. |

## Check each behaviour

Repeat the command from the previous lesson with one of those filenames. Exit 0 means both rows match. Exit 3 means the input was valid and one or both legs need review. Exit 2 means the file was refused before a review was printed.

~~~text
Trade: FX-TRAINING-2041 version 7
PAY: amount
RECEIVE: match
Result: review
~~~

To recheck all six supplied cases, run `ctest --test-dir build/fx-settlement-readback --output-on-failure --no-tests=error`. Each case checks the program’s exit status and output.

## Keep the evidence together

For a change to an approved sandbox adapter, save the input, format version, program build identity and result together. Run the same accepted and refused examples before and after the change. If the change must be reversed, restore the previous reviewed package and configuration, then repeat those comparisons before resuming work.

Two amounts can agree while the trade version differs. The review should lead with the version, since that tells you which agreement supplied the amount. Continue with [treasury management systems](../introduction-to-treasury-management-systems/index.md) to see how later cash and accounting checks use their own records.

[Course contents](index.md) · [Previous lesson](13-run-a-native-settlement-review.md)
