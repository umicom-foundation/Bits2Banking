<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/193-final-proof.md

PURPOSE:
Show how to write a combined file after checking every position with merge-to-file.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What stops an unresolved score reaching the output file?

**Episode 193** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Locate the first possible write

*Sara and Sammy look at `merge-to-file.c` on the office monitor.*

**Sara** “Sammy, if there's a difference right at the end of the file that we can't settle, will the program already have written the first few rows?”

**Sammy** “Let's find the line that creates the new file. Follow the loop all the way down. Is that call inside the loop or underneath it?”

## 0:25–1:15 · Trace the first position

*Show [Trace the first position](../../../assets/illustrations/c-workshop/score-series/edit-31-trace.svg) on @image1. Follow the first position from the current file to the decision.*

**Sara** “Underneath. So we have to get through every position first. I can see one of the conditions takes us straight out of the program.”

**Sammy** “That's the one we're going to try. First use the reordered file. There are no competing changes in that version. What do you see when the program finishes?”

**Sara** “Checked combined.csv. I'll try the other version now and give it a different output name. It says Review position three. There's no new file in the folder.”

## 1:15–2:20 · Compare the two runs

*Show [Compare the two runs](../../../assets/illustrations/c-workshop/score-series/edit-31-result.svg) on @image1. Trace the early return and leave the second filename visible.*

**Sammy** “Look at the readings for that position. The original says 72. We've got 73 in the current file and 33 coming in. Which line prevented us reaching the save?”

**Sara** “The return just after the message. So if the same thing happened on the very last row, we'd still come out before opening the new file.”

**Sammy** “Exactly. That's why we kept the draft in memory. And the first file you created is still there. Open it separately and check the order as well as that first score.”

[Follow the written steps](../../../start/computer-to-c/editing/31-final-proof.md) · [Previous episode](192-review-cases.md) · [Next episode](194-page-number.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which four pictures are we sending to the printer?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which four pictures are we sending to the printer?

**Episode 193** · Target 2:34 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reconcile two editions, show the complete print order and verify the newly created file.

## 0:00–0:40 · The last call

*Sammy (@image2) puts the phone in the middle of the desk. Sara (@image5) brings the cover. Islam (@image3) has the latest catalogue and Adam (@image4) opens the notes.*

**Sammy.** Before I ring the printer, I’d like each of you to check one thing for me. Sara, what have you got on the front?

**Sara.** West door. The photographer’s confirmed it. The picture number is twelve.

**Sammy.** Lovely. Islam, how many photographs should we have this time?

**Islam.** Four. We’ve put the lift in at the back.

**Sammy.** Adam, which instruction are we still waiting to carry out?

**Adam.** Let me have a look at the notes.

## 0:40–1:20 · Read the whole list

**Screen shot · Office display**

Load [caption-final-proof-desk.png](../../../assets/illustrations/office-video/caption-final-proof-desk.png) as @image1.

![Only the third title changes. The new fourth picture stays in place.](../../../assets/illustrations/office-video/caption-final-proof-desk.png)

*Show @image1 on the office monitor. Hold the complete list while the team read the rows aloud.*

*Adam (@image4) reads across the two columns. Sammy (@image2) asks him to stop at the first difference.*

**Adam.** The first two agree. Here it is. Number eight. The name on the old label still has that comma in it. Sara wanted East entry.

**Sammy.** Have we got it on the new proof?

**Sara.** Yes. And the lift’s still there underneath it.

**Islam.** It’s asking me to type save. Shall I go ahead?

**Sammy.** Read the name of the file first.

**Islam.** Second proof. That’s a new one. Right, I’ll save it.

## 1:20–2:10 · An unexpected question

**Screen shot · Full-screen insert**

Load [caption-final-proof-result.png](../../../assets/illustrations/office-video/caption-final-proof-result.png) as @image1.

![The checked file becomes the input. The program recognises the finished edition.](../../../assets/illustrations/office-video/caption-final-proof-result.png)

*Cut to @image1 full screen. Show the file name moving from the first output to the next input.*

*Sammy (@image2) asks Islam (@image3) to open the new copy as the latest edition.*

**Sammy.** Suppose I walk in tomorrow, see the same instructions on the desk and do the whole job again. What do I get?

**Adam.** Another file exactly the same?

**Islam.** No. Have a look. Latest file already matches.

**Sammy.** Exactly. The program read all three requests again. This time there was nothing left for it to change.

**Sara.** So I don’t have to explain which of two identical copies we meant to send.

**Sammy.** Precisely. You can give the printer one name and one list of photographs to check when he opens it.

## 2:10–2:34 · The handover

*Sara (@image5) puts the four prints in order and passes the cover to Sammy (@image2).*

**Sammy.** Right. The printer’s on the line. Sara, will you tell him what he’s getting?

**Sara.** Four photographs. West door on the cover, then Loading bay, East entry and the lift. And Sammy, please tell him to use the second proof.

[Work through the example](../../../start/computer-to-c/editing/31-final-proof.md) · [Previous episode](192-review-cases.md) · [Opening series](index.md)

[Next episode · Which photograph is on page four?](194-page-number.md)

-->
