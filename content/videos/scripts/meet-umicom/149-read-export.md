<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/149-read-export.md

PURPOSE:
Show how to read a score from two CSV fields with decode-score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# If a field is quoted, does that make it a valid score?

**Episode 149** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Decode the text first

*Adam and Sammy look at `decode-score.c` on the office monitor.*

**Adam** “Sammy, I’ve put quotation marks around that last field exactly as you showed me. Why are you still rejecting the score?”

**Sammy** “Well, let’s take it one step at a time. Look at the second example first. After we’ve taken the outside quotes off, what have we got?”

## 0:25–1:15 · Two separate checks

*Show [Two separate checks](../../../assets/illustrations/c-workshop/score-series/record-33-trace.svg) on @image1. Underline the comma that remains inside the last field.*

**Adam** “Position two and a score of 73. Those are both fine. On the last example I get position three, then three, a comma and another three.”

**Sammy** “Good. Did the comma start another column when you read it?”

**Adam** “No. It was inside the quotes. So it’s part of the text I’ve just read. Oh, I see. We said every character in a score has to be a digit.”

## 1:15–2:20 · Only valid records are displayed

*Show [Only valid records are displayed](../../../assets/illustrations/c-workshop/score-series/record-33-result.svg) on @image1. Point to the two different reasons for refusal.*

**Sammy** “That’s exactly where the second check comes in. We’ve managed to read two fields. Now we have to decide whether we can use those fields to make a score record. Can you see where we call the function from the earlier lesson?”

**Adam** “There it is. We’ve put the position and the score together with the colon and space again. So the same check we wrote before still applies.”

**Sammy** “Yes. Let’s check that upper limit again. Try a hundred and then 101. Quoting the second value won’t change the range we agreed to accept.”

[Follow the written steps](../../../start/computer-to-c/records/33-csv-picture.md) · [Previous episode](148-two-quote-marks.md) · [Next episode](150-caption-round-trip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we read the editor’s picture list?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we read the editor’s picture list?

**Episode 149** · Target 2:28 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the column order, decode a single-line caption and validate both fields.

## 0:00–0:27 · Another importer?

*@image3 opens a CSV export beside @image2.*

**Islam.** Sammy, I’ve saved the picture list the way you asked. Do we have to write all those checks for the picture numbers and the titles again?

**Sammy.** Let’s see. If I handed you the number eight, a colon, a space and the words East, door, could you check that already?

**Islam.** Yes, we did that last week.

## 0:27–1:13 · Get back to familiar text

**Screen shot · Office display**

Load [csv-field.png](../../../assets/illustrations/office-video/csv-field.png) as @image1.

![The decoded title keeps the comma between East and door.](../../../assets/illustrations/office-video/csv-field.png)

*Show @image1. @image2 traces the change from the file to the middle box.*

**Sammy.** Lovely. Start with the row in the file. Which comma can you use straight away?

**Islam.** The first one. We said we’d have just the digits before it.

**Sammy.** Right. Keep the digits and put our usual colon and space after them. Now read the title. Take the outside quotation marks off. Which comma stays?

**Islam.** The one between East and door.

**Sammy.** And there’s the line you said you knew how to check. We can give that to the very same function we used before.

## 1:13–1:58 · A file with a mistake

**Screen shot · Full-screen insert**

Load [csv-checked.png](../../../assets/illustrations/office-video/csv-checked.png) as @image1.

![One file gives three pictures and the other stops at line three.](../../../assets/illustrations/office-video/csv-checked.png)

*Replace @image1 with the two terminal runs. @image3 points to the line numbers.*

**Islam.** Why does the first photograph say line two?

**Sammy.** What did you put on the first line?

**Islam.** The column names. Of course. And there’s Door A on line four with the marks round the A.

**Sammy.** Now try the other file. We left out a closing quotation mark.

**Islam.** It’s printed Bay two and stopped on line three. Can I still see the rest?

**Sammy.** This little reader expects one picture on each line. When a title doesn’t close, we stop there and ask you to look at the file.

## 1:58–2:28 · A preview is only a preview

*@image3 opens the practice copy in the editor.*

**Islam.** So seeing Bay two on the screen doesn’t mean the whole list’s ready.

**Sammy.** That’s right. Wait for the program to finish. Check its result as well as the preview.

**Islam.** I’ll put the closing mark back in this copy and try again.

**Sammy.** Good. And then I’d like you to check what our own writer produces.

[Work through the example](../../../start/computer-to-c/records/33-csv-picture.md) · [Previous episode](148-two-quote-marks.md) · [Next episode](150-caption-round-trip.md) · [Opening series](index.md)

-->
