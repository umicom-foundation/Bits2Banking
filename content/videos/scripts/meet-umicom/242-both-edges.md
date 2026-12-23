<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/242-both-edges.md

PURPOSE:
Show how to return the whole range of matches with matching-calls.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the loop stop before index two?

**Episode 242** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Change one decision on equality

*Sara and Sammy look at `matching-calls.c` on the office monitor.*

**Sara** “Sammy, that bracket on the right looks different from the one on the left. When you write zero to two, do you mean two entries or three?”

**Sammy** “Let's read the result together. The square bracket means start at zero. The round bracket tells us to stop before two. Which indexes do we use?”

## 0:25–1:15 · Mark the two boundaries

*Show [Mark the two boundaries](../../../assets/illustrations/c-workshop/score-series/grow-46-trace.svg) on @image1. Stop at the left edge of the first different name.*

**Sara** “Zero and one. That gives me both printf calls. How did you know where to put the second bracket?”

**Sammy** “Have a look at what happens when we find an equal name. The first search looks for the earliest place it could appear. For the other end, we move past every equal name.”

**Sara** “So the second search lands at the first name that comes after printf. That's scanf at index two. And the loop says less than end.”

## 1:15–2:20 · Read every call number

*Show [Read every call number](../../../assets/illustrations/c-workshop/score-series/grow-46-result.svg) on @image1. Read the two original numbers and calculate the count.*

**Sammy** “Exactly. What would happen if I put less than or equal to end in that loop? Try tracing it on the screen without changing the program.”

**Sara** “We'd include scanf as well. If I asked for scanf on its own, the end would be three. We'd try to read something outside the array.”

**Sammy** “That's right. Keep the strict comparison. Now ask for puts. Both searches should give you the same position. Look at the loop and work out why it prints no call numbers.”

[Follow the written steps](../../../start/computer-to-c/growing/46-both-edges.md) · [Previous episode](241-left-edge.md) · [Next episode](243-check-captions.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where does the lift section finish?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where does the lift section finish?

**Episode 242** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the first matching position and the first position after the group to print all pages.

## 0:00–0:38 · Someone is still waiting

*Islam (@image3) puts the phone on speaker. Sammy (@image2) has the two guide pages open on the desk.*

**Islam.** I think we’ve kept this gentleman waiting quite long enough. Can we give him both page numbers now?

**Sammy.** Certainly. Page two and page four. Would you ask him to check the picture by the window on page two?

**Islam.** He’s got it. Now, if we get another call like that, are we going to have to look up every page by hand?

**Sammy.** I’ve got something for you to try.

## 0:38–1:17 · Mark the end

**Screen shot · Office display**

Load [album-both-edges-desk.png](../../../assets/illustrations/office-video/album-both-edges-desk.png) as @image1.

![The second search passes the Lift at 2 and stops at West door at 3.](../../../assets/illustrations/office-video/album-both-edges-desk.png)

*Show @image1 on the office monitor. Hold the ruler just above West door.*

*Sammy (@image2) slides a ruler across the index just below the second Lift. Islam (@image3) follows the rows with her finger.*

**Sammy.** Put your finger on the first Lift. That’s where we finished last time. I’m looking for the end of that group now. So if I find another lift, what should I do?

**Islam.** Go past it. I want to include that one as well.

**Sammy.** Exactly. And what’s the first heading that comes after them?

**Islam.** West door.

**Sammy.** That’s where we stop. Leave that slip for the next caller.

## 1:17–1:47 · Read the pages

**Screen shot · Full-screen insert**

Load [album-both-edges-result.png](../../../assets/illustrations/office-video/album-both-edges-result.png) as @image1.

![The half-open interval from 1 to 3 contains two slips.](../../../assets/illustrations/office-video/album-both-edges-result.png)

*Cut to @image1 full screen. Read the page numbers aloud.*

*Islam (@image3) types the caption and compares the result with the two open pages.*

**Islam.** First one. Stop three. I’ve got positions one and two. Page two and page four.

**Sammy.** How many matches does that give you?

**Islam.** Two. I can just take one away from three.

**Sammy.** Good. Try asking for West door. Remember to put the two words together in quotes.

## 1:47–2:12 · An empty answer

*Sammy (@image2) hands Islam (@image3) the older edition without the ramp.*

**Islam.** What if I ask for the ramp in this one?

**Sammy.** Both marks will land just before West door. There’s no slip between them.

**Islam.** So I get zero matches. I’d better check which edition the visitor has before I send him anywhere.

[Work through the example](../../../start/computer-to-c/growing/46-both-edges.md) · [Previous episode](241-left-edge.md) · [Next episode](243-check-captions.md) · [Opening series](index.md)

-->
