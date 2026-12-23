<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/278-read-the-changes.md

PURPOSE:
Show how to handle two identical statements with ambiguous-line.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if both lines match exactly?

**Episode 278** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check for a second match

*Sara and Sammy look at `ambiguous-line.c` on the office monitor.*

**Sara** “Sammy, I can see the same addition on two lines. Your search said the first one was right a moment ago. What's it going to say now?”

**Sammy** “Let's do the comparison ourselves. Take the line from the original program and lay it alongside line nine. Is there anything in the saved text that rules this line out?”

## 0:25–1:15 · Read both matches

*Show [Read both matches](../../../assets/illustrations/c-workshop/score-series/mark-06-trace.svg) on @image1. Stop after the first sum and ask what the next line might contain.*

**Sara** “No. Even the spaces at the beginning are the same. And if I move down to ten, I could say exactly the same thing again.”

**Sammy** “There you are. We have two matches and one place to put the answer. I set that destination to zero before the call. What number would you expect to see there afterwards?”

**Sara** “If it picks the first one, nine. If it picks the last one, ten. But either way I'd have to go and check what it picked.”

## 1:15–2:20 · Check the unchanged number

*Show [Check the unchanged number](../../../assets/illustrations/c-workshop/score-series/mark-06-result.svg) on @image1. Show the flag and number separately before revealing the exit status.*

**Sammy** “Look at the terminal. The one after Ambiguous answers a yes or no question. Yes, we found more than one. Now read the number under it.”

**Sara** “Zero. So we haven't selected either. Why does PowerShell show zero again when you ask whether the program worked?”

**Sammy** “This exercise checks that we recognise the duplicate and leave the destination alone. That's exactly what we asked it to do. The second zero tells us that check succeeded.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/06-read-the-changes.md) · [Previous episode](277-return-a-page.md) · [Next episode](279-missing-print.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did the photograph move, or did somebody rename it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the photograph move, or did somebody rename it?

**Episode 278** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Make two independent decisions about an old bookmark and a new match.

## 0:00–0:37 · The pencil marks

*Sara (@image5) puts two pencils down beside the keyboard. Sammy (@image2) opens the earlier edition.*

**Sara.** Sammy, if a picture moves, put a tick in this column for me. If you’ve changed the wording, put a tick in the next one.

**Sammy.** What do I put against seventeen?

**Sara.** Both.

**Sammy.** That’s where I’ve gone wrong. I’ve ticked the first one and gone straight on to the next photograph.

**Sara.** I’m glad I asked. I’d have sent them the old caption on the right page.

## 0:37–1:09 · Three different replies

**Screen shot · Office display**

Load [bookmark-read-the-changes-desk.png](../../../assets/illustrations/office-video/bookmark-read-the-changes-desk.png) as @image1.

![Picture 42 moved and picture 17 both moved and changed its caption.](../../../assets/illustrations/office-video/bookmark-read-the-changes-desk.png)

*Show @image1 on the office monitor. Cover the right column for a moment.*

*Sammy (@image2) lines up three picture numbers in the margin. Sara (@image5) checks each one in the two editions.*

**Sammy.** Let’s do the easy one first. Thirty.

**Sara.** Page two in both copies. It still says Lift. Leave both boxes clear.

**Sammy.** Forty-two?

**Sara.** That’s changed from five to four. Still the same small letter at the beginning. One tick.

**Sammy.** And seventeen?

**Sara.** Four to three. Lift to North lift. I need both ticks there.

## 1:09–1:42 · Ask twice

**Screen shot · Full-screen insert**

Load [bookmark-read-the-changes-result.png](../../../assets/illustrations/office-video/bookmark-read-the-changes-result.png) as @image1.

![The new slip contains page 3 and the caption North lift.](../../../assets/illustrations/office-video/bookmark-read-the-changes-result.png)

*Cut to @image1 full screen. Read the page first, then the new words.*

*Sammy (@image2) reads the two questions off the screen. Sara (@image5) covers the second column with her hand.*

**Sammy.** Now if I cover the second column, can you tell me which captions to change just by looking at the first?

**Sara.** No, because forty-two and seventeen have both moved. I need to look at the words as well.

**Sammy.** Exactly. Give each question its own answer. Then we can use either one later.

## 1:42–2:10 · A new photograph

*Sara (@image5) slides another print underneath the first three.*

**Sara.** I’ve got one more. Sixty-eight.

**Sammy.** Have you got the old copy of that one?

**Sara.** There isn’t one. I took it yesterday.

**Sammy.** In that case we can’t compare them. We need to say that as well.

**Sara.** I’ll put new photograph in the margin and keep those two boxes clear.

[Work through the example](../../../start/computer-to-c/bookmarks/06-read-the-changes.md) · [Previous episode](277-return-a-page.md) · [Next episode](279-missing-print.md) · [Opening series](index.md)

-->
