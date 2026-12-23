<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/290-check-replies.md

PURPOSE:
Show how to check the reply and the destination with check-destination.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a failed search leave a valid number on screen?

**Episode 290** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Distinguish a result from a previous value

*Sara and Sammy look at `check-destination.c` on the office monitor.*

**Sara** “Sammy, I've just got a seven back. That's a perfectly good line in this file. Why are you saying the search failed?”

**Sammy** “Have a look at the value we put there before calling the function. We started on the input check. What number did we give it?”

## 0:25–1:15 · Keep two measurements

*Show [Keep two measurements](../../../assets/illustrations/c-workshop/score-series/mark-19-trace.svg) on @image1. Read the column titles before discussing either number.*

**Sara** “Seven. So if the search never touched that number I'd still see seven. How do I find out whether it actually gave me a new answer?”

**Sammy** “Follow the return value as well. This function tells us whether it found a unique match. It only writes to the destination when it has one. Read the first result from the left.”

**Sara** “Other, zero at seven. The name didn't agree, so the zero tells me I can't use seven as the answer to this search.”

## 1:15–2:20 · Check both replies

*Show [Check both replies](../../../assets/illustrations/c-workshop/score-series/mark-19-result.svg) on @image1. Point to the unchanged seven and then the successful eleven.*

**Sammy** “Now try the label that belongs to the average program. We're using the revised listing and looking for the division. Which number should appear beside the reply this time?”

**Sara** “Eleven. And there's a one in front of it. Would it still say one if I looked for the input check and it stayed on seven?”

**Sammy** “Yes, provided that statement had one match. A successful search can take you straight back to where you were. That's why comparing the old and new numbers alone wouldn't answer your question.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/19-check-replies.md) · [Previous episode](289-reopen-photo.md) · [Next episode](291-read-the-walk.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can a program give the right warning and still be wrong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can a program give the right warning and still be wrong?

**Episode 290** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare each actual reply and retained ID with a prediction made before the run.

## 0:00–0:22 · A very short report

*Adam (@image4) shows Sammy (@image2) one line of output and reaches for his notebook.*

**Adam.** Differences zero. That was quick. Do we finish early today?

**Sammy.** Just a minute, Adam. How do you know it checked anything?

**Adam.** Well, you wrote the program.

**Sammy.** That’s a very good reason to check it.

## 0:22–0:58 · Write a prediction

**Screen shot · Office display**

Load [saved-check-replies-desk.png](../../../assets/illustrations/office-video/saved-check-replies-desk.png) as @image1.

![Both the reply and the final number matter.](../../../assets/illustrations/office-video/saved-check-replies-desk.png)

*Show @image1 on the office monitor. Wait for Adam to write both entries.*

*Sammy (@image2) gives Adam (@image4) the note with an extra number. Adam (@image4) writes the reply beside it.*

**Sammy.** You’ve got photograph thirty open. Read that note and tell me what you’d expect.

**Adam.** It should complain about the third line. And I should still be looking at thirty.

**Sammy.** Right. Write both answers down. Now change the second answer to seventeen. Leave the actual bookmark alone.

**Adam.** So I’m deliberately giving it the wrong answer?

**Sammy.** Yes. Let’s see whether it notices.

## 0:58–1:27 · Catch one difference

**Screen shot · Full-screen insert**

Load [saved-check-replies-result.png](../../../assets/illustrations/office-video/saved-check-replies-result.png) as @image1.

![One deliberate difference in the second field is reported.](../../../assets/illustrations/office-video/saved-check-replies-result.png)

*Cut to @image1 full screen. Cover both numbers until Adam has compared the text.*

*Adam (@image4) rebuilds his example. Sammy (@image2) puts a finger between the two results.*

**Adam.** Check line three on both sides. And there’s the difference. I said seventeen. It kept thirty.

**Sammy.** If we’d only compared the warnings, would you have seen that?

**Adam.** No. And if I’d changed the actual file as well, I’d be wondering which change caused it.

## 1:27–2:12 · A clean start

*Adam (@image4) restores thirty in the answer sheet.*

**Adam.** If someone else runs this tomorrow and they’ve forgotten to create the little file, will they get the same answer?

**Sammy.** They’ll see the name of the file and a message about access. I’d check the folder first.

**Adam.** Can I put the good file first?

**Sammy.** Yes. Each question starts with thirty again. You can even reverse the whole list.

**Sammy.** What should the report say once you’ve put all four correct answers back?

**Adam.** No differences. I’ll do that. Then can we finish early?

[Work through the example](../../../start/computer-to-c/bookmarks/19-check-replies.md) · [Previous episode](289-reopen-photo.md) · [Next episode](291-read-the-walk.md) · [Opening series](index.md)

-->
