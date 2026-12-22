<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/index.md

PURPOSE:
Write small repeatable checks for a caption comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Testing the caption checker in C

Yesterday the printer supplied the wrong photograph of the entrance. Today you have fixed the list. What could you keep so that you can spot the same mistake next month?

![The same caption belongs to two different prints of the entrance. Only photo 8 has the new sign.](../../../assets/illustrations/office-video/test-two-entrance-test-desk.png)

1. [Set up the practice folder](00-files.md). You can use the same compiler as in the [photo approval course](../photo-approvals/index.md).
2. [Check one decision](01-one-decision.md). No printer or photo files are needed for this first exercise.
3. Use **Next** to build up to five file checks. The last exercise lets you add your own case.

The example screens show what to expect when you run the programs. Deliberately changing a prediction in a practice copy helps you recognise a failed test.

## Test one decision

Write down your answer first. Try a correct refusal, then check several cases in a loop.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 493 | [Write a test for one decision](01-one-decision.md) | [How do I test a C function on its own?](../../../videos/scripts/meet-umicom/493-one-decision.md) |
| 494 | [Check that a missing photograph causes a refusal](02-a-good-refusal.md) | [How can saying no be a pass?](../../../videos/scripts/meet-umicom/494-a-good-refusal.md) |
| 495 | [Run a table of small test cases](03-decision-cases.md) | [Which of the three counts did we forget to check?](../../../videos/scripts/meet-umicom/495-decision-cases.md) |

## Compare two pictures

Isolate a shorter caption, a replacement and a change of order.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 496 | [Test the comparison with two small albums](04-one-word-change.md) | [Would one short caption count as two mistakes?](../../../videos/scripts/meet-umicom/496-one-word-change.md) |
| 497 | [Test a replacement without changing the words](05-two-entrance-test.md) | [Can I test two different photos with the same caption?](../../../videos/scripts/meet-umicom/497-two-entrance-test.md) |
| 498 | [Test a change of order](06-turn-the-pair.md) | [What should stay the same when two photographs change places?](../../../videos/scripts/meet-umicom/498-turn-the-pair.md) |

## Check the reader as well

Try a rejected replacement and check five different replies from one program.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 499 | [Test a failed replacement against a separate copy](07-refuse-and-keep.md) | [Did the reader keep the old list when it refused the new one?](../../../videos/scripts/meet-umicom/499-refuse-and-keep.md) |
| 500 | [Run a set of caption checks from one program](08-caption-checks.md) | [Can I check all the printer’s replies with one command?](../../../videos/scripts/meet-umicom/500-caption-checks.md) |

[Add another test case](../../../simple-steps/test-the-caption-checker.md)

## Which line changed?

[Comparing files line by line in C](../compare-lines/index.md).
