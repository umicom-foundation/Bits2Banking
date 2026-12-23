<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/index.md

PURPOSE:
Teach comparison test exercises in C with worked examples and annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test the course comparison functions

How would you know if your [file comparison](../photo-approvals/index.md) ignored a changed title? Write down the expected answer first. Then change one thing at a time and use the exit status to identify a disagreement.

**Start here** · [Prepare the comparison test exercises](00-files.md) · [Check a function against a known answer](01-one-decision.md)

## Lessons and practice

### Test one decision

Compare an actual answer with a known answer. Isolate each count.

| Lesson | Video script |
| --- | --- |
| [01. Check a function against a known answer](01-one-decision.md) | [Episode 493](../../../videos/scripts/meet-umicom/493-one-decision.md) |
| [02. Test a refusal as a successful outcome](02-a-good-refusal.md) | [Episode 494](../../../videos/scripts/meet-umicom/494-a-good-refusal.md) |
| [03. Run a table of five decisions](03-decision-cases.md) | [Episode 495](../../../videos/scripts/meet-umicom/495-decision-cases.md) |



### Change one part of a record

Shorten a title, substitute a key and exchange two whole entries.

| Lesson | Video script |
| --- | --- |
| [04. Shorten one title and check all three counts](04-one-word-change.md) | [Episode 496](../../../videos/scripts/meet-umicom/496-one-word-change.md) |
| [05. Change only a lesson number](05-two-entrance-test.md) | [Episode 497](../../../videos/scripts/meet-umicom/497-two-entrance-test.md) |
| [06. Exchange two entries and test the order](06-turn-the-pair.md) | [Episode 498](../../../videos/scripts/meet-umicom/498-turn-the-pair.md) |



### Exercise the file reader

Check a failed replacement and compare five input files in one run.

| Lesson | Video script |
| --- | --- |
| [07. Check a failed reload against an independent copy](07-refuse-and-keep.md) | [Episode 499](../../../videos/scripts/meet-umicom/499-refuse-and-keep.md) |
| [08. Run five course file checks together](08-caption-checks.md) | [Episode 500](../../../videos/scripts/meet-umicom/500-caption-checks.md) |

[Find a failing comparison and check the correction](../../../simple-steps/test-the-caption-checker.md)

## Check your understanding

Why does rejecting a file count as a successful test in one case but a failure in another?

[File and compiler reference](../../../wiki/caption-tests.md) · [Continue with line by line comparison](../compare-lines/index.md)

<!-- The original description is retained with the earlier lesson below.

Write small repeatable checks for a caption comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
