<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/904-mean-status.md

PURPOSE:
Demonstrate the lesson on screen. Choose a named state and use switch to keep division in the nonempty case.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is an empty set the same as a mean of zero?

**Episode 904** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Choose a named state and use switch to keep division in the nonempty case.

## 0:00–0:36 · Ask what zero means

*Islam points at the arguments in the first call. Sammy has the switch statement open.*

**Islam.** Sammy, can I ask you something? If we haven’t got any scores, why don’t we just put zero on the screen?

**Sammy.** Let me give you two calculations, Islam. The first one has no scores at all. The second one has one score, and the score is zero. What’s the sum in each case?

**Islam.** Zero in both of them.

## 0:36–1:24 · Follow the count

*Show @image1. Trace the count of zero to the message. Trace the positive count to the division.*

![Zero scores take the MEAN_EMPTY branch. Three scores take the MEAN_READY branch.](../../../assets/illustrations/c-defined-types/mean-status-step.svg)

**Sammy.** Now what would you divide by in the second case?

**Islam.** One. Zero divided by one gives me zero.

**Sammy.** Right. And in the first case?

**Islam.** I haven’t got anything to divide by. The count is zero.

**Sammy.** Exactly. So the count is what we need to look at before we attempt the division. I’ve given those two situations names. We start with empty. If the count is greater than zero, we change the status to ready.

**Islam.** And that’s the value you pass to the switch?

## 1:24–2:10 · Read each branch

*Switch the screen to the second asset for @image1. Hold on the first line before asking what a single score of zero would print.*

![An empty input produces No scores. The three original scores produce Mean = 59.33.](../../../assets/illustrations/c-defined-types/mean-status-result.svg)

**Sammy.** That’s right. Follow the empty case. What happens after we write the message?

**Islam.** There’s a break. That takes us out of the switch.

**Sammy.** So do we ever get to the division on that path?

**Islam.** No. And with the three scores we go straight to the ready case. That gives us fifty-nine point three three.

**Sammy.** Now let’s go back to your question. Add another call between those two. Give it a sum of zero and a count of one.

## 2:10–2:40 · Check the new middle line

*Islam saves, rebuilds and points to the first two lines of output.*

**Islam.** Now I can see the difference. The first line says no scores. The second gives me an actual answer of zero.

**Sammy.** Exactly. If you’d put zero on both lines, we’d have lost that distinction.

[Work through the example](../../../start/visitor-revision-c/20-mean-status.md) · [Previous episode](903-score-index.md) · [Next episode](905-fraction.md) · [Series](index.md)
