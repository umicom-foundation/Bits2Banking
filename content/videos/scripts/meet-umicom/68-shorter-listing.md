<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/68-shorter-listing.md

PURPOSE:
Stage the office demonstration for “Has the compiler missed a check?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Has the compiler missed a check?

**Episode 68** · Target 2:42 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare two optimisation settings using the same inputs.

## 0:00–0:31 · Count the comparisons

*@image4 turns his monitor towards @image3 and @image2. He has the two listings open.*

**Adam.** Sammy, I'm missing a comparison. I asked it to check both ends. I can only find one.

**Islam.** Did you save the file before you built it?

**Adam.** I did. Same file for both builds.

**Sammy.** Good. Show me the difference between the two commands. That's where I'd start looking.

## 0:31–1:19 · Compare settings

**Screen shot · Office display**

Load [frame-options.png](../../../assets/illustrations/office-video/frame-options.png) as @image1.

![Two GCC commands save separate listings with optimisation levels zero and two.](../../../assets/illustrations/office-video/frame-options.png)

*Load @image1 on the monitor. @image4 points to the two O options. @image2 asks @image3 to keep both files open.*

**Adam.** On the left it's the letter O and a zero. On the right it's O and a two.

**Sammy.** Right. The second setting gives the compiler more opportunities to find another way of doing the work. We call that optimisation.

**Islam.** But it still has to give us the right answer.

**Sammy.** Absolutely. Let me show you one way it could check both ends with a single comparison. Adam, what numbers are we allowing?

**Adam.** One up to twelve hundred and eighty.

**Sammy.** Now take one away from every number in that list.

## 1:19–2:12 · Move the whole range

**Screen shot · Full-screen insert**

Load [frame-optimised.png](../../../assets/illustrations/office-video/frame-optimised.png) as @image1.

![Subtract one in 32-bit unsigned arithmetic. Only 1 through 1280 land in 0 through 1279.](../../../assets/illustrations/office-video/frame-optimised.png)

*Replace @image1 with the unsigned table. @image2 covers the top row until @image4 asks about zero.*

**Islam.** We'd start at zero and finish at twelve seventy-nine.

**Sammy.** Yes. Suppose we're using thirty-two bits and we're treating the result as unsigned. Can it be negative?

**Adam.** No. But I was going to ask you about zero. If you take one away from zero, where do you go?

**Sammy.** Look at the top row. You wrap round to the biggest number those bits can hold. Well over four billion.

**Adam.** That's way over our limit.

**Sammy.** Exactly. Now asking whether the result is at most twelve seventy-nine checks both edges. Your compiler might do it differently.

## 2:12–2:42 · Ask the checker

*@image3 points back to the earlier six widths. @image2 keeps both listings visible for the cut.*

**Islam.** So we can put the same six questions to both versions?

**Sammy.** Yes. That's much more useful than counting lines.

**Adam.** I've had enough of changing the width in a file. Can I just type it in while the program's running?

**Sammy.** That's a good idea. Let's start with the first key you press.

[Work through the example](../../../start/computer-to-c/14l-compare-optimisation.md) · [Previous episode](67-new-body.md) · [Next episode](69-first-key.md) · [Opening series](index.md)
