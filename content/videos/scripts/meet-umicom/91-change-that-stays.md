<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/91-change-that-stays.md

PURPOSE:
Trace the C program in 05-pass-a-pointer.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why pass the addresses to swap?

**Episode 91** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Save the first value

*Islam and Sammy follow the program on the office display.*

**Islam** “Sammy, I’ve got two numbers and I want to exchange them. I put the second one into the first, then the first into the second. I’ve ended up with two seventy-threes.”

**Sammy** “Let’s stop just after your first assignment. Where have you kept the seventy-two?”

## 0:25–1:15 · Save before overwriting

*Show [Save before overwriting](../../../assets/illustrations/c-workshop/score-series/pointer-05-trace.svg) on @image1. Pause when both values are 73. Ask where 72 is stored.*

**Islam** “I haven’t. I’ve written over it. So I need to keep a copy before I do anything else.”

**Sammy** “Exactly. I’ll put that copy in a local variable called saved. Now, because we’re doing the swap inside a function, have a look at what I’m passing in. Those are the addresses of the two integers in main.”

**Islam** “The star beside a lets you read the first integer and put it into saved. Now you can write seventy-three into the first place.”

## 1:15–2:20 · Check the caller after return

*Show [Check the caller after return](../../../assets/illustrations/c-workshop/score-series/pointer-05-result.svg) on @image1. Show the two integers in the caller after the swap.*

**Sammy** “Yes. Stop there. It’s the same situation you had before. Both integers contain seventy-three. This time, though, we know where to find the original seventy-two.”

**Islam** “We put saved into the place that b points to. Now the numbers have exchanged places. I can see them in main even though the function doesn’t return an answer.”

**Sammy** “That’s the reason for passing the addresses. The function can change the two integers belonging to the caller. If we’d passed only the numbers, we’d have been swapping local copies.”

[Follow the written steps](../../../start/computer-to-c/pointers/05-pass-a-pointer.md) · [Previous episode](90-two-proofs.md) · [Next episode](92-nothing-selected.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Why did my correction disappear when the function finished?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did my correction disappear when the function finished?

**Episode 91** · Target 2:35 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Pass a number and then its address to a function and compare the results.

## 0:00–0:29 · Three turns back into two

*@image4 calls @image2 over to the terminal.*

**Adam.** Hey Sammy, can I show you something? I changed the bay to three. It printed three, so I knew it worked. The very next line says two. How did it change back?

**Sammy.** I like the fact that you printed both lines. Let's see whether we're looking at the same number.

## 0:29–1:16 · Who owns number?

**Screen shot · Office monitor**

Load [bay-argument.png](../../../assets/illustrations/office-video/bay-argument.png) as @image1.

![The function changes its own number to 3 while bay remains 2.](../../../assets/illustrations/office-video/bay-argument.png)

*Display @image1. @image2 puts two sheets on the desk and writes a 2 on each.*

**Sammy.** On the left is main. We call that the caller because it asks another function to do some work. On the right is your function, try copy. What did main send over?

**Adam.** The two in bay.

**Sammy.** Yes. Your function received a copy in a parameter called number. Here you are. That's your sheet. Change yours to three.

**Adam.** And you've still got two. So nothing changed back. I was printing mine inside the function and yours when I came back out.

**Sammy.** That's exactly what happened.

## 1:16–2:05 · Send the address

**Screen shot · Full-screen insert**

Load [bay-call.png](../../../assets/illustrations/office-video/bay-call.png) as @image1.

![After the first call bay is 2. After the second it is 3.](../../../assets/illustrations/office-video/bay-call.png)

*Change @image1 to the call trace. @image4 underlines the ampersand.*

**Sammy.** What could you pass me if you wanted me to correct the number on your sheet?

**Adam.** I'd tell you where it is. Is that what you've done with the ampersand?

**Sammy.** Yes. Look at the second call. C still makes a copy. This time the value it copies is the address of bay.

**Adam.** And inside correct you follow that address with the star.

**Sammy.** That's right. I write three where the pointer takes me. Now when main prints bay again, whose number is it reading?

**Adam.** The one you just changed.

## 2:05–2:35 · A quick prediction

*@image2 covers the middle result. @image4 writes an eight beside the first call.*

**Sammy.** One last question. If you start with eight and keep both functions exactly as they are, what will the middle line show?

**Adam.** Eight. My first change still happens on a separate sheet.

**Sammy.** Give it a go. If you ever lose a correction again, check what you passed into the function.

[Work through the example](../../../start/computer-to-c/pointers/05-pass-a-pointer.md) · [Previous episode](90-two-proofs.md) · [Next episode](92-nothing-selected.md) · [Opening series](index.md)

-->
