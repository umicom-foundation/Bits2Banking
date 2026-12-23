<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/194-page-number.md

PURPOSE:
Show how to convert a displayed row to an array index with display-row.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can row one hold position three?

**Episode 194** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Label the columns

*Adam and Sammy look at `display-row.c` on the office monitor.*

**Adam** “Sammy, can I just check something? You've got a one, a zero and a three all pointing at the same score. Which number am I supposed to use?”

**Sammy** “Tell me what you're trying to do. If I asked you to read the first row under the heading, which row would you pick?”

## 0:25–1:15 · Distinguish three numbers

*Show [Distinguish three numbers](../../../assets/illustrations/c-workshop/score-series/edit-33-trace.svg) on @image1. Point at the three different numbers for the first score.*

**Adam** “The one at the top. I'd call that row one. But when I go to the array, the first one is at zero. I remember that part.”

**Sammy** “Good. Now look inside that first record. Before we changed the order, where did the score of 33 come from?”

**Adam** “Position three. So the three is part of the record. It came along with the score when we moved it. Why are you checking the row number before you subtract one?”

## 1:15–2:20 · Check the first and last rows

*Show [Check the first and last rows](../../../assets/illustrations/c-workshop/score-series/edit-33-result.svg) on @image1. Request the row just beyond the table.*

**Sammy** “Let's try an example. Suppose I ask for row zero. What would happen if I went straight ahead, subtracted one and used the answer to read the array?”

**Adam** “I'd be trying to read index minus one. That's outside the array. And row four would take me past the other end.”

**Sammy** “Exactly. Let's run it with the first row, the last row and the one just beyond it. Now you try row zero. See if you get the same message you got for row four.”

[Follow the written steps](../../../start/computer-to-c/editing/33-page-number.md) · [Previous episode](193-final-proof.md) · [Next episode](195-swap-pages.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which photograph is on page four?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which photograph is on page four?

**Episode 194** · Target 2:33 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a printed page number, a C array index and a permanent picture ID.

## 0:00–0:39 · A second order

*Islam (@image3) puts a folded proof and a note from reception beside Sammy (@image2)’s keyboard.*

**Islam.** Hey Sammy, have you got a minute? Reception would like a few copies of that booklet as well.

**Sammy.** Of course. Shall I ring the printer?

**Islam.** Hang on. Imagine you’ve just walked in. You want to know where the lift is. What’s the first thing you see?

**Sammy.** A lovely photograph of the west door. Which you’ve just walked through!

**Islam.** Exactly. And the lift is round the corner, out of sight.

## 0:39–1:25 · Find the page

**Screen shot · Office display**

Load [caption-page-number-desk.png](../../../assets/illustrations/office-video/caption-page-number-desk.png) as @image1.

![The lift is on page four and its permanent number is 17.](../../../assets/illustrations/office-video/caption-page-number-desk.png)

*Show @image1 on the office monitor. Point to page four and then to number 17.*

*Sara (@image5) holds the booklet open while Sammy (@image2) points to the last row on the monitor.*

**Sara.** The lift is right at the back. Can we bring page four to the front?

**Sammy.** We can. Sara, if I asked you to find that photograph in this file, what number would you give me?

**Sara.** Four. Oh, hang on. Seventeen.

**Islam.** Well, which one shall I put on my note?

**Sammy.** Give me both. Tell me you want photograph seventeen, currently on page four. That way if I pick up a different edition, I can check I’ve got the right picture.

## 1:25–2:08 · At the keyboard

**Screen shot · Full-screen insert**

Load [caption-page-number-result.png](../../../assets/illustrations/office-video/caption-page-number-result.png) as @image1.

![Page 4 uses index 3 and returns picture 17, Lift.](../../../assets/illustrations/office-video/caption-page-number-result.png)

*Cut to @image1 full screen. Trace the index column down from zero.*

*Sammy (@image2) slides the keyboard towards Sara (@image5) and asks her to trace each row.*

**Sammy.** Now have a look at the middle column. Where did that three come from?

**Sara.** You’ve started counting from zero.

**Sammy.** Right. C calls that number the index. Put your finger on the first photograph. How many steps down to the lift?

**Sara.** One, two, three. I’m on the fourth photograph.

**Sammy.** Exactly. And if you asked me for page zero?

**Sara.** There isn’t one.

**Sammy.** So we check the page first, before we take one away.

## 2:08–2:33 · The brief

*Islam (@image3) reads her note back to Sammy (@image2).*

**Islam.** Photograph seventeen on the cover. Keep all the others in the same order.

**Sammy.** Would you mind underlining that last bit for me?

**Sara.** Why? Can’t you just swap the first and the last?

**Sammy.** Let’s do that on the desk and have a look.

[Work through the example](../../../start/computer-to-c/editing/33-page-number.md) · [Previous episode](193-final-proof.md) · [Next episode](195-swap-pages.md) · [Opening series](index.md)

-->
