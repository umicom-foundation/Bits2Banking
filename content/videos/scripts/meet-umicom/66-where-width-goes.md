<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/66-where-width-goes.md

PURPOSE:
Demonstrate the worked example in 14j-follow-an-argument.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does a function receive its argument?

**Episode 66** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Follow an integer through a function call

*Adam and Sammy face the office display. Keep the text large enough to read.*

**Adam** “Sammy, I understand where the hundred is in my C program. Where is it when the processor actually calls the function?”

**Sammy** “Let’s slow that call down. I’ll show you what to look for on this particular computer. It’s running Linux on a sixty-four-bit x86 processor. Have a look just above the call.”

## 0:25–1:15 · Before the call

*Show [Before the call](../../../assets/illustrations/c-workshop/score-series/14j-trace.svg) on @image1. Pause before the call and identify the first argument.*

**Adam** “I can see the hundred. What’s E D I?”

**Sammy** “It’s the name we use for the lower thirty-two bits of a register. A register is a small place inside the processor where it can work with a value. On this system the caller puts our first integer argument there.”

**Adam** “How does the other function know which register to look in? We didn’t say anything about registers in C.”

## 1:15–2:20 · After the call

*Show [After the call](../../../assets/illustrations/c-workshop/score-series/14j-result.svg) on @image1. Compare the register contents immediately after each return.*

**Sammy** “The two sides follow an agreement called a calling convention. It also tells the caller where to look for the answer. Here, when this function returns, we read the integer result in E A X.”

**Adam** “So if we pass in a hundred I should find a one there. If I pass in a hundred and one I should find zero.”

**Sammy** “Exactly. Check immediately after the call. A later call can use the same register. If you’re following along on Windows, keep the idea but check the convention for your own system. The first argument can go somewhere else.”

[Follow the written steps](../../../start/computer-to-c/14j-follow-an-argument.md) · [Previous episode](65-one-pixel-out.md) · [Next episode](67-new-body.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Where does the processor put the width?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where does the processor put the width?

**Episode 66** · Target 2:40 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace a signed integer through a Linux x86-64 call and return.

## 0:00–0:31 · Follow one number

*@image5 circles the argument on a printout. @image2 gives her a pen and a clean page.*

**Sara.** Sammy, do you remember when we had to put numbers into registers ourselves?

**Sammy.** Yes, when we were writing Assembly.

**Sara.** I've just passed a width to a function in C. I didn't tell it where to put the number. How does the other function know where to look?

**Sammy.** Good question. Draw me two boxes.

## 0:31–1:20 · Agree where to look

**Screen shot · Office display**

Load [frame-registers.png](../../../assets/illustrations/office-video/frame-registers.png) as @image1.

![The caller passes 901 in EDI on x86-64 Linux and reads the result 1 from EAX.](../../../assets/illustrations/office-video/frame-registers.png)

*Show @image1. @image2 labels the boxes EDI and EAX while @image5 writes the width.*

**Sammy.** We're looking at a Linux computer with an x86 processor running in sixty-four bit mode. For this little function there's an agreement about where to put the first integer and where to leave the answer.

**Sara.** Is that what they mean by a calling convention?

**Sammy.** That's it. Write nine hundred and one in the box marked EDI. That's the width coming in. The answer comes back in EAX.

**Sara.** What if I do this on my Windows computer?

**Sammy.** Different agreement. For that first integer you'd look in ECX instead.

## 1:20–2:11 · Take the jump

**Screen shot · Full-screen insert**

Load [frame-jump.png](../../../assets/illustrations/office-video/frame-jump.png) as @image1.

![The signed greater-than jump preserves the initial result zero for 1281.](../../../assets/illustrations/office-video/frame-jump.png)

*Replace @image1 with the handwritten instructions. @image5 changes the input to 1281 and @image2 follows the jump to the label.*

**Sammy.** Let's give it something too wide. Put twelve eighty-one in the first box. What does that first instruction do?

**Sara.** Puts zero in the answer box.

**Sammy.** Right. Now compare the width with one. Is it less?

**Sara.** No. We carry on. Now we're comparing it with twelve eighty. It's greater.

**Sammy.** So follow the jump. Where did you land?

**Sara.** At that label just above return. We've gone straight past the instruction that puts one in the answer.

**Sammy.** And what's still sitting in your box?

**Sara.** Zero. That's how it says the picture won't fit.

## 2:11–2:40 · Try equality

*@image5 rubs out the last digit. @image2 waits as she traces the same lines again.*

**Sara.** Let me do twelve eighty. Neither jump happens. This time I get to write one.

**Sammy.** Exactly. You've followed two calls without switching the computer on.

**Sara.** Could we use these very instructions in the program?

**Sammy.** Yes. Keep that page. We'll use it beside the keyboard.

[Work through the example](../../../start/computer-to-c/14j-follow-an-argument.md) · [Previous episode](65-one-pixel-out.md) · [Next episode](67-new-body.md) · [Opening series](index.md)

-->
