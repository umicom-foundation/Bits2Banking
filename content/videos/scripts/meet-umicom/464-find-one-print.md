<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/464-find-one-print.md

PURPOSE:
Demonstrate the lesson with trace-topic.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When can the search stop?

**Episode 464** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Trace one comparison

*Adam and Sammy look at `trace-topic.c` on the office monitor.*

**Adam** “If I want lesson forty-three, do I have to read all four entries every time I look for it?”

**Sammy** “Start with the first number in the outline extract. Compare it with 43. If it differs, move down one row. Write down every number you inspect up to and including the one you want.”

## 0:25–1:15 · Look for 43

*Show [Look for 43](../../../assets/illustrations/c-workshop/score-series/outline-key-04-trace.svg) on @image1. Stop the pointer at the first matching number.*

**Adam** “I checked forty-one, forty-two and forty-three. I've found the number I want, so I don't need to compare it with fifty.”

**Sammy** “This is a linear search. It visits one element at a time. When the number matches, the program prints the title and returns immediately. The message after the loop is reached only when the search has examined every entry without finding the number.”

**Adam** “If the number occurred twice, would I find out about the second one?”

## 1:15–2:20 · Read the trace

*Show [Read the trace](../../../assets/illustrations/c-workshop/score-series/outline-key-04-result.svg) on @image1. Read the last line and locate the return statement.*

**Sammy** “Follow the return statement after the title is printed. Where would control go next? Think about the difference between finding one matching entry and checking that a number is unique.”

**Adam** “The program finishes at that point. It gives me the first match. If I wanted to check every entry for a repeated number I'd need to continue the search.”

**Sammy** “Change wanted to 49. Count how many comparisons the program prints. Look up lesson 49 in the full outline. What can we conclude from the message Outside this extract?”

[Follow the written steps](../../../start/computer-to-c/match-photos/04-find-one-print.md) · [Previous episode](463-four-caption-cards.md) · [Next episode](465-both-entrances.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I get the computer to look for me?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I get the computer to look for me?

**Episode 464** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace a linear search until the first matching number is found.

## 0:00–0:38 · The telephone list

*Islam (@image3) puts a note beside Sammy (@image2)’s keyboard. Adam (@image4) lines up the four photographs on the desk.*

**Islam.** I’ve just had another request. Can you tell me what’s written on the back of number forty four?

**Adam.** I could have told you a minute ago. Somebody’s been moving these round.

**Sammy.** Well, let’s see how you go about finding it. I’ll do exactly what you do on the computer.

**Adam.** Can I see the note again?

**Islam.** Keep it. You’ll want to check the number as you go along.

## 0:38–1:12 · One finger on the note

**Screen shot · Office display**

Load [match-find-one-print-desk.png](../../../assets/illustrations/office-video/match-find-one-print-desk.png) as @image1.

![The third comparison finds 44 after checking 8 and 30.](../../../assets/illustrations/office-video/match-find-one-print-desk.png)

*Show @image1 on the office monitor. Read each comparison with Adam.*

*Adam (@image4) keeps the request in one hand. Sammy (@image2) points to the first card with a pencil.*

**Sammy.** What number have you been asked for?

**Adam.** Forty four.

**Sammy.** What have you got?

**Adam.** Eight. Put that one back. Thirty. Put that one back as well. Forty four. There it is. Lift lobby.

**Islam.** What happened to the picture of the ramp?

**Adam.** I didn’t have to look at it. I’d already found the one you asked for.

## 1:12–1:54 · Watch the search

**Screen shot · Full-screen insert**

Load [match-find-one-print-result.png](../../../assets/illustrations/office-video/match-find-one-print-result.png) as @image1.

![The first match prints Lift lobby. No check of photo 21 follows.](../../../assets/illustrations/office-video/match-find-one-print-result.png)

*Cut to @image1 full screen. Pause after the third comparison.*

*Sammy (@image2) shows the three replies in the terminal. Islam (@image3) follows the note with her finger.*

**Sammy.** Which number stayed the same all the way through that?

**Islam.** The one on my note.

**Sammy.** Which number changed?

**Adam.** The one you read from each card. Is that what those two equal signs are for?

**Sammy.** Yes. I’m asking whether the two numbers are equal.

**Islam.** What would I see if my photograph was the very first one?

**Adam.** Just checking eight and then East entry. You wouldn’t see any of the others.

## 1:54–2:15 · Another caller

*Islam (@image3) turns the slip over and writes a different number. Adam (@image4) looks through the whole tray.*

**Islam.** This time I’d like ninety nine.

**Adam.** Eight, thirty, forty four, twenty one. Sorry. It isn’t in this tray.

**Sammy.** At what point were you able to say that?

**Adam.** Once I’d checked the last one.

[Work through the example](../../../start/computer-to-c/match-photos/04-find-one-print.md) · [Previous episode](463-four-caption-cards.md) · [Next episode](465-both-entrances.md) · [Opening series](index.md)

-->
