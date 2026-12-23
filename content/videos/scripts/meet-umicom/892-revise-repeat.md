<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/892-revise-repeat.md

PURPOSE:
Demonstrate the C example on screen. Read saved integers in a loop and distinguish a failed conversion from end of file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does the reader know when to stop?

**Episode 892** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read saved integers in a loop and distinguish a failed conversion from end of file.

## 0:00–0:35 · Read the file again

*Sammy (@image2) and Islam (@image3) open read.c next to the saved file.*

**Islam.** Sammy, I’ve just noticed something. There’s no three in the condition at the top of this loop. How does it know when to stop?

**Sammy.** Look closely at the question the loop is asking. It’s asking whether we’ve managed to read one integer.

**Islam.** So the one means one number, even though we’ve got three in the file?

## 0:35–1:17 · Read the return value

*Show @image1. Pause at each of the three results.*

![Only a successful conversion contributes to the sum. Zero and EOF end the loop.](../../../assets/illustrations/c-average/scores-read-before.png)

**Sammy.** Exactly. If the read succeeds, we add the score and increase the count. What if the next thing in the file is a letter?

**Islam.** That doesn’t match an integer.

**Sammy.** Right. That conversion can return zero. At the end of the file we get a different result. We check whether we reached the end normally or had trouble reading.

## 1:17–1:52 · Check the result

*Switch @image1 to PowerShell. Islam reads the file before running the new program.*

![The saved scores produce a count of three and a mean displayed as 59.33.](../../../assets/illustrations/c-average/scores-read-after.png)

*Hold the loop condition beside the count check. Reveal the mean only after the clean end and the count agree.*

**Islam.** There are our three scores. Seventy-two, seventy-three and thirty-three. Now I’ll run the reader.

**Sammy.** What did it give you?

**Islam.** Count three and a mean of fifty-nine point three three. That agrees with our first calculation.

**Sammy.** Good. Now imagine the file ended after the second score.

## 1:52–2:15 · A short file

*Point at the separate count check after the loop.*

**Islam.** We could still reach the end normally, but the count would be two.

**Sammy.** A clean end tells us we finished reading. The count tells us how many scores we actually received. We need both answers before we divide.

[Work through the example](../../../start/visitor-revision-c/08-revise-repeat.md) · [Previous episode](891-revise-reopen.md) · [Next episode](893-mean-header.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “That note’s already been dealt with”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# That note’s already been dealt with

**Episode 892** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check that a repeated request is refused without disturbing a previously prepared draft.

## 0:00–0:26 · A familiar piece of paper

*Adam (@image4) hands a note to Sammy (@image2) by the office printer. Islam (@image3) recognises it.*

**Adam.** I found this beside the printer. Adam wants his order changed.

**Islam.** I did that yesterday.

**Adam.** Are you sure? It’s still here.

**Sammy.** Let’s settle it. Adam, would you read me exactly what’s on the note?

**Adam.** Thirty-eight. Change two to four.

## 0:26–1:09 · Two different replies

*Show @image1. Islam holds the old note beside the first column.*

![An old note disagrees with the book. A current note requests the existing quantity.](../../../assets/illustrations/visitor-revision/revise-repeat-start.png)

**Sammy.** We’ve just checked the revised file. What does it say?

**Islam.** Four.

**Sammy.** So does this piece of paper describe what’s in the file today?

**Adam.** No. It says he’s got two.

**Sammy.** Now suppose Adam comes in with an up-to-date slip. It says four and he asks for four. Anything to change?

**Adam.** No. But at least that slip agrees with the file.

## 1:09–1:45 · Check the draft too

*Switch @image1 to PowerShell. Hold on the last line while Sammy points back to the two slips.*

![Old slip: review. Current slip: no change. Draft still agrees with the file.](../../../assets/illustrations/visitor-revision/revise-repeat-result.png)

**Sammy.** Why do you think I’ve added that last check?

**Islam.** Because a program could say it didn’t change anything and still do it.

**Sammy.** Exactly. We’ve put a whole book in the draft before asking each question. We want all three entries back the way we left them.

## 1:45–2:10 · The handover

*Adam writes the receipt number on the handover sheet.*

**Adam.** I’ll tell Adam we’ve got four on thirty-eight and two on seventeen.

**Sammy.** And if he asks how many we’ve printed?

**Islam.** I’ll walk over to the printer and ask.

**Sammy.** Thank you. That’s one thing a receipt can’t tell you.

[Work through the example](../../../start/visitor-revision-c/08-revise-repeat.md) · [Previous episode](891-revise-reopen.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Exactly. Reading to the end and getting all the numbers we expected are two different checks. That’s why we do both.
-->
