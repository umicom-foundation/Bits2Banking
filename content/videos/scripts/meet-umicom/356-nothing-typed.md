<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/356-nothing-typed.md

PURPOSE:
Demonstrate the lesson with empty-prefix.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can no letters match a name?

**Episode 356** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Separate the two decisions

*Islam and Sammy look at `empty-prefix.c` on the office monitor.*

**Islam** “Sammy, I pressed Enter without typing a name. Why would a comparison say that an empty search matched sum?”

**Sammy** “Before we look at the answer, count the letters you asked the program to compare. Write that number beside the call to strncmp. How many different letters could it possibly find in that many positions?”

## 0:25–1:15 · An empty string

*Show [An empty string](../../../assets/illustrations/c-workshop/score-series/fragment-04-trace.svg) on @image1. Hold on the empty quotation marks.*

**Islam** “None. There aren't even two letters to disagree with one another. Is that why the test for equality comes out true?”

**Sammy** “A limit of zero means the function compares no characters and returns zero. Our program needs a separate rule for the person at the keyboard. In this exercise we ask for at least one letter before offering a result.”

**Islam** “Could we show every name instead? Sometimes I do want to see the whole list before I choose.”

## 1:15–2:20 · Read both decisions

*Show [Read both decisions](../../../assets/illustrations/c-workshop/score-series/fragment-04-result.svg) on @image1. Read the last two lines together.*

**Sammy** “Yes, a program can offer that. Here the empty entry might have been accidental. Look at which branch runs when the length is zero.”

**Islam** “It asks me to type something. The comparison still works the same way, but the program decides when to use the answer.”

**Sammy** “Put s between the quotation marks and run the program again. You should see a length of one and the name sum. Try x next. The comparison fails, but you did supply a letter.”

[Follow the written steps](../../../start/computer-to-c/partial-names/04-nothing-typed.md) · [Previous episode](355-shorter-label.md) · [Next episode](357-keep-looking.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did every name come up?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did every name come up?

**Episode 356** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Explain what comparing zero characters means before choosing the behaviour of a search box.

## 0:00–0:37 · A very short search

*Sara (@image5) sits down at Sammy (@image2)’s desk and holds the backspace key until the box is empty.*

**Sara.** Hey Sammy, I’ve managed to find every single picture in here without typing a single letter.

**Sammy.** That sounds useful. Show me what you did.

**Sara.** I was looking for the ramp. I changed my mind, took the letters out and all the names came back.

**Sammy.** Let’s try something. I’ll give you the first name and I want you to show me which letter I’ve got wrong.

## 0:37–1:11 · An empty box

**Screen shot · Office display**

Load [find-nothing-typed-desk.png](../../../assets/illustrations/office-video/find-nothing-typed-desk.png) as @image1.

![A zero-length comparison cannot find a difference.](../../../assets/illustrations/office-video/find-nothing-typed-desk.png)

*Show @image1 on the office monitor. Pause on zero before showing the search prompt.*

*Sammy (@image2) points to the blank search box while Sara (@image5) looks down the list.*

**Sara.** What am I meant to compare it with? There’s nothing in the box.

**Sammy.** Exactly. I asked the computer to compare zero letters. Could it find a letter that was different?

**Sara.** No. So it gave you the same answer it would have given you if everything matched.

**Sammy.** That’s right. Now we have a choice to make.

## 1:11–1:47 · Decide what the reader sees

**Screen shot · Full-screen insert**

Load [find-nothing-typed-result.png](../../../assets/illustrations/office-video/find-nothing-typed-result.png) as @image1.

![Keep a separate way to browse all the names.](../../../assets/illustrations/office-video/find-nothing-typed-result.png)

*Cut to @image1 full screen. Distinguish the viewer rule from the little comparison program.*

*Sara (@image5) points to the question mark beside the keyboard. Sammy (@image2) shows the prompt.*

**Sara.** I quite like getting the whole list back.

**Sammy.** So do I, when I’m browsing. What did we use to get the whole list yesterday?

**Sara.** A question mark. Are you going to leave that working?

**Sammy.** Yes. And if you ask me to search without giving me anything to search for, I’ll ask you to type part of the name.

## 1:47–2:08 · Try again

*Sara (@image5) taps two letters and reads the new reply.*

**Sara.** S, I. There’s side ramp. And when I clear it, I know what to do if I want everything.

**Sammy.** Good. Let’s see what happens when the same letters fit more than one name.

[Work through the example](../../../start/computer-to-c/partial-names/04-nothing-typed.md) · [Previous episode](355-shorter-label.md) · [Next episode](357-keep-looking.md) · [Opening series](index.md)

-->
