<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/514-out-of-step.md

PURPOSE:
Demonstrate the lesson with outline-shift.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did three different pairs really need three edits?

**Episode 514** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Align by line number

*Sara and Sammy look at `outline-shift.c` on the office monitor.*

**Sara** “I put in one empty line, Sammy. The report says three different pairs and there's still a line left at the bottom. Have I changed three lessons?”

**Sammy** “Let's leave the files exactly as they are and write down just the lesson numbers. Compare the first two rows across the screen. Where do they begin to differ?”

## 0:25–1:15 · Compare by position

*Show [Compare by position](../../../assets/illustrations/c-workshop/score-series/text-rows-14-trace.svg) on @image1. Keep both columns fixed as you move down one row at a time.*

**Sara** “The first pair is fine. Then I've got forty-two opposite an empty line. Next I have forty-three opposite forty-two. Then fifty opposite forty-three.”

**Sammy** “Keep looking at that last pair. Have we lost lesson fifty from the second file? Follow the right column down just one more row.”

**Sara** “There it is. So the program has compared each line with the line in the same position. It hasn't gone looking for the matching lesson number.”

## 1:15–2:20 · Count the pairs that disagree

*Show [Count the pairs that disagree](../../../assets/illustrations/c-workshop/score-series/text-rows-14-result.svg) on @image1. Trace the same lesson number diagonally across the gap.*

**Sammy** “Exactly. We've asked a very specific question. How many of the pairs we could read had different text? The final line has no partner, so we print it separately. Does that tell us how many edits someone made?”

**Sara** “No. If I draw a line between matching numbers, all the ones after the gap go down one row. The same change explains all three differences.”

**Sammy** “That's a useful check to do before you start rewriting titles. Compare by position when position matters. Use the earlier lookup by lesson number when you're checking whether a title has changed.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/14-out-of-step.md) · [Previous episode](513-a-line-ends.md) · [Next episode](515-which-input.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did somebody really change three captions?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did somebody really change three captions?

**Episode 514** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Report unequal positions without claiming that all later photographs changed.

## 0:00–0:32 · Four complaints

*Adam (@image4) is looking at a list of differences. Sammy (@image2) has the two sheets on the desk.*

**Adam.** Sammy, I only pressed Enter once. How can I possibly have made four mistakes?

**Sammy.** Show me where you pressed it.

**Adam.** Just before the lift. Sara wanted a gap there.

**Sammy.** All right. Don’t change anything yet. Let’s put these two pages together. I’m going to ask you to read straight across, even if it looks odd.

## 0:32–1:17 · Follow the ruler

**Screen shot · Office display**

Load [line-out-of-step-desk.png](../../../assets/illustrations/office-video/line-out-of-step-desk.png) as @image1.

![The lift has moved down one line in the copy.](../../../assets/illustrations/office-video/line-out-of-step-desk.png)

*Show @image1 on the office monitor. Follow 30,Lift diagonally from left to right.*

*Adam (@image4) moves a ruler down the two sheets. Sammy (@image2) puts a pencil against the first lift caption.*

**Adam.** On the left I’ve got the lift. On the right there’s the gap. Next one’s the lobby on the left and the lift on the right.

**Sammy.** Stop there. Where have we just seen that lift before?

**Adam.** One line higher on your page. Oh, they’ve all moved down.

**Sammy.** Let me borrow that pencil. Join the two pictures of the ramp with a line. What do you notice?

**Adam.** That line slopes the same way. They’ve both moved by one place.

## 1:17–1:49 · Count positions

**Screen shot · Full-screen insert**

Load [line-out-of-step-result.png](../../../assets/illustrations/office-video/line-out-of-step-result.png) as @image1.

![Three changed pairs and one extra position follow one inserted line.](../../../assets/illustrations/office-video/line-out-of-step-result.png)

*Cut to @image1 full screen. Keep line six visible while Adam points out line five.*

*Sammy (@image2) points at the last line of the reply. Adam (@image4) moves the right sheet up by one line.*

**Adam.** It says copy only. But you do have the ramp on your sheet. I can see it.

**Sammy.** What line is it on?

**Adam.** Five on yours and six on mine. So the message only tells me what you found at that position.

**Sammy.** Exactly. How many captions did you actually rewrite?

**Adam.** None.

## 1:49–2:10 · Which question matters?

*Sammy (@image2) holds up the printer’s page. Adam (@image4) points to an empty space beneath a picture.*

**Sammy.** If we’re putting words underneath fixed pictures on this page, would you still want to know that the lines had moved?

**Adam.** Definitely. I just wouldn’t tell Sara she’d changed four different captions.

[Work through the example](../../../start/computer-to-c/compare-lines/14-out-of-step.md) · [Previous episode](513-a-line-ends.md) · [Next episode](515-which-input.md) · [Opening series](index.md)

-->
