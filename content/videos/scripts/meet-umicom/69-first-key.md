<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/69-first-key.md

PURPOSE:
Demonstrate the worked example in 15-read-one-character.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did typing 72 give me only 7?

**Episode 69** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read the first character you type

*Adam and Sammy face the office display. Keep the text large enough to read.*

**Adam** “Hey Sammy, can we do something about having to open the editor every time I want to try a different score?”

**Sammy** “Yes. Let’s get the value from the keyboard. I’ve put one call to getchar in this program. Give it a try with seventy-two.”

## 0:25–1:15 · The terminal accepts a line

*Show [The terminal accepts a line](../../../assets/illustrations/c-workshop/score-series/15-trace.svg) on @image1. Separate the digits from the newline.*

**Adam** “Seven, two, Enter. That’s odd. It’s only given me the seven. I’m sure I typed the two. I can still see it there.”

**Sammy** “You did. Let me separate what you typed from what the program asked for. At the top we’ve got the whole line you entered. Below that, point to the first character in the line.”

**Adam** “Seven. So if I wanted the two I’d have to ask for another character. Does pressing Enter count as well?”

## 1:15–2:20 · One call reads one character

*Show [One call reads one character](../../../assets/illustrations/c-workshop/score-series/15-result.svg) on @image1. Point to the typed line and the one character printed by the program.*

**Sammy** “It does. In this terminal it gives us a newline. We’ll use that to recognise the end of the entry. Now before you type anything else, look at the type I used to keep the result.”

**Adam** “You’ve written int. I thought you’d put char there.”

**Sammy** “The function can give us a character, but it can also tell us it couldn’t read one. We need to recognise that special result before we try to print anything. Leave it as an integer. Next, let’s find out what number is actually stored when you type seven.”

[Follow the written steps](../../../start/computer-to-c/15-read-one-character.md) · [Previous episode](68-shorter-listing.md) · [Next episode](70-digit-or-number.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Can I type a new width without rebuilding?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I type a new width without rebuilding?

**Episode 69** · Target 2:38 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a character and distinguish the first key from the rest of the line.

## 0:00–0:30 · A pile of pictures

*@image4 lays several picture proofs across the office desk. @image2 moves the keyboard closer.*

**Adam.** Sammy, I've got another one for you. And another one. And there are about twenty more on my computer.

**Sammy.** All different widths, I take it?

**Adam.** Yes. Can I give the computer the numbers without having to open my code every time?

**Sammy.** Let's try it. Leave the editor alone for a minute.

## 0:30–1:19 · What did the program print?

**Screen shot · Office display**

Load [input-first.png](../../../assets/illustrations/office-video/input-first.png) as @image1.

![The learner types 901. A single call reports the first character, 9.](../../../assets/illustrations/office-video/input-first.png)

*Show @image1 on the terminal. @image4 types 901 and presses Enter. @image2 covers the line he typed.*

**Sammy.** Type nine hundred and one. Now press Enter. How much of that number did the program print back to you?

**Adam.** All of it. I can see it there.

**Sammy.** Can you still see all of it if I cover the line you typed?

**Adam.** Oh. Just the nine between the brackets. Who put the other line there?

**Sammy.** The terminal was showing you what you typed. I asked the program to read one character and print that character between two brackets.

**Adam.** So I was looking at my typing and your reply together.

## 1:19–2:09 · One call at a time

**Screen shot · Full-screen insert**

Load [input-waiting.png](../../../assets/illustrations/office-video/input-waiting.png) as @image1.

![Four reads could obtain 9, 0, 1 and a newline, in order.](../../../assets/illustrations/office-video/input-waiting.png)

*Change @image1 to the four possible reads. @image2 follows the first row and @image4 points at Enter.*

**Sammy.** There's a function in C called getchar. Each time we call it, we ask for one character from the input. I called it once.

**Adam.** If you called it again would I have to type another number?

**Sammy.** You've already given me enough for several calls. What comes after the nine?

**Adam.** The zero. Then the one. That's three calls. Why have you got a fourth row?

**Sammy.** You pressed Enter as well. Here we get a newline character. That's going to be useful when we want to know where a width finishes.

**Adam.** We can stop there.

## 2:09–2:38 · Try another width

*@image4 launches the same program again. @image2 leaves the editor closed.*

**Adam.** I'll try seven. There's my seven. I didn't even have to save anything.

**Sammy.** Right. The instructions stayed the same. You supplied different information while they were running.

**Adam.** Can we use that seven in our calculation now?

**Sammy.** Almost. First let me show you what number the computer actually read.

[Work through the example](../../../start/computer-to-c/15-read-one-character.md) · [Previous episode](68-shorter-listing.md) · [Next episode](70-digit-or-number.md) · [Opening series](index.md)

-->
