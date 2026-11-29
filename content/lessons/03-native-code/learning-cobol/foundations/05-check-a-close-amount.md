---
title: Check an amount against its field size
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cobol/foundations/05-check-a-close-amount.md

PURPOSE:
Explain decimal fields, readable output and arithmetic overflow.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check an amount against its field size

A small close report totals two groups of settled entries. Use made-up amounts and check what happens when the answer needs more digits than its field permits.

## 1. Decide how much fits

A `99V99` field has two digits on each side of an implied decimal point. In this lesson, the largest value it holds is `99.99`. A separate edited field uses `99.99` to display the amount with a period.

## 2. Build the close total

Save this program as `close-total.cob`.

~~~cobol
identification division.
program-id. close-total.
data division.
working-storage section.
01 first-amount  pic 99v99 value 49.15.
01 second-amount pic 99v99 value 10.10.
01 close-amount  pic 99v99 value zero.
01 amount-text   pic 99.99.
procedure division.
    add first-amount second-amount giving close-amount
        on size error
            display "Close amount does not fit"
            move 1 to return-code
            goback
    end-add
    move close-amount to amount-text
    display "Close total: " amount-text
    move 0 to return-code
    goback.
~~~

~~~bash
cobc -std=default -x -free -Wall -o close-total close-total.cob
./close-total
echo $?
~~~

The expected message is `Close total: 59.25` and the expected exit status is `0`. `ADD ... GIVING` adds the two amounts and puts the answer in `close-amount`. `MOVE` copies it to the numeric-edited field, which puts a decimal point into the output text.

## 3. Try an amount that does not fit

Change `first-amount` to `99.95` and `second-amount` to `0.10`. Save the source and build again.

The total would be `100.05`. It needs three digits before the decimal point. Expect `Close amount does not fit` and exit status `1`. Check that there is no total printed in this case. The `ON SIZE ERROR` branch leaves the program before the output field is filled.

A real close system chooses field sizes from the record contract. Here the field is intentionally small so you can see the check happen.

[Previous · Read a close report status](04-read-a-close-report-status.md) · [Next · Find GnuCOBOL reserved words](06-find-gnucobol-reserved-words.md)
