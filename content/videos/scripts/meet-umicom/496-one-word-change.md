<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/496-one-word-change.md

PURPOSE:
Demonstrate the lesson with check-title-edit.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is a changed title a missing lesson as well?

**Episode 496** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Keep the number fixed

*Adam and Sammy look at `check-title-edit.c` on the office monitor.*

**Adam** “I've taken the word Loop off the end of the first title. I still have lesson forty-one. Should the program count that as a missing entry and a new one?”

**Sammy** “Copy the original outline. In the copy change 41. The while Loop to 41. The while. Underline the number in both versions. Which field can the search still use to find the corresponding entry?”

## 0:25–1:15 · Change one field

*Show [Change one field](../../../assets/illustrations/c-workshop/score-series/outline-test-04-trace.svg) on @image1. Cover the titles and compare the two keys first.*

**Adam** “Forty-one is there on both sides. I can find the row in each list. The only thing I can't match is the full title.”

**Sammy** “The number identifies the lesson. Because the key is still present, neither list has an unmatched number. The title comparison finds the difference. The test checks all three counters so that an extra count in the wrong category would fail it.”

**Adam** “If I already know there's one changed title, why do I need to check the other two counts?”

## 1:15–2:20 · Check the classification

*Show [Check the classification](../../../assets/illustrations/c-workshop/score-series/outline-test-04-result.svg) on @image1. Read every counter including the two zeros.*

**Sammy** “Suppose the program mistakenly reported one change and one missing lesson for the same entry. Would a test that looked only at the changed count notice?”

**Adam** “It wouldn't. The one would still be there. I need both zeros as part of my expected answer to rule out counting the same problem twice.”

**Sammy** “Restore the complete title in the edited row but keep the test expecting one change. All three printed counts should now be zero and the exit status should be one. Restore the shortened title afterwards.”

[Follow the written steps](../../../start/computer-to-c/caption-tests/04-one-word-change.md) · [Previous episode](495-decision-cases.md) · [Next episode](497-two-entrance-test.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Would one short caption count as two mistakes?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Would one short caption count as two mistakes?

**Episode 496** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create two records in memory and check the three counts returned by the comparison.

## 0:00–0:44 · A surprising bill

*Islam (@image3) brings two slips to Sammy (@image2). Both have the same photo number on them.*

**Islam.** I’ve only asked them to change one caption. Why have you got two pieces of paper on the desk?

**Sammy.** One’s what we asked for. The other’s what came back. How many changes would you expect me to report?

**Islam.** One. It’s the same photograph.

**Sammy.** If I counted it once on the way down your list and again on the way back up theirs, would our last test have noticed?

**Islam.** It would still say no to the order. So maybe it wouldn’t.

## 0:44–1:21 · Prepare just one photograph

**Screen shot · Office display**

Load [test-one-word-change-desk.png](../../../assets/illustrations/office-video/test-one-word-change-desk.png) as @image1.

![The two records for 44 differ only in the title.](../../../assets/illustrations/office-video/test-one-word-change-desk.png)

*Show @image1 on the office monitor. Point to lobby on the left.*

*Sammy (@image2) places one picture under each heading. Islam (@image3) reads the words.*

**Sammy.** Let’s give the comparison the smallest example we can. What goes in the first album?

**Islam.** Forty four, lift lobby.

**Sammy.** And the second?

**Islam.** Forty four, lift. That’s it. Do we need to save those somewhere?

**Sammy.** We can make both pictures here in memory.

**Sammy.** That way, if I’ve misspelt a filename somewhere else it won’t get in the way of this particular check.

## 1:21–1:48 · Read the three numbers

**Screen shot · Full-screen insert**

Load [test-one-word-change-result.png](../../../assets/illustrations/office-video/test-one-word-change-result.png) as @image1.

![The test expects a single wording difference and no membership differences.](../../../assets/illustrations/office-video/test-one-word-change-result.png)

*Cut to @image1 full screen. Pause on the final 1.*

*Sammy (@image2) shows the counts. Islam (@image3) points to the last one.*

**Islam.** Nothing missing, nothing extra and one change. That’s what I wanted.

**Sammy.** Why did you read out the first two as well?

**Islam.** I wouldn’t want you to tell them the picture was missing just because they’d shortened the caption.

## 1:48–2:11 · Change the number

*Sammy (@image2) puts a different number under the second photograph. Islam (@image3) turns the slip over.*

**Sammy.** What if this one says thirty on the back?

**Islam.** Then you’ve sent me another picture altogether. Forty four is missing and thirty’s extra. There’s no reason to compare those two captions.

**Sammy.** Let’s write that one down separately.

[Work through the example](../../../start/computer-to-c/caption-tests/04-one-word-change.md) · [Previous episode](495-decision-cases.md) · [Next episode](497-two-entrance-test.md) · [Opening series](index.md)

-->
