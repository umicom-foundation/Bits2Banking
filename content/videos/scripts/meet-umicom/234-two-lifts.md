<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/234-two-lifts.md

PURPOSE:
Show how to give equal names a predictable order with order-equal.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I rely on qsort to put call one before call three?

**Episode 234** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Use a second comparison

*Islam and Sammy look at `order-equal.c` on the office monitor.*

**Islam** “Sammy, when we wrote our own loop, the first printf stayed ahead of the other one. Will qsort keep them in that order as well?”

**Sammy** “Let's turn the input around first. We've still got the original call numbers. Read the two printf entries in the order we're giving them to the sort.”

## 0:25–1:15 · Compare names, then numbers

*Show [Compare names, then numbers](../../../assets/illustrations/c-workshop/score-series/grow-37-trace.svg) on @image1. Pause when the function names compare equal.*

**Islam** “Three comes before one. Even if the sort left those two alone, we'd still have them in the wrong order. Can we tell it to compare the numbers?”

**Sammy** “We can. Have a look at compare_call. The first comparison uses the names. If they differ, we already know which entry comes first. When do we get down to the last line?”

**Islam** “When the names are the same. Those two expressions in brackets look a little unusual. What happens if the numbers are one and three?”

## 1:15–2:20 · Inspect the first two numbers

*Show [Inspect the first two numbers](../../../assets/illustrations/c-workshop/score-series/grow-37-result.svg) on @image1. Read the call numbers before checking the status.*

**Sammy** “Is one greater than three? No, so the first expression gives us zero. Is one less than three? Yes, so we get one. Now subtract that one from zero.”

**Islam** “That's minus one. So call one belongs before call three. We can decide the order even if the input is reversed.”

**Sammy** “Exactly. If we compared just the names, C would allow either order for those two entries. With the extra comparison we can check the order we actually need.”

[Follow the written steps](../../../start/computer-to-c/growing/37-two-lifts.md) · [Previous episode](233-file-the-slips.md) · [Next episode](235-refresh-slips.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which lift did the visitor mean?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which lift did the visitor mean?

**Episode 234** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Break a tie between equal captions by comparing their original page numbers.

## 0:00–0:37 · A second photograph

*Islam (@image3) holds two lift photographs towards Sammy (@image2).*

**Islam.** Hey Sammy, could you put this in the index as well?

**Sammy.** Haven’t I already done that one?

**Islam.** Look at the wall behind you in the photograph. On this one there’s a window. On the other one there’s a sign for reception.

**Sammy.** You’re right. They’ve got exactly the same caption. Which one would you like me to keep?

**Islam.** Both. One’s at each end of the building.

## 0:37–1:10 · Different page numbers

**Screen shot · Office display**

Load [album-two-lifts-desk.png](../../../assets/illustrations/office-video/album-two-lifts-desk.png) as @image1.

![Photographs 30 and 17 have the same caption on different pages.](../../../assets/illustrations/office-video/album-two-lifts-desk.png)

*Show @image1 on the office monitor. Point to the two matching strings.*

*Sammy (@image2) points to the numbers on the monitor. Islam (@image3) opens the booklet.*

**Sammy.** I’ve got number thirty here and number seventeen further down. Seventeen comes before thirty. Shall I put that one first?

**Islam.** I’m holding a guide, Sammy. If I’m looking at page two, why send me all the way to page four and then bring me back again?

**Sammy.** Fair point. Let’s keep them in page order.

## 1:10–1:45 · A second comparison

**Screen shot · Full-screen insert**

Load [album-two-lifts-result.png](../../../assets/illustrations/office-video/album-two-lifts-result.png) as @image1.

![Lift on page two precedes Lift on page four.](../../../assets/illustrations/office-video/album-two-lifts-result.png)

*Cut to @image1 full screen. Read both page numbers aloud.*

*Sammy (@image2) underlines the two identical words and then the page numbers.*

**Sammy.** C gives us a library function called qsort. We tell it how to compare two slips. What’s the first thing you’d compare?

**Islam.** The captions.

**Sammy.** And if the words are the same?

**Islam.** The page numbers.

**Sammy.** That second comparison matters. If I say those slips are equal, I can’t rely on which one the library will put first.

## 1:45–2:13 · Check the result

*Islam (@image3) opens the guide at page two.*

**Islam.** There’s the window. Page four is the one near reception.

**Islam.** Suppose the photographer gives the first one a new number. I’d still find the window on page two, wouldn’t I?

**Sammy.** You would. I’ll leave the numbers on the photographs. They’ll be handy when the photographer sends another edition.

[Work through the example](../../../start/computer-to-c/growing/37-two-lifts.md) · [Previous episode](233-file-the-slips.md) · [Next episode](235-refresh-slips.md) · [Opening series](index.md)

-->
