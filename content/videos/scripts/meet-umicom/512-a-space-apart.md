<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/512-a-space-apart.md

PURPOSE:
Demonstrate the lesson with outline-space.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we show a difference that looks blank?

**Episode 512** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Mark the spaces

*Adam and Sammy look at `outline-space.c` on the office monitor.*

**Adam** “Sammy, I read both titles out loud. They're exactly the same. Why is the program stopping at the word for?”

**Sammy** “Look just before the word. I'll put a dot on the screen wherever we have a space. I'm only doing that on the diagram. Leave the strings in your editor as they are.”

## 0:25–1:15 · Replace spaces with dots on paper

*Show [Replace spaces with dots on paper](../../../assets/illustrations/c-workshop/score-series/text-rows-12-trace.svg) on @image1. Show the dots as a reading aid and leave ordinary spaces in the code.*

**Adam** “There's a second dot in the bottom line. It's very easy to miss. Is the program counting both spaces together?”

**Sammy** “It compares one byte at a time. Both strings have a space after The. Move forward one more position. In the top row we've reached the letter f. What's underneath it?”

**Adam** “Another space. Now I understand why it stopped at nine. If we just printed the space I'd be looking at an empty gap again.”

## 1:15–2:20 · Give the space a label

*Show [Give the space a label](../../../assets/illustrations/c-workshop/score-series/text-rows-12-result.svg) on @image1. Move the highlight one position beyond the shared space.*

**Sammy** “Exactly. Read the condition in the program. If that character is a space, we print a label in brackets. We've changed how we display the answer. The comparison still uses the original text.”

**Adam** “What if I take out the extra space before for and put it just before Loop instead?”

**Sammy** “Try it. Remember there's already one space between the words. Both lines should agree through that one. Count across to the capital L in the first string. Write down its column before you run the program.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/12-a-space-apart.md) · [Previous episode](511-point-to-the-column.md) · [Next episode](513-a-line-ends.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why do both captions look the same?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why do both captions look the same?

**Episode 512** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Locate a spacing difference without stripping the original text.

## 0:00–0:37 · No spelling mistake

*Islam (@image3) puts two labels on Sammy (@image2)’s desk. She lines them up against the edge of a notebook.*

**Islam.** I’ve read this one three times. The photograph number’s right. Lift is spelt correctly. Lobby’s spelt correctly. What’s the computer complaining about?

**Sammy.** Line the left edges up again. Now look at the y on the end of each one.

**Islam.** One sticks out a little bit further. Have they changed the size of the writing?

**Sammy.** Let’s give every character the same amount of room and see.

## 0:37–1:23 · Give spaces a place

**Screen shot · Office display**

Load [line-a-space-apart-desk.png](../../../assets/illustrations/office-video/line-a-space-apart-desk.png) as @image1.

![The first eight columns match. Column nine has l above a second space.](../../../assets/illustrations/office-video/line-a-space-apart-desk.png)

*Show @image1 on the office monitor. Trace the two spaces before the lower-case l.*

*Sammy (@image2) shows the two rows of squares. Islam (@image3) taps the space immediately after Lift.*

**Islam.** There. You’ve got a space after Lift.

**Sammy.** I’ve got one on yours as well. Is that where the lines start to disagree?

**Islam.** No. It’s the next one. You’ve got the first letter of lobby and I’m still looking at a space.

**Sammy.** What number is under that square?

**Islam.** Nine. I wouldn’t have thought of looking there.

**Sammy.** If I took away those little squares, could you find it again?

**Islam.** Yes. I know which line and which column to go to now.

## 1:23–1:54 · Read the reply

**Screen shot · Full-screen insert**

Load [line-a-space-apart-result.png](../../../assets/illustrations/office-video/line-a-space-apart-result.png) as @image1.

![The message reports a space on line four at column nine.](../../../assets/illustrations/office-video/line-a-space-apart-result.png)

*Cut to @image1 full screen. Hold on Space after reading the position.*

*Sammy (@image2) shows the result. Islam (@image3) leans closer to the second line.*

**Islam.** I can just about see it between those brackets. I’m glad you’ve written Space in the copy underneath.

**Sammy.** Would it help if I just took all the spaces out before comparing them?

**Islam.** No. Then you wouldn’t be able to tell me which one I put in twice.

## 1:54–2:13 · Check the correction

*Islam (@image3) presses Backspace once in a working copy. Sammy (@image2) points to the end of the word.*

**Islam.** Now the two ends line up. Are we finished?

**Sammy.** Look at the letters as well. Remember what happened to Lift when somebody typed an e instead of an i?

[Work through the example](../../../start/computer-to-c/compare-lines/12-a-space-apart.md) · [Previous episode](511-point-to-the-column.md) · [Next episode](513-a-line-ends.md) · [Opening series](index.md)

-->
