<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/199-page-cases.md

PURPOSE:
Show how to check all nine moves in a three-row array with row-cases.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Would moving a row back prove the first move worked?

**Episode 199** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Write an independent answer

*Sara and Sammy look at `row-cases.c` on the office monitor.*

**Sara** “Sammy, I've found a quick way to check the move. I'll move the first row to the end, put it back and see if everything looks the same.”

**Sammy** “That's a useful check. Can I try something with you? Imagine I've made a mistake and my function does absolutely nothing. What would your check tell you?”

## 0:25–1:15 · Predict the order independently

*Show [Predict the order independently](../../../assets/illustrations/c-workshop/score-series/edit-38-trace.svg) on @image1. Read the top right cell as a move from row 1 to row 3.*

**Sara** “I'd start with one, two, three. I'd finish with one, two, three. Oh, it would look right even though it hadn't moved a thing.”

**Sammy** “Exactly. Let's write down what we expect immediately after the first move. For the first row going to the end, what order should we get?”

**Sara** “Two, three, one. That's the last entry on the top line. I can see three possible destinations for every starting row. That's nine checks altogether.”

## 1:15–2:20 · Check the failure report

*Show [Check the failure report](../../../assets/illustrations/c-workshop/score-series/edit-38-result.svg) on @image1. Show the single wrong expectation and restore it.*

**Sammy** “And we start each one with the same original table. We check the positions and the scores. Now change just that answer you gave me to one, two, three and run the checks again.”

**Sara** “It says Check one to three. One failure. So it found the exact move where the answer I gave it was wrong.”

**Sammy** “Good. Restore the expected order and build it again. Keep your original idea as an extra check. Just make sure you look at what happened halfway through as well.”

[Follow the written steps](../../../start/computer-to-c/editing/38-page-cases.md) · [Previous episode](198-place-photo.md) · [Next episode](200-visitor-proof.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Would moving it back prove we got it right?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Would moving it back prove we got it right?

**Episode 199** · Target 2:34 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check all sixteen source and destination pairs against an independently constructed order.

## 0:00–0:37 · A test on the desk

*Adam (@image4) slides the lift to the front and then returns it to the back.*

**Adam.** Sammy, I’ve found a quick way of checking this. Move a photograph, put it back, and if we’ve got the original order we know it worked.

**Sammy.** Good. Let me try something. Close your eyes for a second.

**Adam.** All right.

**Sammy.** You can open them now. Are they back in the right order?

**Adam.** Yes. You didn’t touch them, did you?

**Sammy.** I didn’t. And I’ve just passed your test.

## 0:37–1:32 · A different way to check

**Screen shot · Office display**

Load [caption-page-cases-desk.png](../../../assets/illustrations/office-video/caption-page-cases-desk.png) as @image1.

![The lift occupies the second frame before any of the other pictures are placed.](../../../assets/illustrations/office-video/caption-page-cases-desk.png)

*Show @image1 on the office monitor. Pause on the empty frames so the viewer can fill them.*

*Sara (@image5) puts four empty frames in a row. Sammy (@image2) hands her the lift photograph.*

**Sammy.** Put the lift on page two. Now, without moving it again, fill in the spaces from the original list.

**Sara.** West door first. Skip the lift because I’ve already placed it. Then loading bay and east entry.

**Sammy.** Lovely. If Adam gives us a copy the computer’s prepared, we can compare every single page with yours.

**Adam.** And you’ll spot it if the computer’s done nothing.

**Sammy.** Unless I asked it to leave the picture exactly where it was. We need to check that as well.

**Sara.** What about the captions?

**Sammy.** Read them as well. I want the right name under every photograph.

## 1:32–2:14 · Four by four

**Screen shot · Full-screen insert**

Load [caption-page-cases-result.png](../../../assets/illustrations/office-video/caption-page-cases-result.png) as @image1.

![A four by four grid shows four unchanged positions on the diagonal.](../../../assets/illustrations/office-video/caption-page-cases-result.png)

*Cut to @image1 full screen. Follow the diagonal and then the row for 17.*

*Adam (@image4) ticks a square on the monitor for each request while Sammy (@image2) names the pages.*

**Sammy.** Take just the west door. How many pages can I ask for?

**Adam.** Four.

**Sammy.** And how many photographs have we got?

**Sara.** Four. So sixteen requests.

**Sammy.** That’s why there’s a loop inside a loop. One picks the picture. The other tries every page. Each time, we start with the original list.

**Adam.** Why do you go back to the original each time?

**Sammy.** So I can tell you exactly which request went wrong.

## 2:14–2:34 · The diagonal

*Sara (@image5) points across the four matching positions.*

**Sara.** I can see four places where nothing should happen.

**Sammy.** Exactly. Those deserve a check too. Now, how do we know the printer will see the same order we’ve just checked?

[Work through the example](../../../start/computer-to-c/editing/38-page-cases.md) · [Previous episode](198-place-photo.md) · [Next episode](200-visitor-proof.md) · [Opening series](index.md)

-->
