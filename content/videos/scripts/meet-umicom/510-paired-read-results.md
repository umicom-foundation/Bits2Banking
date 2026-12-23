<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/510-paired-read-results.md

PURPOSE:
Demonstrate the lesson with outline-states.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why check for a read error before checking for the end?

**Episode 510** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Reverse the files

*Islam and Sammy look at `outline-states.c` on the office monitor.*

**Islam** “If the left side has reached the end, why bother looking at the result on the right? Haven't we finished?”

**Sammy** “We've finished reading the left file. But what are you about to tell the person comparing them? Let's say the other side reports a read error. Could you say with confidence that the right file is longer?”

## 0:25–1:15 · Decide what the pair means

*Show [Decide what the pair means](../../../assets/illustrations/c-workshop/score-series/text-rows-10-trace.svg) on @image1. Point at the error checks above the end checks.*

**Islam** “No, I haven't actually seen another line. I only know that the read didn't work.”

**Sammy** “Exactly. That's why we look for a read error on either side first. We also check whether either line was rejected. Only then can we tell the difference between two streams ending together and just one of them ending.”

**Islam** “In our example I opened the shorter one first. I can follow the three successful pairs. For the fourth one it says Left ended.”

## 1:15–2:20 · Classify consecutive reads

*Show [Classify consecutive reads](../../../assets/illustrations/c-workshop/score-series/text-rows-10-result.svg) on @image1. Match the fourth result to the shorter file on the left.*

**Sammy** “Look back at the function. What did you have to rule out before you could get to that return? Read the conditions from the top down. That order is part of the decision.”

**Islam** “No read error, neither line rejected and they didn't both end. That leaves a line on the right. What happens if I open the longer file twice?”

**Sammy** “Try it. You should get one more complete pair, then Both ended. Notice that we still haven't had to look at a single character of the two strings.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/10-paired-read-results.md) · [Previous episode](509-an-empty-line.md) · [Next episode](511-point-to-the-column.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we give each outcome a name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we give each outcome a name?

**Episode 510** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a named result to separate matching lines, changed text, endings and input problems.

## 0:00–0:39 · Sammy’s shorthand

*Islam (@image3) comes over to Sammy (@image2)’s desk with a pad. He has written Same, Same, Same, Changed, Same down the margin.*

**Islam.** What are you doing, Sammy? I thought you were going to give me the words.

**Sammy.** I am. I’m working out what to ask the reader for. If I were sitting here with a file in each hand and you were writing the report, what would you like me to say?

**Islam.** Tell me if the two lines are the same. If they’re different, keep them there so I can read them.

## 0:39–1:11 · More than two replies

**Screen shot · Office display**

Load [line-paired-read-results-desk.png](../../../assets/illustrations/office-video/line-paired-read-results-desk.png) as @image1.

![There are five ordinary results. A reader problem has its own result.](../../../assets/illustrations/office-video/line-paired-read-results-desk.png)

*Show @image1 on the office monitor. Cover the last row until both files have ended.*

*Sammy (@image2) shows a pair of lists. Islam (@image3) slides one sheet up to hide the last line.*

**Sammy.** What if one sheet finishes first?

**Islam.** Tell me which one still has something on it.

**Sammy.** And if we’ve both finished?

**Islam.** We can go home.

**Sammy.** We can close the files at least. One more. Suppose the next line won’t fit.

**Islam.** Don’t tell me it’s missing. Tell me you couldn’t read it properly.

## 1:11–1:51 · Listen for a change

**Screen shot · Full-screen insert**

Load [line-paired-read-results-result.png](../../../assets/illustrations/office-video/line-paired-read-results-result.png) as @image1.

![The fourth line changes and the fifth agrees.](../../../assets/illustrations/office-video/line-paired-read-results-result.png)

*Cut to @image1 full screen. Read the final line as well as the highlighted one.*

*Sammy (@image2) points to the list of results. Islam (@image3) follows the line numbers.*

**Islam.** There’s a change on four. What’s that underneath it?

**Sammy.** Same. You asked me last time whether the ramp was right. This time we carried on to find out.

**Islam.** That’s handy. I can tell him to leave that one alone.

**Sammy.** And if you only wanted to see what changed?

**Islam.** You’d carry on checking all of them, but only write on my pad when you’d found a difference.

## 1:51–2:09 · Choose what to show

*Islam (@image3) underlines the fourth line. Sammy (@image2) puts the pad beside the keyboard.*

**Islam.** Could I have the exact place where the writing changes?

**Sammy.** Yes. Once we’ve got two complete lines we can take a closer look at the letters.

[Work through the example](../../../start/computer-to-c/compare-lines/10-paired-read-results.md) · [Previous episode](509-an-empty-line.md) · [Next episode](511-point-to-the-column.md) · [Opening series](index.md)

-->
