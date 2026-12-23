<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/886-revise-draft.md

PURPOSE:
Demonstrate the C example on screen. Use the return value of scanf to select a path through an if statement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What did scanf actually read?

**Episode 886** · Target 2:18 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the return value of scanf to select a path through an if statement.

## 0:00–0:33 · A missing result

*Islam (@image3) opens condition.c. Sammy (@image2) points to count.*

**Islam.** Sammy, when I typed a letter by mistake the program finished. It didn’t tell me which number it couldn’t read.

**Sammy.** Let me show you something useful about scanf. It stores the numbers we type, but it also gives us a result of its own.

**Islam.** Is that the number you’ve called count?

## 0:33–1:18 · Read the condition

*Show @image1. Trace the comparison with the pointer.*

![The program compares the assignment count with three before using any input.](../../../assets/illustrations/c-average/scores-condition-before.png)

**Sammy.** Yes. If it’s managed to put one number in each of our three variables, what should count be?

**Islam.** Three.

**Sammy.** Exactly. The double equals sign asks whether the two sides are equal. We only do the calculation when the answer is yes.

**Islam.** And if it’s no?

**Sammy.** We check whether the input ended or failed before the first number. Otherwise we display the count.

## 1:18–1:54 · Repeat with one change

*Switch @image1 to the two runs. Cover the last line until Islam answers.*

![The first run prints 59.33. The second reports two numbers read.](../../../assets/illustrations/c-average/scores-condition-after.png)

*Show the two numeric fields, then the letter. Keep the assignment count visible beside the branch.*

**Sammy.** Let’s use the same three scores. There’s our average. Now run it again and replace the last score with the letter c.

**Islam.** The first two are still numbers. I’d expect it to say two.

**Sammy.** Have a look.

**Islam.** Two. So it got as far as the third conversion.

## 1:54–2:18 · A newline

*Islam places the cursor after the second score.*

**Sammy.** What if you’d just pressed Enter after the second number?

**Islam.** Would that stop it?

**Sammy.** Enter finishes a line. The next conversion can still wait for a number. The letter in our second run is what stops that conversion.

[Work through the example](../../../start/visitor-revision-c/02-revise-draft.md) · [Previous episode](885-revise-orders.md) · [Next episode](887-revise-agree.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I see it before you save it?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Can I see it before you save it?

**Episode 886** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Copy a book in memory and show the original quantity alongside a proposed one.

## 0:00–0:29 · A fair question

*Sara (@image5) brings Sammy (@image2) a printout with a number written in pencil.*

**Sara.** Sammy, Adam wants to see the change before I save it. How am I supposed to show him something I haven’t done yet?

**Sammy.** Can I borrow that pencil?

**Sara.** Yes. Don’t write on the order though. It’s my only copy.

**Sammy.** You’ve just answered your own question.

## 0:29–1:14 · Two columns

*Show @image1. Sammy puts another sheet of paper beside Sara’s and copies all three rows.*

![Only order 38 differs in the two columns.](../../../assets/illustrations/visitor-revision/revise-draft-start.png)

**Sara.** You’re going to write on the second one.

**Sammy.** Exactly. Now look at the computer. The book on the left has a little list inside it. Every name, every number and every quantity. When we make the draft, C copies the whole lot.

**Sara.** Even Ben’s order?

**Sammy.** Even Ben’s. We’ll only change the quantity on thirty-eight. Would you read the bottom line of each one?

## 1:14–1:49 · Where did the four go?

*Switch @image1 to the terminal. Sara points to the 4 and waits for the prompt to return.*

![Saved: 2. Draft: 4.](../../../assets/illustrations/visitor-revision/revise-draft-result.png)

**Sara.** Two on the left. Four on the right. Hang on, the program’s finished. Where’s my four gone?

**Sammy.** Did you ask it to put the draft into a file?

**Sara.** No. So if I run it all over again, it reads the two?

**Sammy.** Go on. Try it.

## 1:49–2:09 · One more preview

*Sara slides the untouched first sheet back to Sammy.*

**Sara.** Two again. I could even try three in the draft.

**Sammy.** You could. And what would Adam’s receipt say in the meantime?

**Sara.** Two. Until we actually save another copy.

[Work through the example](../../../start/visitor-revision-c/02-revise-draft.md) · [Previous episode](885-revise-orders.md) · [Next episode](887-revise-agree.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** It can keep waiting. A new line is white space here. You can still type the third number and finish the calculation.
-->
