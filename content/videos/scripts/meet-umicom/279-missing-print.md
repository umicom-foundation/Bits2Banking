<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/279-missing-print.md

PURPOSE:
Show how to distinguish a missing statement from a file error with absent-statement.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does no result mean the program searched the file?

**Episode 279** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Check the file before the search

*Islam and Sammy look at `absent-statement.c` on the office monitor.*

**Islam** “Sammy, I asked for the line where we prompt for three numbers. It hasn't given me a line. How can I tell whether it even opened the file?”

**Sammy** “Let's try two runs and keep the messages on screen. For the first one, give it the version where we've taken out just the prompt. Leave the line that reads the numbers in place.”

## 0:25–1:15 · Decide which question to ask

*Show [Decide which question to ask](../../../assets/illustrations/c-workshop/score-series/mark-07-trace.svg) on @image1. Follow the branch where no search can take place.*

**Islam** “I can see the input check. There's no message above it. So I know what I'd expect if the program could read this file.”

**Sammy** “Good. Follow the first question in the diagram. We need both listings before we can compare anything. This time we've got them. Now what does the search tell you?”

**Islam** “Prompt absent. And when I ask PowerShell for the exit code I get one. What happens if I forget to put the file name on the command line?”

## 1:15–2:20 · Compare the outcomes

*Show [Compare the outcomes](../../../assets/illustrations/c-workshop/score-series/mark-07-result.svg) on @image1. Compare status 1 with status 2, then use the original file as input.*

**Sammy** “Try it. Look at the wording this time. The program hasn't got the two inputs it needs, so it can't tell us whether the statement is there.”

**Islam** “It says to check the two inputs. The code is two this time. So I'd check my command before I started looking through the C program.”

**Sammy** “Exactly. For one more comparison, give it the original listing. This time the prompt is present. See if you can find its number in the editor before the program shows you.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/07-missing-print.md) · [Previous episode](278-read-the-changes.md) · [Next episode](280-which-guide.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Has someone taken my photograph out of the guide?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Has someone taken my photograph out of the guide?

**Episode 279** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a successful search with no match from a guide that could not be read.

## 0:00–0:36 · A worrying message

*Islam (@image3) comes into the office holding a small folded guide. Sammy (@image2) has the full edition open.*

**Islam.** Sammy, I think we’ve lost one of Sara’s photographs.

**Sammy.** I hope we haven’t. Which one?

**Islam.** The north lift. I’ve looked for seventeen and I can’t find it anywhere in here.

**Sammy.** Can I see what you’re holding? That’s the little guide we give people at the door. Open it out. How many photographs can you see?

**Islam.** Four. I thought it felt a bit thin.

## 0:36–1:12 · Two editions

**Screen shot · Office display**

Load [bookmark-missing-print-desk.png](../../../assets/illustrations/office-video/bookmark-missing-print-desk.png) as @image1.

![Two different photographs occupy page 3 in the two editions.](../../../assets/illustrations/office-video/bookmark-missing-print-desk.png)

*Show @image1 on the office monitor. Keep the guide titles visible while comparing the IDs.*

*Sammy (@image2) places the folded guide under the full one. Islam (@image3) follows the four numbers.*

**Sammy.** There’s twelve, thirty, forty-two and twenty-one. So you were right. It isn’t in this one. Now have a look at page three of the full guide.

**Islam.** There it is. Thank goodness. I’ll tell her it’s still on page three.

**Sammy.** Tell her which guide you mean as well. Have a look at page three in your hand.

**Islam.** Forty-two. Another lift!

## 1:12–1:43 · The third file

**Screen shot · Full-screen insert**

Load [bookmark-missing-print-result.png](../../../assets/illustrations/office-video/bookmark-missing-print-result.png) as @image1.

![The rejected proof has no reliable search result.](../../../assets/illustrations/office-video/bookmark-missing-print-result.png)

*Cut to @image1 full screen. Ask what the third message can tell us.*

*Islam (@image3) points to a refusal on the monitor. Sammy (@image2) draws a line under the filename.*

**Islam.** And this one says repeated number. Should I put that down as missing as well?

**Sammy.** No. That file didn’t open as a usable guide. I can’t tell you whether we’d find seventeen in a corrected copy.

**Islam.** So I should ask for the file to be checked first.

## 1:43–2:12 · A precise message

*Islam (@image3) reads her new message to Sammy (@image2).*

**Islam.** I’ve found the photograph on page three of the full edition. It’s missing from the pocket edition. I’m still waiting for a readable copy of the third one.

**Sammy.** Perfect. Now she knows exactly which one to ask us about.

**Islam.** And we needn’t call the photographer back for another session.

[Work through the example](../../../start/computer-to-c/bookmarks/07-missing-print.md) · [Previous episode](278-read-the-changes.md) · [Next episode](280-which-guide.md) · [Opening series](index.md)

-->
