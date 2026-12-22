<!--
Umicom Bits2Banking
File: content/start/visitor-tests-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test a mean with known answers

Check a fractional result, a single input and an empty array separately.

Read the three checks from left to right. Each check has a result from the function and a condition that must also hold.

[Prepare the program](00-practice.md) · [Download check_mean.c](../../labs/native/c-workshop/check_mean.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/check_mean/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [How can one function return a status and a value?](01-check-ready.md) · [Episode 773](../../videos/scripts/meet-umicom/773-check-ready.md)
2. [What does an empty input mean?](02-check-failure.md) · [Episode 774](../../videos/scripts/meet-umicom/774-check-failure.md)
3. [Where does the expected result come from?](03-check-draft.md) · [Episode 775](../../videos/scripts/meet-umicom/775-check-draft.md)
4. [Why compare the size of the difference?](04-check-untouched.md) · [Episode 776](../../videos/scripts/meet-umicom/776-check-untouched.md)
5. [What does a single input tell us?](05-check-limits.md) · [Episode 777](../../videos/scripts/meet-umicom/777-check-limits.md)
6. [Why check x after a rejected request?](06-check-spelling-first.md) · [Episode 778](../../videos/scripts/meet-umicom/778-check-spelling-first.md)
7. [Can I see every failure in one run?](07-check-key.md) · [Episode 779](../../videos/scripts/meet-umicom/779-check-key.md)
8. [Why return zero when the checks print ones?](08-check-suite.md) · [Episode 780](../../videos/scripts/meet-umicom/780-check-suite.md)

## Review

The three cases cover a fraction, a single value and no values at all. A failed empty case can also mean the previous call left the wrong value in x.

<!-- The original description is retained with the earlier lesson below.

Predict an answer, read a deliberate failure and check seven different decisions in a terminal.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Write your first unit tests in C

“Did you try it with both Sam Lees?” You have just closed the window. You open it again, search for the number, check the change and close it. Then someone asks what happens if the same request comes in twice.

You can write those questions down as small C programs. Run one whenever you change the rules at the desk. In the last exercise, a single command will check seven decisions and tell you which one needs attention.

![Predict one answer, read a failure, check the draft, try the limits, compare two lists and run a group of checks.](../../assets/illustrations/visitor-tests/checks-route.png)

[Prepare the examples](00-practice.md) · [Review the window](../visitor-approval-c/08-window-proof.md)

## Read one result at a time

- [1. What does a unit test check?](01-check-ready.md) · [Episode 773](../../videos/scripts/meet-umicom/773-check-ready.md)
- [2. Read a failing check](02-check-failure.md) · [Episode 774](../../videos/scripts/meet-umicom/774-check-failure.md)
- [3. Did the right Sam get five badges?](03-check-draft.md) · [Episode 775](../../videos/scripts/meet-umicom/775-check-draft.md)
- [4. What happens to an earlier draft?](04-check-untouched.md) · [Episode 776](../../videos/scripts/meet-umicom/776-check-untouched.md)

### Test the limits and combine the checks

- [5. Check both ends of a range](05-check-limits.md) · [Episode 777](../../videos/scripts/meet-umicom/777-check-limits.md)
- [6. Which detail should we check first?](06-check-spelling-first.md) · [Episode 778](../../videos/scripts/meet-umicom/778-check-spelling-first.md)
- [7. When should a reference be refused?](07-check-key.md) · [Episode 779](../../videos/scripts/meet-umicom/779-check-key.md)
- [8. Run all seven checks together](08-check-suite.md) · [Episode 780](../../videos/scripts/meet-umicom/780-check-suite.md)

## Try your own files

[Check files from the command line in C](../visitor-command-c/index.md). Pass the names of three files to the same program.

-->
