<!--
Umicom Bits2Banking
File: content/start/first-payment-project.md

PURPOSE:
Record two payment checks and calculate a two-day cash forecast using fictional figures.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Check a payment and forecast cash

Your club plans to pay a bill of 65 on Wednesday. The amount has been checked. The date still needs a check. Record those two checks, then calculate Wednesday’s cash balance.

<!-- Former purpose, title and opening retained for review. The current title describes the two exercises.
Work through payment checks from two bits to a small Umicom C program and an Umicom TMS cash forecast.

# From two bits to a payment

Imagine your club has to pay 65 units on Wednesday. You have written down the amount. Someone still needs to check the date. Start with paper and a pencil. You can add the code when you are ready.
-->

## 1. Draw two boxes

1. Label the left box **Amount checked**. Write `1` in it because the amount has been checked.
2. Label the right box **Date checked**. Write `0` in it because the date still needs a check.
3. Read the boxes from left to right. Your two bits are `10`. A bit is a value that can be `0` or `1`.

| Amount checked | Date checked | What the reviewer knows |
| --- | --- | --- |
| 0 | 0 | Both checks are still open. |
| 0 | 1 | The amount still needs a check. |
| 1 | 0 | The date still needs a check. |
| 1 | 1 | Both checks are recorded. |

![An illustration of binary place values. The two rightmost places have values of two and one.](../assets/diagrams/binary-13.svg)

Look at the two rightmost places in the illustration. The left box has a value of two when it contains `1`. The right box has a value of one when it contains `1`. Your `10` therefore gives `2 + 0`, or **2**. If the date is checked, the boxes become `11`, giving `2 + 1`, or **3**. These numbers describe the checks. The payment amount is still 65.

## 2. Give the same calculation to Umicom C

Work through [your first Umicom C program](../courses/umicom-c-keyword-reference/begin-here.html) if you have never saved a program before. Then create a plain-text file called `payment-check.uc` in a practice folder and enter these lines.

```c
int main(void)
{
    int amount_checked = 1;
    int date_checked = 0;
    return 2 * amount_checked + date_checked;
}
```

`int` means a whole number. The two names match the boxes you drew. `*` means multiply. The `return` line gives the running tool the same answer you found on paper.

1. Save the file. Write down the expected answer **2**.
2. If Umicom C is installed, open a terminal in the folder that contains the file. On Windows, use the [PowerShell setup walkthrough](../simple-steps/powershell-setup.md). On Linux, use the [terminal walkthrough](../lessons/08-system-administration/03-open-powershell-or-linux-terminal.md).
3. Type these two commands, one at a time. The first checks the source. Run the second after the check succeeds. Look for the result **2**.

```text
umicom-c check payment-check.uc
umicom-c run payment-check.uc
```

![Windows Search screenshot showing Windows PowerShell and a separate PowerShell entry under Apps.](../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

On Windows, compare the entries with this screenshot and follow the setup walkthrough to check which PowerShell you opened. If `umicom-c` is unavailable, continue with the paper calculation. If the file cannot be found, check that the terminal is in the practice folder and the editor saved `payment-check.uc` with the correct ending.

Change only `date_checked` to `1`. Save and run the same two commands again. Expect **3**. If you still see **2**, open the saved file from the folder where you ran the commands and check the value in that copy.

## 3. Read the result { #3-try-one-small-change-in-an-application }

Suppose someone writes **2** beside the payment in your notes. Use the table to tell them which check is still open. The answer is the date. Leave room beside the result to record the actual date and amount.

<!-- The old step linked out to the Framework example. The example now appears as optional practice at the end.
## 3. Try one small change in an application

Open the [Umicom Framework activity counter](../umicom/development-path.md). In the example, the console and the GTK4 window both use one shared counting rule. In the section **Make and inspect a small change**, start at two, add one and check that the console shows three. The same habit applies to your payment program. Change one input, predict the result, then check what the application actually shows.
-->

## 4. Check the effect on cash

Start with 100 in the bank on Tuesday morning. The club expects to receive 40 that day and pay 65 on Wednesday. This is a cash forecast because the two movements are expected. Draw a row for each day.

| Day | Money at the start | Expected movement | Money at the end |
| --- | ---: | ---: | ---: |
| Tuesday | 100 | +40 | 140 |
| Wednesday | 140 | −65 | 75 |

First add 40 to 100. That gives Tuesday's closing balance of **140**. Carry 140 into Wednesday, then subtract the scheduled payment of 65. That gives Wednesday's closing balance of **75**. This forecast uses the recorded payment date. Keep the forecast and the payment's review checks as separate records.

On a new copy of the table, move the payment of 65 to Tuesday. Both movements now happen on Tuesday, so its closing balance is **75**. Wednesday starts and ends at **75** because it has no new movement. To try the same figures in a practice installation, use the [Umicom TMS user guide](../library/projects/tms.md).

<!-- Earlier forecast directions retained for review. The current version gives the figures before the practice link.
Open the [Umicom TMS user guide exercise](../library/projects/tms.md) and draw a row for each day. A forecast is an estimate of the money you expect to have later. Use the fictional figures here or in the guide.

On a new copy of the table, move the 65-unit payment to Tuesday. Both movements now happen on Tuesday, so its closing balance is **75**. Wednesday starts and ends at **75** because it has no new movement. If you have access to an Umicom TMS practice environment, follow the product guide with those sample values and compare the daily balances with your table.
-->

## 5. Write a note someone else can check

Write three lines in your practice notes. Say what you changed, what you expected and what you observed. If you worked on paper, say so. Help the next reader by recording one detail they would need to repeat your work.

For another exercise where you can change an input and check the result, try [the Framework activity counter](../umicom/development-path.md). If you spot a mistake in an exercise, the [first contribution walkthrough](../teaching/first-contribution.md) shows how to report it with enough detail for someone else to check.

<!-- Earlier closing links retained for review.
Continue with [the learning sequence](learning-sequence.md) for Framework, operating systems and banking or the [first contribution walkthrough](../teaching/first-contribution.md) when you are ready to share a small change.
-->
