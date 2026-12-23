<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/264-check-the-labels.md

PURPOSE:
Show how to check a correction against the reference list with missing-word.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we tell which word is missing just from the duplicate?

**Episode 264** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Compare like with like

*Sara and Sammy look at `missing-word.c` on the office monitor.*

**Sara** “Sammy, I know we've got Alignof on lines two and six. Which one am I supposed to change? They both look exactly right when I look at the spelling.”

**Sammy** “The duplicate tells us one word occurs twice. It doesn't tell us which line to change. What else have we got that we can compare this file with?”

## 0:25–1:15 · Compare the same line

*Show [Compare the same line](../../../assets/illustrations/c-workshop/score-series/lookup-24-trace.svg) on @image1. Follow both columns from line 5 to line 7.*

**Sara** “We've got the seven names we printed when we compared the standards. I saved those in the same order. Can we put them beside this file?”

**Sammy** “Let's do that. Start at the top. Follow each line across and tell me where they stop agreeing.”

**Sara** “The first five are the same. On line six the other file has Static assert. The last line is the same in both. So it's the second copy I need to change.”

## 1:15–2:20 · Read before editing

*Show [Read before editing](../../../assets/illustrations/c-workshop/score-series/lookup-24-result.svg) on @image1. Show the saved correction before running the second command.*

**Sammy** “Right. Save your correction under a different name. Now run the check with the corrected copy. Why do you think I've asked you to check the whole file again?”

**Sara** “Because I've just typed a word with two underscores and a capital letter. I could quite easily have made another mistake. Now it says all seven are present.”

**Sammy** “Exactly. Keep the original file for comparison. Next we'll turn the entire list around and see why comparing the same line numbers won't work in that case.”

[Follow the written steps](../../../start/computer-to-c/lookup/24-check-the-labels.md) · [Previous episode](263-remember-a-line.md) · [Next episode](265-keep-id-and-page.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Will any unused number do?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Will any unused number do?

**Episode 264** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare three approved pairs of IDs and titles with the corrected proof returned by the editor.

## 0:00–0:38 · A spare number

*Adam (@image4) comes back from the printer with two photographs. Sammy (@image2) is looking through the original guide.*

**Adam.** I’ve got the program to accept the file, Sammy. I’ve put ninety-nine beside West door. Nobody’s used that one.

**Sammy.** Have a look on the back of the photograph for me. What’s written there?

**Adam.** Twelve.

**Sammy.** If I rang you next week and asked for a copy of number ninety-nine, which one would you send me?

**Adam.** I see what you mean. I’d have to remember that I’d changed the number.

## 0:38–1:08 · Read the labels

**Screen shot · Office display**

Load [proof-check-the-labels-desk.png](../../../assets/illustrations/office-video/proof-check-the-labels-desk.png) as @image1.

![The approved West door print is 12. The attempt uses 99.](../../../assets/illustrations/office-video/proof-check-the-labels-desk.png)

*Show @image1 on the office monitor. Read across the bottom row, starting with the signed list.*

*Sammy (@image2) puts the three prints in the order requested by the editor. Adam (@image4) turns each one over.*

**Sammy.** Let’s go through them together. Read me the number and tell me what you see on the other side.

**Adam.** Eight, East entry. Thirty, Lift. Twelve, West door.

**Sammy.** Good. I’ve put those pairs in the program. You can check my list against the prints while I open the file.

## 1:08–1:40 · One wrong pair

**Screen shot · Full-screen insert**

Load [proof-check-the-labels-result.png](../../../assets/illustrations/office-video/proof-check-the-labels-result.png) as @image1.

![The editor confirms 12 and all three labels then agree.](../../../assets/illustrations/office-video/proof-check-the-labels-result.png)

*Cut to @image1 full screen. Return to the original label before showing the correction.*

*Adam (@image4) points to the two different numbers beside West door.*

**Adam.** It’s picked up page three this time. So what did my first check actually tell me?

**Sammy.** That it could read the file and you hadn’t used the same number twice. It didn’t have the prints in front of it. We did.

**Adam.** I’ll put the twelve back and try again.

## 1:40–2:09 · Sign the proof

*Sammy (@image2) passes the corrected copy across the desk.*

**Sammy.** Before you sign that, what happens if I’ve spelt West door with a small w?

**Adam.** I’m going to check. The editor asked me for the exact lettering as well.

**Sammy.** Good. That’s a nice little check. Change just the one letter and see which page it asks you to look at.

[Work through the example](../../../start/computer-to-c/lookup/24-check-the-labels.md) · [Previous episode](263-remember-a-line.md) · [Next episode](265-keep-id-and-page.md) · [Opening series](index.md)

-->
