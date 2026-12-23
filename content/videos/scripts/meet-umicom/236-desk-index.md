<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/236-desk-index.md

PURPOSE:
Show how to read the source order beside its index with show-index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did sorting the names change the program?

**Episode 236** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Compare the arrays

*Sara and Sammy look at `show-index.c` on the office monitor.*

**Sara** “Sammy, if we put both printf calls together, won't the computer try to display the average before I've even entered the numbers?”

**Sammy** “Good question. Let's put both lists on the screen. Follow the left column first. What do the three numbers tell you?”

## 0:25–1:15 · Trace the second printf

*Show [Trace the second printf](../../../assets/illustrations/c-workshop/score-series/grow-39-trace.svg) on @image1. Trace the number across columns without moving the original line.*

**Sara** “One, two, three. That's how we wrote the program. The right column goes one, three, two. I thought that was going to change the order.”

**Sammy** “Look at the two arrays in the code. We give index_calls the original list and a different place to put the result. Which one does qsort work on?”

**Sara** “It works on the copy. So if I read across the middle line, I'm looking at two different entries. They just happen to be next to each other on the screen.”

## 1:15–2:20 · Compare both columns

*Show [Compare both columns](../../../assets/illustrations/c-workshop/score-series/grow-39-result.svg) on @image1. Read each column vertically before comparing across the middle row.*

**Sammy** “That's it. Now let's use the right column. Suppose you want to check where we read the numbers. Find scanf and tell me which call you need.”

**Sara** “It's at the bottom on the right, but it says two. If I go to call two on the left, there's scanf.”

**Sammy** “And that's how you use an index. You look up a name in one order and follow its number back to the original. Try doing that for the statement that displays the answer.”

[Follow the written steps](../../../start/computer-to-c/growing/39-desk-index.md) · [Previous episode](235-refresh-slips.md) · [Next episode](237-every-lift.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happens to the index when we add the ramp?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens to the index when we add the ramp?

**Episode 236** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Allocate one slip for every active record and check every printed page.

## 0:00–0:32 · The trolley returns

*Sara (@image5) wheels her camera trolley to the desk. Sammy (@image2) has a new booklet and a stack of blank index slips.*

**Sara.** Do you remember what I asked you the first morning I brought that trolley in?

**Sammy.** I do. You wanted to know how to get to the lift without using the steps.

**Sara.** Shall we see whether I can find my way now?

**Sammy.** Give me a moment. I’ve just got to make the index for this edition.

## 0:32–1:03 · A place for every slip

**Screen shot · Office display**

Load [album-desk-index-desk.png](../../../assets/illustrations/office-video/album-desk-index-desk.png) as @image1.

![The five records need five slips even when the album has eight places.](../../../assets/illustrations/office-video/album-desk-index-desk.png)

*Show @image1 on the office monitor. Count the photographs before revealing how many slips are needed.*

*Sara (@image5) looks at the five rows. Sammy (@image2) lays five blank slips across the desk.*

**Sara.** I thought we made room for eight.

**Sammy.** We did. How many photographs have we actually put in the guide?

**Sara.** Five.

**Sammy.** How many headings do you want me to check?

**Sara.** Five. You can keep the other three slips for tomorrow.

**Sammy.** That’s why I’m using the count when I ask for memory.

## 1:03–1:38 · Follow the page number

**Screen shot · Full-screen insert**

Load [album-desk-index-result.png](../../../assets/illustrations/office-video/album-desk-index-result.png) as @image1.

![Side ramp points to page four, array index three, picture 21.](../../../assets/illustrations/office-video/album-desk-index-result.png)

*Cut to @image1 full screen. Hold on both views while Sara reads the ID.*

*Sammy (@image2) points to Side ramp. Sara (@image5) turns to the fourth photograph.*

**Sammy.** Read me the entry you came for.

**Sara.** Side ramp, page four.

**Sammy.** Now have a look at the picture number on that page.

**Sara.** Twenty-one. That’s the photograph I brought in.

**Sammy.** The program makes that same check for every slip. It checks the page exists before it looks there, then it compares the number and the wording.

## 1:38–2:13 · Take the walk

*Sara (@image5) turns one more page and closes the guide.*

**Sara.** Page five is the lift. I’ll give this to reception on my way through.

**Sammy.** One last thing. Where did you see the west door?

**Sara.** At the very bottom of the index. The picture’s on the first page though, just where it was before.

**Sammy.** Would you try it with somebody who’s never been here before?

**Sara.** Good idea. I already know where I’m going.

[Work through the example](../../../start/computer-to-c/growing/39-desk-index.md) · [Previous episode](235-refresh-slips.md) · [Opening series](index.md)

[Next episode · Why did you only send me one photograph?](237-every-lift.md)

-->
