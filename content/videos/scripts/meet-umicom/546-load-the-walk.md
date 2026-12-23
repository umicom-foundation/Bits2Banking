<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/546-load-the-walk.md

PURPOSE:
Demonstrate the lesson with outline-read-extra.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why keep both copies of a repeated lesson?

**Episode 546** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the five rows

*Islam and Sammy look at `outline-read-extra.c` on the office monitor.*

**Islam** “We spent time earlier checking that a lesson number wasn't repeated. Why are we keeping two copies of forty-two now?”

**Sammy** “Think about what we're trying to find out. If we were loading a list to look up one title per number, the duplicate would be a problem. Today we're comparing the contents of two files. What would happen if we skipped the second copy?”

## 0:25–1:15 · Keep the physical row positions

*Show [Keep the physical row positions](../../../assets/illustrations/c-workshop/score-series/extra-row-06-trace.svg) on @image1. Read the row numbers and the two copies of lesson 42 aloud.*

**Islam** “We'd hide the very difference we're trying to find. I need to know where both entries appear.”

**Sammy** “Exactly. Read the five lines into separate rows. Each row has space for its own text. Look at the copy near the end of the loader. We finish checking the file before handing the result back.”

**Islam** “I can see the next function makes an array of pointers. Why didn't we make those while we were reading each line?”

## 1:15–2:20 · Inspect every stored line

*Show [Inspect every stored line](../../../assets/illustrations/c-workshop/score-series/extra-row-06-result.svg) on @image1. Point from both pointers to their own rows in storage.*

**Sammy** “Where would they point? The temporary list inside the loader only lives until that function returns. We want our pointers to refer to the rows in the result that main owns. That's why we make them afterwards.”

**Islam** “Now the two titles look the same, but I can still see their row numbers separately. What about an empty line?”

**Sammy** “Try putting one between them in a copy. It still occupies a row in the file. Check which number the second copy gets this time.”

[Follow the written steps](../../../start/computer-to-c/align-lines/06-load-the-walk.md) · [Previous episode](545-which-lift.md) · [Next episode](547-check-gap-positions.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why has the answer moved down a line?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why has the answer moved down a line?

**Episode 546** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read complete lines into a bounded array before comparing in either direction.

## 0:00–0:30 · A different number

*Adam (@image4) has the editor open. Sammy (@image2) calls across the office.*

**Sammy.** Adam, would you mind checking line two for me? I want to know how they’ve spelt Desk.

**Adam.** Well, they’ve spelt it East entry.

**Sammy.** That’s an unusual way of spelling Desk. Are we looking at the same walk?

**Adam.** Yes. I’ve got the one you sent me this morning. Come and have a look.

## 0:30–1:01 · The first line

**Screen shot · Office display**

Load [walk-load-the-walk-desk.png](../../../assets/illustrations/office-video/walk-load-the-walk-desk.png) as @image1.

![The heading pushes the desk down to line three.](../../../assets/illustrations/office-video/walk-load-the-walk-desk.png)

*Show @image1 on the office monitor. Move from the first line to the number beside Desk.*

*Sammy (@image2) pulls a chair across. Adam (@image4) puts the paper example below the editor window.*

**Sammy.** Where does the paper list start?

**Adam.** At the entrance. The file’s got another line before that. It says id, comma, title.

**Sammy.** That would explain it. Should we leave that line out of the count?

**Adam.** If you do that I’ll be looking at the wrong line every time you ring me.

## 1:01–1:44 · Read the numbers

**Screen shot · Full-screen insert**

Load [walk-load-the-walk-result.png](../../../assets/illustrations/office-video/walk-load-the-walk-result.png) as @image1.

![Five lines and six lines fit the 32-line limit.](../../../assets/illustrations/office-video/walk-load-the-walk-result.png)

*Cut to @image1 full screen. Hold on the counts as Sammy checks the file size.*

*Adam (@image4) points to the two numbers beside Desk. Sammy (@image2) writes both on a note.*

**Adam.** Have a look at number three. The photograph is nineteen. They’ve spelt the word properly.

**Sammy.** Now how many lines have you got in each file?

**Adam.** Five and six. Can I give you the whole visitor guide as well?

**Sammy.** How long is it?

**Adam.** Do you mean how many pictures or how many lines?

**Sammy.** Good question. Count the lines, including the heading. If somebody’s left a blank line between rooms, count that as well.

## 1:44–2:09 · A limit

*Adam (@image4) scrolls past the last line he can see. Sammy (@image2) points to the limit in the header.*

**Adam.** A lot more than thirty two.

**Sammy.** Keep that one separate. We’ve only made room for thirty two lines in this exercise. If you give it more, it needs to tell you instead of quietly losing the rest of the walk.

[Work through the example](../../../start/computer-to-c/align-lines/06-load-the-walk.md) · [Previous episode](545-which-lift.md) · [Next episode](547-check-gap-positions.md) · [Opening series](index.md)

-->
