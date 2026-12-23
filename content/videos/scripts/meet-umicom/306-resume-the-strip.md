<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/306-resume-the-strip.md

PURPOSE:
Show how to start a new history at a saved statement with resume-division.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why can't I go back after opening a bookmark?

**Episode 306** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Resolve before recording a jump

*Islam and Sammy look at `resume-division.c` on the office monitor.*

**Islam** “Sammy, I opened my saved division and I'm on line eleven. Why can't I go back to ten? That's where I was when I saved it.”

**Sammy** “Let's open the saved file in the editor. Read the first line for me and then tell me what you've got underneath it.”

## 0:25–1:15 · Compare saved and temporary data

*Show [Compare saved and temporary data](../../../assets/illustrations/c-workshop/score-series/mark-36-trace.svg) on @image1. Read both fields and identify the information that was not saved.*

**Islam** “Average dot c, then the statement that divides d by three. Hang on, there's no ten in this file. We didn't put the old number in there.”

**Sammy** “Exactly. We wanted to find the same text after an edit. We've found it in the revised program. Now look at the new history. How many entries have we made in this run?”

**Islam** “Just one. So eleven is the first place I've been to this time. Ten was a line number in the earlier version.”

## 1:15–2:20 · Check the first selection

*Show [Check the first selection](../../../assets/illustrations/c-workshop/score-series/mark-36-result.svg) on @image1. Compare the current line with the number of earlier selections.*

**Sammy** “And if I took you to ten in the revised version, you'd be looking at the addition. Read the two replies on the terminal. Where did we land, and can we go back?”

**Islam** “We found the division on eleven. The zero next to Back means there isn't an earlier visit. It doesn't mean that reopening the bookmark failed.”

**Sammy** “That's right. If you want to visit ten now, choose it as a new selection. Then Back should take you to eleven. You can trace both visits in this new history.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/36-resume-the-strip.md) · [Previous episode](305-protect-forward.md) · [Next episode](307-replay-the-walk.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Will my old bookmark bring back the whole afternoon?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Will my old bookmark bring back the whole afternoon?

**Episode 306** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read one saved number into a fresh history and show what the file leaves out.

## 0:00–0:30 · An ambitious bookmark

*Adam (@image4) opens the file he saved and calls Sammy (@image2) over.*

**Adam.** It remembered exactly which picture I wanted. Now how do I get back to the door I saw before lunch?

**Sammy.** Did you save the door?

**Adam.** I saved the place I finished at. I assumed it would remember how I got there.

**Sammy.** Let’s see what you actually left for me to read.

## 0:30–1:10 · Look inside the note

**Screen shot · Office display**

Load [trail-resume-the-strip-desk.png](../../../assets/illustrations/office-video/trail-resume-the-strip-desk.png) as @image1.

![The file names one photo. It contains no earlier visits.](../../../assets/illustrations/office-video/trail-resume-the-strip-desk.png)

*Show @image1 on the office monitor. Leave the saved lines on screen for Adam to inspect.*

*Sammy (@image2) opens the two-line file. Adam (@image4) looks for the earlier picture.*

**Sammy.** Suppose you go home and leave this on my desk. What can I find out from it tomorrow morning?

**Adam.** Reception. Photograph seventeen. I can tell you which book to get and which picture to look for.

**Sammy.** Could you have come to the lift from the east entrance?

**Adam.** Yes. Or the west door. Or I might have gone straight to the lift without looking at either of them.

## 1:10–1:42 · A fresh start

**Screen shot · Full-screen insert**

Load [trail-resume-the-strip-result.png](../../../assets/illustrations/office-video/trail-resume-the-strip-result.png) as @image1.

![A fresh history starts with the one photo we opened.](../../../assets/illustrations/office-video/trail-resume-the-strip-result.png)

*Cut to @image1 full screen. Point at the visit count before trying Back.*

*Adam (@image4) points at the one visit on the display. Sammy (@image2) presses Back.*

**Adam.** It says there’s no earlier visit. I suppose that’s fair enough. I haven’t told it about any.

**Sammy.** Once we’ve opened seventeen today, we can record it on a fresh strip. If you open the door now and go back, what will you see?

**Adam.** The lift. That’s where I started today.

## 1:42–2:10 · Two ways to save

*Sammy (@image2) gives Adam (@image4) the route sheet.*

**Sammy.** And if I want you to take the same walk I did yesterday?

**Adam.** Send me the whole list in order. A photograph at the end won’t tell me which way you came.

**Sammy.** Exactly. We’ve already got a file with a walk in it. Let’s use that next.

[Work through the example](../../../start/computer-to-c/bookmarks/36-resume-the-strip.md) · [Previous episode](305-protect-forward.md) · [Next episode](307-replay-the-walk.md) · [Opening series](index.md)

-->
