<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/874-desk-extend.md

PURPOSE:
Validate all three arguments before calculating their mean.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When is it safe to divide the total?

**Episode 874** · Target 2:16 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Validate all three arguments before calculating their mean.

## 0:00–0:33 · Calculate an average from arguments

*Islam puts the three numbers from average.c beside the command line.*

**Islam.** Sammy, last time the program asked me to type three numbers after it started. Can I supply all three when I run it instead?

**Sammy.** Yes. Here’s the same calculation with a different way of reading the input. What’s the first thing you’d check?

**Islam.** That we’ve got three scores.

**Sammy.** And how many entries should the program receive including the program name?

**Islam.** Four. That’s the first check in main.

## 0:33–1:22 · Read three scores

*Show @image1. The three scores add to 178. The mean is rounded to two decimal places.*

![PowerShell shows .\mean_args.exe 72 73 33 and the output Total: 178, Mean: 59.33.](../../../assets/illustrations/c-arguments/mean-args-first.png)

**Sammy.** Follow the loop with me. We start at position one. Read seventy-two and add it to the total. What’s in the total after the second score?

**Islam.** Seventy-two plus seventy-three. A hundred and forty-five.

**Sammy.** Then add thirty-three. That gives us a hundred and seventy-eight. We’ve checked all three scores, so now we can calculate the average.

**Islam.** You’ve written three point zero again. That’s so we keep the fraction when we divide.

**Sammy.** Exactly. We’re showing the result to two decimal places. Now let’s see what happens if one of the scores isn’t complete.

## 1:22–2:16 · Stop at a bad argument

*Show @image1. The second score ends with a letter. No average is printed.*

![PowerShell shows .\mean_args.exe 72 73x 33 and the output Check score 2.](../../../assets/illustrations/c-arguments/mean-args-second.png)

*Match each supplied score to the argument number. Stop at the first rejected argument.*

**Sammy.** Add the letter x to the second score. If you were following that loop on paper, where would you stop?

**Islam.** I’d have seventy-two in the total. Then the next conversion would leave the x behind.

**Sammy.** Right. We tell the person running the program which score to check and return immediately.

**Islam.** I can see the message. There’s no average underneath.

**Sammy.** We stopped at the second argument. That’s why there’s no total on this run. Correct that argument and run the same program again.

[Work through the example](../../../start/visitor-snapshot-c/06-desk-extend.md) · [Previous episode](873-desk-backup.md) · [Next episode](875-desk-changes.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which part of Lee Park’s name did we lose?”


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Which part of Lee Park’s name did we lose?

**Episode 874** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Pass a number, a multiword name and a quantity to a checked save operation.

## 0:00–0:28 · One last place

*Islam (@image3) brings the prediction she made earlier to Sammy (@image2) at the Umicom desk.*

**Islam.** Remember the visitor who wanted two badges? Her name’s Lee Park. I tried putting her in and it just told me how to use the program.

**Sammy.** Did it say the book was full?

**Islam.** No. It just showed me the command again.

## 0:28–1:09 · Read the arguments slowly

*Show @image1. Point to the file arguments before following the order details.*

![The first two arguments are paths. The remaining three describe order 83 for Lee Park with two copies.](../../../assets/illustrations/visitor-snapshot/desk-extend-start.png)

**Sammy.** Read me what you typed after the program name.

**Islam.** Opening, later, eighty-three, Lee, Park, two.

**Sammy.** Count them on your fingers as you say them again.

**Islam.** Six. You’ve got five on screen. Oh, I’ve done exactly what I did with the filename.

**Sammy.** Which two words go together this time?

**Islam.** Lee Park. I’ll put the quotes around both.

## 1:09–1:41 · The new list

*Switch @image1 to the confirmation. Let Islam check the name of the new file.*

![The new file later.txt contains three verified orders.](../../../assets/illustrations/visitor-snapshot/desk-extend-result.png)

**Islam.** Three orders in later dot txt. I’d like to check my prediction now.

**Sammy.** What did you write down?

**Islam.** Three orders, six badges and no free rows.

**Sammy.** Ask the summary program about the later file. Then ask it about the original.

## 1:41–2:03 · Keep the two answers

*Islam places her earlier note beside the keyboard.*

**Islam.** The first one should still say two orders.

**Sammy.** Exactly. If you see three in both, the first thing I’d ask you is which filename you gave the program each time.

[Work through the example](../../../start/visitor-snapshot-c/06-desk-extend.md) · [Previous episode](873-desk-backup.md) · [Next episode](875-desk-changes.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Good. A partial total divided by three would still look like an answer. We only want to display a result when all three scores have been accepted. Take the x out and check that you get the original answer again.
-->
