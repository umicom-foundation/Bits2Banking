<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/471-ask-for-a-print.md

PURPOSE:
Demonstrate the lesson with ask-topic.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I stop a long entry being mistaken for a shorter number?

**Episode 471** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count the available bytes

*Adam and Sammy look at `ask-topic.c` on the office monitor.*

**Adam** “What if I type forty-two followed by two extra digits? The number at the beginning is in the outline. I don't want the program to look it up by mistake.”

**Sammy** “Find the four-byte array. Three positions can hold the digits of 120. The last is for a terminating zero. Before running the program, decide whether 42, 120 and 1200 fit in that space.”

## 0:25–1:15 · Check the input capacity

*Show [Check the input capacity](../../../assets/illustrations/c-workshop/score-series/outline-key-11-trace.svg) on @image1. Show the three digit places before the terminator.*

**Adam** “Forty-two and a hundred and twenty fit. Twelve hundred needs another digit. If I just kept the first three, I'd have a different number.”

**Sammy** “The line reader consumes the whole input, even when it is too long. Only a complete line goes to the number converter. A valid number can then be passed to the search function. Each check has a separate purpose.”

**Adam** “Why do we have to read the rest of the line if we already know it's too long?”

## 1:15–2:20 · Read the keyboard response

*Show [Read the keyboard response](../../../assets/illustrations/c-workshop/score-series/outline-key-11-result.svg) on @image1. Wait for the prompt before entering 42.*

**Sammy** “Imagine calling this reader again. If we leave a digit waiting in the input, what might the next call take as the start of your next answer?”

**Adam** “It might read the end of my previous answer. Finishing the line keeps one request separate from the next.”

**Sammy** “Run the program once for each of those three entries. Expect a title for 42, a message about the extract for 120 and an invalid number for 1200. Compare the exit status after each run.”

[Follow the written steps](../../../start/computer-to-c/match-photos/11-ask-for-a-print.md) · [Previous episode](470-number-request.md) · [Next episode](472-keep-the-caption.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I look up another photo without starting again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I look up another photo without starting again?

**Episode 471** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a succession of requests against one open album.

## 0:00–0:34 · Another number

*Islam (@image3) reads from a sheet while Sammy (@image2) has the guide open. Sara (@image5) sits down at the keyboard.*

**Islam.** Forty four please, Sammy. And while you’ve got that open, could you check eight for me?

**Sammy.** Sara, would you do me a favour? I’ve got about thirty more on that sheet. How would you like to do it?

**Sara.** Just let me type the numbers in. If I have to open the book every time we’ll be here all morning.

## 0:34–1:05 · Leave the guide open

**Screen shot · Office display**

Load [match-ask-for-a-print-desk.png](../../../assets/illustrations/office-video/match-ask-for-a-print-desk.png) as @image1.

![An empty line finishes the session. A valid number goes to the guide.](../../../assets/illustrations/office-video/match-ask-for-a-print-desk.png)

*Show @image1 on the office monitor. Trace the way back to the first box.*

*Sammy (@image2) draws the trip round the loop on the monitor. Sara (@image5) points at the first box.*

**Sammy.** All right. You type a number. We read the line, check it and look in the guide. Then we come back here. How do I know you’ve finished?

**Sara.** What if I press Enter without a number?

**Islam.** That’s handy. I was going to suggest zero. This way there’s nothing to remember.

## 1:05–1:50 · Make a mistake

**Screen shot · Full-screen insert**

Load [match-ask-for-a-print-result.png](../../../assets/illustrations/office-video/match-ask-for-a-print-result.png) as @image1.

![44A fails the number check and 99 has no picture.](../../../assets/illustrations/office-video/match-ask-for-a-print-result.png)

*Cut to @image1 full screen. Hold on the difference between the second and third replies.*

*Sara (@image5) types a letter after 44. Islam (@image3) reads the two replies.*

**Sara.** I put an A on the end. Where’s my caption?

**Sammy.** Which question did we get as far as?

**Sara.** Checking the number. Let me try ninety nine instead.

**Islam.** Now it says there’s no picture. At least that one got as far as the guide.

**Sara.** So if I want to correct my mistake I just type the number again?

**Sammy.** Yes. We’ve used up the whole line, including the A. You’ve got a fresh line for the next one.

## 1:50–2:09 · Try one more

*Sammy (@image2) slides a last print towards Sara (@image5). She types 8 and waits.*

**Sara.** East entry. Good. Do you want any more?

**Islam.** That’s the lot.

**Sammy.** Press Enter once more with the line empty. See your usual prompt again? You’ve left the program.

[Work through the example](../../../start/computer-to-c/match-photos/11-ask-for-a-print.md) · [Previous episode](470-number-request.md) · [Next episode](472-keep-the-caption.md) · [Opening series](index.md)

-->
