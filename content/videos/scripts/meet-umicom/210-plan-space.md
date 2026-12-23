<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/210-plan-space.md

PURPOSE:
Show how to plan the next capacity with capacity-plan.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why reserve eight places for five scores?

**Episode 210** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Follow the doubling rule

*Islam and Sammy look at `capacity-plan.c` on the office monitor.*

**Islam** “Sammy, I've only asked for one extra place. How have we gone from four to eight? Are we going to use all that memory straight away?”

**Sammy** “We're trying one way of planning ahead. Suppose I ask for exactly five places and fill the last one. What happens when you bring me another result?”

## 0:25–1:15 · Plan without allocating

*Show [Plan without allocating](../../../assets/illustrations/c-workshop/score-series/grow-10-trace.svg) on @image1. Trace one doubling and the final capped request.*

**Islam** “I'd need room for six. Then seven. I could be asking to change the size every time I added a score.”

**Sammy** “That's it. Let's try doubling the capacity when we run out. Start with four and ask for five. Four isn't enough, so we consider eight. Now ask for six.”

**Islam** “I've already got enough room. I can keep the eight. But when we get to 64 and double it, we're going to go past 99.”

## 1:15–2:20 · Read the four decisions

*Show [Read the four decisions](../../../assets/illustrations/c-workshop/score-series/grow-10-result.svg) on @image1. Compare the existing capacity of eight with a request for six.*

**Sammy** “We are. That's why the last step checks the limit we've chosen for these position numbers. If you need 65, we'll stop at 99. Look at the first line as well. What happens if we start with three?”

**Islam** “We'd get six. So it's doubling the space we've already got. It's not always going to give me four or eight.”

**Sammy** “Exactly. Try starting with zero. You'll see why we need that little step to get us up to one. So far we've only calculated a size. We haven't asked for memory yet.”

[Follow the written steps](../../../start/computer-to-c/growing/10-plan-space.md) · [Previous episode](209-resize-copy.md) · [Next episode](211-reserve-only.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why ask for eight places when we only need five?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why ask for eight places when we only need five?

**Episode 210** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace the capacity change when a new record arrives at a full array.

## 0:00–0:30 · One more email

*Sammy (@image2) is finishing a note to reception. Islam (@image3) walks over with a print of the help desk.*

**Islam.** Before you send that, can I give you one more photograph?

**Sammy.** I had a feeling you were going to say that. I’ve just asked for enough room for five.

**Islam.** Couldn’t you leave a couple of spare places?

**Sammy.** Yes. How many would you like?

**Islam.** I was hoping you wouldn’t ask me that.

## 0:30–1:24 · A trial on paper

**Screen shot · Office display**

Load [album-plan-space-desk.png](../../../assets/illustrations/office-video/album-plan-space-desk.png) as @image1.

![A full list of four grows to eight places for its fifth photograph.](../../../assets/illustrations/office-video/album-plan-space-desk.png)

*Show @image1 on the office monitor. Circle the spare places after the first arrival.*

*Sammy (@image2) draws two columns. Islam (@image3) writes four at the top of each.*

**Sammy.** Let’s try doubling the number of places whenever we run out. We’ve got four. I’ll ask for eight. How many photographs have you actually given me so far, including the ramp?

**Islam.** Five. So there are three spare places.

**Sammy.** Now give me the help desk.

**Islam.** Six photographs. Two places left.

**Sammy.** Did I have to ask for any more memory that time?

**Islam.** No. Which is just as well because I’ve got another email.

**Islam.** When do we count the new one?

**Sammy.** On paper we’re assuming we got the space. In the actual program I want to see the answer first.

## 1:24–2:00 · The cost

**Screen shot · Full-screen insert**

Load [album-plan-space-result.png](../../../assets/illustrations/office-video/album-plan-space-result.png) as @image1.

![The spare count falls from three to one without another resize.](../../../assets/illustrations/office-video/album-plan-space-result.png)

*Cut to @image1 full screen. Ask for predictions before reading the final row.*

*Islam (@image3) looks at the last line of the calculation.*

**Islam.** Why don’t you ask for a hundred places and be done with it?

**Sammy.** I could. But suppose you stop at seven. How many places will we have put aside that nobody’s using?

**Islam.** Ninety-three. That’s a lot compared with one.

**Sammy.** Exactly. We’re making a choice between how much space we leave unused and how often we ask for more.

## 2:00–2:14 · Another delivery

*Sammy (@image2) slides the paper towards Islam (@image3).*

**Sammy.** Put two more photographs on your list. Which one starts the next request?

**Islam.** Number nine. Eight still fits.

[Work through the example](../../../start/computer-to-c/growing/10-plan-space.md) · [Previous episode](209-resize-copy.md) · [Next episode](211-reserve-only.md) · [Opening series](index.md)

-->
