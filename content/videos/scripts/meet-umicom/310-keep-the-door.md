<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/310-keep-the-door.md

PURPOSE:
Show how to check that a second save leaves the first file intact with save-once.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# If saving fails, is the original still there?

**Episode 310** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check what the file contains

*Adam and Sammy look at `save-once.c` on the office monitor.*

**Adam** “Sammy, I've saved the division once. If I try to save the next line using the same file name, how do I know my first bookmark's still there?”

**Sammy** “Start in a folder where that name is unused. We'll save line ten first. Now look at line eleven. Why is that a useful choice for the second attempt?”

## 0:25–1:15 · Check the two attempts

*Show [Check the two attempts](../../../assets/illustrations/c-workshop/score-series/mark-41-trace.svg) on @image1. Underline the identical output filename on both requests.*

**Adam** “It's a different statement. If the second save writes over the first I'll see printf instead of the division. But the name inside the file would still be the same.”

**Sammy** “Exactly. We ask for a new file each time. Once the first save succeeds the name is taken. Look at the first reply. What does it tell us?”

**Adam** “The second save was refused. That's what we wanted. But I still want to open the first file again and check what's in it.”

## 1:15–2:20 · Verify the retained file

*Show [Verify the retained file](../../../assets/illustrations/c-workshop/score-series/mark-41-result.svg) on @image1. Open the file after the check and point to the division.*

**Sammy** “Follow the call that loads the mark. We read both fields back and compare them with the first mark we made. What do you expect each comparison to find?”

**Adam** “Same file label and same division, including those spaces at the beginning. There's a one next to Original kept. Can I run it again?”

**Sammy** “Use a fresh practice folder. If the file is already there at the start, even the first save should fail. Keep the first copy so you can compare it with your next result.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/41-keep-the-door.md) · [Previous episode](309-which-visit.md) · [Next episode](311-reopen-at-reception.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happens if I press Save twice?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens if I press Save twice?

**Episode 310** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the first save, refuse replacement and read back the original number.

## 0:00–0:32 · The second click

*Adam (@image4) moves the mouse towards Save while Sammy (@image2) reads the note on the desk.*

**Adam.** I’ve got two pictures I want to keep. Shall I just press the button twice?

**Sammy.** You could. But show me where you’re going to put the second note.

**Adam.** In the same folder as the first one.

**Sammy.** Fair enough. Under which name?

**Adam.** Oh. You’ve only given me one name. Does that mean I could lose Sara’s photograph?

## 0:32–1:04 · Watch the filename

**Screen shot · Office display**

Load [note-keep-the-door-desk.png](../../../assets/illustrations/office-video/note-keep-the-door-desk.png) as @image1.

![Both attempts ask for the same name.](../../../assets/illustrations/office-video/note-keep-the-door-desk.png)

*Show @image1 on the office monitor. Point out the identical names before the second click.*

*Sammy (@image2) shows the filename beside the picture. Adam (@image4) goes back to the door.*

**Sammy.** First try it with nothing open. Now choose the two pictures and go back to twelve. What’s the message?

**Adam.** Bookmark saved. I’ll go forward to seventeen. I can see the lift. This time it says it can’t create a new note.

**Sammy.** Before we decide why, have a look in the folder.

## 1:04–1:40 · Reopen the note

**Screen shot · Full-screen insert**

Load [note-keep-the-door-result.png](../../../assets/illustrations/office-video/note-keep-the-door-result.png) as @image1.

![Moving to 17 did not replace the saved number 12.](../../../assets/illustrations/office-video/note-keep-the-door-result.png)

*Cut to @image1 full screen. Show Adam reading the note separately.*

*Adam (@image4) opens the text file and reads both lines aloud.*

**Adam.** Reception, twelve. I’m still looking at seventeen on the screen though.

**Sammy.** Exactly. We chose to protect the first file. That’s the reason we asked for a new name. If you got that message in an empty folder, what else could you check?

**Adam.** Whether I’m in the folder I think I’m in. And whether I’m allowed to write there.

## 1:40–2:15 · Leave it for tomorrow

*Sammy (@image2) passes Adam (@image4) a second blank sheet.*

**Sammy.** If you wanted to keep the other picture too, what would you do?

**Adam.** Give the second note its own name. I’ll leave Sara’s one exactly where she expects to find it.

**Sammy.** When you show Sara the result, which number will you read to her?

**Adam.** Twelve. The number I’ve just read from her file. She didn’t ask what I was looking at.

[Work through the example](../../../start/computer-to-c/bookmarks/41-keep-the-door.md) · [Previous episode](309-which-visit.md) · [Next episode](311-reopen-at-reception.md) · [Opening series](index.md)

-->
