<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/184-editor.md

PURPOSE:
Show how to save a checked copy after editing with edit-score-file.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When is it safe to say the new file matches?

**Episode 184** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Follow the calls

*Sara and Sammy look at `edit-score-file.c` on the office monitor.*

**Sara** “Sammy, can we do the whole thing now? I'd like to see the file we started with, the change we asked for and the one we actually saved.”

**Sammy** “Of course. Let's put them in that order. Here's the original. Before I touch the keyboard, tell me what you're expecting on the last line of the new file.”

## 0:25–1:15 · Trace the three files

*Show [Trace the three files](../../../assets/illustrations/c-workshop/score-series/edit-20-trace.svg) on @image1. Highlight the one field that changes.*

**Sara** “Position three, comma, 33. The first position should stay at 72, even though it's mentioned in the changes. And the middle one should still be 73.”

**Sammy** “Good. Keep those three answers in front of you. Now watch the order of the calls. We read the original, check the requests and apply them to a copy. Here's where we save it.”

**Sara** “I can see the new file in the folder already. What are you waiting for before you print the message?”

## 1:15–2:20 · Check the last row

*Show [Check the last row](../../../assets/illustrations/c-workshop/score-series/edit-20-result.svg) on @image1. Read the last row from the newly opened file.*

**Sammy** “We've finished writing and closed it. Now we open it again, read all three records and compare each one with what we meant to write. There's the message now.”

**Sara** “Let me open it separately as well. One, 72. Two, 73. Three, 33. And the original still finishes with 72.”

**Sammy** “That's exactly what we wanted. One last question. If we'd calculated the wrong answer and saved it perfectly, which check would have caught that? Have a look at the figures you wrote down at the beginning.”

[Follow the written steps](../../../start/computer-to-c/editing/20-editor.md) · [Previous episode](183-read-back.md) · [Next episode](185-three-copies.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we go from the correction slip to the finished file?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we go from the correction slip to the finished file?

**Episode 184** · Target 2:36 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Combine preview, cancellation, exclusive creation and an ordered read-back check.

## 0:00–0:28 · The handover

*Islam (@image3) comes in holding the corrections. Sara (@image5) has the cover. Sammy (@image2) moves away from the keyboard.*

**Sammy.** Right, the keyboard’s yours today. Talk me through it. What have you got?

**Islam.** The original list, two corrections and a name we haven’t used before.

**Sara.** I’ve got the proof the photographer approved.

**Sammy.** Good. Let’s see what the program’s going to do before we let it write anything.

## 0:28–1:11 · Check the middle

**Screen shot · Office display**

Load [caption-editor-desk.png](../../../assets/illustrations/office-video/caption-editor-desk.png) as @image1.

![The middle photo stays the same and the first and last titles change.](../../../assets/illustrations/office-video/caption-editor-desk.png)

*Show @image1 on the office monitor. Have Sara compare the middle line before deciding.*

*Sara (@image5) lays the proof below the display.*

**Sara.** Bay two changes to Loading bay. Door A changes to West door. Where’s the east entrance?

**Islam.** It’s on the proof, in the middle. It hasn’t changed. We’re only seeing the two corrections on the terminal.

**Sammy.** Right. Now do me a favour. Cancel it.

**Islam.** After all that?

**Sammy.** Yes. If you’re going to trust that button I’d like you to see what it does.

**Islam.** Cancelled. I’m looking in the folder and there’s no new file.

## 1:11–2:11 · Run the job again

**Screen shot · Full-screen insert**

Load [caption-editor-result.png](../../../assets/illustrations/office-video/caption-editor-result.png) as @image1.

![Cancel stops before creation. Save reopens the copy and checks all three pictures.](../../../assets/illustrations/office-video/caption-editor-result.png)

*Cut to @image1 full screen. Hold the final file name and the count for five seconds.*

*Islam (@image3) repeats the command and reads the output name aloud.*

**Sammy.** Are you happy with both changes and the name?

**Islam.** Yes. I’ll type save. It says it’s checked three pictures.

**Sara.** There’s our missing picture. Two changes, three pictures.

**Sammy.** And what did the program have to do before it could tell you that?

**Islam.** Close the file, open it again and read the whole thing. Check the names, the numbers and which one’s on the front.

**Sammy.** Exactly.

**Sara.** Does it matter which correction I put first on the slip?

**Sammy.** We’ve just tried that. You asked for twelve first. Have a look at the line the program showed you first.

**Islam.** Five. It’s followed the order of the pictures on the sheet.

## 2:11–2:36 · A last look

*Sara (@image5) holds up the cover and Islam (@image3) checks it against the first row.*

**Sara.** Loading bay on the front. East entrance in the middle. West door at the back.

**Islam.** And we’ve still got the original if the photographer rings again.

**Sammy.** Good. Now I think we can ring the printer back. Who’s got his number?

[Work through the example](../../../start/computer-to-c/editing/20-editor.md) · [Previous episode](183-read-back.md) · [Opening series](index.md)

[Next episode · Who changed the name of the door?](185-three-copies.md)

-->
