<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/149-read-export.md

PURPOSE:
Stage the office conversation “Can we read the editor’s picture list?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
