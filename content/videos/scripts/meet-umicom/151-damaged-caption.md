<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/151-damaged-caption.md

PURPOSE:
Show how to test malformed CSV records with malformed.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Could a reader reject every row and still pass our test?

**Episode 151** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Change one part at a time

*Islam and Sammy look at `malformed.c` on the office monitor.*

**Islam** “Sammy, I’ve tried eight different mistakes. The program turned down every one of them. Can we say the reader works now?”

**Sammy** “Let me ask you something. Suppose I replaced that whole reader with a function that just said no every time you called it. How many of your eight checks would complain?”

## 0:25–1:15 · Test rejection and acceptance

*Show [Test rejection and acceptance](../../../assets/illustrations/c-workshop/score-series/record-35-trace.svg) on @image1. Pause at the one row that must be accepted.*

**Islam** “None of them. Oh, I see what you mean. I haven’t tried anything it should accept.”

**Sammy** “Exactly. Let’s take the very first example. Read it carefully. There’s an opening quote before 72. What’s missing after the two?”

**Islam** “The closing quote. So I can make the smallest possible change to that example and use it for the one I want the reader to accept.”

## 1:15–2:20 · Check the test itself

*Show [Check the test itself](../../../assets/illustrations/c-workshop/score-series/record-35-result.svg) on @image1. Ask which prediction disagrees with the changed example.*

**Sammy** “Good. And what should we find in the record afterwards? I want you to check the actual numbers as well as the answer from the function.”

**Islam** “Position one and a score of 72. On the examples we refused, we started with two and 73. Those two values should still be there.”

**Sammy** “That’s it. Now we’ve got checks for both decisions. Try changing the last good input to 101 while leaving the prediction alone. You ought to see one failure. Then put the original example back and check the count again.”

[Follow the written steps](../../../start/computer-to-c/records/35-csv-reject.md) · [Previous episode](150-caption-round-trip.md) · [Next episode](152-file-or-row.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Would our reader notice a damaged caption?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Would our reader notice a damaged caption?

**Episode 151** · Target 2:28 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a hand-written table of valid and invalid CSV rows and the retained picture.

## 0:00–0:26 · What haven’t we tried?

*@image5 sits beside @image2 and opens yesterday’s example.*

**Sara.** Sammy, I’ve just tried the four pictures again. They all came back exactly the way we put them in. Are we finished?

**Sammy.** Well, tell me something. Will our writer ever forget to put quotation marks round that title with a comma in it?

**Sara.** I hope it won’t.

**Sammy.** Then how will we test that mistake?

## 0:26–1:12 · Type the mistake yourself

**Screen shot · Office display**

Load [reject-fields.png](../../../assets/illustrations/office-video/reject-fields.png) as @image1.

![The unquoted comma produces a third field.](../../../assets/illustrations/office-video/reject-fields.png)

*Show @image1. @image2 points to the two versions of the title.*

**Sara.** I could type it myself. Leave the quotation marks off.

**Sammy.** Lovely. Before you run anything, what do you expect to see?

**Sara.** On the left I’ve got picture eight. The title says East, door. On the right I’ve got an extra field, so I’d expect the program to refuse it.

**Sammy.** Now suppose I told you the program refused it and we’d still got picture eight on the screen. Would you be happy with that?

**Sara.** What was on the screen before we started?

## 1:12–1:57 · Start from a known picture

**Screen shot · Full-screen insert**

Load [reject-proof.png](../../../assets/illustrations/office-video/reject-proof.png) as @image1.

![Refused input leaves the ID and title of Studio in place.](../../../assets/illustrations/office-video/reject-proof.png)

*Replace @image1 with the expected results. @image5 reads across case two.*

**Sammy.** Good question. I’ll put Studio on the screen at the start of every check. Number forty two. Now do that second one for me.

**Sara.** The program should refuse it and leave Studio where it is.

**Sammy.** Exactly. We’ll write that down beside the example. The answer we expect, the picture number and the title.

**Sara.** So when I see eleven rows and zero failures it doesn’t mean you’ve let all eleven through.

**Sammy.** Quite right. Some of those checks only pass if the program turns the picture down.

## 1:57–2:28 · Swap the input

*@image2 offers the keyboard to @image5.*

**Sara.** I’ll put the quotation marks back on the second one and leave the answers alone.

**Sammy.** What do you expect?

**Sara.** Case two should complain. If it doesn’t, I’ll want to know why.

**Sammy.** Good. Then put the broken one back. That’s the example the writer wouldn’t have given us in the first place.

[Work through the example](../../../start/computer-to-c/records/35-csv-reject.md) · [Previous episode](150-caption-round-trip.md) · [Next episode](152-file-or-row.md) · [Opening series](index.md)

-->
