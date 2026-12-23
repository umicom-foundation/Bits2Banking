<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/497-two-entrance-test.md

PURPOSE:
Demonstrate the lesson with check-key-edit.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can identical titles hide a change of key?

**Episode 497** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Isolate the number

*Sara and Sammy look at `check-key-edit.c` on the office monitor.*

**Sara** “This time I've left the title exactly as it was and changed only the number. If the words are identical, will the program notice?”

**Sammy** “Find lesson 50 in the extract. In a working copy give that entry the number 49 but keep the switch title. This is a deliberate error. In the full course lesson 49 is The break Statement. Which number has disappeared from our copy?”

## 0:25–1:15 · Hold the words constant

*Show [Hold the words constant](../../../assets/illustrations/c-workshop/score-series/outline-test-05-trace.svg) on @image1. Emphasise that the second pair is deliberately incorrect.*

**Sara** “Fifty has gone. Forty-nine has appeared where it wasn't before. I can see two differences even though I only changed one number.”

**Sammy** “The first search can no longer find 50. The reverse search finds 49 only in the changed list. A changed title is counted only when a number exists on both sides. This example changes a key, so that count stays zero.”

**Sara** “Why doesn't the program say that the title of forty-nine is wrong? We know it should be the break statement.”

## 1:15–2:20 · Check both directions

*Show [Check both directions](../../../assets/illustrations/c-workshop/score-series/outline-test-05-result.svg) on @image1. Trace the missing number first and the extra number second.*

**Sammy** “Which reference did we give it? Check the four entries in our extract. Is there a title for forty-nine anywhere in that list?”

**Sara** “No. It knows forty-nine is extra in this comparison. I would have to include the full course reference to check what title belongs to it.”

**Sammy** “Restore the original number and shorten the title instead. Predict the three counts using the previous exercise. The test for a changed number should fail now. Put the number change back to repeat the intended check.”

[Follow the written steps](../../../start/computer-to-c/caption-tests/05-two-entrance-test.md) · [Previous episode](496-one-word-change.md) · [Next episode](498-turn-the-pair.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I test two different photos with the same caption?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I test two different photos with the same caption?

**Episode 497** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Confirm that matching captions never replace a number comparison.

## 0:00–0:35 · The sign over the door

*Sara (@image5) puts two entrance photographs on the desk. Sammy (@image2) tries to pick one before she turns them over.*

**Sara.** I know which one you’re going to pick. You always look for the sign.

**Sammy.** Well, I remember waiting for them to put it up. What did we call this photograph?

**Sara.** East entry.

**Sammy.** And the other one?

**Sara.** East entry as well. That’s why I brought them both back.

**Sammy.** We had trouble telling those apart before. Shall we keep that example as a check?

## 0:35–1:17 · Keep the words identical

**Screen shot · Office display**

Load [test-two-entrance-test-desk.png](../../../assets/illustrations/office-video/test-two-entrance-test-desk.png) as @image1.

![Photo 8 has the sign. Photo 55 has the same caption but lacks the sign.](../../../assets/illustrations/office-video/test-two-entrance-test-desk.png)

*Show @image1 on the office monitor. Let Sara show the numbers on the backs.*

*Sammy (@image2) points to the backs of the prints. Sara (@image5) reads the numbers.*

**Sara.** We asked for eight. They sent us fifty five.

**Sammy.** Would it make the test any better if I changed the words under the second one?

**Sara.** No, leave them alone. I want to see what happens when the program can’t tell them apart by reading the caption.

**Sammy.** So somebody could change the way we look up pictures, get the easy ones right and still get this one wrong?

**Sara.** Exactly. Try this pair first.

## 1:17–1:44 · Count the differences

**Screen shot · Full-screen insert**

Load [test-two-entrance-test-result.png](../../../assets/illustrations/office-video/test-two-entrance-test-result.png) as @image1.

![The predicted counts for missing, extra and wording are 1, 1 and 0.](../../../assets/illustrations/office-video/test-two-entrance-test-result.png)

*Cut to @image1 full screen. Cover the last row until Sara answers.*

*Sara (@image5) points to the row of three figures on the monitor. Sammy (@image2) covers the last figure.*

**Sara.** One missing and one extra.

**Sammy.** What’s under my hand?

**Sara.** Zero. You haven’t got a picture number that’s on both sheets. You can’t tell me anybody’s changed the caption for eight.

**Sammy.** Exactly. The number decides which two captions belong together.

## 1:44–2:09 · Keep the example

*Sammy (@image2) puts the prints into a labelled folder. Sara (@image5) holds on to her slip.*

**Sara.** Why keep that one when we’ve already worked it out?

**Sammy.** Suppose I change the search next month and forget about the two doors. What would remind me?

**Sara.** Run this again. If it says the pictures agree, you’ve got the same problem back.

[Work through the example](../../../start/computer-to-c/caption-tests/05-two-entrance-test.md) · [Previous episode](496-one-word-change.md) · [Next episode](498-turn-the-pair.md) · [Opening series](index.md)

-->
