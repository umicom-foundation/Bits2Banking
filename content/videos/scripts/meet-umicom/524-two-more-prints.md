<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/524-two-more-prints.md

PURPOSE:
Demonstrate the lesson with title-tail.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens when the shorter file has no next title?

**Episode 524** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Count the shared positions

*Islam and Sammy look at `title-tail.c` on the office monitor.*

**Islam** “If we've already read the third title into the right buffer, could it still be there when the next call reaches the end?”

**Sammy** “Some of those bytes may still be in the allocation. That doesn't give us another line. Look at the result for each side before you decide which text you can use. What did we get on the fourth call?”

## 0:25–1:15 · Count the available inputs

*Show [Count the available inputs](../../../assets/illustrations/c-workshop/score-series/wide-text-08-trace.svg) on @image1. Keep the blank position on the right separate from an empty line.*

**Islam** “The left side gave us a line. The right side reached the end. So lesson ninety-three is only on the left.”

**Sammy** “Yes. Follow the branch that checks the right result. Notice which counter we increase. It belongs to the left because that's where the text is. We don't print anything from the old right buffer.”

**Islam** “Why keep going after that? We already know that the files have different lengths.”

## 1:15–2:20 · Read the three counts

*Show [Read the three counts](../../../assets/illustrations/c-workshop/score-series/wide-text-08-result.svg) on @image1. Swap the column labels and ask which count changes.*

**Sammy** “What if there were two more lines on the left? If we stopped now we'd only know about the first one. This program is meant to count all the extra lines, so it carries on until both sides have finished.”

**Islam** “I get three pairs and one on the left. If I swap the inputs, the three stays where it is and the one goes to the right.”

**Sammy** “Try that. Then give both sides the shorter file. Three pairs again, but this time you should have nothing left on either side.”

[Follow the written steps](../../../start/computer-to-c/long-lines/08-two-more-prints.md) · [Previous episode](523-hold-the-short-side.md) · [Next episode](525-last-letter.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Are there any more pictures on the second sheet?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Are there any more pictures on the second sheet?

**Episode 524** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Continue reading the longer file until both streams are finished.

## 0:00–0:31 · Turn the sheet over

*Islam (@image3) brings the proofs back to Sammy (@image2). There is writing on the back of one sheet.*

**Islam.** Before I ring them, did you ask for a photograph of the garden terrace?

**Sammy.** No, I stopped at the ramp. Why?

**Islam.** Somebody has put the terrace on the proof. I nearly missed it because it’s on the back.

**Sammy.** Turn it over again. What’s underneath the terrace?

**Islam.** The luggage room. Where did that come from?

## 0:31–1:06 · Only one side has finished

**Screen shot · Office display**

Load [proofs-two-more-prints-desk.png](../../../assets/illustrations/office-video/proofs-two-more-prints-desk.png) as @image1.

![Two additional lines follow the last approved caption.](../../../assets/illustrations/office-video/proofs-two-more-prints-desk.png)

*Show @image1 on the office monitor. Uncover the luggage room only after line 6 has been read.*

*Sammy (@image2) places the shorter list beside the longer one. Islam (@image3) follows both with a pen.*

**Sammy.** Let’s start with what we know. Up to the ramp the two lists agree. What does our reader say when I ask it for another line?

**Islam.** End of file. But the other one still has a photograph.

**Sammy.** Do we stop there?

**Islam.** No. If you had stopped there I’d still have to ring them back about the luggage room.

## 1:06–1:56 · Two notes

**Screen shot · Full-screen insert**

Load [proofs-two-more-prints-result.png](../../../assets/illustrations/office-video/proofs-two-more-prints-result.png) as @image1.

![The end on both sides stops the loop without adding another position.](../../../assets/illustrations/office-video/proofs-two-more-prints-result.png)

*Cut to @image1 full screen. Pause when both readers have finished.*

*Islam (@image3) writes the line numbers down. Sammy (@image2) points to the total.*

**Islam.** Six and seven. And it says you checked seven positions. You haven’t got seven lines in your file.

**Sammy.** No. We looked five times at a pair and twice at a line with nothing opposite it.

**Islam.** When can you finally stop asking?

**Sammy.** When neither side has another line.

**Islam.** What if they send me the longer list first? Would it still say copy only?

**Sammy.** Which one are you calling the original?

**Islam.** The first one. So those last two would be original only.

**Sammy.** That’s it. Keep the names in order.

## 1:56–2:12 · One more possibility

*Sammy (@image2) puts a blank slip between the last two entries. Islam (@image3) adds a question mark.*

**Islam.** Would that count too?

**Sammy.** Does it take up a line on the proof?

**Islam.** Yes. I’d want to know why there’s a gap there.

[Work through the example](../../../start/computer-to-c/long-lines/08-two-more-prints.md) · [Previous episode](523-hold-the-short-side.md) · [Next episode](525-last-letter.md) · [Opening series](index.md)

-->
