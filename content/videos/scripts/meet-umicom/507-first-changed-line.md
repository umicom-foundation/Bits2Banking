<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/507-first-changed-line.md

PURPOSE:
Demonstrate the lesson with outline-first-change.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I report a line number I can find in the editor?

**Episode 507** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Use the editor's numbering

*Islam and Sammy look at `outline-first-change.c` on the office monitor.*

**Islam** “Sammy, I want to open the file and go straight to the line that changed. Is that forty-two or two?”

**Sammy** “Which one would you type into the editor's Go to Line box? Look down the left margin. Forty-two is the lesson number in the text. Where is it on the page?”

## 0:25–1:15 · Trace the loop counter

*Show [Trace the loop counter](../../../assets/illustrations/c-workshop/score-series/text-rows-07-trace.svg) on @image1. Keep the line number on screen as you compare the titles.*

**Islam** “On line two. So I need to count the pairs as we read them, even if the first pair agrees.”

**Sammy** “Right. We start our counter at one. Both reads succeed and the strings agree. We reach the end of the loop and the counter goes up by one. Now read the second pair aloud. Stop as soon as the shorter title ends.”

**Islam** “Forty-two, The for. The first file carries on with Loop. Our program prints both lines and gives me a one at the end.”

## 1:15–2:20 · Locate the first changed pair

*Show [Locate the first changed pair](../../../assets/illustrations/c-workshop/score-series/text-rows-07-result.svg) on @image1. Open line two in each file and highlight the missing word.*

**Sammy** “That's the exit status. We've chosen one to tell the caller we found a difference. The line number is printed separately. We can go straight to line two and see what changed.”

**Islam** “Can I say the rest of the file is correct? I can only see one difference on the screen.”

**Sammy** “Look at the break just after the print statements. We stopped there. To see the other path, compare the original file with itself and watch what happens when both reads reach the end.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/07-first-changed-line.md) · [Previous episode](506-read-in-pairs.md) · [Next episode](508-a-shorter-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which line should I read back to the printer?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which line should I read back to the printer?

**Episode 507** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Repeat a pair of reads and report the first difference.

## 0:00–0:36 · The printer calls back

*Islam (@image3) has her phone on speaker. Sammy (@image2) moves his chair so she can see both lists.*

**Islam.** He wants me to read the first line that needs changing. Can I have the words as well as the number this time?

**Sammy.** Of course. Will you do me a favour first? Follow the two lists with your finger while I go through them here.

**Islam.** First line, both headings agree.

**Sammy.** Are you going to tell him about that one?

**Islam.** No, I’ll move down.

## 0:36–1:02 · One more pair

**Screen shot · Office display**

Load [line-first-changed-line-desk.png](../../../assets/illustrations/office-video/line-first-changed-line-desk.png) as @image1.

![The loop stops on line four before reading the ramp caption.](../../../assets/illustrations/office-video/line-first-changed-line-desk.png)

*Show @image1 on the office monitor. Follow the first three matches. Stop at four.*

*Sammy (@image2) follows the next two pairs. Islam (@image3) points at the first different line.*

**Sammy.** How about the entrance?

**Islam.** Both the same. So is the lift. Now wait a minute. Forty four. I’ve got Lift lobby and he’s got Lift.

**Sammy.** That’s where we want to stop. Watch what the program prints for you.

## 1:02–1:48 · Read both versions

**Screen shot · Full-screen insert**

Load [line-first-changed-line-result.png](../../../assets/illustrations/office-video/line-first-changed-line-result.png) as @image1.

![The second line of text ends immediately after Lift.](../../../assets/illustrations/office-video/line-first-changed-line-result.png)

*Cut to @image1 full screen. Pause at the closing bracket after Lift.*

*Islam (@image3) reads from the terminal. Sammy (@image2) points to the closing brackets.*

**Islam.** Line four. Original, forty four, Lift lobby. Copy, forty four, Lift. That’s much easier. You can see exactly where his line ends.

**Sammy.** Do you know whether he’s got the side ramp right?

**Islam.** I can see it on the sheet.

**Sammy.** What if you only had this message?

**Islam.** Then I couldn’t tell you. We stopped as soon as we found something.

**Sammy.** That’s it. We’ve told him exactly what to look at. We haven’t promised him that was the only change.

## 1:48–2:10 · A second correction

*Sammy (@image2) brings up a copy with two changes. Islam (@image3) puts the phone down.*

**Islam.** I know what’s going to happen. I’ll tell him the first change and he’ll ring me back for the rest.

**Sammy.** He might. Let’s keep this version for when you only need the first difference.

[Work through the example](../../../start/computer-to-c/compare-lines/07-first-changed-line.md) · [Previous episode](506-read-in-pairs.md) · [Next episode](508-a-shorter-copy.md) · [Opening series](index.md)

-->
