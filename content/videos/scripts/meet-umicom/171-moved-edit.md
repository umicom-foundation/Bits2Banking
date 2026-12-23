<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/171-moved-edit.md

PURPOSE:
Show how to edit a score after the rows move with edit-by-position.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which 72 will this assignment change?

**Episode 171** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Separate an index from a position

*Islam and Sammy look at `edit-by-position.c` on the office monitor.*

**Islam** “Sammy, just before I run this, can you check something for me? I want to change the score in position three. The third line on my screen says 73. I thought it was 72.”

**Sammy** “It was 72. Let's look at the left column. Remember when we changed the order of the rows? Can you find the original three for me?”

## 0:25–1:15 · Locate the original position

*Show [Locate the original position](../../../assets/illustrations/c-workshop/score-series/edit-07-trace.svg) on @image1. Highlight the first row and follow its position to the condition.*

**Islam** “It's right at the top. I was going to go straight to the third row. And there are two scores of 72, so I can't use the score to find it either.”

**Sammy** “Exactly. Let's follow the arguments in that call. The first three tells us how many rows to look through. The next three tells us which position we're after.”

**Islam** “So the loop starts at zero, checks the position in that record and finds three straight away. Does it still go through the other two?”

## 1:15–2:20 · Compare both rows that held 72

*Show [Compare both rows that held 72](../../../assets/illustrations/c-workshop/score-series/edit-07-result.svg) on @image1. Read both original positions before naming the changed score.*

**Sammy** “The function returns as soon as it makes the change. We checked earlier that each position occurs just once. Let's print all three records to see what happened.”

**Islam** “Position three now says 33. Position one still says 72. Can I try a position that isn't in the list?”

**Sammy** “Please do. Ask for position four. Before you run it, write down the three lines you expect and the status you should get when the search finishes.”

[Follow the written steps](../../../start/computer-to-c/editing/07-moved-edit.md) · [Previous episode](170-decision.md) · [Next episode](172-conflict.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did I just rename the wrong photograph?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did I just rename the wrong photograph?

**Episode 171** · Target 2:38 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find the original picture number again before replacing its row.

## 0:00–0:30 · A hand on the mouse

*Adam (@image4) is about to press Apply. Sammy (@image2) asks him to hold on and points at the bottom of the screen.*

**Sammy.** Adam, without moving the mouse, tell me which photograph you’re pointing at.

**Adam.** The door. That’s the one Sara asked me to change.

**Sammy.** Have a closer look.

**Adam.** Oh, that’s Bay two. Who’s moved my list?

**Islam.** I have. Sara wanted the door on the front cover. I haven’t changed any of the names.

## 0:30–1:17 · Keep a finger on the row

**Screen shot · Office display**

Load [caption-moved-edit-desk.png](../../../assets/illustrations/office-video/caption-moved-edit-desk.png) as @image1.

![The selected ID moves from the last photo to the first.](../../../assets/illustrations/office-video/caption-moved-edit-desk.png)

*Show @image1 on the office monitor. Slide a marker from the bottom left to the top right.*

*Sammy (@image2) puts the old and new lists side by side.*

**Sammy.** Keep your finger on the bottom line. Now look straight across. Suppose I’d written down, change the third picture to West door. What have I just done?

**Adam.** You’ve put West door under Bay two.

**Islam.** And the door still has the wrong caption.

**Sammy.** Exactly. So when we made that little preview yesterday, what else did we put on it apart from the words?

**Adam.** The number. Twelve.

**Sammy.** Right. Have a look at the new list and find me twelve.

**Adam.** Right at the top.

## 1:17–2:13 · Read the neighbours

**Screen shot · Full-screen insert**

Load [caption-moved-edit-result.png](../../../assets/illustrations/office-video/caption-moved-edit-result.png) as @image1.

![The first record changes and the last two retain their titles.](../../../assets/illustrations/office-video/caption-moved-edit-result.png)

*Cut to @image1 full screen. Ask Adam to check picture 5 as well as the cover.*

*Adam (@image4) runs the program and traces the three results with a pencil.*

**Sammy.** The program does exactly what you’ve just done. It starts at the top, checks the number and makes sure the old title still agrees. Now, how would you check we’ve done the job properly?

**Adam.** Twelve says West door.

**Sammy.** That’s half the job.

**Adam.** Oh, and five still says Bay two. Eight’s the same as well.

**Sammy.** Here’s a question for anybody following along. Put twelve in the middle of your practice list. Leave the other two in whichever order you like. Before you run it, write down which line you expect to change.

**Adam.** It’ll be the middle one this time.

## 2:13–2:38 · One more change

*Islam (@image3) reaches for a pen.*

**Islam.** What if I’d changed the title as well as moving it?

**Adam.** Then your copy and my preview would disagree.

**Sammy.** Exactly. Let’s do that on purpose. I want you to see the point where the program decides to leave it alone.

[Work through the example](../../../start/computer-to-c/editing/07-moved-edit.md) · [Previous episode](170-decision.md) · [Next episode](172-conflict.md) · [Opening series](index.md)

-->
