<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/493-one-decision.md

PURPOSE:
Stage the office conversation “How do I test a C function on its own?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I test a C function on its own?

**Episode 493** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare a prediction with the value returned by a C function.

## 0:00–0:42 · Before we change anything

*Sammy (@image2) is about to edit a C file. Islam (@image3) pulls up a chair beside him.*

**Islam.** Sammy, if you change that, how do you know the bit we finished yesterday still works?

**Sammy.** Good question. I could go and get the photographer’s list, find the printer’s reply and go through them again.

**Islam.** You’re only changing the bit that says whether they agree. Do you need all those files?

**Sammy.** Actually, no. Tell me what we give that function.

**Islam.** Three numbers. How many are missing, how many are extra and how many captions are different.

## 0:42–1:10 · Write the answer first

**Screen shot · Office display**

Load [test-one-decision-desk.png](../../../assets/illustrations/office-video/test-one-decision-desk.png) as @image1.

![The test supplies zero missing, zero extra and zero changed captions.](../../../assets/illustrations/office-video/test-one-decision-desk.png)

*Show @image1 on the office monitor. Let Islam say yes before revealing the next screen.*

*Sammy (@image2) writes three zeroes. Islam (@image3) puts a tick on the paper beside them.*

**Sammy.** Suppose they’re all zero. What should the function say?

**Islam.** Yes, they agree.

**Sammy.** Write that down before you look at the code. Now we know what answer to expect. What I’d like the computer to do is ask that question for us whenever we want.

## 1:10–1:38 · Compare two answers

**Screen shot · Full-screen insert**

Load [test-one-decision-result.png](../../../assets/illustrations/office-video/test-one-decision-result.png) as @image1.

![Both answers are 1 so the condition for failure is false.](../../../assets/illustrations/office-video/test-one-decision-result.png)

*Cut to @image1 full screen. Point first at expected, then at actual.*

*Islam (@image3) points to the two numbers in the program. Sammy (@image2) highlights the comparison.*

**Islam.** Which one did I give you?

**Sammy.** The one called expected. The other one came back from the function. What should happen if they disagree?

**Islam.** Tell me both numbers. I’ll want to know what I asked for and what I got.

## 1:38–2:12 · One small check

*Sammy (@image2) points at the final line. Islam (@image3) reaches for the keyboard.*

**Islam.** Does that mean the whole program works?

**Sammy.** We’ve checked one question with one set of numbers. What’s the next question you’d ask?

**Islam.** Before that, why does the program finish with zero when I told you one?

**Sammy.** One means the labels agree. Zero tells your terminal the check finished successfully.

**Islam.** Would it still say yes if a photograph was missing?

[Work through the example](../../../start/computer-to-c/caption-tests/01-one-decision.md) · [Previous episode](492-verify-export.md) · [Next episode](494-a-good-refusal.md) · [Opening series](index.md)
