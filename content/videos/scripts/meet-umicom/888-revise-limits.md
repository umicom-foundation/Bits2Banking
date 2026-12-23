<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/888-revise-limits.md

PURPOSE:
Demonstrate the C example on screen. Relate the index of an array element to its position and bound.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I get the second score back?

**Episode 888** · Target 2:20 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Relate the index of an array element to its position and bound.

## 0:00–0:33 · What the sum leaves out

*Sammy (@image2) shows the total alone. Sara (@image5) has the editor open.*

**Sammy.** Sara, I’ve got the total here. A hundred and seventy-eight. Could you tell me what the second number was?

**Sara.** Seventy-three. But I only know that because I saw you enter it.

**Sammy.** Exactly. What could we change so the program could tell us as well?

**Sara.** We’d need to keep the numbers separately.

## 0:33–1:15 · Read the declaration

*Show @image1. Trace the three elements from left to right.*

![Index zero stores 72, index one stores 73 and index two stores 33.](../../../assets/illustrations/c-average/scores-scores-before.png)

**Sammy.** We could go back to three variables. This time I’ll use an array. I’ve called it scores. How many integers have we put in it?

**Sara.** Three.

**Sammy.** Good. Put your finger on the first one. How far did you have to move from the start?

**Sara.** I’m already there.

**Sammy.** So we use zero for that position. Now move one place.

## 1:15–1:56 · Find the second element

*Switch @image1 to the three lines in PowerShell.*

![PowerShell displays the three scores in order.](../../../assets/illustrations/c-average/scores-scores-after.png)

*Cover the output labels. Trace each subscript back to a position in the declaration.*

**Sara.** That takes me to seventy-three. So the second value is scores, open square bracket, one, close square bracket.

**Sammy.** Right. Read the last line of output. Which index did I use?

**Sara.** Two. That’s the third number.

**Sammy.** And now we can come back to any one of them whenever we need it while the array is still here.

## 1:56–2:20 · The upper limit

*Sara points to the size in the declaration.*

**Sara.** But you wrote three in the declaration.

**Sammy.** Look at the second line. We’ve printed the middle score with subscript one. The number in the declaration tells us how many places we have altogether.

[Work through the example](../../../start/visitor-revision-c/04-revise-limits.md) · [Previous episode](887-revise-agree.md) · [Next episode](889-revise-show.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does zero mean cancel?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Does zero mean cancel?

**Episode 888** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Exercise the existing quantity rule and distinguish a refusal from an unchanged request.

## 0:00–0:28 · A shortcut

*Adam (@image4) has drawn a small zero beside an order. Sammy (@image2) pulls a chair over.*

**Adam.** Sammy, if somebody doesn’t want any badges, I can put zero here and that’ll cancel the order.

**Sammy.** Is that what the program does?

**Adam.** Well, how many badges would you print if I asked for zero?

**Sammy.** None. But what happens to the order?

## 0:28–1:10 · Three piles

*Show @image1. Adam lays cards marked zero, one, two, five and six under the three headings.*

![Zero and six fail, two is unchanged and one and five produce previews.](../../../assets/illustrations/visitor-revision/revise-limits-start.png)

**Adam.** Oh. It might still be sitting there.

**Sammy.** That’s right. We’d need to decide how to handle cancellations. Today the desk accepts one to five badges. Pick two quantities you know it should let you preview.

**Adam.** One and five.

**Sammy.** Good. Why have you left two on its own?

**Adam.** Because Adam already ordered two. I’d be changing two to two.

## 1:10–1:49 · Read each reply

*Switch @image1 to the five answers in PowerShell. Sammy follows the figures with his pen.*

![0  outside limit. 1  preview. 2  already recorded. 5  preview. 6  outside limit.](../../../assets/illustrations/visitor-revision/revise-limits-result.png)

**Sammy.** Start at zero and tell me what happens.

**Adam.** Outside the limit. One gets a preview. Two’s already recorded. Five gets a preview and six is outside.

**Sammy.** When you tried five, was the order for one or two?

**Adam.** One, because we just did one. Oh, hang on. We only showed it. Still two.

## 1:49–2:09 · Another card

*Sammy writes 4 on the back of a blank card and passes it over.*

**Sammy.** And where does this one go?

**Adam.** With one and five. We can show him four.

**Sammy.** Lovely. And keep your question about cancelling an order. That deserves its own answer.

[Work through the example](../../../start/visitor-revision-c/04-revise-limits.md) · [Previous episode](887-revise-agree.md) · [Next episode](889-revise-show.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** That tells C how many places to provide. In an expression the index tells us which one to read. Three places give us zero, one and two. Stop there.
-->
