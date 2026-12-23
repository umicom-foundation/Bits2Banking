<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/304-open-a-visit.md

PURPOSE:
Show how to jump to a line typed at the terminal with type-jump.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a typing mistake move me away from the input check?

**Episode 304** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check the request in three steps

*Adam and Sammy look at `type-jump.c` on the office monitor.*

**Adam** “Sammy, can I try the jump myself? I want to start at the input check and see the division without stepping through all the lines in between.”

**Sammy** “Run the command on the screen. Before you type anything, read the question. Which line has the program already selected for you?”

## 0:25–1:15 · Follow a typed number

*Show [Follow a typed number](../../../assets/illustrations/c-workshop/score-series/mark-34-trace.svg) on @image1. Show the three checks and stop at the first one that fails for 14.*

**Adam** “Seven. That's where we check how many numbers scanf read. Now it's asking me for the next line. Do I type the word jump as well?”

**Sammy** “Just type ten and press Enter. The reader takes the characters you typed, checks that they make a line number in this listing and then asks the history to move.”

**Adam** “Accepted one, current ten. And I can see the division underneath. What if I meant to type ten and put fourteen in by mistake?”

## 1:15–2:20 · Read the selected statement

*Show [Read the selected statement](../../../assets/illustrations/c-workshop/score-series/mark-34-result.svg) on @image1. Repeat the prompt with 14 and compare the selected lines.*

**Sammy** “Try that on a fresh run. The file ends at thirteen. Which part can refuse your request before we've made any change to the list?”

**Adam** “The number check. Fourteen is made up of digits but it's too large. I'd expect accepted zero and current seven. I should still see the input check.”

**Sammy** “Read that last statement as well as the two numbers. If it's the one with scanf, you've confirmed where you landed. Now try the last valid line and see what's printed underneath it.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/34-open-a-visit.md) · [Previous episode](303-second-desk.md) · [Next episode](305-protect-forward.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How does the viewer know whether I want a photo or a button?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How does the viewer know whether I want a photo or a button?

**Episode 304** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Recognise two commands and resolve a number before accepting a visit.

## 0:00–0:38 · Two letters

*Sara (@image5) looks over Sammy (@image2)’s shoulder as he writes four requests in the editor.*

**Sara.** You said we could ask for photographs by number. What happened to the last two numbers?

**Sammy.** I’ve put a couple of buttons in there for you. Well, letters for now. Can you guess what b does?

**Sara.** Back. And f must be Forward. Are we going to have to number every button as well?

**Sammy.** No. We can read the whole request as text and decide what the person meant.

## 0:38–1:14 · Read the four requests

**Screen shot · Office display**

Load [trail-open-a-visit-desk.png](../../../assets/illustrations/office-video/trail-open-a-visit-desk.png) as @image1.

![A button moves the clip. A number asks for a photograph.](../../../assets/illustrations/office-video/trail-open-a-visit-desk.png)

*Show @image1 on the office monitor. Read each row as a request followed by an action.*

*Sara (@image5) points at the two numbers and moves to the first letter.*

**Sara.** Twelve is the west door. Seventeen is the north lift. If I type b now, you’ll show me the door again.

**Sammy.** Good. Am I adding another visit to the end of your list when you do that?

**Sara.** I hope not. I’d like to go forward again.

**Sammy.** Exactly. That’s why we check those two words before trying to read a number.

## 1:14–1:46 · Check the picture

**Screen shot · Full-screen insert**

Load [trail-open-a-visit-result.png](../../../assets/illustrations/office-video/trail-open-a-visit-result.png) as @image1.

![Only two photographs were added to the history.](../../../assets/illustrations/office-video/trail-open-a-visit-result.png)

*Cut to @image1 full screen. Ask Sara to find the last page before displaying it.*

*Sammy (@image2) points to the right side of the display. Sara (@image5) finds the caption in the guide.*

**Sara.** I can see the page and the title now. Where did you get the picture number for that last request?

**Sammy.** From the strip. I moved the clip on a copy, then looked the number up in the book.

**Sara.** Why go to the trouble of making a copy each time?

## 1:46–2:14 · A question for the next visit

*Sammy (@image2) types a number on a piece of paper and turns it over.*

**Sammy.** I’m going to ask for a photograph we haven’t got. If I write that number straight onto your strip, what might you lose?

**Sara.** My way back to the lift. Let’s try it.

**Sammy.** Keep an eye on the last two visits. They’ll tell you whether the button still works.

[Work through the example](../../../start/computer-to-c/bookmarks/34-open-a-visit.md) · [Previous episode](303-second-desk.md) · [Next episode](305-protect-forward.md) · [Opening series](index.md)

-->
