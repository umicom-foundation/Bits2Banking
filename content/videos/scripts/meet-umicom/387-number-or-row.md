<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/387-number-or-row.md

PURPOSE:
Demonstrate the lesson with row-or-line.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Should I enter 2 or #2?

**Episode 387** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read the command before the number

*Adam and Sammy look at `row-or-line.c` on the office monitor.*

**Adam** “I typed two because I wanted the second result. I expected the answer but got a blank line. Did I lose the search results?”

**Sammy** “Look at the original listing. Line two is blank. Now look at the results for put. The second row points to line eleven. Use 2 to ask for a source line and #2 to choose a result.”

## 0:25–1:15 · Read the two number systems

*Show [Read the two number systems](../../../assets/illustrations/c-workshop/score-series/fragment-35-trace.svg) on @image1. Follow the number two through both routes.*

**Adam** “That explains the blank line. I was looking at the source directly. With the number sign I'm asking for a position in the menu instead.”

**Sammy** “The character at the start tells us which limit to pass to line_number. A row is checked against the number of matches. A direct line number is checked against the thirteen lines in this version of the program.”

**Adam** “I can see eleven beside output. Would the command with a number sign followed by eleven take me to the same place?”

## 1:15–2:20 · Compare the same digits

*Show [Compare the same digits](../../../assets/illustrations/c-workshop/score-series/fragment-35-result.svg) on @image1. Compare the two commands containing eleven.*

**Sammy** “Count the results you can select. Then count the lines in the file. Which of those counts is the program going to use after a number sign?”

**Adam** “Two. There can't be an eleventh row. Without the number sign, eleven is a perfectly good source line.”

**Sammy** “Try #1 and 7. They should both lead to line seven for this search. Then try #7. The line exists, but the menu has only two entries. This example reports the destination without opening it.”

[Follow the written steps](../../../start/computer-to-c/partial-names/35-number-or-row.md) · [Previous episode](386-request-mark.md) · [Next episode](388-unfinished-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do you mean picture two or the second picture?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do you mean picture two or the second picture?

**Episode 387** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a leading hash to distinguish two kinds of number.

## 0:00–0:28 · The message

*Sara (@image5) holds out a phone. Sammy (@image2) turns the office monitor so they can read it together.*

**Sara.** Hey Sammy, I got a message from reception. They’ve asked me to send them number two.

**Sammy.** Number two on what?

**Sara.** That’s exactly what I asked them. They’ve sent me a picture of the screen.

**Sammy.** Good. Show me where they’ve pointed.

**Sara.** Just there, to the left of east lobby.

## 0:28–1:13 · Follow the line

**Screen shot · Office display**

Load [find-number-or-row-desk.png](../../../assets/illustrations/office-video/find-number-or-row-desk.png) as @image1.

![A request for row 2 needs the displayed list.](../../../assets/illustrations/office-video/find-number-or-row-desk.png)

*Show @image1 on the office monitor. Point to the left number and follow the line to 44.*

*Sammy (@image2) places one finger at each end of the second row.*

**Sammy.** Now if I read this from left to right I’ve got two numbers. I’ve got two at this end and forty four at the other. Which one do you see on the back of the actual print?

**Sara.** Forty four. Couldn’t we use that every time?

**Sammy.** We could. But suppose I’m sitting here looking at a list. It’s quite convenient to say give me the second one.

**Sara.** Can I type a little sign in front of the two?

## 1:13–1:44 · Which number?

**Screen shot · Full-screen insert**

Load [find-number-or-row-result.png](../../../assets/illustrations/office-video/find-number-or-row-result.png) as @image1.

![Only the hash sends the digits to the list of matches.](../../../assets/illustrations/office-video/find-number-or-row-result.png)

*Cut to @image1 full screen. Keep the two identical replies in view.*

*Sara (@image5) types a plain two and then repeats it with a hash.*

**Sammy.** Look what happened the first time.

**Sara.** No photo. I’ve asked it to go through the guide looking for photograph two.

**Sammy.** Now put the hash in front.

**Sara.** There it is. Page five. I can see the lift behind the glass.

**Sammy.** And forty four on its own?

**Sara.** Same picture.

## 1:44–2:10 · Reply to reception

*Sara (@image5) starts a reply, then smiles.*

**Sammy.** What are you going to tell them?

**Sara.** I’m sending them the photo and the number on the back. By the time they read my message, number two could be something else.

**Sammy.** Good idea. Put the name of the guide in there as well.

[Work through the example](../../../start/computer-to-c/partial-names/35-number-or-row.md) · [Previous episode](386-request-mark.md) · [Next episode](388-unfinished-line.md) · [Opening series](index.md)

-->
