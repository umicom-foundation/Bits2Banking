<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/285-save-one-mark.md

PURPOSE:
Show how to save a source bookmark as two lines with write-division.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What do we have to keep when the program closes?

**Episode 285** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Choose the two fields

*Islam and Sammy look at `write-division.c` on the office monitor.*

**Islam** “Sammy, I can go straight to the division while the program's running. If I close this window and come back tomorrow, where will it get that information from?”

**Sammy** “At the moment we'd lose it. Open the structure where we've kept our bookmark. If you had to write down just enough to find that statement again, what would you copy?”

## 0:25–1:15 · Read the file format

*Show [Read the file format](../../../assets/illustrations/c-workshop/score-series/mark-14-trace.svg) on @image1. Trace the two arrays in the structure to the two lines on disk.*

**Islam** “I'd write average dot c so I know which program to look in. Then I'd copy the whole line where we divide by three. Do we need the old number?”

**Sammy** “We've already seen what happens to that number after an edit. Let's write the name on the first line of a new file and the statement on the second. Check the folder first.”

**Islam** “There's nothing called division dash new in here. I can see the letter w where you open the file. What's the x for?”

## 1:15–2:20 · Check the new file

*Show [Check the new file](../../../assets/illustrations/c-workshop/score-series/mark-14-result.svg) on @image1. Open the file after the first run and compare the indentation.*

**Sammy** “It asks for a new file. If that name is already in use, opening it this way should fail. Now read the file back with the PowerShell command on screen.”

**Islam** “There's the name. And there's the division. Even the gap before average is still there. Do we put that gap back when we read it?”

**Sammy** “We keep the spaces as part of the text. I'll put brackets round it in the next display so you can see exactly where the text starts and finishes.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/14-save-one-mark.md) · [Previous episode](284-move-a-bookmark.md) · [Next episode](286-read-one-mark.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What will be left when I close the program?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What will be left when I close the program?

**Episode 285** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create a readable two-line bookmark in a new file and check the last write.

## 0:00–0:38 · Tomorrow’s meeting

*Sara (@image5) sticks a paper bookmark to the monitor. Sammy (@image2) reaches over and straightens it.*

**Sammy.** I thought you wanted the computer to remember that for you.

**Sara.** I do. I’m meeting the photographer first thing tomorrow. If I come in and all I’ve got is a blank screen, at least I’ve still got my piece of paper.

**Sammy.** Leave it there. Let’s see if we can come back tomorrow and find the photograph without looking at your note.

**Sara.** What are you going to save?

## 0:38–1:13 · A very short file

**Screen shot · Office display**

Load [saved-save-one-mark-desk.png](../../../assets/illustrations/office-video/saved-save-one-mark-desk.png) as @image1.

![The file holds the word reception on line 1 and the number 17 on line 2.](../../../assets/illustrations/office-video/saved-save-one-mark-desk.png)

*Show @image1 on the office monitor. Zoom in on the two lines of text.*

*Sammy (@image2) types two lines into a new document. Sara (@image5) reads over his shoulder.*

**Sammy.** Reception on the first line. Seventeen on the second.

**Sara.** You haven’t put the page number down.

**Sammy.** I could, but if they move that photograph again tonight, what good is yesterday’s page number going to be?

**Sara.** All right. What shall we call the file?

**Sammy.** You wanted the reflection in the window. Let’s call it window so you’ll recognise it.

## 1:13–1:42 · After the program finishes

**Screen shot · Full-screen insert**

Load [saved-save-one-mark-result.png](../../../assets/illustrations/office-video/saved-save-one-mark-result.png) as @image1.

![The second attempt does not replace the existing file.](../../../assets/illustrations/office-video/saved-save-one-mark-result.png)

*Cut to @image1 full screen. Leave the two messages side by side for a moment.*

*Sammy (@image2) points to the terminal and waits for Sara (@image5) to open the practice folder.*

**Sara.** The program’s finished. There’s my file. Shall I open it?

**Sammy.** Please do. Read it out before you close the editor.

**Sara.** Reception. Seventeen. Just the two lines. Does that mean I can take my piece of paper away?

**Sammy.** Try running the program again first.

## 1:42–2:11 · The second attempt

*Sara (@image5) reads the new message. Sammy (@image2) points at the file she already has.*

**Sara.** It says it can’t create the file.

**Sammy.** Good. We’ve already got one. I don’t want you to lose today’s note when you sit down here tomorrow.

**Sara.** I’ll leave the paper on the monitor until I’ve seen you open that photograph.

**Sammy.** Good. Bring it along to the meeting as well.

[Work through the example](../../../start/computer-to-c/bookmarks/14-save-one-mark.md) · [Previous episode](284-move-a-bookmark.md) · [Next episode](286-read-one-mark.md) · [Opening series](index.md)

-->
