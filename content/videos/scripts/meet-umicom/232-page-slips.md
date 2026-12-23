<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/232-page-slips.md

PURPOSE:
Show how to give each call its own number with call-order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is printf listed twice in the same program?

**Episode 232** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Distinguish a name from an occurrence

*Adam and Sammy look at `call-order.c` on the office monitor.*

**Adam** “Sammy, I can see printf twice here. Have we got the same instruction in the program twice by mistake?”

**Sammy** “Let's go back to the program that works out an average. Before you've typed in any numbers, what's the first thing you see on the screen?”

## 0:25–1:15 · Read the original sequence

*Show [Read the original sequence](../../../assets/illustrations/c-workshop/score-series/grow-35-trace.svg) on @image1. Point to the two uses of printf in the average example.*

**Adam** “It asks me to enter three numbers. That's the first printf. Then I enter the values. Where does it read those?”

**Sammy** “Look at scanf. That's our second call. Once we've added the numbers together and divided the total by three, what do we do with the answer?”

**Adam** “We print it. That's where the other printf comes in. So the same function has two different jobs in this program.”

## 1:15–2:20 · Keep both occurrences

*Show [Keep both occurrences](../../../assets/illustrations/c-workshop/score-series/grow-35-result.svg) on @image1. Compare call numbers 1 and 3.*

**Sammy** “Exactly. Now imagine you're looking for the statement that displays the average. If I just wrote printf in this table once, how would you know which place to go to?”

**Adam** “I wouldn't. That's why you've given them different numbers. Are those the line numbers in the file? My first printf is quite a few lines down.”

**Sammy** “Count just the three calls we marked, starting with one. Leave a blank line above the first one and count them again. The line numbers move, but the order of those calls stays the same.”

[Follow the written steps](../../../start/computer-to-c/growing/35-page-slips.md) · [Previous episode](231-compare-captions.md) · [Next episode](233-file-the-slips.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can the fourth page be first?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can the fourth page be first?

**Episode 232** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep a page number with a copy of a picture while changing display order.

## 0:00–0:32 · A wrong turn

*Adam (@image4) opens the guide. Sammy (@image2) puts two handwritten slips on the desk.*

**Adam.** Hey Sammy, I tried your list. It took me to the loading bay.

**Sammy.** Where were you trying to go?

**Adam.** The lift. It says Lift, page two.

**Sammy.** Oh, I can see what I’ve done. I swapped the names around and left the page numbers where they were.

**Adam.** I’m glad I asked before I sent anybody else there.

## 0:32–1:02 · One slip per photograph

**Screen shot · Office display**

Load [album-page-slips-desk.png](../../../assets/illustrations/office-video/album-page-slips-desk.png) as @image1.

![Page 2 holds Loading bay and page 4 holds Lift.](../../../assets/illustrations/office-video/album-page-slips-desk.png)

*Show @image1 on the office monitor. Follow the page number with each title.*

*Adam (@image4) writes a page number underneath each name and hands the slips back to Sammy (@image2).*

**Sammy.** Could you put these in alphabetical order?

**Adam.** Lift goes first. This time I’ve written the four on the same piece of paper.

**Sammy.** Lovely. How many things have you moved?

**Adam.** Two pieces of paper. The writing went with them.

**Sammy.** That’s exactly how I’d like our program to work.

## 1:02–1:37 · A place to wait

**Screen shot · Full-screen insert**

Load [album-page-slips-result.png](../../../assets/illustrations/office-video/album-page-slips-result.png) as @image1.

![Lift comes first on the list and still points to page 4.](../../../assets/illustrations/office-video/album-page-slips-result.png)

*Cut to @image1 full screen. Trace the top line across to page 4.*

*Sammy (@image2) swaps the slips on screen. Adam (@image4) watches the temporary copy.*

**Adam.** Why did you make a third slip?

**Sammy.** I’ve only got two places in this list. If I copy the second slip straight over the first, where would I find the original?

**Adam.** Oh, you’d have two copies of Lift.

**Sammy.** I’ll keep the first slip in a variable called saved until I’m ready to put it back.

## 1:37–2:11 · Check the page

*Adam (@image4) opens the printed guide and checks both entries.*

**Adam.** Lift is first on my list, but I turn to page four to find it.

**Sammy.** Would you check page two for me?

**Adam.** Loading bay. That’s where I ended up the first time.

**Sammy.** Before we print anything, would you tell me what you’d check on every line?

**Adam.** Open the page it points to and make sure the photograph matches the name.

[Work through the example](../../../start/computer-to-c/growing/35-page-slips.md) · [Previous episode](231-compare-captions.md) · [Next episode](233-file-the-slips.md) · [Opening series](index.md)

-->
