<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/884-recover-close.md

PURPOSE:
Demonstrate the C example on screen. Build the saved source with GCC and compare the program’s output with a hand calculation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I know I ran the program I saved?

**Episode 884** · Target 2:24 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Build the saved source with GCC and compare the program’s output with a hand calculation.

## 0:00–0:32 · Before compiling

*Sammy (@image2) saves average.c. Islam (@image3) opens PowerShell in the same folder.*

**Islam.** Sammy, I’ve typed the whole program. How do I get it to run?

**Sammy.** Save it first. Now bring up the terminal where you opened the file. I’d like you to check one thing before we compile it. Can you see average dot c in this folder?

**Islam.** Yes, there it is.

## 0:32–1:16 · Read the command

*Show @image1. Underline the source filename first and the output filename second.*

![The compiler command names average.c and produces average.exe. The example status is zero.](../../../assets/illustrations/c-average/average-compile-before.png)

**Sammy.** Type the compiler command you see here. The file just before dash o is the source. The name after it is the program we want GCC to produce.

**Islam.** It’s taken me straight back to the prompt. Has it done anything?

**Sammy.** Check the exit status. There’s a zero. Now we can run the program.

**Islam.** So I type dot, backslash, average dot exe?

## 1:16–1:56 · Run the program

*Switch @image1 to the second terminal window. Hold on the prompt before showing the values.*

![PowerShell shows the three equal inputs and the result 3.000000.](../../../assets/illustrations/c-average/average-compile-after.png)

*Show the build command once. Keep the program name visible when returning to the prompt for another run.*

**Sammy.** That’s right. Press Enter. There’s the message you put in the first printf. Type three point zero three times, with a space in between. Press Enter again.

**Islam.** Three, a decimal point and six zeros. Is that what you expected?

**Sammy.** Yes. That’s how the percentage f displays this value by default. It’s still three.

## 1:56–2:24 · Check another result

*Islam places her calculation beside the terminal.*

**Islam.** Do I need to compile again to try my own numbers?

**Sammy.** You’ve changed the numbers you want to enter. Run the program again. If you change the calculation in the source, that’s when you save and build again.

[Work through the example](../../../start/visitor-recovery-c/08-recover-close.md) · [Previous episode](883-recover-copy.md) · [Next episode](885-revise-orders.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Adam is back. Did we keep his order?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Adam is back. Did we keep his order?

**Episode 884** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reopen the recovered book in a fresh program and demonstrate that a repeated enquiry adds no second entry.

## 0:00–0:23 · The next morning

*Sammy (@image2) walks into the Umicom office. Sara (@image5) is at the keyboard and Islam (@image3) has the paper slips.*

**Sammy.** Morning. Adam is downstairs. Did we keep his order from yesterday?

**Sara.** I’ve just started the program. I haven’t typed anybody’s name in yet.

**Islam.** You’ve got the file we checked. Try opening that one.

## 0:23–1:06 · Start with an empty book

*Show @image1. Sara follows the count from the first box to the last.*

![The recovered book starts with three entries, recognises order 38 and ends with three.](../../../assets/illustrations/visitor-recovery/recover-close-start.png)

**Sara.** I can see all three now. Order thirty-eight for Adam. Two badges.

**Sammy.** He’s asked about the same two again. Can you check that without giving him a second order?

**Sara.** Yes, but the book’s full. Will it let me?

**Islam.** Do you need another line to read the one that’s already there?

**Sara.** No. I only need to find thirty-eight and check the details.

## 1:06–1:39 · Ask again

*Switch @image1 to the terminal. Hold the before and after counts together.*

![The program recognises Adam’s order for two and keeps all three entries.](../../../assets/illustrations/visitor-recovery/recover-close-result.png)

**Sara.** Known. Thirty-eight. Adam. Two. Three orders before and three after.

**Sammy.** That’s what I wanted. Can I tell Adam the badges have been printed?

**Sara.** No. I can tell you we’ve got the order. I can’t see a printer from here.

**Sammy.** Quite right.

## 1:39–2:02 · Hand over the desk

*Islam passes the three paper slips to Sara.*

**Islam.** So what have you had to enter again this morning?

**Sara.** Just the question. Yesterday’s program had finished, but it left us a file we could check.

**Sammy.** Lovely. I’ll go and speak to Adam.

[Work through the example](../../../start/visitor-recovery-c/08-recover-close.md) · [Previous episode](883-recover-copy.md) · [Opening series](index.md)

[Next episode · Adam has got two receipts](885-revise-orders.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** You haven’t changed the source, so just run the program again. Compare your calculation with the result. If you did change the program, remember to save and compile it again first.
-->
