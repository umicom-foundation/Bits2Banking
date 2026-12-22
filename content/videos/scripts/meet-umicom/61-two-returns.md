<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/61-two-returns.md

PURPOSE:
Demonstrate the worked example in 14e-return-a-decision.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Who gets the number after return?

**Episode 61** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Return an answer to the caller

*Islam and Sammy face the office display. Keep the text large enough to read.*

**Islam** “Sammy, I’ve just seen two zeros on the screen. I know where one of them came from. Can you explain the other one?”

**Sammy** “Of course. Let’s put seventy-two back in for a moment. We’ll take it one line at a time. Would you read the line just after we give the score its value?”

## 0:25–1:15 · The first return

*Show [The first return](../../../assets/illustrations/c-workshop/score-series/14e-trace.svg) on @image1. Follow 72 from the call to the two comparisons.*

**Islam** “It says int valid equals valid score, and I’ve got score in the brackets. So do I put seventy-two into valid?”

**Sammy** “Follow the call with me. Seventy-two goes into the function. Is it at least zero? Yes. Is it a hundred or less? Yes again. When both answers are yes, this expression gives us one. That’s the value we bring back to valid.”

**Islam** “Right. So when I change seventy-two to a hundred and one, the second comparison fails. That’s why it prints zero.”

## 1:15–2:20 · The second return

*Show [The second return](../../../assets/illustrations/c-workshop/score-series/14e-result.svg) on @image1. Point to the printed answer before revealing the exit status.*

**Sammy** “Exactly. Now let me ask you something. If you took the line with printf out, could you still ask PowerShell how the program finished?”

**Islam** “Yes. I’d still have return zero at the bottom of main. So the program can finish successfully even if the score is outside the range.”

**Sammy** “You’ve got it. Try zero as the score. That’s an interesting one. It’s right on the lower limit. Decide what you expect the program to print, then check what PowerShell tells you.”

[Follow the written steps](../../../start/computer-to-c/14e-return-a-decision.md) · [Previous episode](60-last-step.md) · [Next episode](62-one-declaration.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How can one mean yes and zero mean success?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can one mean yes and zero mean success?

**Episode 61** · Target 2:35 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate a function’s answer from the exit status of a program.

## 0:00–0:31 · Contradictory answers

*@image3 points at two numbers written on a pad. @image2 puts a picture proof on the desk.*

**Islam.** Sammy, I need a second opinion. I'm getting a one and a zero from the same program.

**Sammy.** Which one do you think is wrong?

**Islam.** Well, the picture fits. If one means yes, what's the zero doing there?

**Sammy.** Let's go through it together. I think you've asked two different questions.

## 0:31–1:18 · Ask about the picture

**Screen shot · Office display**

Load [frame-argument.png](../../../assets/illustrations/office-video/frame-argument.png) as @image1.

![The call sends 901 to a range check and returns 1 to the caller.](../../../assets/illustrations/office-video/frame-argument.png)

*Show @image1 behind the desk. @image2 slides the proof across to @image3 as he speaks.*

**Sammy.** Suppose I give you this picture and ask you, will it fit? What would you need from me?

**Islam.** How wide it is. I already know how much room we've got on that screen.

**Sammy.** Exactly. So I've written a little function called fits frame. See the number between the brackets? That's what I'm giving it. We call that the argument.

**Islam.** And inside the function you've called that number width.

**Sammy.** That's right. Now, is it at least one and no more than twelve hundred and eighty?

**Islam.** Yes. There's my one.

## 1:18–2:06 · Ask about the program

**Screen shot · Full-screen insert**

Load [frame-returns.png](../../../assets/illustrations/office-video/frame-returns.png) as @image1.

![The demonstration prints Fits 0 at 1281 while main still returns status zero.](../../../assets/illustrations/office-video/frame-returns.png)

*Change @image1 to the table. @image3 follows the printed answer and then the last column.*

**Sammy.** Let's try a picture one pixel wider than the whole frame.

**Islam.** Now I get a zero on the screen. And I've still got that zero at the end.

**Sammy.** Who asked the first question?

**Islam.** Main did. It asked the function whether the picture would fit.

**Sammy.** Good. And who started the program?

**Islam.** I did, from the terminal.

**Sammy.** Right. The terminal can ask how the program finished. All we asked this particular program to do was print an answer. Did it manage that?

**Islam.** Yes, both times.

## 2:06–2:35 · Choose what success means

*@image2 points to the proof. @image3 sets the oversized sheet aside.*

**Islam.** What if I want it to tell me I can't use this picture?

**Sammy.** Then let's have the report give you a message and return a different status when the picture is too wide.

**Islam.** Can we keep the function?

**Sammy.** Absolutely. Let's put it somewhere both programs can use it.

[Work through the example](../../../start/computer-to-c/14e-return-a-decision.md) · [Previous episode](60-last-step.md) · [Next episode](62-one-declaration.md) · [Opening series](index.md)

-->
