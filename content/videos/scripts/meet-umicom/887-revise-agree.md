<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/887-revise-agree.md

PURPOSE:
Demonstrate the C example on screen. Trace the loop condition, running total and count through three iterations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the count start at zero?

**Episode 887** · Target 2:18 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace the loop condition, running total and count through three iterations.

## 0:00–0:30 · Count what has happened

*Adam (@image4) reads the first prompt. Sammy (@image2) points to the two starting values.*

**Adam.** Sammy, you’ve written zero twice, but when I run the program the first thing it asks me for is number one.

**Sammy.** Have we added any numbers yet?

**Adam.** No.

**Sammy.** So how many have we added?

**Adam.** Zero.

**Sammy.** There’s your count. Now read the expression in the message again.

## 0:30–1:13 · The first pass

*Show @image1. Point to the zero, then the comparison.*

![Zero is less than three, so the first input is requested.](../../../assets/illustrations/c-average/scores-repeat-before.png)

**Adam.** Count plus one. That gives me one. Have I changed count?

**Sammy.** No. You’ve just used it to work out what to print. Now follow the while statement. Is zero less than three?

**Adam.** Yes.

**Sammy.** So we go inside the loop. Type seventy-two. Once the program has read that number, what should the total be?

**Adam.** Seventy-two. And now count becomes one.

## 1:13–1:50 · The second pass

*Switch @image1 to the running totals. Reveal one row at a time.*

![Each successful input increases the count by one. The totals are 72, 145 and 178.](../../../assets/illustrations/c-average/scores-repeat-after.png)

*Mark each successful read before updating either the running total or the count.*

**Sammy.** Right. We go back and check the condition again. Type seventy-three this time.

**Adam.** Total is a hundred and forty-five. Count is two.

**Sammy.** One more. Type thirty-three.

**Adam.** That’s a hundred and seventy-eight, and we’ve read three numbers.

**Sammy.** Do we go round again?

**Adam.** Three isn’t less than three. We’re finished.

## 1:50–2:18 · Why the order matters

*Sammy highlights the early return in the input check.*

**Sammy.** Before you leave this example, look at where we check the input. If we couldn’t read the number, would we still increase the count?

**Adam.** No. We’d leave before we got there.

**Sammy.** Right. Go back to the second pass. The total is a hundred and forty-five. We ask for number three, but the count stays at two until we read it successfully.

[Work through the example](../../../start/visitor-revision-c/03-revise-agree.md) · [Previous episode](886-revise-draft.md) · [Next episode](888-revise-limits.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Who wrote three on this note?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Who wrote three on this note?

**Episode 887** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare an expected name and old quantity with a saved order before previewing a correction.

## 0:00–0:29 · An extra badge

*Islam (@image3) stops Sammy (@image2) just before he reads a quantity over the phone.*

**Islam.** Sammy, who wrote three on this note?

**Sammy.** Is that my writing?

**Islam.** Looks like it.

**Sammy.** Well, let’s put the question of my handwriting to one side for a minute. What does Adam’s original order say?

**Islam.** Two. But the new quantity’s four either way. Does it matter?

## 0:29–1:14 · Something changed

*Show @image1. Hold the picture long enough to compare the two bottom lines.*

![The note says three and the saved order says two.](../../../assets/illustrations/visitor-revision/revise-agree-start.png)

**Sammy.** Supposing somebody spoke to Adam ten minutes ago and changed his order. Would you still want me to go by the note I picked up yesterday?

**Islam.** No. But I’ve no idea which one came first.

**Sammy.** Neither has the program. So we’ll ask it a much easier question. Do the number, name and old quantity on this note agree with what’s in the file?

## 1:14–1:50 · No draft

*Switch @image1 to the terminal. Islam underlines the zero with the pointer.*

![Read the order again. Draft entries: 0.](../../../assets/illustrations/visitor-revision/revise-agree-result.png)

**Islam.** It says read the order again. There’s nothing in the draft.

**Sammy.** Right. Have a look at his actual receipt.

**Islam.** Thirty-eight, Adam, two. And I’ve checked he now wants four. Shall I put two in the note and try again?

**Sammy.** Yes. What should happen to that zero?

## 1:50–2:11 · How many entries?

*Islam counts the three rows on the original sheet.*

**Islam.** I was going to say four. It’s three, isn’t it?

**Sammy.** Why?

**Islam.** Because that’s the number of orders in the draft. Four is the number of badges on one order.

**Sammy.** Exactly.

[Work through the example](../../../start/visitor-revision-c/03-revise-agree.md) · [Previous episode](886-revise-draft.md) · [Next episode](888-revise-limits.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** That’s right. We only count a number after we’ve read it.
-->
