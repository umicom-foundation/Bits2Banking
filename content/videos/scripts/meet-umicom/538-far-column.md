<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/538-far-column.md

PURPOSE:
Stage the office conversation “How can I test a long line without typing it?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
