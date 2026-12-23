<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/500-caption-checks.md

PURPOSE:
Demonstrate the lesson with outline-suite.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which check failed and which file should I open?

**Episode 500** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read one test row

*Sara and Sammy look at `outline-suite.c` on the office monitor.*

**Sara** “I've got five files to check now. If the program only tells me that something failed, I'll have to open them one after the other to find out which one.”

**Sammy** “Start with loop-swapped.txt in the table. The file should load, the two exchanged titles should count as two changes and the exact sequence should differ. Compare that prediction with the row for loop-order.txt before running the program.”

## 0:25–1:15 · Compare the five expectations

*Show [Compare the five expectations](../../../assets/illustrations/c-workshop/score-series/outline-test-08-trace.svg) on @image1. Point to the two rows with different kinds of exchange.*

**Sara** “The order file keeps the titles with their numbers. The swapped file doesn't. They both change the sequence, but only one changes the content.”

**Sammy** “Each case names a file and its expected result. The helper checks the loader first. For valid files it compares the counts and the sequence. For the rejected file it checks that the original entries survived. The loop prints the filename beside every decision.”

**Sara** “Why does the repeated number file say pass? I thought we wanted the reader to reject it.”

## 1:15–2:20 · Read the five decisions

*Show [Read the five decisions](../../../assets/illustrations/c-workshop/score-series/outline-test-08-result.svg) on @image1. Match each filename to its expected decision.*

**Sammy** “Read the expected status for that row. The test also knows which line should fail. What would it say if the file happened to be missing instead?”

**Sara** “That would be a different failure. It wouldn't prove the reader recognised a repeated number. Now I can see why every file needs its own expected answer.”

**Sammy** “Change the expected title count for loop-swapped.txt from two to one. Compile again. Look for one line marked FAIL, four passes and an exit status of one. Restore the two and repeat the check.”

[Follow the written steps](../../../start/computer-to-c/caption-tests/08-caption-checks.md) · [Previous episode](499-refuse-and-keep.md) · [Next episode](501-which-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I check all the printer’s replies with one command?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I check all the printer’s replies with one command?

**Episode 500** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare file results with independent predictions and report each mistake by name.

## 0:00–0:39 · A familiar envelope

*Islam (@image3) arrives at Sammy (@image2)’s desk with the printer’s replies. Sara (@image5) and Adam (@image4) have the photographs laid out in order.*

**Islam.** Sammy, are you going to ask me to go through these again every time you change the program?

**Sammy.** I was hoping you’d do it once more. This time I want to write down what you expect for each reply.

**Sara.** Even the wrong ones?

**Sammy.** Especially those. Adam, what did we find on the one with the other entrance?

**Adam.** Eight was missing, fifty five was extra and they’d shortened Lift lobby.

## 0:39–1:09 · Read one row together

**Screen shot · Office display**

Load [test-caption-checks-desk.png](../../../assets/illustrations/office-video/test-caption-checks-desk.png) as @image1.

![The returned labels have one missing, one extra, one wording change and a different order.](../../../assets/illustrations/office-video/test-caption-checks-desk.png)

*Show @image1 on the office monitor. Pause at the last value on the third row.*

*Sammy (@image2) shows the row for the returned labels. Islam (@image3) reads across the screen.*

**Islam.** One, one, one. What’s that zero on the end?

**Sammy.** Did we get exactly the original list in exactly the original order?

**Islam.** No. That explains the zero. And the one where they only changed the order?

**Sara.** Three zeroes because all the captions agree. Another zero because the order changed.

## 1:09–1:47 · Read the result

**Screen shot · Full-screen insert**

Load [test-caption-checks-result.png](../../../assets/illustrations/office-video/test-caption-checks-result.png) as @image1.

![All five tests expect different behaviour. Passing does not approve every file for printing.](../../../assets/illustrations/office-video/test-caption-checks-result.png)

*Cut to @image1 full screen. Point at returned-labels.csv as Adam asks about printing.*

*Adam (@image4) points to a passing line beside the faulty reply. Sammy (@image2) hands him the envelope.*

**Adam.** It says pass. Does this one go to the printer now?

**Sammy.** Tell me what we asked the test to find.

**Adam.** Three problems. Oh, it’s passed because it found them. I’ll keep this one here.

**Sara.** And the last one passed because we refused the repeated number.

**Sammy.** That’s right. We knew which line it was on as well, so we checked that too.

## 1:47–2:10 · What to keep

*Sammy (@image2) places the practice files in a folder. Islam (@image3) puts her original list beside them.*

**Islam.** Can I give you another one next time something goes wrong?

**Sammy.** Please do. Bring the smallest example you can and tell me what you expected. Then we’ll have a question we can ask the program again.

[Work through the example](../../../start/computer-to-c/caption-tests/08-caption-checks.md) · [Previous episode](499-refuse-and-keep.md) · [Opening series](index.md)

[Next episode · Which line do you want me to change?](501-which-line.md)

-->
