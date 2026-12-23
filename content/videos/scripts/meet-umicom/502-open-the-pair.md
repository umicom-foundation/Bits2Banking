<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/502-open-the-pair.md

PURPOSE:
Demonstrate the lesson with outline-streams.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens if only the first file opens?

**Episode 502** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check the two filenames

*Adam and Sammy look at `outline-streams.c` on the office monitor.*

**Adam** “Do I need to finish reading the first file before I can open the other one?”

**Sammy** “No, Adam. Open the two files in the editor first. The names are almost the same as the ones in our C program. Check the endings. I want to be sure we can find both in the folder where we'll run it.”

## 0:25–1:15 · Follow the two open calls

*Show [Follow the two open calls](../../../assets/illustrations/c-workshop/score-series/text-rows-02-trace.svg) on @image1. Point at the return path after the second open fails.*

**Adam** “I see left and right in the code. Does left contain all the text from the first file?”

**Sammy** “It holds a pointer to a stream. Imagine where the next read will start. At the moment we're at the beginning of each file. Reading a line on the left will move us forward in that file. The position on the right won't change.”

**Adam** “Suppose I leave the extension off the second name. Will it close the first one for me?”

## 1:15–2:20 · Check both closes

*Show [Check both closes](../../../assets/illustrations/c-workshop/score-series/text-rows-02-result.svg) on @image1. Follow both close calls in the source.*

**Sammy** “Look at the second check. If the file didn't open, we show which name caused the trouble. We still have the first stream open. Find where we close it before returning. Now follow the path when both names are correct.”

**Adam** “I get two messages. The first one tells me both opened. The second comes after the two calls to close them.”

**Sammy** “That's it. Try the missing extension in the program and run it again. Read the filename in the error. Correct the spelling before going any further.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/02-open-the-pair.md) · [Previous episode](501-which-line.md) · [Next episode](503-read-the-heading.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we read both files without touching the originals?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we read both files without touching the originals?

**Episode 502** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep a separate position in each file and close both streams.

## 0:00–0:37 · Don’t type it twice

*Sammy (@image2) opens the example from the last conversation. Sara (@image5) sets two printouts by his keyboard.*

**Sara.** Sammy, you’ve typed all the words from both lists in there. What if you spell one of them wrong?

**Sammy.** I’d spend the afternoon looking for a mistake I’d made myself. What would you do?

**Sara.** We’ve already got both files in the folder. Couldn’t you just open them?

**Sammy.** We can. You find the two names and I’ll show you how to keep our place in each one.

## 0:37–1:14 · Two bookmarks

**Screen shot · Office display**

Load [line-open-the-pair-desk.png](../../../assets/illustrations/office-video/line-open-the-pair-desk.png) as @image1.

![Each stream starts at the heading of its own file.](../../../assets/illustrations/office-video/line-open-the-pair-desk.png)

*Show @image1 on the office monitor. Keep a pointer on the first line of each file.*

*Sara (@image5) puts a slip of paper at the top of each list. Sammy (@image2) points to the two names on screen.*

**Sammy.** Suppose I read the first line of my copy. Where’s your slip now?

**Sara.** Still at the top. You haven’t touched mine.

**Sammy.** That’s the idea. Each time we open a file we get a separate way of reading through it. I’ve called this one original and yours copy.

**Sara.** Are you going to save anything over mine?

**Sammy.** No, that little r is for reading.

## 1:14–1:51 · One name is wrong

**Screen shot · Full-screen insert**

Load [line-open-the-pair-result.png](../../../assets/illustrations/office-video/line-open-the-pair-result.png) as @image1.

![If the second file cannot be opened, close the first one.](../../../assets/illustrations/office-video/line-open-the-pair-result.png)

*Cut to @image1 full screen. Cover the second file before following the error path.*

*Sara (@image5) covers the second filename. Sammy (@image2) points to the message underneath it.*

**Sara.** What if you’ve spelt my filename wrong?

**Sammy.** We tell you which one we couldn’t open. Have I finished?

**Sara.** You’ve still got yours open.

**Sammy.** Exactly. We close that before we leave.

**Sara.** What’s the b next to the r for?

**Sammy.** Binary mode. It lets us see just what was saved at the end of a line. You’ll see why in a moment.

## 1:51–2:11 · Back to the desk

*Sara (@image5) uncovers the name and looks at the message. Sammy (@image2) picks up his list.*

**Sara.** Both files open for reading. So they agree?

**Sammy.** I haven’t even read the first word yet. What’s the first thing you can see in both?

**Sara.** The heading. Let’s start with that.

[Work through the example](../../../start/computer-to-c/compare-lines/02-open-the-pair.md) · [Previous episode](501-which-line.md) · [Next episode](503-read-the-heading.md) · [Opening series](index.md)

-->
