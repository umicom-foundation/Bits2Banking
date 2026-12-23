<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/361-print-the-hit.md

PURPOSE:
Demonstrate the lesson with match-width.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the program print verage?

**Episode 361** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read from the pointer

*Sara and Sammy look at `match-width.c` on the office monitor.*

**Sara** “Sammy, I was looking for ver in average. It found the right place, but when I printed the answer I got three extra letters.”

**Sammy** “Put your finger on the v in average. Read from there to the end of the string. Now start at exactly the same place and read just three letters. What changed between the two readings?”

## 0:25–1:15 · Start both readings at v

*Show [Start both readings at v](../../../assets/illustrations/c-workshop/score-series/fragment-09-trace.svg) on @image1. Cover the letters before v, then cover age.*

**Sara** “I stopped earlier the second time. The pointer gives me the starting position, but it doesn't tell me when to stop.”

**Sammy** “With %s, printing continues up to the terminating zero. In %.*s the star supplies a precision, the maximum number of bytes to print. That argument must be an int. We check the length against INT_MAX before converting it.”

**Sara** “I see two arguments after the format on that second line. Which one goes with the star?”

## 1:15–2:20 · Compare two formats

*Show [Compare two formats](../../../assets/illustrations/c-workshop/score-series/fragment-09-result.svg) on @image1. Point out the dot and the star in the source.*

**Sammy** “Read them in order. The converted length fills in the precision. The pointer tells the string conversion where to begin. Can you see any change to the original name?”

**Sara** “No. We didn't put a zero after the r. We gave the print function a limit for this one call.”

**Sammy** “Change ver to age. Both lines should now end in the same three letters. Try ave next. If you see the full name on both lines, check for the dot before the star.”

[Follow the written steps](../../../start/computer-to-c/partial-names/09-print-the-hit.md) · [Previous episode](360-where-it-starts.md) · [Next episode](362-frame-the-match.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I asked for lift. Why did I get the lobby as well?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I asked for lift. Why did I get the lobby as well?

**Episode 361** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the precision in a string conversion to stop printing at the end of a match.

## 0:00–0:37 · Too much information

*Sammy (@image2) is preparing a close-up for the office monitor. Adam (@image4) compares it with a note.*

**Adam.** Sammy, you said you were going to put the four letters we found on the screen.

**Sammy.** I did. There they are.

**Adam.** Yes, and you’ve put lobby on the end as well. I wanted to show which bit we actually searched for.

**Sammy.** All right, let’s find out why you got the rest of it. Where did the search tell me to start?

**Adam.** At the L in lift.

## 0:37–1:10 · Where to stop

**Screen shot · Office display**

Load [find-print-the-hit-desk.png](../../../assets/illustrations/office-video/find-print-the-hit-desk.png) as @image1.

![The space and lobby are outside the match.](../../../assets/illustrations/office-video/find-print-the-hit-desk.png)

*Show @image1 on the office monitor. Point to the end marker after the y.*

*Sammy (@image2) points to the first letter and moves his finger past the space.*

**Sammy.** And when I print a string, what normally tells me to stop?

**Adam.** The zero at the end. That’s after lobby. Can you put one in after lift?

**Sammy.** I could change a writable copy. But we still need the full name. And the text I’m using here is a string literal. We’ll leave that alone.

## 1:10–1:43 · Limit the printing

**Screen shot · Full-screen insert**

Load [find-print-the-hit-result.png](../../../assets/illustrations/office-video/find-print-the-hit-result.png) as @image1.

![The name is unchanged after printing.](../../../assets/illustrations/office-video/find-print-the-hit-result.png)

*Cut to @image1 full screen. Compare the two conversions.*

*Adam (@image4) points to the dot and star on the monitor. Sammy (@image2) holds up four fingers.*

**Sammy.** What if I tell the printing function how much it can show this time?

**Adam.** Four letters. Is that what that little star’s for?

**Sammy.** Yes. I give it the count first and then I tell it where to start.

**Adam.** Lift. That’s what I wanted. Can you show the whole name once more?

## 1:43–2:08 · Check the original

*Sammy (@image2) points to the last line and hands Adam (@image4) the note.*

**Sammy.** There you are. Still lift lobby.

**Adam.** Good. Now I’d like the whole name on one line with a mark around the bit we found.

**Sammy.** Leave that with me. We already know where to start and how many letters to mark.

[Work through the example](../../../start/computer-to-c/partial-names/09-print-the-hit.md) · [Previous episode](360-where-it-starts.md) · [Next episode](362-frame-the-match.md) · [Opening series](index.md)

-->
