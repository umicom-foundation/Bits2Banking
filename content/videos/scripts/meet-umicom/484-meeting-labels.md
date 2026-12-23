<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/484-meeting-labels.md

PURPOSE:
Demonstrate the lesson with verify-outline.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What has to agree before we accept all four entries?

**Episode 484** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Set the acceptance rule

*Adam and Sammy look at `verify-outline.c` on the office monitor.*

**Adam** “We've checked numbers, we've checked titles and we've checked order. Do I have to run three different programs every time I want to check one file?”

**Sammy** “Open loop-outline.txt and compare it with the four entries in the source. Check the row count first. Then compare both fields at each position. The complete file must agree with the reference from beginning to end.”

## 0:25–1:15 · Check every field in order

*Show [Check every field in order](../../../assets/illustrations/c-workshop/score-series/outline-key-24-trace.svg) on @image1. Follow the first number and title across the two sources.*

**Adam** “If I compare both fields on each row, a pair that's moved will fail at its new position. A shortened title will fail there too.”

**Sammy** “The loader handles malformed entries and duplicate numbers. After a successful load, the program checks the length and walks both lists in parallel. On the first difference it prints the expected and actual entries and returns one.”

**Adam** “Would a duplicate number always get the same message as a title in the wrong place?”

## 1:15–2:20 · Check the complete extract

*Show [Check the complete extract](../../../assets/illustrations/c-workshop/score-series/outline-key-24-result.svg) on @image1. Wait for all four comparisons before showing the result.*

**Sammy** “Follow the calls in order. Could the program even start comparing titles if the loader had already refused to give us a list? Look at the first return after the load.”

**Adam** “It would stop there. A load status tells me to check the file structure first. An expected and actual pair tells me the file was readable but the contents differ.”

**Sammy** “Try loop-swapped.txt, loop-order.txt and loop-repeat.txt separately. The first two should reach the comparison and stop at row one. The last should fail while loading row three. Which message distinguishes the two stages?”

[Follow the written steps](../../../start/computer-to-c/match-photos/24-meeting-labels.md) · [Previous episode](483-approved-wording.md) · [Next episode](485-read-the-note.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Are these the four labels we agreed to print?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Are these the four labels we agreed to print?

**Episode 484** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use independent numbers and wording to review a captioned list before displaying it.

## 0:00–0:32 · A last look

*Sammy (@image2) starts to slide four labels into their holders. Sara (@image5) stops him and brings over her handwritten sheet.*

**Sara.** Sammy, before you put those in, can I check them against this?

**Sammy.** Please do. Which order did you write them down in?

**Sara.** The order I read them off the backs. Eight, thirty, forty four and twenty one.

**Sammy.** I’ve got forty four second. Is that going to be a problem?

**Sara.** No. Show me where it came from.

## 0:32–1:08 · Find the right line

**Screen shot · Office display**

Load [match-meeting-labels-desk.png](../../../assets/illustrations/office-video/match-meeting-labels-desk.png) as @image1.

![Place two draws on line three of the separate note.](../../../assets/illustrations/office-video/match-meeting-labels-desk.png)

*Show @image1 on the office monitor. Follow place two to the third entry on the handwritten note.*

*Sammy (@image2) points at the original line beside the second print. Sara (@image5) folds her note below the third entry.*

**Sammy.** Third line. What does your note say there?

**Sara.** Forty four, lift lobby. I’ve checked the number on the back and we agreed on the wording this morning.

**Sammy.** Good. What if somebody changed it to Lift in the guide afterwards?

**Sara.** The number would agree but the words wouldn’t. I’d like to know that before you put them in the holders.

## 1:08–1:48 · Check both slips

**Screen shot · Full-screen insert**

Load [match-meeting-labels-result.png](../../../assets/illustrations/office-video/match-meeting-labels-result.png) as @image1.

![The altered sheet triggers two Check back messages and no labels.](../../../assets/illustrations/office-video/match-meeting-labels-result.png)

*Cut to @image1 full screen. Keep the two warnings visible until Sara has read them.*

*Sammy (@image2) tries the sheet with two numbers exchanged. Sara (@image5) points at the two messages.*

**Sammy.** I’m going to give you the copy we had trouble with earlier. What do you see?

**Sara.** Check the back of the first print and the third. Where have the captions gone?

**Sammy.** They can wait until we’ve checked all four. Let’s use the sheet you’ve just gone through.

**Sara.** There they are. Can I put them in the holders now?

**Sammy.** Read the first two to me first.

## 1:48–2:11 · Hand over the labels

*Sara (@image5) reads the first two lines. Sammy (@image2) places the entrance photograph beside the first one.*

**Sara.** Ten o’clock, east entry. Ten o’clock, lift lobby. Both correct.

**Sammy.** And if somebody asks you which entrance photograph we used?

**Sara.** Eight. The one with the sign. I can show them exactly where we got that number.

[Work through the example](../../../start/computer-to-c/match-photos/24-meeting-labels.md) · [Previous episode](483-approved-wording.md) · [Opening series](index.md)

[Next episode · Do I need to recompile when a caption changes?](485-read-the-note.md)

-->
