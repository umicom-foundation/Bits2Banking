<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/480-caption-the-report.md

PURPOSE:
Demonstrate the lesson with arrange-topics.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I ask for the last lesson first?

**Episode 480** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Plan the output order

*Islam and Sammy look at `arrange-topics.c` on the office monitor.*

**Islam** “The outline starts with the while loop. I'd like to read the switch statement first without rearranging the list I loaded. Can I do that?”

**Sammy** “Write 50, 43, 42, 41 in a separate row. Point to the corresponding entry in the original outline for each number. Keep the original entries where they are. What do you need to remember for each position?”

## 0:25–1:15 · Connect each request to a position

*Show [Connect each request to a position](../../../assets/illustrations/c-workshop/score-series/outline-key-20-trace.svg) on @image1. Trace the request for 50 to the last element.*

**Islam** “I could remember the address of each structure. Then I can follow the addresses in a different order without copying any of the titles.”

**Sammy** “The first loop saves a pointer for each successful lookup. A missing number stops the program before any titles are printed. The second loop follows those pointers in request order. The original list stays in course order.”

**Islam** “Couldn't we just print each title as soon as the search finds it?”

## 1:15–2:20 · Read the requested sequence

*Show [Read the requested sequence](../../../assets/illustrations/c-workshop/score-series/outline-key-20-result.svg) on @image1. Compare the final line with the first lesson in the original.*

**Sammy** “Try a request with an unknown number in the third position. If you printed each success straight away, how many lines would be on screen before you noticed the problem?”

**Islam** “Two. I wanted the complete list or a message telling me which number to correct. Checking everything first makes that possible.”

**Sammy** “Replace 42 with 49 in the request. Expect Unknown 49 and status one. Check that the first two titles did not print. Restore 42 and put the numbers in the order you want to read them.”

[Follow the written steps](../../../start/computer-to-c/match-photos/20-caption-the-report.md) · [Previous episode](479-check-the-set.md) · [Next episode](481-swapped-numbers.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which ten o’clock picture shows the entrance?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which ten o’clock picture shows the entrance?

**Episode 480** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Combine a checked report, a numbered sheet and an album without printing a partial set.

## 0:00–0:35 · Back to the meeting

*Sammy (@image2) holds up two prints, both marked ten o’clock. Adam (@image4) and Sara (@image5) look at the screen.*

**Sammy.** Adam, do you remember the question you asked me about these photographs?

**Adam.** Which one was taken at the entrance? They both said ten o’clock. I thought you’d have to look at the pictures.

**Sammy.** At some point somebody did. Sara, show him what you wrote down when you had the prints.

**Sara.** I put the number from the back beside each camera label.

## 0:35–1:08 · Follow the second print

**Screen shot · Office display**

Load [match-caption-the-report-desk.png](../../../assets/illustrations/office-video/match-caption-the-report-desk.png) as @image1.

![The second print uses original line three to find photo 44 and Lift lobby.](../../../assets/illustrations/office-video/match-caption-the-report-desk.png)

*Show @image1 on the office monitor. Trace the line before revealing the caption.*

*Sara (@image5) points to the second print on the monitor. Sammy (@image2) follows the numbers with a pencil.*

**Sammy.** Take the one from camera B. What does that three on the end tell me?

**Adam.** Go back to line three on the original sheet.

**Sara.** Camera B at nine fifty seven. We wrote forty four beside it.

**Sammy.** Now open the guide and find forty four.

**Adam.** Lift lobby. So the other one must be the entrance.

## 1:08–1:37 · Read the captions

**Screen shot · Full-screen insert**

Load [match-caption-the-report-result.png](../../../assets/illustrations/office-video/match-caption-the-report-result.png) as @image1.

![The first 10:00 print is East entry. The other is Lift lobby.](../../../assets/illustrations/office-video/match-caption-the-report-result.png)

*Cut to @image1 full screen. Show both ten o’clock rows together.*

*Sammy (@image2) shows the four captions. Adam (@image4) points at the two identical times.*

**Sammy.** Let’s check it. What number have you got beside camera A at ten o’clock?

**Adam.** Eight. East entry. There you go, Sara, we’ve found it.

**Sara.** I like that you’ve kept the camera letters there. If I cover them both the times look exactly the same.

## 1:37–2:09 · One last check

*Sammy (@image2) hands the two photographs to Sara (@image5). Adam (@image4) turns one over.*

**Sammy.** Before we take these in, what if I’d copied forty four onto the first sleeve and eight onto the other one?

**Adam.** They’re both in the guide. You’d get two answers.

**Sara.** Give me those prints. I want to check what’s actually on the back.

**Sammy.** Good idea. I’ll read from the screen. You read from the print.

[Work through the example](../../../start/computer-to-c/match-photos/20-caption-the-report.md) · [Previous episode](479-check-the-set.md) · [Next episode](481-swapped-numbers.md) · [Opening series](index.md)

-->
