<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/031/lesson.md

PURPOSE:
  Explain the worked example in Separate daily movement from a carried difference · Treasury Management Systems.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Treasury Management Systems 031 · Separate daily movement from a carried difference

[Video script](script.md) · [variance.csv](variance.csv) · [Previous lesson](../030/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Can the day-end balances disagree on a day when every movement matched?**

Carry the earlier cash exercise into a third day. Keep the same receipt and payment amounts in pence. This time the recorded receipt is five thousand pence short. We want to see when that difference arose.

## 1. Trace the example

![Open · recorded − forecast. Move · today's difference. Close · opening gap + change](trace.svg)

1. **Open.** Bring each closing balance into its own next day. Calculate the difference between the two openings.
2. **Move.** Calculate net receipts less payments in each column. Subtract the forecast movement from the recorded movement.
3. **Close.** Add today's movement difference to the opening difference. Compare it with the gap between closing balances.

**If nothing moved on day three, why is there still a difference?**

The opening balances already differed. A day with matching movements preserves that difference. It does not create a second shortfall.

### Carry the gap forward exactly once

![The closing difference of 120000 pence becomes the next opening difference. The second close of minus 5000 becomes the third opening difference. The day three correction returns the gap to zero.](diagram.svg)

## 2. Work through the worksheet

Save `variance.csv`. Read it with `Get-Content -LiteralPath .\variance.csv` in PowerShell or `cat variance.csv` in Bash. Start both balances at 50000 pence. F means forecast and R means recorded. Subtract the common payment once from each column. Keep all figures signed.

```csv
day,F_receipts,R_receipts,payment
1,0,120000,140000
2,125000,0,0
3,0,0,0
```

### Follow the example

1. Calculate the first closes. Forecast is minus 90000 and recorded is 30000, a difference of 120000.
2. On day two add 125000 to forecast and zero to recorded. The gap becomes minus 5000.
3. Day three begins with that gap. Verify that an unchanged pair of balances gives a daily movement difference of zero.

**How do we check the last row using actual balances?**

Before the correction, forecast cash closes at thirty-five thousand and recorded cash at thirty thousand. Subtract them to recover minus five thousand.

![Treasury Management Systems example with the expected result](screen.svg)

### Expected result

```text
Day   Opening    Change    Closing
1           0    120000     120000
2      120000   -125000      -5000
3       -5000         0      -5000
```

## 3. What if the remaining amount arrives on the third day?

Change the third row to `3,0,5000,0`. Recalculate just that day's differences.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Day   Opening    Change    Closing
3       -5000      5000          0
```

The late five thousand offsets the carried difference. The two closing balances now agree. The different receipt dates remain visible in the earlier rows.

### If your result differs

If the final gap doubles, check that you carried the previous closing difference once. The table shows differences between balances and movements, not the balances themselves.

## 4. Check your understanding

Can we use this summary alone to say which individual receipt was corrected?

**Worked answer.** No. Equal totals can conceal several offsetting entries. We would also need transaction identifiers and matching evidence to make that claim.

[Video script](script.md) · [Previous lesson](../030/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
