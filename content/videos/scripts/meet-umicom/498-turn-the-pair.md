<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/498-turn-the-pair.md

PURPOSE:
Demonstrate the lesson with check-topic-swap.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What should stay the same after a swap?

**Episode 498** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Save one row before moving it

*Islam and Sammy look at `check-topic-swap.c` on the office monitor.*

**Islam** “If I swap the first two lessons, I expect a change in the order. I don't want the test to report that I've lost a lesson. Can I check both at once?”

**Sammy** “Write 41 and 42 in the first two positions. Save the complete first entry in a temporary variable. Copy the second into the first position, then put the saved entry in the second position. Trace the titles along with the numbers.”

## 0:25–1:15 · Trace the temporary variable

*Show [Trace the temporary variable](../../../assets/illustrations/c-workshop/score-series/outline-test-06-trace.svg) on @image1. Keep the saved entry visible during the middle assignment.*

**Islam** “I can see the first position holds forty-two before the last assignment. At that point I still need the separate copy of forty-one to finish the exchange.”

**Sammy** “The content comparison looks up each number wherever it appears. The sequence comparison checks the same position in both lists. A correct swap must give a positive answer to the first question and a negative answer to the second.”

**Islam** “Would it be enough to swap just the two numbers? The sequence would still change.”

## 1:15–2:20 · Read both decisions

*Show [Read both decisions](../../../assets/illustrations/c-workshop/score-series/outline-test-06-result.svg) on @image1. Read the two different expectations before the status.*

**Sammy** “Look at the title beside the new number in the first position. Would that number still have the same title when you searched for it in the reference?”

**Islam** “No. I'd have attached each number to the wrong title. The content check would catch that even if the order check gave the answer I expected.”

**Sammy** “Exchange the same two rows a second time before comparing. Both lists should now have the same sequence. Why will the test written for a single exchange report a failure? Return to one exchange afterwards.”

[Follow the written steps](../../../start/computer-to-c/caption-tests/06-turn-the-pair.md) · [Previous episode](497-two-entrance-test.md) · [Next episode](499-refuse-and-keep.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What should stay the same when two photographs change places?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should stay the same when two photographs change places?

**Episode 498** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check that reordering affects the ordered comparison alone.

## 0:00–0:35 · A change at the last minute

*Islam (@image3) swaps the two middle pictures on the desk. Sammy (@image2) reaches for the list.*

**Islam.** There. That’s how they want it on the page now. Can you check I’ve still got everything?

**Sammy.** You’ve just swapped them in front of me.

**Islam.** Exactly. We both know what I did. Let’s see whether your program can tell us the same thing.

**Sammy.** All right. What should stay the same?

**Islam.** The numbers and the words underneath each photograph. Only the order changed.

## 0:35–1:05 · Build the pair twice

**Screen shot · Office display**

Load [test-turn-the-pair-desk.png](../../../assets/illustrations/office-video/test-turn-the-pair-desk.png) as @image1.

![Photos 30 and 44 appear in opposite orders with their words unchanged.](../../../assets/illustrations/office-video/test-turn-the-pair-desk.png)

*Show @image1 on the office monitor. Follow photo 44 into the first place on the right.*

*Sammy (@image2) picks up the picture of the lift. Islam (@image3) puts the lobby beside it.*

**Sammy.** First time round, I put the lift down and put the lobby after it. Now I’ll start again with the lift. Where do you want the lobby this time?

**Islam.** In front. That’s all you need to change.

**Sammy.** So we can make both lists with the very same pictures.

## 1:05–1:35 · Ask both questions

**Screen shot · Full-screen insert**

Load [test-turn-the-pair-result.png](../../../assets/illustrations/office-video/test-turn-the-pair-result.png) as @image1.

![The contents agree but the ordered comparison fails as expected.](../../../assets/illustrations/office-video/test-turn-the-pair-result.png)

*Cut to @image1 full screen. Read the two questions before the answers.*

*Islam (@image3) reads the two answers on the monitor. Sammy (@image2) points to the space between them.*

**Islam.** Yes, the labels agree. No, the order doesn’t. It sounds odd when you read it that quickly.

**Sammy.** Imagine the first answer had been no as well. Would you be happy?

**Islam.** No. You’d be telling me I’d changed something about the pictures just by moving them.

## 1:35–2:08 · Try the same order

*Sammy (@image2) places the two pairs in identical order. Islam (@image3) reaches for the keyboard.*

**Sammy.** And if I put them back the same way?

**Islam.** Then I want two yeses. But the test we just wrote should complain. We promised it the second list would be different.

**Sammy.** That’s worth checking as well. If I accidentally build two identical lists, I’d like to find out before I tell you the swap was handled correctly.

[Work through the example](../../../start/computer-to-c/caption-tests/06-turn-the-pair.md) · [Previous episode](497-two-entrance-test.md) · [Next episode](499-refuse-and-keep.md) · [Opening series](index.md)

-->
