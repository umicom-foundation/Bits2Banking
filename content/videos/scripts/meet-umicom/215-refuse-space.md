<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/215-refuse-space.md

PURPOSE:
Show how to try a request outside the permitted range with refuse-reserve.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we check a refusal without exhausting memory?

**Episode 215** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Find the early return

*Sara and Sammy look at `refuse-reserve.c` on the office monitor.*

**Sara** “Sammy, what if I want to see how the program handles a request it can't accept? I don't want to use up all the memory on my computer to find out.”

**Sammy** “You don't need to. Let's start with a request we already know this particular list has to refuse. What's the largest position number we're using?”

## 0:25–1:15 · Trace the limit

*Show [Trace the limit](../../../assets/illustrations/c-workshop/score-series/grow-15-trace.svg) on @image1. Stop before the allocation call and underline the limit.*

**Sara** “Ninety-nine. So if I ask it for a hundred places, that's outside the limit. But a hundred records wouldn't be very much memory.”

**Sammy** “Exactly. That's why I want you to look at the order of the checks. Point to the line that compares the request with 99. Now find the line that actually asks for memory.”

**Sara** “It's further down. We come straight back before we get to it. So we've checked what happens when our own rule says no.”

## 1:15–2:20 · Read the expected refusal

*Show [Read the expected refusal](../../../assets/illustrations/c-workshop/score-series/grow-15-result.svg) on @image1. Compare the request result with the overall status.*

**Sammy** “That's right. We haven't made the allocator fail. That's a separate case. Now let's see what answer came back and what happened to the four records we had before.”

**Sara** “Accepted is zero and the count's still four. Then the program status says zero too. Is that because we expected the request to be refused?”

**Sammy** “Yes. Try asking for eight instead. The request should be accepted if the space is available. Look at the final return in this example before you interpret the new status.”

[Follow the written steps](../../../start/computer-to-c/growing/15-refuse-space.md) · [Previous episode](214-borrow-again.md) · [Next episode](216-unchanged-book.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we try a failed request on purpose?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we try a failed request on purpose?

**Episode 215** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the catalogue limit to exercise a refusal while retaining four pictures.

## 0:00–0:29 · A risky suggestion

*Adam (@image4) closes a few windows. Sammy (@image2) comes over to see what he is doing.*

**Sammy.** What are you up to?

**Adam.** I wanted to see what happens if the computer says it hasn’t got enough memory. I was going to open everything I could find.

**Sammy.** Please leave the computer as it is. We can check how our program handles a refusal without disturbing anybody’s work.

## 0:29–1:13 · The catalogue rule

**Screen shot · Office display**

Load [album-refuse-space-desk.png](../../../assets/illustrations/office-video/album-refuse-space-desk.png) as @image1.

![A request for a thousand places exceeds the catalogue’s own limit.](../../../assets/illustrations/office-video/album-refuse-space-desk.png)

*Show @image1 on the office monitor. Stop on the catalogue rule before showing the reply.*

*Sammy (@image2) puts three picture numbers on the screen.*

**Sammy.** What’s the smallest number our photographer can use?

**Adam.** One.

**Sammy.** And the largest?

**Adam.** Nine hundred and ninety-nine. You said we could have up to three digits.

**Sammy.** Good. Can two different photographs have the same number in this list?

**Adam.** No. So there’s no point asking for a thousand spaces.

**Sammy.** Exactly. That gives us a request the album will always turn down.

**Adam.** What if two have the same title?

**Sammy.** They can. It’s the numbers that have to be different.

## 1:13–1:56 · After the refusal

**Screen shot · Full-screen insert**

Load [album-refuse-space-result.png](../../../assets/illustrations/office-video/album-refuse-space-result.png) as @image1.

![The album rejects the request while retaining all four pictures.](../../../assets/illustrations/office-video/album-refuse-space-result.png)

*Cut to @image1 full screen. Point to Accepted and then count the four retained rows.*

*Adam (@image4) compares the terminal list with the four prints on the desk.*

**Adam.** It says zero. Have we lost everything?

**Sammy.** Read the word in front of the zero.

**Adam.** Accepted. Oh, it’s the request that didn’t go through. We’ve still got all four.

**Sammy.** That’s what we wanted to see. Now, did we find out what happens when your computer actually runs out of memory?

**Adam.** No. The album said no before we got that far.

**Sammy.** Exactly. That distinction matters when we tell somebody what we’ve checked.

## 1:56–2:15 · Tomorrow’s job

*Adam (@image4) lays the four prints back in order.*

**Adam.** Could we get the program to check the titles as well? I don’t want to read nine hundred and ninety-nine of them.

**Sammy.** Yes. Let’s start with these four.

[Work through the example](../../../start/computer-to-c/growing/15-refuse-space.md) · [Previous episode](214-borrow-again.md) · [Next episode](216-unchanged-book.md) · [Opening series](index.md)

-->
