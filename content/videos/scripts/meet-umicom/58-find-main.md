<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/58-find-main.md

PURPOSE:
Demonstrate the Assembly listing with the program saved in episode 56.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I recognise my program in Assembly?

**Episode 58** · Target 2:30 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Which word survives?

*Sara places the cursor on the declaration of score. Sammy brings the terminal alongside it.*

**Sara** “Hey Sammy, when we turn this into Assembly, will I still be able to find my variable?”

**Sammy** “Let’s try it. Which word would you look for first?”

**Sara** “Score. That’s what we called it.”

**Sammy** “All right. Keep that search open. We’ll try a second word as well.”

## 0:25–1:15 · Make the listing

*Show [Compile to Assembly text](../../../assets/illustrations/c-workshop/build/compile.svg) on @image1. Point out the input and output filenames.*

**Sammy** “Have a look at the end of the input file. That’s the i file we saved after preprocessing. We’re going to use it exactly as it is.”

**Sara** “What’s the capital S for?”

**Sammy** “It tells GCC to stop when it’s written the Assembly instructions. The other option is a capital O followed by the number zero. We’re asking it to leave most of the optimisation work for another day.”

**Sara** “So I open variable dot s in the editor?”

**Sammy** “Yes. Now try that search.”

## 1:15–2:10 · Find the entry to the function

*Show [Find main in variable.s](../../../assets/illustrations/c-workshop/build/label.svg) on @image1. Start at main and highlight the immediate value in the example.*

**Sara** “It can’t find score. Did we lose the number?”

**Sammy** “Let’s find out. Search for main. Look for the line with the colon after the name. That’s a label. Now follow my finger down to this instruction.”

**Sara** “There’s seventy-two.”

**Sammy** “Exactly. On this computer the instruction stores that value in a place the function can use. The processor can find the value without knowing the name we gave it in C.”

**Sara** “And there’s a call a little further down.”

## 2:10–2:30 · Read your own result

**Sammy** “Yes. You might see a different spelling on your computer. See if you can find where main begins and the instruction that makes a call. Next we’ll look at the bytes the assembler makes.”

[Work through the example](../../../start/computer-to-c/14b-find-main-in-assembly.md) · [Previous episode](57-before-the-compiler.md) · [Next episode](59-open-an-object.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How do I recognise my program in Assembly?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I recognise my program in Assembly?

**Episode 58** · Target 2:37 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Locate the entry to main and trace a call in an Assembly listing.

## 0:00–0:30 · A familiar name disappears

*@image5 leans towards the monitor. @image2 pulls up a chair.*

**Sara.** Sammy, you said to look for the word width. I found it in that first file. In this one I've searched twice. It's gone.

**Sammy.** Which one have you got open?

**Sara.** Margin dot s.

**Sammy.** Ah, you've gone one step further. Leave it open. Let's see how much of your program you can recognise.

## 0:30–1:20 · Stop one step later

**Screen shot · Office display**

Load [margin-assembly.png](../../../assets/illustrations/office-video/margin-assembly.png) as @image1.

![GCC reads margin.i and the capital S option stops with Assembly text in margin.s.](../../../assets/illustrations/office-video/margin-assembly.png)

*Show @image1 across the office display. @image2 traces the three boxes with a finger.*

**Sammy.** On the left is the file we looked at with Adam. You could still read it as C. Now I've asked the compiler to translate it into Assembly for the processor in this computer.

**Sara.** Is that why the instructions look different from the ones we used on RISC-V?

**Sammy.** Exactly. Today we're using an x86 computer. See the capital S in the middle? That's where I asked GCC to stop.

**Sara.** And I can read the file on the right with my usual editor?

**Sammy.** Yes. Let's try a name we're more likely to find.

## 1:20–2:08 · Find the call

**Screen shot · Full-screen insert**

Load [margin-call.png](../../../assets/illustrations/office-video/margin-call.png) as @image1.

![An illustrative call to printf in main appears above the instruction that sets the return value.](../../../assets/illustrations/office-video/margin-call.png)

*Replace @image1 with the short listing. @image5 points first to main and then to call.*

**Sara.** Main. There's a colon after it.

**Sammy.** That's a label. You've found where the instructions for main begin. Now come down until you see the word call.

**Sara.** There. I recognise printf. What are those extra letters after it?

**Sammy.** Those tell us something about how this system reaches the function. For now, cover them with your finger. What did we ask printf to do?

**Sara.** Show us the left and right margins.

**Sammy.** Right. It does that work, then we can carry on with the instruction after the call.

## 2:08–2:37 · Search by value

*@image2 returns the keyboard to @image5. Hold on the editor search box.*

**Sara.** So where did my width go?

**Sammy.** Try searching for the number you gave it. The compiler can use a number without keeping the name you chose for it.

**Sara.** I'll try nine hundred and one. And if I can't find that either?

**Sammy.** Then we'll follow the calculation.

[Work through the example](../../../start/computer-to-c/14b-find-main-in-assembly.md) · [Previous episode](57-before-the-compiler.md) · [Next episode](59-open-an-object.md) · [Opening series](index.md)

-->
