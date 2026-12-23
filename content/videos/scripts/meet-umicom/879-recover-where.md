<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/879-recover-where.md

PURPOSE:
Demonstrate the C example on screen. Identify the include directive, the comment, the function header and the body of main.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is main below the first line?

**Episode 879** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Identify the include directive, the comment, the function header and the body of main.

## 0:00–0:27 · The first line

*Sara (@image5) points to the top of average.c. Sammy (@image2) brings the source up on the office monitor.*

**Sara.** Sammy, you said the program starts at main. What’s all this above it then?

**Sammy.** That’s a good question. There are two different things happening here. First we prepare the program. Then we run it. Let me show you what that means.

## 0:27–1:12 · Before the program runs

*Show @image1. Trace the include line, then the comment and finally the highlighted function header.*

![The highlighted line is int main(void), just above the opening brace.](../../../assets/illustrations/c-average/average-main-before.png)

**Sammy.** Can you see standard I O dot h at the top? That header tells the compiler about the functions we’re going to use to read and display our numbers.

**Sara.** What about Calculate Averages? Is that going to appear on the screen?

**Sammy.** No. That’s a comment. You and I can read it to see what the program does. Now come down to main.

## 1:12–1:56 · The two pairs

*Switch @image1 to the braces. Sara follows the outside pair first.*

![An outer pair encloses main. The inner pair encloses the early return.](../../../assets/illustrations/c-average/average-main-after.png)

*Trace the inner braces first, then trace the outer pair. Keep the return statement inside the correct pair.*

**Sara.** There’s an opening brace, and then there’s another one before the first one closes.

**Sammy.** Look at the closing brace right at the bottom of the file. That belongs to main. The little pair inside belongs to the input check.

**Sara.** So the line that says return one is inside both of them?

**Sammy.** Exactly. If that line runs, we leave main straight away.

## 1:56–2:13 · Back to the source

*Sara points to the word void in the header.*

**Sara.** And void means we don’t give main any numbers here?

**Sammy.** Yes. This version of main takes no arguments. We ask for the numbers while the program is running. Look for the first printf inside the outer braces.

[Work through the example](../../../start/visitor-recovery-c/03-recover-where.md) · [Previous episode](878-recover-list.md) · [Next episode](880-recover-paper.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which quantity is missing?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Which quantity is missing?

**Episode 879** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find the first incomplete row while keeping inspection separate from loading a working book.

## 0:00–0:29 · A field without a name

*Sara (@image5) waves Sammy (@image2) over to the Umicom terminal.*

**Sara.** Sammy, it says check copies. I’ve got three visitors here. Which one am I supposed to ask?

**Sammy.** There’s a good question. Let’s see how far we got through the file.

**Sara.** I can see the names. I want to know where the program actually stopped.

## 0:29–1:11 · Put the slips in order

*Show @image1. Slide a pointer from each row position to the corresponding order number.*

![The incomplete row is at position three and carries order number 38.](../../../assets/illustrations/visitor-recovery/recover-where-start.png)

**Sammy.** Read the first one.

**Sara.** Amal. Number seventeen. Two copies. That one’s complete.

**Sammy.** And the second?

**Sara.** Adam Twenty-three. One. The next one starts with thirty-eight. Adam. And that’s where the file stops.

**Sammy.** So which number are you going to write in the error report?

**Sara.** I’d like both actually. It’s receipt three in this file, but the order number’s thirty-eight.

## 1:11–1:41 · A failed inspection

*Change @image1 to the report. Point to Complete entries and wait.*

![Receipt three is missing a quantity. Two earlier entries were complete.](../../../assets/illustrations/visitor-recovery/recover-where-result.png)

**Sammy.** It says two complete entries. Shall we open those two and carry on?

**Sara.** No. We’re only trying to find the problem. We still need Adam’s order.

**Sammy.** Exactly. That’s why the inspection finishes with an unsuccessful result.

## 1:41–2:01 · A question we can answer

*Sara takes Adam’s slip from the end of the row.*

**Sara.** At least I know which paper slip to check now.

**Sammy.** And we haven’t had to guess the quantity or change the file to find that out.

[Work through the example](../../../start/visitor-recovery-c/03-recover-where.md) · [Previous episode](878-recover-list.md) · [Next episode](880-recover-paper.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** That’s right. The program will ask us for them once it’s running.
-->
