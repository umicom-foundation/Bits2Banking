<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/370-two-labels-one-photo.md

PURPOSE:
Demonstrate the lesson with shared-target.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Are these really two different results?

**Episode 370** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check what each field means

*Sara and Sammy look at `shared-target.c` on the office monitor.*

**Sara** “Sammy, I see the number seven twice. We've been careful about duplicate names. Should I remove one of these results?”

**Sammy** “Look up line seven in the average program. One label describes the job, input. Another gives the function name, scanf. Find the letter n in both labels before you look at their numbers.”

## 0:25–1:15 · One line with two labels

*Show [One line with two labels](../../../assets/illustrations/c-workshop/score-series/fragment-18-trace.svg) on @image1. Point to the call and read both labels for it.*

**Sara** “There's an n in input and there's one in scanf. I'd probably type input if I couldn't remember the name of the C function.”

**Sammy** “Each entry has a name and a target line. The name identifies the entry. Two different names can refer to the same statement. A search through the names can return both even though reading either target shows the same code.”

**Sara** “If I made the program skip every number it had already printed, would I still see both spellings?”

## 1:15–2:20 · Read both saved names

*Show [Read both saved names](../../../assets/illustrations/c-workshop/score-series/fragment-18-result.svg) on @image1. Keep the two sevens aligned.*

**Sammy** “No. Think about the heading above the results. If it says matching names, how many rows do you expect? What would change if it said different lines of source code?”

**Sara** “Two names and one line of code. The heading tells me which of those two totals is useful.”

**Sammy** “Try sc instead of n. Only scanf should appear. Then try in. You should see just input. Compare the number beside each result before deciding what you would count.”

[Follow the written steps](../../../start/computer-to-c/partial-names/18-two-labels-one-photo.md) · [Previous episode](369-three-modes.md) · [Next episode](371-ask-the-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why do both answers say seventeen?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why do both answers say seventeen?

**Episode 370** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count different photo numbers without discarding useful names.

## 0:00–0:33 · A request for prints

*Sammy (@image2) has three labels on the monitor. Islam (@image3) is counting the photo paper in the printer.*

**Islam.** Sammy, before you send those through, how many photographs do you actually want?

**Sammy.** I’ve got three names on my screen.

**Islam.** I know. But that’s the same photograph on the first two lines. I took it. I recognise the reflection in the window.

**Sammy.** Let’s see if there’s a way the computer could tell without looking at the photograph.

## 0:33–1:03 · Read the numbers

**Screen shot · Office display**

Load [find-two-labels-one-photo-desk.png](../../../assets/illustrations/office-video/find-two-labels-one-photo-desk.png) as @image1.

![Two names lead to one picture of the north lift.](../../../assets/illustrations/office-video/find-two-labels-one-photo-desk.png)

*Show @image1 on the office monitor. Follow the first two numbers together.*

*Islam (@image3) puts a finger beside each seventeen. Sammy (@image2) covers the words.*

**Islam.** Seventeen, seventeen and nine. So I only need two sheets.

**Sammy.** Right. Now if I took the second name off the screen, would that help?

**Islam.** It might help the printer. It wouldn’t help me. Lift window is the name I remember. The people downstairs call it north lift.

## 1:03–1:35 · Look back along the list

**Screen shot · Full-screen insert**

Load [find-two-labels-one-photo-result.png](../../../assets/illustrations/office-video/find-two-labels-one-photo-result.png) as @image1.

![Keep the three labels available to the reader.](../../../assets/illustrations/office-video/find-two-labels-one-photo-result.png)

*Cut to @image1 full screen. Move 9 into the middle for the second explanation.*

*Sammy (@image2) writes the three numbers in a row and leaves a gap between the two seventeens.*

**Sammy.** Here’s the first one. Have you seen it before?

**Islam.** No. That’s the first sheet. Now I’ve got nine in the middle. That’ll need another sheet.

**Sammy.** And the last one?

**Islam.** Seventeen. If I only look at nine I’ll miss the first seventeen. I need to look all the way back.

## 1:35–2:09 · Check the totals

*Islam (@image3) takes two sheets from the drawer and Sammy (@image2) uncovers the labels.*

**Sammy.** What would you put underneath the list so we don’t have this conversation again tomorrow?

**Islam.** Three names, two photographs. And leave my name for that picture exactly where it is, please.

**Sammy.** Fair enough. You can choose it either way.

**Islam.** And if you’re sending me the file, just send me one copy of seventeen. I can keep both names here.

[Work through the example](../../../start/computer-to-c/partial-names/18-two-labels-one-photo.md) · [Previous episode](369-three-modes.md) · [Next episode](371-ask-the-list.md) · [Opening series](index.md)

-->
