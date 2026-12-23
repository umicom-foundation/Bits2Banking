<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/881-recover-count.md

PURPOSE:
Demonstrate the C example on screen. Distinguish the literal text in a prompt from a formatted number in the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which words will printf display?

**Episode 881** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish the literal text in a prompt from a formatted number in the result.

## 0:00–0:26 · Two calls

*Sammy (@image2) scrolls through average.c. Sara (@image5) brings the two printf statements into view.*

**Sara.** How can the program tell me the answer when you haven’t written a number in that message?

**Sammy.** Have a look at the first message and then the second. There’s a small difference. Let’s see if you can find it.

## 0:26–1:07 · Read what is inside the quotes

*Show @image1. Stop at the space just before the closing double quote.*

![The printf call ends its prompt with a colon and a space.](../../../assets/illustrations/c-average/average-printf-before.png)

**Sammy.** Read what you see between the quotation marks.

**Sara.** Enter three numbers. Then there’s a colon and a space.

**Sammy.** Why do you think I left the space?

**Sara.** So my first number doesn’t sit right against the colon.

**Sammy.** Exactly. That’s what printf writes on the screen. The program still needs another function to read what you type.

## 1:07–1:56 · Find the value

*Switch @image1 to the three parts of the result. Point from the middle panel to the variable in the listing.*

![printf combines the text, the number supplied by average and a newline.](../../../assets/illustrations/c-average/average-printf-after.png)

*Point to the format and the supplied argument separately. Match the newline to the next terminal line.*

**Sara.** In the second call you’ve got a percentage sign and a little f. Then you’ve written average again after the quotation mark.

**Sammy.** That’s the part I wanted you to see. The first time you see the word average, it’s part of the message. The second time it’s the name of the variable. The percentage sign and the f tell printf how to display its value.

**Sara.** What’s the backslash n for?

## 1:56–2:16 · The next line

*Sammy moves the pointer down to the next line.*

**Sammy.** Watch where the terminal prompt comes back. The newline after the number moves the cursor down before the shell displays the next prompt.

[Work through the example](../../../start/visitor-recovery-c/05-recover-count.md) · [Previous episode](880-recover-paper.md) · [Next episode](882-recover-pick.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did you just change my file?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Did you just change my file?

**Episode 881** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Detect an incorrect distribution of badges even when every order number and the overall total agree.

## 0:00–0:28 · Two numbers move

*Sammy (@image2) moves two quantities on a sheet beside the Umicom terminal. Sara (@image5) reaches for the original.*

**Sara.** Hang on, that’s the one we’ve checked. Did you just change my file?

**Sammy.** Have a look at the line that makes the trial book. Where did I put the change?

**Sara.** In the copy in memory. All right, I’ll let you carry on.

## 0:28–1:08 · An exchange

*Show @image1. Sara points to each changed quantity while Sammy counts the total.*

![Amal and Ben trade quantities. Adam stays the same and each total remains five.](../../../assets/illustrations/visitor-recovery/recover-count-start.png)

**Sammy.** Amal wanted two. Ben wanted one. What have I given them?

**Sara.** The other way round. I can see what you’ve done. And you’ve left Adam with two.

**Sammy.** Count the badges on the left.

**Sara.** Five.

**Sammy.** On the right?

**Sara.** Still five. And everybody’s number is there this time. That would have got through my first check.

## 1:08–1:39 · Let the program find them

*Cut to @image1. Reveal the two order numbers one at a time.*

![The two totals match but orders 17 and 23 disagree with the signed slips.](../../../assets/illustrations/visitor-recovery/recover-count-result.png)

**Sammy.** Which people should the program tell you about?

**Sara.** Seventeen and twenty-three. There they are. Two differences.

**Sammy.** What happens if you close this and run it again? Have we spoiled the original?

**Sara.** No. We never wrote the trial anywhere.

## 1:39–2:01 · One more look

*Sara places the checked slip beside the screen and reads the assignment again.*

**Sara.** So I can try a mistake in memory without losing the example I started with.

**Sammy.** Exactly. That’s a very useful way to find out whether your check is doing its job.

[Work through the example](../../../start/visitor-recovery-c/05-recover-count.md) · [Previous episode](880-recover-paper.md) · [Next episode](882-recover-pick.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** That takes us to a new line. When the program finishes, the terminal prompt will appear underneath our answer. Have a look for it when you run your copy.
-->
