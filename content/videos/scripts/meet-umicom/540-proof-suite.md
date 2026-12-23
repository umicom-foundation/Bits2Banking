<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/540-proof-suite.md

PURPOSE:
Demonstrate the lesson with check-outline-regression.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How will I know which check failed after a change?

**Episode 540** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the names first

*Islam and Sammy look at `check-outline-regression.c` on the office monitor.*

**Islam** “Sammy, if I change the reader tomorrow, which of these examples am I supposed to remember to run?”

**Sammy** “Let's keep a small group of checks together. Look at the first four names. They're about comparing strings. The next three use temporary files. When you change something you can run these again and see if a result you relied on has changed.”

## 0:25–1:15 · Group the seven checks

*Show [Group the seven checks](../../../assets/illustrations/c-workshop/score-series/reader-check-12-trace.svg) on @image1. Point to the two groups before running the program.*

**Islam** “That's what you meant by a regression check. Why print all the names if we already have a total at the bottom?”

**Sammy** “Suppose the total says one. Which function are you going to open? Let's try it. Find the check called Case. Change the expected column from twelve to eleven. Keep the text exactly as it is.”

**Islam** “Now it says Case, FAIL. The others still say pass. I know where to look and I can see the later checks ran as well.”

## 1:15–2:20 · Inspect the named results

*Show [Inspect the named results](../../../assets/illustrations/c-workshop/score-series/reader-check-12-result.svg) on @image1. Change one expected position and find the corresponding name.*

**Sammy** “Good. Compare the two letters on paper. Which column is correct? We changed the expectation deliberately. In a real investigation you'd compare the input, the expected answer and the actual answer before deciding what to correct.”

**Islam** “I'll put twelve back. I'd also like to keep the check for a space after the last word. That's very easy to overlook.”

**Sammy** “Add it beside the other column checks. Give it a name that will make sense to you when it appears in the report.”

[Follow the written steps](../../../start/computer-to-c/line-tests/12-proof-suite.md) · [Previous episode](539-endings-table.md) · [Next episode](541-one-extra-stop.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which checks should I keep for the next change?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which checks should I keep for the next change?

**Episode 540** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep independent checks for the cases most likely to break when the reader changes.

## 0:00–0:45 · A week later

*Sammy (@image2) has a fresh copy of the reader open. Sara (@image5) and Adam (@image4) are sorting through the old proofs.*

**Sara.** Are we going to have to go through every one of these again?

**Sammy.** I’ve changed the part that reads the end of a line. Which check would you run first?

**Sara.** The one where somebody left the last break off.

**Adam.** And the one with the short caption. I still want to know we haven’t lost the ramp.

**Sammy.** How about the list that was too long for us to read on the first day?

**Sara.** Yes, that capital L. We’d better keep that in as well.

## 0:45–1:19 · Keep the awkward ones

**Screen shot · Office display**

Load [checks-proof-suite-desk.png](../../../assets/illustrations/office-video/checks-proof-suite-desk.png) as @image1.

![The suite includes the case of the missing next line.](../../../assets/illustrations/office-video/checks-proof-suite-desk.png)

*Show @image1 on the office monitor. Keep Adam’s check in view when he recognises it.*

*Sammy (@image2) opens the list of checks. Adam (@image4) recognises the names.*

**Adam.** Keep next. That’s mine. What’s the first one doing there? There’s nothing in either file.

**Sammy.** Precisely. What answer ought I to get when I ask those two for a line?

**Adam.** Neither has one. You should finish straight away.

**Sara.** If you invented a blank line you’d have a problem before you’d even looked at a picture.

## 1:19–1:53 · Read the whole report

**Screen shot · Full-screen insert**

Load [checks-proof-suite-result.png](../../../assets/illustrations/office-video/checks-proof-suite-result.png) as @image1.

![Six checks are expected to pass. The team proposes a seventh for a trailing space.](../../../assets/illustrations/office-video/checks-proof-suite-result.png)

*Cut to @image1 full screen. Leave space for Sara to draw the extra character.*

*Sara (@image5) watches the last result appear. Sammy (@image2) points to the count at the bottom.*

**Sara.** Six checks, none failed. Does that mean everything works?

**Sammy.** It means these six cases gave us the answers we wrote down. Can you think of something we haven’t tried here?

**Adam.** A space right at the end. I can hardly see one of those on the screen.

**Sammy.** What would you put on the other side?

## 1:53–2:12 · One more case

*Adam (@image4) writes Lift on two lines. Sara (@image5) draws a box after the second t.*

**Adam.** The same word with no space. I’ll expect a difference at five.

**Sara.** Give it a name before you forget what that box means.

**Sammy.** Good. That’s our seventh check.

[Work through the example](../../../start/computer-to-c/line-tests/12-proof-suite.md) · [Previous episode](539-endings-table.md) · [Opening series](index.md)

[Next episode · Why are three lines marked when I added only one?](541-one-extra-stop.md)

-->
