<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/302-recent-four.md

PURPOSE:
Show how to keep the four most recent selections with four-lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which line drops out when I make a fifth selection?

**Episode 302** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Move the three remaining entries

*Sara and Sammy look at `four-lines.c` on the office monitor.*

**Sara** “Sammy, I've filled all four places and I still need to see the line that prints the result. Which entry will you give up?”

**Sammy** “Let's agree to keep the four most recent selections. Read the ones we've already got from left to right. Which did you ask for first?”

## 0:25–1:15 · Make room for line 11

*Show [Make room for line 11](../../../assets/illustrations/c-workshop/score-series/mark-32-trace.svg) on @image1. Follow the three overlapping entries one place to the left.*

**Sara** “Six, seven, nine and ten. Six was the first, so that one can go. Do I have to copy seven into the space where six was?”

**Sammy** “Yes, and then nine and ten move one place to the left as well. Look at the three places we're copying from and the three we're copying to. Do any overlap?”

**Sara** “Two of them do. The middle of the array belongs to both groups. Is that why you've used memmove here?”

## 1:15–2:20 · Read the retained entries

*Show [Read the retained entries](../../../assets/illustrations/c-workshop/score-series/mark-32-result.svg) on @image1. Check the new first entry and the position of line 11.*

**Sammy** “Exactly. That function allows the two areas to overlap. We ask it to move three elements and give it their total size in bytes. What's free for our next selection?”

**Sara** “The last place, index three. I'll put eleven there. So we should have seven at zero, then nine, ten and eleven.”

**Sammy** “Check those four lines against your list. Now try going back as far as you can. The earliest selection you can reach is seven. The original source still has its prompt on line six.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/32-recent-four.md) · [Previous episode](301-new-direction.md) · [Next episode](303-second-desk.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where can I put a fifth photograph?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where can I put a fifth photograph?

**Episode 302** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Move the retained visits one place left in the correct order.

## 0:00–0:34 · A fifth card

*Adam (@image4) brings another print to the desk. Sammy (@image2) sets down four clips.*

**Adam.** We’re going to need another clip.

**Sammy.** We could do with another desk as well. But we’ve got four places for the last four visits. Which one can you let go?

**Adam.** Twelve. That’s the oldest. I’ll move the others up and put eight at the end.

**Sammy.** Good. Now put the cards back. I want you to try that with a pencil.

## 0:34–1:10 · Copy the wrong way

**Screen shot · Office display**

Load [trail-recent-four-desk.png](../../../assets/illustrations/office-video/trail-recent-four-desk.png) as @image1.

![The next choice is photo 8. The oldest visit is 12.](../../../assets/illustrations/office-video/trail-recent-four-desk.png)

*Show @image1 on the office monitor. Let Adam choose the oldest visit.*

*Sammy (@image2) starts on the right and writes twenty one over seventeen.*

**Adam.** Wait a minute. I was going to put seventeen in the second box. Where’s it gone?

**Sammy.** I’ve just written over it. What would you copy if you carried on like that?

**Adam.** Twenty one, and then twenty one again. I can see why you took the cards away. I could have picked one up and kept it in my hand.

## 1:10–1:39 · Start at the left

**Screen shot · Full-screen insert**

Load [trail-recent-four-result.png](../../../assets/illustrations/office-video/trail-recent-four-result.png) as @image1.

![Copy 30, 17 and 21 in that order, then add 8.](../../../assets/illustrations/office-video/trail-recent-four-result.png)

*Cut to @image1 full screen. Trace each copy to its new place.*

*Adam (@image4) starts again and reads each source number before writing.*

**Adam.** Thirty goes over twelve. Seventeen goes over thirty. Twenty one goes over seventeen. Now I can write eight on the end.

**Sammy.** Check the result. Can you still see all three visits we wanted to keep?

**Adam.** Yes. And they’re in the same order as before.

## 1:39–2:13 · A note on the desk

*Sammy (@image2) shows Adam (@image4) the saved bookmark from the previous lesson.*

**Sammy.** What if somebody asks to see twelve again?

**Adam.** We can still open the photograph. We’ve only stopped showing it in our last four visits. I’ve got the number right here.

**Sammy.** And if I open twelve, what will happen to thirty?

**Adam.** That’s the oldest one now. It’ll go first. I’ll keep the other three and put twelve at the end.

[Work through the example](../../../start/computer-to-c/bookmarks/32-recent-four.md) · [Previous episode](301-new-direction.md) · [Next episode](303-second-desk.md) · [Opening series](index.md)

-->
