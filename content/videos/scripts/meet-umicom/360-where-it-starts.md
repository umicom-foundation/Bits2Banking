<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/360-where-it-starts.md

PURPOSE:
Demonstrate the lesson with match-offset.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does put start at three or four?

**Episode 360** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count the bytes before the match

*Adam and Sammy look at `match-offset.c` on the office monitor.*

**Adam** “I counted the letters in output. The p is the fourth letter, but my program says three. Which number am I supposed to use?”

**Sammy** “Put a mark just before the o in output. Move that mark one place at a time until it's just before the p. Count the moves. Then count the letters up to and including the p.”

## 0:25–1:15 · Count bytes from zero

*Show [Count bytes from zero](../../../assets/illustrations/c-workshop/score-series/fragment-08-trace.svg) on @image1. Move the mark three times, keeping it before p.*

**Adam** “Three moves, four letters. The offset tells me how far to move. The column tells me where the letter appears on this line.”

**Sammy** “An offset measures the distance from the start. Both pointers refer to the same character array when the search succeeds. Subtracting them gives a difference of type ptrdiff_t. The format %td prints that difference.”

**Adam** “What happens if I change the search and there's no p to point to?”

## 1:15–2:20 · Read the same position twice

*Show [Read the same position twice](../../../assets/illustrations/c-workshop/score-series/fragment-08-result.svg) on @image1. Compare both numbers with the p in the first screen.*

**Sammy** “That's why the program checks for a null pointer first. We can only measure this distance after we've found the text. Which position would you show to a reader?”

**Adam** “I'd say column four for this example. In the program I'd use three to reach the p from the start of the array.”

**Sammy** “Search for out. Expect offset zero and column one. Now try sum. You should get the message No match. Follow the early return to see why no subtraction takes place in that case.”

[Follow the written steps](../../../start/computer-to-c/partial-names/08-where-it-starts.md) · [Previous episode](359-lift-anywhere.md) · [Next episode](361-print-the-hit.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does the screen say six when I count seven?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does the screen say six when I count seven?

**Episode 360** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Subtract pointers into the same string to find the distance to the match.

## 0:00–0:34 · A mark on the printout

*Sara (@image5) has circled a letter in the name of a photograph. Sammy (@image2) is writing six underneath it.*

**Sara.** Sammy, I think we’ve been counting different things. I’ve counted that twice and I keep getting seven.

**Sammy.** Show me where you started.

**Sara.** N is one. O is two. R is three. T is four. H is five. I’ve even counted the space this time. And L is seven.

**Sammy.** You’re absolutely right. Leave the circle there. Can I borrow your pen?

## 0:34–1:04 · Count the moves

**Screen shot · Office display**

Load [find-where-it-starts-desk.png](../../../assets/illustrations/office-video/find-where-it-starts-desk.png) as @image1.

![The highlighted letter is the seventh character.](../../../assets/illustrations/office-video/find-where-it-starts-desk.png)

*Show @image1 on the office monitor. Count from the box numbered zero.*

*Sammy (@image2) touches the n and waits. Sara (@image5) puts her finger beside the first box.*

**Sammy.** How many times have I moved the pen so far?

**Sara.** You haven’t. You’ve just put it down.

**Sammy.** So I’ll write zero there. Now count as I move along.

**Sara.** One, two, three, four, five, six. Oh, you’re counting how far you’ve moved.

**Sammy.** Exactly. I started on the first letter.

## 1:04–1:36 · Two correct answers

**Screen shot · Full-screen insert**

Load [find-where-it-starts-result.png](../../../assets/illustrations/office-video/find-where-it-starts-result.png) as @image1.

![Both counts take you to the same l.](../../../assets/illustrations/office-video/find-where-it-starts-result.png)

*Cut to @image1 full screen. Point to 6 and 7 before revealing the letter.*

*Sara (@image5) points to the two lines on the terminal. Sammy (@image2) traces the row of letters again.*

**Sara.** Which number would you put on the screen for someone looking at the photograph?

**Sammy.** I’d probably tell them to look at the seventh character. In the program I can start at the beginning and move six places to reach it.

**Sara.** And both ways I should get the letter L.

## 1:36–2:08 · No position to count from

*Sammy (@image2) hands Sara (@image5) a card marked side ramp.*

**Sammy.** Find lift on this one. How many places do I move?

**Sara.** I can’t give you a number. It isn’t there.

**Sammy.** That’s the first thing I check. I need to know there’s a match before I start measuring anything.

**Sara.** Otherwise if you wrote zero, I’d think you were telling me it was the very first letter.

[Work through the example](../../../start/computer-to-c/partial-names/08-where-it-starts.md) · [Previous episode](359-lift-anywhere.md) · [Next episode](361-print-the-hit.md) · [Opening series](index.md)

-->
