<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/520-widest-print.md

PURPOSE:
Demonstrate the lesson with title-longest.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does a shorter line still have a larger buffer?

**Episode 520** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Label the three columns

*Adam and Sammy look at `title-longest.c` on the office monitor.*

**Adam** “On the third line the length drops to sixty-three but the number beside it is still a hundred and twenty-eight. Is the old text still part of the title?”

**Sammy** “Look at what the two numbers measure. The middle column is the length of the current text. The last column is how much room we've already obtained. When we start another line, which one do we reset?”

## 0:25–1:15 · Trace the growth decisions

*Show [Trace the growth decisions](../../../assets/illustrations/c-workshop/score-series/wide-text-04-trace.svg) on @image1. Mark the byte that triggers growth and the one reserved for zero.*

**Adam** “The length. So we can start writing at the beginning again. The second line needed more space and now the third can use it.”

**Sammy** “That's it. Once the reader reaches the end of the third title it writes a zero. Anything left beyond that point isn't part of the current string. We can keep the extra room for the fourth title.”

**Adam** “If I want to remember the longest one, can I just keep a pointer to that array?”

## 1:15–2:20 · Read size and capacity separately

*Show [Read size and capacity separately](../../../assets/illustrations/c-workshop/score-series/wide-text-04-result.svg) on @image1. Cover the capacity column and identify the longest text first.*

**Sammy** “What will the next read do to the array? It can overwrite the text. It can even move the allocation. Here we only need the position and the length. Those are two numbers we can copy and keep.”

**Adam** “Line two is still the longest. If I wanted the actual title later I'd have to keep a separate copy or read it again.”

**Sammy** “Exactly. Follow the last few lines and find where the program releases the memory after the loop finishes.”

[Follow the written steps](../../../start/computer-to-c/long-lines/04-widest-print.md) · [Previous episode](519-count-the-caption.md) · [Next episode](521-column-on-demand.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which caption needs the most room?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which caption needs the most room?

**Episode 520** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep the first line number when two widths are equal.

## 0:00–0:28 · A call from the designer

*Islam (@image3) puts a printout in front of Sammy (@image2). She has a call on hold.*

**Islam.** They’ve asked me for the longest line so they can try it on the new layout. I’ve got two.

**Sammy.** North corridor and south corridor?

**Islam.** How did you know?

**Sammy.** I took the photographs. I still managed to walk the wrong way when I went back for the tripod.

## 0:28–1:02 · A tie

**Screen shot · Office display**

Load [proofs-widest-print-desk.png](../../../assets/illustrations/office-video/proofs-widest-print-desk.png) as @image1.

![Lines two and three are tied at 30 characters.](../../../assets/illustrations/office-video/proofs-widest-print-desk.png)

*Show @image1 on the office monitor. Align the two thirties and point at the earlier one.*

*Islam (@image3) places one caption underneath the other. Sammy (@image2) lines up the numbers on the left.*

**Islam.** Thirty spaces across. Both of them. Do I send both?

**Sammy.** She only needs one to try the width. Let’s agree we’ll always give her the first one we find. What did we have before the north corridor?

**Islam.** Just the heading. Eight places. North beats that easily.

**Sammy.** Write down the width and the line number alongside it.

## 1:02–1:50 · The small sign

**Screen shot · Full-screen insert**

Load [proofs-widest-print-result.png](../../../assets/illustrations/office-video/proofs-widest-print-result.png) as @image1.

![A strict comparison keeps the first widest line.](../../../assets/illustrations/office-video/proofs-widest-print-result.png)

*Cut to @image1 full screen. Pause over the extra equals sign.*

*Sammy (@image2) points to the greater than sign. Islam (@image3) reads the next measurement.*

**Islam.** South is thirty too. Thirty isn’t greater than thirty. So I leave the pencil where it is.

**Sammy.** Good. What would you change if you wanted the last one instead?

**Islam.** I’d let it replace the answer if they’re equal as well.

**Sammy.** And what about the last line on your sheet?

**Islam.** West exit. That’s a shorter one, so I can leave it alone.

**Sammy.** Tell me something. Did we need to remember all four measurements?

**Islam.** No. Just the best one and where I found it.

## 1:50–2:11 · One photograph

*Islam (@image3) takes the phone off hold. Sammy (@image2) points to the line number.*

**Islam.** I’ll send you line two. That’s photograph sixteen. Can you try it with the number on the front as well?

**Sammy.** I’m glad you remembered that comma. Without it you’d be one place short.

[Work through the example](../../../start/computer-to-c/long-lines/04-widest-print.md) · [Previous episode](519-count-the-caption.md) · [Next episode](521-column-on-demand.md) · [Opening series](index.md)

-->
