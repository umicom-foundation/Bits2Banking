<!--
Umicom Bits2Banking
File: content/videos/scripts/treasury/reconciliation/031/script.md

PURPOSE:
  Record the example for Separate daily movement from a carried difference · Treasury Management Systems.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Treasury Management Systems 031 · Separate daily movement from a carried difference

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 031](lesson.md) · [variance.csv](variance.csv) · [Previous script](../030/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `variance.csv`. Read it with `Get-Content -LiteralPath .\variance.csv` in PowerShell or `cat variance.csv` in Bash. Start both balances at 50000 pence. F means forecast and R means recorded. Subtract the common payment once from each column. Keep all figures signed.

```csv
day,F_receipts,R_receipts,payment
1,0,120000,140000
2,125000,0,0
3,0,0,0
```

**Demonstration notes**

1. Calculate the first closes. Forecast is minus 90000 and recorded is 30000, a difference of 120000.
2. On day two add 125000 to forecast and zero to recorded. The gap becomes minus 5000.
3. Day three begins with that gap. Verify that an unchanged pair of balances gives a daily movement difference of zero.

## 0:00–0:28 · Open

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** Can the day-end balances disagree on a day when every movement matched?

**Sammy.** Carry the earlier cash exercise into a third day. Keep the same receipt and payment amounts in pence. This time the recorded receipt is five thousand pence short. We want to see when that difference arose.

## 0:28–1:13 · Move

![Open · recorded − forecast. Move · today's difference. Close · opening gap + change](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Bring each closing balance into its own next day. Calculate the difference between the two openings.

**Sammy.** Calculate net receipts less payments in each column. Subtract the forecast movement from the recorded movement.

**Sammy.** Add today's movement difference to the opening difference. Compare it with the gap between closing balances.

**Sara.** If nothing moved on day three, why is there still a difference?

**Sammy.** The opening balances already differed. A day with matching movements preserves that difference. It does not create a second shortfall.

*Show the diagram on @image1. Point to the previous closing value before uncovering each opening cell.*

![The closing difference of 120000 pence becomes the next opening difference. The second close of minus 5000 becomes the third opening difference. The day three correction returns the gap to zero.](diagram.svg)

## 1:13–2:02 · Close

![Treasury Management Systems example with the expected result](screen.svg)

*Cover the closing column and carry the previous result down into the next opening cell.*

**Sara.** How do we check the last row using actual balances?

**Sammy.** Before the correction, forecast cash closes at thirty-five thousand and recorded cash at thirty thousand. Subtract them to recover minus five thousand.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Day   Opening    Change    Closing
1           0    120000     120000
2      120000   -125000      -5000
3       -5000         0      -5000
```

**Sara.** What if the remaining amount arrives on the third day?

**Sammy.** Change the third row to `3,0,5000,0`. Recalculate just that day's differences.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Day   Opening    Change    Closing
3       -5000      5000          0
```

**Sammy.** The late five thousand offsets the carried difference. The two closing balances now agree. The different receipt dates remain visible in the earlier rows.

**Sara.** Can we use this summary alone to say which individual receipt was corrected?

**Sammy.** No. Equal totals can conceal several offsetting entries. We would also need transaction identifiers and matching evidence to make that claim.

**If the demonstration differs** · If the final gap doubles, check that you carried the previous closing difference once. The table shows differences between balances and movements, not the balances themselves.

[Lesson 031](lesson.md) · [Previous script](../030/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
