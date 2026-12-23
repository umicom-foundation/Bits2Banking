<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/490-last-good-list.md

PURPOSE:
Demonstrate the lesson with keep-reference.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is an unchanged count enough to prove the old entries survived?

**Episode 490** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Save an independent copy

*Adam and Sammy look at `keep-reference.c` on the office monitor.*

**Adam** “The replacement file was rejected. I printed the number of entries before and after and got four both times. How can I tell if one of the titles changed?”

**Sammy** “Load loop-outline.txt first. Make a copy of the complete structure before trying loop-repeat.txt. Find the repeated number in the second file. Which values should you compare after the failed call?”

## 0:25–1:15 · Keep a separate copy

*Show [Keep a separate copy](../../../assets/illustrations/c-workshop/score-series/outline-compare-06-trace.svg) on @image1. Point out the copy made before the second call.*

**Adam** “I'd compare each number and every character of the title. I'd also check their positions because an exchange could leave all the titles present.”

**Sammy** “The saved structure has its own array and title storage. The sequence check compares the count and then every number and title at the same position. The program also checks the reason for the refusal and the row where it occurred.”

**Adam** “Could we just keep a pointer to the original list instead of copying it?”

## 1:15–2:20 · Inspect the refusal and the saved list

*Show [Inspect the refusal and the saved list](../../../assets/illustrations/c-workshop/score-series/outline-compare-06-result.svg) on @image1. Read the row number separately from the result of the check.*

**Sammy** “Point both hands at the same list. Now change the first entry. If you follow either pointer after that change, which version of the first entry would you read?”

**Adam** “Both pointers would show the changed entry. I'd have nothing independent to compare it with. The copy has to exist before I attempt the replacement.”

**Sammy** “In a practice copy, change the first title after the failed call but before the comparison. Keep the count unchanged. You should now see Unchanged 0 and an exit status of one. Undo that change after the check.”

[Follow the written steps](../../../start/computer-to-c/photo-approvals/06-last-good-list.md) · [Previous episode](489-approved-set.md) · [Next episode](491-export-captions.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If a new file is rejected, what’s still on my screen?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If a new file is rejected, what’s still on my screen?

**Episode 490** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a preserved previous list from a newly accepted file.

## 0:00–0:34 · The list looks familiar

*Adam (@image4) leans over the keyboard. Sammy (@image2) reads the name at the top of the screen.*

**Adam.** Sammy, I opened the new file and I can still see all four pictures. Shall I tell them we’ve got it?

**Sammy.** Read the first line on the screen to me.

**Adam.** Rejected. Oh. I was looking at the pictures underneath it.

**Sammy.** That’s an easy mistake to make. Which file is it showing you?

**Adam.** The approved one we had this morning.

## 0:34–1:06 · Follow the two copies

**Screen shot · Office display**

Load [approval-last-good-list-desk.png](../../../assets/illustrations/office-video/approval-last-good-list-desk.png) as @image1.

![The fourth line repeats photo number 44.](../../../assets/illustrations/office-video/approval-last-good-list-desk.png)

*Show @image1 on the office monitor. Trace both occurrences of 44.*

*Sammy (@image2) holds an open folder in one hand. Adam (@image4) puts a new list beside it.*

**Sammy.** I want you to check the new one before you put the old one away. Read the first number.

**Adam.** Forty four. Then eight. Then forty four again. That can’t be right.

**Sammy.** Are you going to put any of those new pages in the old folder?

**Adam.** No. I’ll leave the old folder alone.

## 1:06–1:45 · Read the name

**Screen shot · Full-screen insert**

Load [approval-last-good-list-result.png](../../../assets/illustrations/office-video/approval-last-good-list-result.png) as @image1.

![The program rejects the second file and keeps the previous album in memory.](../../../assets/illustrations/office-video/approval-last-good-list-result.png)

*Cut to @image1 full screen. Pause on the filename in the last line.*

*Adam (@image4) points to the last line. Sammy (@image2) taps the filename on the monitor.*

**Sammy.** When do you change the name at the top?

**Adam.** Once I know the new file opened and I could read the whole thing.

**Sammy.** And if the replacement has four photographs as well?

**Adam.** Looking at the count won’t help me. I need the name.

**Sammy.** And if you want to see forty four again, look it up in the new list. Its place may have changed.

## 1:45–2:08 · Check again

*Sammy (@image2) hands Adam (@image4) the printer’s corrected list. Adam (@image4) turns to the keyboard.*

**Adam.** This one opened. I can see the new name now. Can I print it?

**Sammy.** What else did we check last time?

**Adam.** The numbers and the captions. All I know so far is I can read it.

[Work through the example](../../../start/computer-to-c/photo-approvals/06-last-good-list.md) · [Previous episode](489-approved-set.md) · [Next episode](491-export-captions.md) · [Opening series](index.md)

-->
