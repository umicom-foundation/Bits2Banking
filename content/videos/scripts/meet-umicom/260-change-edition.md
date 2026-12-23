<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/260-change-edition.md

PURPOSE:
Show how to choose a keyword at the command line with lookup-edition.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What will the two lists say about printf?

**Episode 260** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Compare the result with the correct length

*Adam and Sammy look at `lookup-edition.c` on the office monitor.*

**Adam** “Sammy, you keep saying printf isn't a keyword. I've been using it since the first C program I wrote. How can it be missing from both of these lists?”

**Sammy** “Let's look at the beginning of that program. Which header did we include to get the declaration for printf?”

## 0:25–1:15 · Separate the three questions

*Show [Separate the three questions](../../../assets/illustrations/c-workshop/score-series/lookup-19-trace.svg) on @image1. Read the two headings before looking up each name.*

**Adam** “Stdio dot h. I remember that. We also used scanf from the same header. So those are functions we can call.”

**Sammy** “Exactly. Now look at the word return near the end. Did we have to include a header to give that word its meaning?”

**Adam** “No. That's part of the language itself. Can I check return in both tables without going back and changing the program?”

## 1:15–2:20 · Try a library name

*Show [Try a library name](../../../assets/illustrations/c-workshop/score-series/lookup-19-result.svg) on @image1. Change just the argument between the two runs.*

**Sammy** “You can. Run the same command with return after the program name. Then try the keyword with the underscore and capital G in Generic. What do the two lines tell you?”

**Adam** “Return gives me one in both. Generic with that exact spelling gives me zero and then one. If a word gives me two zeros, can I use it as my own name?”

**Sammy** “That check alone can't tell you. There are other rules about names reserved for the library and the implementation. All we've asked here is whether the word occurs in those two keyword lists.”

[Follow the written steps](../../../start/computer-to-c/lookup/19-change-edition.md) · [Previous episode](259-compare-piles.md) · [Next episode](261-keep-working-guide.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we keep our place when a new guide arrives?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we keep our place when a new guide arrives?

**Episode 260** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Save a picture number by value and look it up again after replacing an owned guide.

## 0:00–0:41 · Hold my place

*Sara (@image5) puts the new guide on the desk just as Sammy (@image2) answers a call. She reaches for the old one.*

**Sammy.** Would you give me a moment before you take that away? I’m still talking to somebody about the picture on page five.

**Sara.** I can leave your bookmark where it is and put it in the new copy.

**Sammy.** Would you turn to page five in yours and tell me what you can see?

**Sara.** The lift lobby.

**Sammy.** I’m looking at a lift. There’s a difference. Let me make a note before you take the book.

## 0:41–1:09 · Keep one number

**Screen shot · Office display**

Load [edition-change-edition-desk.png](../../../assets/illustrations/office-video/edition-change-edition-desk.png) as @image1.

![The number 42 is copied from the fifth picture.](../../../assets/illustrations/office-video/edition-change-edition-desk.png)

*Show @image1 on the office monitor. Hold the note in view while Sara closes the booklet.*

*Sammy (@image2) writes 42 on a separate sheet. Sara (@image5) closes the first booklet.*

**Sara.** You didn’t write down the page number.

**Sammy.** We’ve just seen what happens to that. What do you reckon I should use?

**Sara.** The number on the photograph. Forty-two.

**Sammy.** Exactly. You can take the whole book away now. I’ve got what I need right here.

## 1:09–1:45 · Look again

**Screen shot · Full-screen insert**

Load [edition-change-edition-result.png](../../../assets/illustrations/office-video/edition-change-edition-result.png) as @image1.

![Picture 42 now appears on page four. The new fifth page is Lift lobby.](../../../assets/illustrations/office-video/edition-change-edition-result.png)

*Cut to @image1 full screen. Follow 42 to the fourth page.*

*Sara (@image5) opens the revised guide and finds the number. Sammy (@image2) points to the two results on the monitor.*

**Sara.** Page four. There’s your picture.

**Sammy.** The program does something very similar. It copies the number before opening the new edition. Once it accepts the replacement, it gives back the memory it was using for the old one.

**Sara.** So you can’t keep pointing at the old photograph.

**Sammy.** Quite right. That’s why I took a copy of the number itself.

## 1:45–2:14 · Check the edition

*Sammy (@image2) picks up the receiver again. Sara (@image5) holds both covers towards him.*

**Sammy.** One last thing. Would you ask the caller which copy they’ve got in their hands?

**Sara.** Good idea. I’d hate to give them the right page for the wrong book.

**Sammy.** I’ll keep a note of the edition beside the number. Now I can tell them which page to turn to.

[Work through the example](../../../start/computer-to-c/lookup/19-change-edition.md) · [Previous episode](259-compare-piles.md) · [Next episode](261-keep-working-guide.md) · [Opening series](index.md)

-->
