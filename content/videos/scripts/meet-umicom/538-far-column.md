<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/538-far-column.md

PURPOSE:
Demonstrate the lesson with check-late-byte.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did the longer title survive the allocation change?

**Episode 538** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Choose a position beyond 63

*Sara and Sammy look at `check-late-byte.c` on the office monitor.*

**Sara** “I'm sure we tested that the array grows. Why are we coming back to this long title again?”

**Sammy** “Last time we checked how many characters we could store. Today I want to know whether a change near the end of that title is still visible after we read it. Where does the last word start?”

## 0:25–1:15 · Trace the changed byte

*Show [Trace the changed byte](../../../assets/illustrations/c-workshop/score-series/reader-check-10-trace.svg) on @image1. Trace both strings past the former limit.*

**Sara** “The capital R is at column seventy-four. That gives us index seventy-three. It's beyond the first sixty-three bytes of text.”

**Sammy** “Good. Copy the full title first. Then change that one byte in the copy. Look at how we supply each input. We're leaving the newline off both. The reader still has to return all seventy-nine bytes on each side.”

**Sara** “What if it gives me two short strings that happen to be equal? Could that look like a successful read?”

## 1:15–2:20 · Check length before content

*Show [Check length before content](../../../assets/illustrations/c-workshop/score-series/reader-check-10-result.svg) on @image1. Move the edit by one byte and compare the two checks.*

**Sammy** “That's why the first check includes both lengths. We want two complete titles. Only then do we ask where they differ. Try moving the change one letter to the right while keeping our original expectation.”

**Sara** “Both titles will still have the same length. The first check should stay at one. The second should change to zero because we've moved the difference.”

**Sammy** “Exactly. Run it both ways. You can now distinguish a problem with how much text arrived from a problem with where the change was found.”

[Follow the written steps](../../../start/computer-to-c/line-tests/10-far-column.md) · [Previous episode](537-read-past-a-change.md) · [Next episode](539-endings-table.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can I test a long line without typing it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can I test a long line without typing it?

**Episode 538** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Prepare a long sample and check the first byte after a chosen boundary.

## 0:00–0:32 · A very long space

*Adam (@image4) has his finger on the space bar. Sammy (@image2) reaches across to the keyboard.*

**Sammy.** How long are you planning to sit there?

**Adam.** Until I’ve got four thousand and ninety six spaces. I want to see what your program does with a really long line.

**Sammy.** How many have you done?

**Adam.** I lost count when you started talking.

**Sammy.** Sorry. Let me show you how to get exactly that many without counting them.

## 0:32–1:06 · A short rehearsal

**Screen shot · Office display**

Load [checks-far-column-desk.png](../../../assets/illustrations/office-video/checks-far-column-desk.png) as @image1.

![Three spaces move the letter to column four.](../../../assets/illustrations/office-video/checks-far-column-desk.png)

*Show @image1 on the office monitor. Walk along the six tiles before changing the size.*

*Sammy (@image2) writes three empty boxes and an E. Adam (@image4) draws the same boxes with a W.*

**Sammy.** If I give you three spaces and then an E, what column have I put the E in?

**Adam.** Four. On the other one I’ll put a W in the same place.

**Sammy.** Good. Where will you put the line feed? And where does C need its zero?

**Adam.** Five and six. The zero stays out of the file.

## 1:06–1:56 · Make the long version

**Screen shot · Full-screen insert**

Load [checks-far-column-result.png](../../../assets/illustrations/office-video/checks-far-column-result.png) as @image1.

![After 4096 spaces the different letter is at column 4097.](../../../assets/illustrations/office-video/checks-far-column-result.png)

*Cut to @image1 full screen. Pause after the first two numbers for a prediction.*

*Sammy (@image2) selects the line that fills the array. Adam (@image4) follows the figures in the terminal.*

**Sammy.** Now I’ll ask this function to put in all your spaces. I’ll make one complete copy and change a single letter. Where do you expect the first difference?

**Adam.** Four thousand and ninety seven. Hang on, why is the size one more than that?

**Sammy.** What did we put straight after the letter?

**Adam.** The line feed. I forgot about that.

**Sammy.** And if the program only looked at your spaces and stopped there?

**Adam.** It would say the two lines were the same. That’s exactly what I wanted to catch.

## 1:56–2:10 · Back to the keyboard

*Adam (@image4) lifts his hand off the space bar. Sammy (@image2) points to the prediction.*

**Adam.** Can we try it with fifteen as well?

**Sammy.** Yes. Tell me the answer before you touch the keyboard.

[Work through the example](../../../start/computer-to-c/line-tests/10-far-column.md) · [Previous episode](537-read-past-a-change.md) · [Next episode](539-endings-table.md) · [Opening series](index.md)

-->
