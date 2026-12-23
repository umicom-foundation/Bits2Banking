<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/307-replay-the-walk.md

PURPOSE:
Show how to replay a list of selections with replay-jumps.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why can I go back only three times after five requests?

**Episode 307** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count the moves separately

*Adam and Sammy look at `replay-jumps.c` on the office monitor.*

**Adam** “Sammy, I've got five numbers in my file. I thought I could go back four times. Why have I only got three moves?”

**Sammy** “Let's read the five requests first. Start with the prompt and finish where we print the result. Which numbers did you ask the program to open?”

## 0:25–1:15 · Count the transitions

*Show [Count the transitions](../../../assets/illustrations/c-workshop/score-series/mark-37-trace.svg) on @image1. Follow the three arrows without counting the starting point.*

**Adam** “Six, seven, nine, ten and eleven. Oh, we've only got four places in the history. So we've already lost six. Shouldn't that leave four moves?”

**Sammy** “Draw four boxes. Write seven, nine, ten and eleven in them. Now put your finger on the one you're looking at. Have you made a move yet?”

**Adam** “No. I'm already on eleven. I'll move to ten, then nine, then seven. That's three moves. I was counting the place where I started.”

## 1:15–2:20 · Read the reverse order

*Show [Read the reverse order](../../../assets/illustrations/c-workshop/score-series/mark-37-result.svg) on @image1. Check that the final request to go back adds no output line.*

**Sammy** “That's easy to do. Compare your three moves with the rows on the screen. Notice how the very first row is labelled Current. Which row records the first move?”

**Adam** “The one that says Back ten. And by the time I get to seven there's no earlier entry. The six is still there in the request file though.”

**Sammy** “Yes. The file tells us all the requests we made. Our array keeps only the last four. Try reading just two requests and work out how many steps Back that gives you.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/37-replay-the-walk.md) · [Previous episode](306-resume-the-strip.md) · [Next episode](308-photo-console.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why can I only go back three times on a five-stop walk?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why can I only go back three times on a five-stop walk?

**Episode 307** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish the length of a saved route from the number of recent visits held by a viewer.

## 0:00–0:31 · Two twelves

*Sammy (@image2) asks Islam (@image3) to read the route out loud. She stops at the last number.*

**Islam.** Twelve, forty two, seventeen, thirty, twelve. We’ve been round this walk so often I could do it with my eyes shut.

**Sammy.** Good. Keep them open for a minute though. I’d like you to go all the way back using just that button.

**Islam.** Thirty, seventeen, forty two. It’s stopped. I’ve got another twelve to go.

## 0:31–1:04 · Cover one visit

**Screen shot · Office display**

Load [trail-replay-the-walk-desk.png](../../../assets/illustrations/office-video/trail-replay-the-walk-desk.png) as @image1.

![The first 12 has dropped off. The final 12 is still visible.](../../../assets/illustrations/office-video/trail-replay-the-walk-desk.png)

*Show @image1 on the office monitor. Cover the first stop on the paper walk.*

*Sammy (@image2) places the strip of recent visits below the complete list. Islam (@image3) covers the first twelve.*

**Sammy.** How many places did we allow on the strip?

**Islam.** Four. We went to five places on the walk, so the first visit has dropped off. But the strip still says twelve at the end.

**Sammy.** Is that the same visit?

**Islam.** Same photograph. Different visit. We went back to the door to finish the tour.

## 1:04–1:29 · Count the moves

**Screen shot · Full-screen insert**

Load [trail-replay-the-walk-result.png](../../../assets/illustrations/office-video/trail-replay-the-walk-result.png) as @image1.

![Three steps back use all four recent places.](../../../assets/illustrations/office-video/trail-replay-the-walk-result.png)

*Cut to @image1 full screen. Hold on 42 while revealing the first saved stop.*

*Islam (@image3) puts her finger on the last box and moves it one place at a time.*

**Islam.** Hang on, I said four places. I’ve only pressed Back three times.

**Sammy.** Where was your finger before you pressed anything?

**Islam.** On one of the four. That leaves three behind me. Right, I understand that now.

## 1:29–2:12 · Read the original

*Sammy (@image2) points to the first number on the route sheet.*

**Sammy.** If you’re taking another group round tomorrow morning, do we have to start them at forty two?

**Islam.** No. We can read the original walk again. I’d be a little worried if looking at four photographs changed the directions I’d saved for everybody else.

**Sammy.** Shall we check it one last time with the short guide?

**Islam.** Yes. I’ll get the pocket copy. This time I’m expecting the walk to stop at the north lift because that photograph is missing.

[Work through the example](../../../start/computer-to-c/bookmarks/37-replay-the-walk.md) · [Previous episode](306-resume-the-strip.md) · [Next episode](308-photo-console.md) · [Opening series](index.md)

-->
