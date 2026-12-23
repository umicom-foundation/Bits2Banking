<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/238-neighbouring-slips.md

PURPOSE:
Show how to find repeated names in adjacent rows with next-name.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why start the comparison at index one?

**Episode 238** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check that a neighbour exists

*Adam and Sammy look at `next-name.c` on the office monitor.*

**Adam** “Sammy, you've spent all this time telling me the first element in a C array is at zero. How come you've started this loop at one?”

**Sammy** “Have a look at the two entries we're comparing. Point to the one at index one. Which entry is immediately before it?”

## 0:25–1:15 · Compare two pairs

*Show [Compare two pairs](../../../assets/illustrations/c-workshop/score-series/grow-42-trace.svg) on @image1. Show the predecessor of index 1 and then the predecessor of index 2.*

**Adam** “The one at zero. Oh, so we're using the first one as well. If I started at zero I'd be trying to look before the start of the array.”

**Sammy** “Exactly. Each trip round the loop compares a pair. With three entries, how many neighbouring pairs can we check?”

**Adam** “Zero with one and then one with two. But in the program we've been looking at, there's a scanf between the two printf calls. How can they be neighbours?”

## 1:15–2:20 · Read the two original call numbers

*Show [Read the two original call numbers](../../../assets/illustrations/c-workshop/score-series/grow-42-result.svg) on @image1. Point out that the numbers are source occurrences.*

**Sammy** “Take a look at the line just above the loop. We've made an index in name order. Read the first two entries in that copy.”

**Adam** “They're both printf. The numbers are one and three. That explains why the program prints one and three even though we looked at indexes zero and one.”

**Sammy** “That's right. Now move your finger down one row and make the second comparison. The names differ, so that pair produces no output. Check that you get just one line for the first pair.”

[Follow the written steps](../../../start/computer-to-c/growing/42-neighbouring-slips.md) · [Previous episode](237-every-lift.md) · [Next episode](239-caption-groups.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I find repeats if I don’t know the title?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I find repeats if I don’t know the title?

**Episode 238** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare neighbouring entries after sorting and identify the first repeated caption.

## 0:00–0:32 · The proof on the counter

*Islam (@image3) puts a proof on the counter. Sammy (@image2) reaches for a pencil.*

**Islam.** Can you tell me whether we’ve used the same heading twice anywhere in here?

**Sammy.** Certainly. Which heading are we looking for?

**Islam.** I was hoping you’d tell me.

**Sammy.** Oh, I see. Yesterday Sara gave me a word to look for. Today I’ve got to find the word as well.

**Islam.** And preferably before we print two hundred copies.

## 0:32–1:13 · Move the slips

**Screen shot · Office display**

Load [album-neighbouring-slips-desk.png](../../../assets/illustrations/office-video/album-neighbouring-slips-desk.png) as @image1.

![East entry separates the lifts in the guide. The index puts them together.](../../../assets/illustrations/office-video/album-neighbouring-slips-desk.png)

*Show @image1 on the office monitor. Trace from the unsorted guide to the adjacent Lift entries.*

*Sammy (@image2) lays the slips in page order. Islam (@image3) picks up the index from yesterday.*

**Sammy.** If I check the heading on each page against the one on the next page, will I find both lifts?

**Islam.** No. There’s a photograph of the east entry in between.

**Sammy.** How about on this list?

**Islam.** You’ve put the two lifts together.

**Sammy.** Do you think I’d have to do anything special to put two pictures of the west door together?

**Islam.** No. Sorting by title would do that for you as well.

## 1:13–1:48 · Two neighbours

**Screen shot · Full-screen insert**

Load [album-neighbouring-slips-result.png](../../../assets/illustrations/office-video/album-neighbouring-slips-result.png) as @image1.

![The second pair of neighbours shares one caption.](../../../assets/illustrations/office-video/album-neighbouring-slips-result.png)

*Cut to @image1 full screen. Move two fingers down the list one line at a time.*

*Islam (@image3) points to the first two slips. Sammy (@image2) moves one finger down each column.*

**Sammy.** Put one finger on the second slip and one on the slip just above it. Do the words match?

**Islam.** East entry and Lift. No.

**Sammy.** Move both fingers down one line.

**Islam.** Lift and Lift. Pages two and four.

**Sammy.** That’s why our loop starts at the second slip. The first one hasn’t got a neighbour above it.

## 1:48–2:10 · A decision for the editor

*Islam (@image3) writes both page numbers in the margin.*

**Islam.** Shall I ask Sara to change one of them?

**Sammy.** Ask her to check them first. Finding a repeated heading tells us where to look. She might have a very good reason for using it twice.

[Work through the example](../../../start/computer-to-c/growing/42-neighbouring-slips.md) · [Previous episode](237-every-lift.md) · [Next episode](239-caption-groups.md) · [Opening series](index.md)

-->
