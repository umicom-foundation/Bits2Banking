<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/316-missing-name.md

PURPOSE:
Show how to distinguish a missing name from the first entry with missing-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What should a search return when the name is missing?

**Episode 316** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Choose a value outside the used indexes

*Islam and Sammy look at `missing-label.c` on the office monitor.*

**Islam** “Sammy, I'm looking for the output and I keep getting the sum. The two words don't even start with the same letter. Where would you look first?”

**Sammy** “I'd start with the number coming back from the search. Let's look for something we know is there. Where did you put sum in the array?”

## 0:25–1:15 · Follow two requests

*Show [Follow two requests](../../../assets/illustrations/c-workshop/score-series/named-04-trace.svg) on @image1. Ask which real entry would be returned if a miss gave zero.*

**Islam** “Right at the beginning. Its index is zero. Oh, I've also been sending back zero when I get to the end without finding anything.”

**Sammy** “Now imagine you're the part of the program that receives that number. How would you know which of those two things had just happened?”

**Islam** “I wouldn't. I've got two entries, at zero and one. Could I send back two when I can't find the name?”

## 1:15–2:20 · Check the first entry and a miss

*Show [Check the first entry and a miss](../../../assets/illustrations/c-workshop/score-series/named-04-result.svg) on @image1. Show where the caller checks the count before using an index.*

**Sammy** “Yes. Let's use the count. If we add another entry, the count changes with it. Watch where we check that result before we go anywhere near the square brackets.”

**Islam** “There it is. Sum gives me index zero, line nine. For output it just says missing. So we never try to look at the entry at index two.”

**Sammy** “And that's important. Try it once more with average. Then change just the first letter to a capital. Use the same two checks to explain the different replies.”

[Follow the written steps](../../../start/computer-to-c/named-marks/04-missing-name.md) · [Previous episode](315-match-a-name.md) · [Next episode](317-keep-a-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why do I keep getting the first photo?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why do I keep getting the first photo?

**Episode 316** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the number of entries as a search result that means no match.

## 0:00–0:32 · The door again

*Adam (@image4) shows Sammy (@image2) a photograph he has just collected.*

**Adam.** I asked for the office. You gave me the west door. I tried the car park. Same door. I’m starting to think you want me to leave.

**Sammy.** No, stay there. I need you to help me find a mistake. What happens when you ask for arrival?

**Adam.** I get the door, which is right for once.

## 0:32–1:07 · A number with two jobs

**Screen shot · Office display**

Load [names-missing-name-desk.png](../../../assets/illustrations/office-video/names-missing-name-desk.png) as @image1.

![The first card is at zero. The search ends at three.](../../../assets/illustrations/office-video/names-missing-name-desk.png)

*Show @image1 on the office monitor. Stop Adam’s finger just beyond ramp.*

*Sammy (@image2) writes zero under arrival and asks Adam (@image4) to look for office.*

**Sammy.** If you find arrival, what position will you give me?

**Adam.** Zero. That’s the first one.

**Sammy.** And when you couldn’t find office, what did I tell the program to give me?

**Adam.** Oh. Zero again. How are you going to know which one I meant?

**Sammy.** That’s the problem. Let’s walk along the list until we run out of names.

## 1:07–1:47 · Stop by the line

**Screen shot · Full-screen insert**

Load [names-missing-name-result.png](../../../assets/illustrations/office-video/names-missing-name-result.png) as @image1.

![An unknown label must never select the first photograph.](../../../assets/illustrations/office-video/names-missing-name-result.png)

*Cut to @image1 full screen. Keep the successful requests visible above and below.*

*Adam (@image4) moves his finger beyond the third card. Sammy (@image2) draws a line there.*

**Adam.** I’ve looked at zero, one and two. I’m at three now. There isn’t a card here.

**Sammy.** Good. Tell me you reached three. I know how many cards I gave you. If the numbers are equal I can tell the caller we haven’t got that name.

**Adam.** Do you still look under the line to make sure?

**Sammy.** No. We check the position before trying to read anything there.

## 1:47–2:08 · An empty table

*Sammy (@image2) picks up the cards and waits.*

**Adam.** What if there are no cards to begin with?

**Sammy.** Then the count is zero as well. We’re at the end before we even start.

**Adam.** Excellent. At least you won’t send me outside again.

[Work through the example](../../../start/computer-to-c/named-marks/04-missing-name.md) · [Previous episode](315-match-a-name.md) · [Next episode](317-keep-a-copy.md) · [Opening series](index.md)

-->
