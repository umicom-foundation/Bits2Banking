<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/198-place-photo.md

PURPOSE:
Show how to move a chosen row in either direction with place-row.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What stays in place if I move row three to row two?

**Episode 198** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Find the interval

*Islam and Sammy look at `place-row.c` on the office monitor.*

**Islam** “Sammy, we've moved the last row to the beginning and the first one to the end. What if I just want the last row to go up one place?”

**Sammy** “Let's start with the row you don't want to touch. Can you point to it for me?”

## 0:25–1:15 · Mark the rows involved

*Show [Mark the rows involved](../../../assets/illustrations/c-workshop/score-series/edit-37-trace.svg) on @image1. Keep the first row outside the highlighted interval.*

**Islam** “The first one. I want position one to stay exactly where it is. It's only the second and third rows I want to change.”

**Sammy** “Good. So our function needs two row numbers. We're moving from row three to row two. Save the record from row three. Which record needs to move out of the way?”

**Islam** “Just the one in row two. It moves down to the third row, and the saved record goes into the second. I can see the first one hasn't moved.”

## 1:15–2:20 · Check the unchanged row

*Show [Check the unchanged row](../../../assets/illustrations/c-workshop/score-series/edit-37-result.svg) on @image1. Compare the first row with the original input.*

**Sammy** “Exactly. Now look at the difference between the two indexes. That tells us how many records have to shift. What would that difference be if we went from the first row to the last?”

**Islam** “Two. And we'd shift them the other way. What happens if I give it the same row number twice?”

**Sammy** “Try it. It's a valid request and there's nothing to move. Then ask for row four. This time look at the status. The function should refuse that request before it touches the array.”

[Follow the written steps](../../../start/computer-to-c/editing/37-place-photo.md) · [Previous episode](197-move-back.md) · [Next episode](199-page-cases.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can you put the lift on page two?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can you put the lift on page two?

**Episode 198** · Target 2:36 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Choose a photograph by ID and move only the records between its current page and its destination.

## 0:00–0:35 · Two numbers

*Islam (@image3) puts a pencil mark just inside the front cover. Sammy (@image2) opens the original list.*

**Islam.** Here’s where I want the lift. If you’re standing at the door, the first thing you need is a photograph of the entrance. Open the booklet and you can see the lift.

**Sammy.** Right. What would you like me to type?

**Islam.** Four and two.

**Sammy.** Four is where it is today. What if somebody’s moved it since yesterday?

**Islam.** Good point. Seventeen and two.

## 0:35–1:26 · Draw a line

**Screen shot · Office display**

Load [caption-place-photo-desk.png](../../../assets/illustrations/office-video/caption-place-photo-desk.png) as @image1.

![The second and third photos move right one place while the first stays on the cover.](../../../assets/illustrations/office-video/caption-place-photo-desk.png)

*Show @image1 on the office monitor. Keep the cover visible and follow number 17.*

*Sammy (@image2) draws a line under the two middle pictures. Islam (@image3) covers the first one with her hand.*

**Sammy.** Which pictures are on that line?

**Islam.** Loading bay and east entry.

**Sammy.** If I hold the lift and move those two across, what happens to the photograph under your hand?

**Islam.** Nothing. And there’s a gap just after it.

**Sammy.** Exactly. The only pictures that need to move are the ones between where I am and where I want to be.

**Islam.** Even if I’ve got a hundred pictures?

**Sammy.** Yes. Our little example only has room for four, but the idea’s the same.

**Islam.** That means the front cover is safe.

**Sammy.** Yes, for this particular move.

## 1:26–2:15 · One request

**Screen shot · Full-screen insert**

Load [caption-place-photo-result.png](../../../assets/illustrations/office-video/caption-place-photo-result.png) as @image1.

![The function chooses 17 by ID. The terminal lists Lift on page two.](../../../assets/illustrations/office-video/caption-place-photo-result.png)

*Cut to @image1 full screen. Underline 17 and 2 before pointing to the highlighted page.*

*Islam (@image3) reads the request on the monitor while Sammy (@image2) points to the order underneath.*

**Islam.** I’ve just spotted something. I asked for page two and you’ve got a one in your calculation.

**Sammy.** Page one starts at zero. So where do I put page two?

**Islam.** At one. Of course. What if I ask you to do the same thing again?

**Sammy.** The function looks up seventeen, finds it on page two and tells you it’s already there.

**Islam.** Does it shift the pictures first and then check?

**Sammy.** It checks first. You can see that the request is finished before anything needs to move.

## 2:15–2:36 · A challenge

*Islam (@image3) puts her pencil down and folds the proof.*

**Islam.** Well, I’ve seen it work in my head for one picture. How do we check every picture on every page?

**Sammy.** With four photographs? We can do the lot before that printer calls back.

[Work through the example](../../../start/computer-to-c/editing/37-place-photo.md) · [Previous episode](197-move-back.md) · [Next episode](199-page-cases.md) · [Opening series](index.md)

-->
