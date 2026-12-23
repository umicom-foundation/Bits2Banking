<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/311-reopen-at-reception.md

PURPOSE:
Show how to leave the cursor alone if a saved statement is absent with resume-check.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a file be valid even when I can't open its bookmark?

**Episode 311** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Separate two decisions

*Sara and Sammy look at `resume-check.c` on the office monitor.*

**Sara** “Sammy, I've opened the saved file. It's got the right name and the whole printf statement. Why won't it take me to the prompt?”

**Sammy** “Let's see which version of the program we're looking at. Put the two listings side by side and read line six in the first one.”

## 0:25–1:15 · Compare the sixth line

*Show [Compare the sixth line](../../../assets/illustrations/c-workshop/score-series/mark-42-trace.svg) on @image1. Compare the two statements that occupied the same numbered line.*

**Sara** “Enter three numbers. That's the prompt we saved. In the shorter version line six is already checking the result from scanf. Has the prompt moved somewhere else?”

**Sammy** “Read through the shorter listing. We left the input check in place but took the prompt out. The bookmark can still be read. Which check should fail now?”

**Sara** “Finding the statement. I wouldn't want you to take me to another printf just because it starts the same way. Where was the cursor before we asked?”

## 1:15–2:20 · Check the current selection

*Show [Check the current selection](../../../assets/illustrations/c-workshop/score-series/mark-42-result.svg) on @image1. Show the reply and the selection together before changing the source.*

**Sammy** “On six in the shorter listing. Watch the two replies. The first says we didn't move. The second says where we are. Tell me which statement that actually is.”

**Sara** “The input check. Seeing a six there nearly had me thinking we'd opened the original prompt. Can we tell that the file itself was read successfully?”

**Sammy** “Look at the earlier return in the code. A read error would have stopped us before these two lines were printed. Here we got as far as searching for the saved text.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/42-reopen-at-reception.md) · [Previous episode](310-keep-the-door.md) · [Next episode](312-bookmark-viewer.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can a bookmark be valid but unavailable here?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can a bookmark be valid but unavailable here?

**Episode 311** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate a wrong collection, a missing photo and a successful return without losing the current visit.

## 0:00–0:34 · The wrong book

*Islam (@image3) places three folded notes beside the pocket guide. Sammy (@image2) opens the lift at reception.*

**Islam.** I’ve got three people waiting for photographs. Can we check these quickly without losing the page we’re on?

**Sammy.** Let’s take them in order. Read the first line of that one.

**Islam.** Studio. I’ll send that one to the studio desk then. It’s got seventeen written on it.

**Sammy.** So has the next one. Have a look at the name at the top.

## 0:34–1:11 · The missing picture

**Screen shot · Office display**

Load [note-reopen-at-reception-desk.png](../../../assets/illustrations/office-video/note-reopen-at-reception-desk.png) as @image1.

![The first two notes fail for different reasons.](../../../assets/illustrations/office-video/note-reopen-at-reception-desk.png)

*Show @image1 on the office monitor. Let Islam read the collection names first.*

*Islam (@image3) opens the pocket guide. Sammy (@image2) points to the collection on the second note.*

**Islam.** Reception. Right desk this time. Seventeen. I know that photograph. I’m sure I saw it in the guide yesterday.

**Sammy.** You did. Which guide were you using yesterday?

**Islam.** The big one. This is the copy we hand out at the door. The north lift isn’t in this one.

**Sammy.** Have you still got the ramp ahead of you?

**Islam.** Yes. I haven’t moved at all.

## 1:11–1:39 · A new visit

**Screen shot · Full-screen insert**

Load [note-reopen-at-reception-result.png](../../../assets/illustrations/office-video/note-reopen-at-reception-result.png) as @image1.

![Only the note for 12 opens a new visit in the pocket guide.](../../../assets/illustrations/office-video/note-reopen-at-reception-result.png)

*Cut to @image1 full screen. Reveal the last row after the door opens.*

*Sammy (@image2) hands over the third note. Islam (@image3) reads it and turns to the first page.*

**Islam.** Reception, twelve. I can find that one straight away. West door. Now I’ve lost the ramp on the Forward button.

**Sammy.** Is that what you expected?

**Islam.** Yes. We actually chose a photograph this time. With the other two we couldn’t open anything.

## 1:39–2:11 · A second edition

*Islam (@image3) reaches for the larger guide.*

**Islam.** Before you send that second person away, can I try their note again with this copy?

**Sammy.** Of course. And see if the west door is still on the first page while you’re there.

**Islam.** Page nine now. Same photograph, different page. I’ll write the edition beside the page number so I know which copy to hand over.

[Work through the example](../../../start/computer-to-c/bookmarks/42-reopen-at-reception.md) · [Previous episode](310-keep-the-door.md) · [Next episode](312-bookmark-viewer.md) · [Opening series](index.md)

-->
