<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/890-revise-save.md

PURPOSE:
Demonstrate the C example on screen. Pass an array and its length to a function and return the computed mean.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why pass the length with the array?

**Episode 890** · Target 2:18 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Pass an array and its length to a function and return the computed mean.

## 0:00–0:34 · Read the call

*Adam (@image4) points to the call in main. Sammy (@image2) moves the editor to the function definition.*

**Adam.** Sammy, I’m looking at the line that calls mean. If I’m already giving it the scores, why am I telling it how many there are?

**Sammy.** That’s a good question. Let’s see what the function actually receives. Look at the first word inside the call.

**Adam.** Scores.

**Sammy.** And what do we call it inside the function?

## 0:34–1:16 · Match the two names

*Show @image1. Match the first arguments, then the lengths.*

![The caller supplies scores and length. The function receives values and count.](../../../assets/illustrations/c-average/scores-mean-before.png)

**Adam.** Values. Can they have different names?

**Sammy.** Yes. Here the function gets a pointer to the first element. It knows where to start reading. Does that tell us where to stop?

**Adam.** No. We need the number of elements as well.

**Sammy.** Exactly. That’s why we work out the length in main, where we have the array, and pass it along.

## 1:16–1:51 · Follow the return

*Switch @image1 to the calculation and trace the result back to main.*

![The function sums three scores, divides by their count and returns the mean to main.](../../../assets/illustrations/c-average/scores-mean-after.png)

*Point to the length calculation in the caller, then to the count received by the function.*

**Adam.** I can see the loop again. But you’ve taken printf out of it.

**Sammy.** I want this function to calculate the mean. Follow the return statement. Where does that answer go?

**Adam.** Back to main, into result.

**Sammy.** That’s right. Now main can decide how to display it.

## 1:51–2:18 · Read the requirement

*Sammy points at the denominator in the return statement.*

**Sammy.** One last question. Could I give this function a count of zero?

**Adam.** Then you’d be dividing by zero.

**Sammy.** Exactly. The caller has the array. It must pass the number of elements we can actually read, and this function needs at least one because it divides by that count.

[Work through the example](../../../start/visitor-revision-c/06-revise-save.md) · [Previous episode](889-revise-show.md) · [Next episode](891-revise-reopen.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I ran it. Where’s the new file?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# I ran it. Where’s the new file?

**Episode 890** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Require an explicit choice, create a separate book and compare the reopened result with the approved draft.

## 0:00–0:28 · An empty space

*Islam (@image3) is looking at a folder on the office computer. Sammy (@image2) sits beside her.*

**Islam.** Sammy, I’ve run the program twice and I’ve still only got one file.

**Sammy.** What’s the very last thing it told you?

**Islam.** Two to four.

**Sammy.** Read me the line underneath.

**Islam.** Preview only. Oh, right.

**Sammy.** That’s actually the bit I was hoping you’d see.

## 0:28–1:12 · The decision

*Show @image1. Islam points to each box in turn and stops at the middle one.*

![The original is read, the change is previewed and a separate file is written and reopened.](../../../assets/illustrations/visitor-revision/revise-save-start.png)

**Sammy.** Would you like the program to write a new file every time somebody asks to see the figures?

**Islam.** No. I might change my mind a couple of times.

**Sammy.** Exactly. That’s why we’ve given it two ways to run. The first one lets you look. Once you’ve checked the order, type the command again, leave a space and add the word save.

## 1:12–1:51 · One extra word

*Switch @image1 to PowerShell. Keep the two commands visible together.*

![The first run displays a preview. The second run includes save and checks revised.txt.](../../../assets/illustrations/visitor-revision/revise-save-result.png)

**Islam.** There it is. Checked revised dot txt. Does that mean it’s looked inside?

**Sammy.** Yes. We closed it, opened it again and compared all three orders with our draft.

**Islam.** What if I press the up arrow now and run that same command again?

**Sammy.** Have a go. There’s already a file with that name.

## 1:51–2:10 · Read the refusal

*Islam reads the reply, then points to both filenames in the folder.*

**Islam.** Couldn’t save a new one. Good. I’ll leave those two files where they are.

**Sammy.** Let’s see if somebody else can work out what we did tomorrow morning.

[Work through the example](../../../start/visitor-revision-c/06-revise-save.md) · [Previous episode](889-revise-show.md) · [Next episode](891-revise-reopen.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Exactly. We need at least one score and we must never tell the function there are more scores than it can read.
-->
