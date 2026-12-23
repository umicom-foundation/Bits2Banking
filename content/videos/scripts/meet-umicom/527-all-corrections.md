<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/527-all-corrections.md

PURPOSE:
Demonstrate the lesson with title-changes.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# If ten bytes are missing, how many lines changed?

**Episode 527** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Make a prediction

*Adam and Sammy look at `title-changes.c` on the office monitor.*

**Adam** “I've got one letter changed on the second line and ten bytes missing on the fourth. Shouldn't my answer be eleven?”

**Sammy** “What did you write at the top of your column, Adam? Changed bytes or changed lines? Let's put a tick beside each line that needs attention.”

## 0:25–1:15 · Mark lines with different text

*Show [Mark lines with different text](../../../assets/illustrations/c-workshop/score-series/wide-text-11-trace.svg) on @image1. Place one mark beside each affected title.*

**Adam** “One beside the second and one beside the fourth. That makes two. I thought the column function was going to count all the changes inside the line.”

**Sammy** “Look at the answer for the fourth pair. Sixty-four is where the first difference occurs. It tells us where to begin looking. It doesn't tell us how many things were changed. We add one to the count for the whole pair.”

**Adam** “I remember the earlier program stopped as soon as it found the first difference. This time I can see the fourth line as well.”

## 1:15–2:20 · Read both positions

*Show [Read both positions](../../../assets/illustrations/c-workshop/score-series/wide-text-11-result.svg) on @image1. Cross out the first difference and predict the new total.*

**Sammy** “Follow the loop after the counter goes up. We ask for another pair, so we still read the third and fourth lines. The third pair agrees and we leave the count alone. What if you restore that capital R?”

**Adam** “The line two message should disappear and I should still see line four, column sixty-four. That leaves one changed line.”

**Sammy** “Try it in a separate copy. Keep the two original files because we'll use the same differences again when we read filenames from the terminal.”

[Follow the written steps](../../../start/computer-to-c/long-lines/11-all-corrections.md) · [Previous episode](526-ending-policy.md) · [Next episode](528-review-lines.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How many lines shall I ask them to check?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many lines shall I ask them to check?

**Episode 527** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate the number of affected lines from the number of differing characters.

## 0:00–0:36 · One call

*Islam (@image3) sits down by Sammy (@image2) with the phone in her hand. She puts it back on the desk.*

**Islam.** Last time I rang them I said I only had one correction. Then we found another one. I’d like to give them the lot in one go today.

**Sammy.** All right. What do you want me to count?

**Islam.** The number of lines they need to look at.

**Sammy.** So if I take a whole word off the end of a line?

**Islam.** That’s still one line.

## 0:36–1:22 · Mark the proof

**Screen shot · Office display**

Load [proofs-all-corrections-desk.png](../../../assets/illustrations/office-video/proofs-all-corrections-desk.png) as @image1.

![Three changed positions require three marks.](../../../assets/illustrations/office-video/proofs-all-corrections-desk.png)

*Show @image1 on the office monitor. Circle the line number beside the shorter caption.*

*Sammy (@image2) reads the two lists. Islam (@image3) puts a pencil mark in the margin beside each change.*

**Sammy.** Line two. The capital L is back. Line three looks fine. What’s happened to line four?

**Islam.** They’ve taken lobby off. I’ve marked that one as well.

**Sammy.** And right at the bottom?

**Islam.** There’s the terrace. That wasn’t on our list. Three marks altogether.

**Sammy.** Is there a mark next to the ramp?

**Islam.** No, both of those are the same.

**Sammy.** That’s worth checking. If we’d let the reader wander into the next line after Lift, you’d have a fourth mark you couldn’t explain.

## 1:22–1:55 · Keep the totals apart

**Screen shot · Full-screen insert**

Load [proofs-all-corrections-result.png](../../../assets/illustrations/office-video/proofs-all-corrections-result.png) as @image1.

![The proof contains three changes across six positions.](../../../assets/illustrations/office-video/proofs-all-corrections-result.png)

*Cut to @image1 full screen. Point to 3 before showing the whole line of output.*

*Sammy (@image2) writes two numbers on the board. Islam (@image3) looks at the first one.*

**Islam.** What’s the six for?

**Sammy.** We looked at six positions to find those three. Suppose you’ve only checked the first two when the file stops responding. Would you tell them there’s just one mistake?

**Islam.** No. I’d tell them I can’t finish checking it.

**Sammy.** Then let’s keep the total until we know we’ve finished.

## 1:55–2:10 · Move the pencil

*Islam (@image3) changes every letter in Lobby to a capital. Sammy (@image2) watches the margin.*

**Sammy.** How many new marks did you put on the paper?

**Islam.** None. I’m still pointing them to exactly the same line.

[Work through the example](../../../start/computer-to-c/long-lines/11-all-corrections.md) · [Previous episode](526-ending-policy.md) · [Next episode](528-review-lines.md) · [Opening series](index.md)

-->
