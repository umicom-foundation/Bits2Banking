<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/534-reverse-the-proof.md

PURPOSE:
Demonstrate the lesson with check-both-orders.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the first difference move when the inputs change sides?

**Episode 534** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Trace the shorter input first

*Islam and Sammy look at `check-both-orders.c` on the office monitor.*

**Islam** “When I reverse the inputs to a string comparison the sign can change. Does our column number change as well?”

**Sammy** “Let's find out by looking at the text first. Cover everything after the word Nested. Up to that point the characters agree. Does exchanging the two lines change any of those pairs?”

## 0:25–1:15 · Look at the first unequal byte

*Show [Look at the first unequal byte](../../../assets/illustrations/c-workshop/score-series/reader-check-06-trace.svg) on @image1. Place a marker after the word Nested and keep it fixed.*

**Islam** “No. If I uncover the next position I get a space on one side and the end on the other. When I reverse them they've just changed places.”

**Sammy** “Exactly. The order can affect which string comes first when you sort them. Here we're asking where they first disagree. That position stays the same. Now take a look at the return statement. Why do you think there are two checks?”

**Islam** “One compares the two answers. The other says the forward answer must be eleven. If the function gave me seven both times we'd still have a problem.”

## 1:15–2:20 · Read the two positions

*Show [Read the two positions](../../../assets/illustrations/c-workshop/score-series/reader-check-06-result.svg) on @image1. Exchange the two strings without moving the marker.*

**Sammy** “Try a different pair. Keep the whole title this time and change the first letter of loops to a capital in the second string. Leave the expectation at eleven for the moment.”

**Islam** “I'm going to get twelve in both directions. They'll match each other, but the result won't match my original answer.”

**Sammy** “Run it and check the status. Then correct the expectation for the new pair. You've just seen why a known answer and a check in both directions complement each other.”

[Follow the written steps](../../../start/computer-to-c/line-tests/06-reverse-the-proof.md) · [Previous episode](533-proof-expectations.md) · [Next episode](535-tab-at-the-desk.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What changes if I swap the files?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What changes if I swap the files?

**Episode 534** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reverse the inputs and keep the expected column while changing the side with an extra line.

## 0:00–0:34 · A change of seats

*Islam (@image3) stands opposite Sammy (@image2). There is a sheet in front of each of them.*

**Islam.** Sammy, yesterday you told me the hall was on the right. I’m looking at it now and it’s on my left.

**Sammy.** Come round and stand beside me.

**Islam.** Oh, I see what you mean. We’re looking at the same two sheets from different sides.

**Sammy.** Let’s see what the computer would say if we actually changed the order of the two files.

## 0:34–1:16 · One thing stays put

**Screen shot · Office display**

Load [checks-reverse-the-proof-desk.png](../../../assets/illustrations/office-video/checks-reverse-the-proof-desk.png) as @image1.

![Swapping inputs reverses which file has the extra caption.](../../../assets/illustrations/office-video/checks-reverse-the-proof-desk.png)

*Show @image1 on the office monitor. Move the extra Hall entry from right to left.*

*Islam (@image3) swaps the sheets. Sammy (@image2) puts a pencil on the first letter of North.*

**Sammy.** Where did you find the first change before you moved them?

**Islam.** Right after the comma. Column four. North on one sheet and South on the other.

**Sammy.** What about now?

**Islam.** South comes first. It’s still column four. It’s just the letters that have swapped over.

**Sammy.** Take care when you write this down. Do I count those four places from the left or the right?

**Islam.** From the start of the text both times.

## 1:16–1:53 · One thing moves

**Screen shot · Full-screen insert**

Load [checks-reverse-the-proof-result.png](../../../assets/illustrations/office-video/checks-reverse-the-proof-result.png) as @image1.

![Both directions find column four and classify the extra line on opposite sides.](../../../assets/illustrations/office-video/checks-reverse-the-proof-result.png)

*Cut to @image1 full screen. Point to the two sides as Islam reads them.*

*Sammy (@image2) moves his pencil down to the hall. Islam (@image3) reads the two predictions.*

**Islam.** Now this answer has to change. A minute ago the hall was on the copy. Now I’ve put that sheet first.

**Sammy.** And what do we call the first sheet in the report?

**Islam.** The original. That feels a bit odd. We haven’t changed when the photograph was taken.

**Sammy.** No. We’ve changed which list we asked the program to start with.

## 1:53–2:13 · Two results

*Islam (@image3) holds both reports in one hand. Sammy (@image2) points to the two names.*

**Islam.** I’m glad you called them Forward and Reverse. I’d have had to work out which one failed.

**Sammy.** Try giving both calls the first set of answers. You’ll know where to look.

[Work through the example](../../../start/computer-to-c/line-tests/06-reverse-the-proof.md) · [Previous episode](533-proof-expectations.md) · [Next episode](535-tab-at-the-desk.md) · [Opening series](index.md)

-->
