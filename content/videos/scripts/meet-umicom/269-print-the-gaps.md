<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/269-print-the-gaps.md

PURPOSE:
Show how to group the lines for each keyword with keyword-index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I put a comma between the numbers without leaving one at the end?

**Episode 269** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Print the separator before the next number

*Adam and Sammy look at `keyword-index.c` on the office monitor.*

**Adam** “Sammy, I've got the two line numbers for return. I keep getting a comma after the twelve. How do you know when you're printing the last one?”

**Sammy** “Let me turn that round. When you get to the eight, do you need a comma in front of it?”

## 0:25–1:15 · Build the fourth row

*Show [Build the fourth row](../../../assets/illustrations/c-workshop/score-series/lookup-30-trace.svg) on @image1. Read the comma as the beginning of the second number.*

**Adam** “No. I've just printed the word return and a space. The eight is the first number on that line.”

**Sammy** “Right. Now you've got to the twelve. Look at the word beside it and the word beside the previous number. Are they the same?”

**Adam** “They're both return. I see what you're doing. I could print the comma just before I print the twelve. Then I wouldn't have to look ahead.”

## 1:15–2:20 · Check the punctuation

*Show [Check the punctuation](../../../assets/illustrations/c-workshop/score-series/lookup-30-result.svg) on @image1. Check the first and last rows for extra punctuation.*

**Sammy** “Exactly. Let's carry on to the next entry. This one says void. Do you need to put another comma in at that point?”

**Adam** “No. I need to go to a new line, print void and then the three. What stops it putting a blank line right at the top?”

**Sammy** “Have a look at the check on the index before we write the newline. On the first entry that index is zero. Trace the first two names and then come back to return. You'll see where each bit of punctuation comes from.”

[Follow the written steps](../../../start/computer-to-c/lookup/30-print-the-gaps.md) · [Previous episode](268-choose-a-heading.md) · [Next episode](270-consecutive-pages.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where do I put the last comma?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where do I put the last comma?

**Episode 269** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Print each page in a group with a separator between neighbouring results.

## 0:00–0:34 · An unfinished sentence

*Sammy (@image2) is dictating the index. Adam (@image4) is writing the numbers on a sheet of paper.*

**Sammy.** East entry. Three, eight, comma.

**Adam.** Go on.

**Sammy.** Lift. Two, four, five.

**Adam.** Hang on, what comes after the eight?

**Sammy.** Nothing. That was the last page for East entry.

**Adam.** Then why did you tell me to put a comma after it? I’ve left you a space for another number.

**Sammy.** You know what? I’ve done exactly the same thing in the program.

## 0:34–1:07 · Start at the other end

**Screen shot · Office display**

Load [print-print-the-gaps-desk.png](../../../assets/illustrations/office-video/print-print-the-gaps-desk.png) as @image1.

![A single page needs no comma and two pages need one.](../../../assets/illustrations/office-video/print-print-the-gaps-desk.png)

*Show @image1 on the office monitor. Hold on the lack of punctuation after the 8.*

*Adam (@image4) points to West door on the bottom line of the new proof.*

**Sammy.** How many page numbers have you got for West door?

**Adam.** Just one.

**Sammy.** Where would the comma go?

**Adam.** It wouldn’t. It only goes between two numbers.

**Sammy.** Right. So let’s write the first one down and do nothing else until we’ve actually got another one.

**Adam.** Then put the comma in before we write the next number.

## 1:07–1:39 · A new line

**Screen shot · Full-screen insert**

Load [print-print-the-gaps-result.png](../../../assets/illustrations/office-video/print-print-the-gaps-result.png) as @image1.

![Each new heading begins with a number and has no trailing comma.](../../../assets/illustrations/office-video/print-print-the-gaps-result.png)

*Cut to @image1 full screen. Follow the three contributions into the completed Lift line.*

*Sammy (@image2) points to the start of the Lift group partway down the screen.*

**Sammy.** We’ve printed two headings already. I’ve just come to page two under Lift. Do I need a comma?

**Adam.** No. It’s the first one under this heading. It doesn’t matter how many lines you’ve done above it.

**Sammy.** Good. And before four?

**Adam.** A comma and a space. Do the same before five.

## 1:39–2:10 · Read it back

*Adam (@image4) reads the finished line without looking up.*

**Adam.** Lift. Two, four, five. Can I write four to five instead?

**Sammy.** You can. But before we shorten that line, I want you to tell me why you left out page three.

**Adam.** Let me have the booklet. If page three is East entry, I don’t want to send somebody there looking for a lift.

[Work through the example](../../../start/computer-to-c/lookup/30-print-the-gaps.md) · [Previous episode](268-choose-a-heading.md) · [Next episode](270-consecutive-pages.md) · [Opening series](index.md)

-->
