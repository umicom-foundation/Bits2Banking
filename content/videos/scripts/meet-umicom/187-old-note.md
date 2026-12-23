<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/187-old-note.md

PURPOSE:
Show how to find which version changed with keep-current.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we know which value to keep?

**Episode 187** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Compare each side with the original

*Sara and Sammy look at `keep-current.c` on the office monitor.*

**Sara** “Sammy, I've got 73 in one version and 72 in the other. How am I supposed to know which one to keep?”

**Sammy** “With just those two numbers, I couldn't tell you either. Let's put the original alongside them. What did we have before either version was changed?”

## 0:25–1:15 · Find the unchanged side

*Show [Find the unchanged side](../../../assets/illustrations/c-workshop/score-series/edit-25-trace.svg) on @image1. Underline the later number that still equals the original.*

**Sara** “Seventy-two. So the number on the right is exactly what we started with. The current score is the one that's changed.”

**Sammy** “Right. In that case we'll keep the current score. Now look at the second line. Same starting number, but this time the current value is still 72. What's come in?”

**Sara** “Thirty-three. So we take the 33. Wait a minute, that means the first time we kept the larger number and the second time we took the smaller one.”

## 1:15–2:20 · Inspect both decisions

*Show [Inspect both decisions](../../../assets/illustrations/c-workshop/score-series/edit-25-result.svg) on @image1. Read both checks and repeat the first with the smaller value.*

**Sammy** “Yes, and the size of the number had absolutely nothing to do with it. Let's go back to the first line and change the current score from 73 to 33.”

**Sara** “It's smaller than the original now. But the incoming value is still the same as the original. I'd still keep the current one.”

**Sammy** “Exactly. Run it and check. If you've got the opposite decision, look at the order of the arguments. We always pass the original first, the current reading second and the incoming one last.”

[Follow the written steps](../../../start/computer-to-c/editing/25-old-note.md) · [Previous episode](186-agreement.md) · [Next episode](188-missing-id.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did I ask you to put the old title back?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did I ask you to put the old title back?

**Episode 187** · Target 2:36 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish an unchanged note from a deliberate request to reverse a later edit.

## 0:00–0:36 · An unexpected request

*Adam (@image4) arrives at Sammy (@image2)’s desk with his camera. Sammy (@image2) holds up a reply slip.*

**Sammy.** Adam, why do you want me to change Loading bay back to Bay two?

**Adam.** I don’t. I didn’t even know you’d called it Loading bay.

**Sammy.** Well, that’s interesting. Your name’s on this and you’ve written Bay two.

**Adam.** Yes. You asked me to go outside this morning and check the number on the wall.

**Sammy.** Ah, there’s a clue. This morning. Come here a minute.

## 0:36–1:38 · Put the papers in order

**Screen shot · Office display**

Load [caption-old-note-desk.png](../../../assets/illustrations/office-video/caption-old-note-desk.png) as @image1.

![The morning note repeats the morning title and arrives after the edit.](../../../assets/illustrations/office-video/caption-old-note-desk.png)

*Show @image1 on the office monitor. Keep the two morning names together as Adam reads his note.*

*Sammy (@image2) puts the morning proof under Adam (@image4)’s reply.*

**Sammy.** Which copy did you have when you went outside?

**Adam.** That one. It already said Bay two.

**Sammy.** And what did you find when you got there?

**Adam.** A great big two painted on the wall. I copied the name down so you’d know I’d checked.

**Sammy.** Good. Have a look at the other side of the desk. When did that name come in?

**Adam.** This afternoon. I’d already sent you my answer.

**Sammy.** Exactly. So I’ve been comparing what you wrote with a piece of paper you’d never seen.

**Adam.** You’d have made me responsible for putting the wrong name back and I hadn’t even picked up a pen this afternoon.

**Sammy.** Quite right. I owe you an apology.

## 1:38–2:13 · What did the writer change?

**Screen shot · Full-screen insert**

Load [caption-old-note-result.png](../../../assets/illustrations/office-video/caption-old-note-result.png) as @image1.

![Because the note repeats the original, the newer caption survives.](../../../assets/illustrations/office-video/caption-old-note-result.png)

*Cut to @image1 full screen. Move the note away from the current title and back to the morning proof.*

*Adam (@image4) slides his reply towards the morning proof.*

**Adam.** Put mine with that one. They’re the same.

**Sammy.** That’s what I’m going to ask the program to do first. We’ve agreed that if you send me back the same words you started with, you’re happy to leave them alone.

**Adam.** So it’ll keep Loading bay.

**Sammy.** Yes. And if you really want me to put Bay two back?

## 2:13–2:36 · A fresh request

*Sammy (@image2) gives Adam (@image4) the afternoon proof.*

**Adam.** I’d have to look at this one and tell you what I want changed on it.

**Sammy.** Exactly. Otherwise I’m guessing what you meant. And I’ve got another one here where I can’t even find the picture.

[Work through the example](../../../start/computer-to-c/editing/25-old-note.md) · [Previous episode](186-agreement.md) · [Next episode](188-missing-id.md) · [Opening series](index.md)

-->
