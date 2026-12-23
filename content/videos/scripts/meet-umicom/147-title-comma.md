<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/147-title-comma.md

PURPOSE:
Show how to distinguish a quoted comma from a separator with quoted-comma.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why are there two commas but only two fields?

**Episode 147** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Mark where the quotes open and close

*Sara and Sammy look at `quoted-comma.c` on the office monitor.*

**Sara** “Sammy, what if the text I want to save already has a comma in it? Won’t that start another column?”

**Sammy** “Let’s try it with something you’ve already printed. Do you remember the greeting hello, world? I’d like the number one in the first column and that whole greeting in the second.”

## 0:25–1:15 · Trace the two commas

*Show [Trace the two commas](../../../assets/illustrations/c-workshop/score-series/record-31-trace.svg) on @image1. Follow the first quote before pointing at the second comma.*

**Sara** “I can see two commas. The first one comes after the number. The second one’s right in the middle of the greeting.”

**Sammy** “Right. I’ve put quotation marks around the greeting. Start at the one and move across the line. When you reach the first comma, have you passed a quotation mark yet?”

**Sara** “No. So that’s where the first field ends. Then I go past the opening quote. When I reach the next comma, I’m still inside the quotation marks.”

## 1:15–2:20 · Read the two decisions

*Show [Read the two decisions](../../../assets/illustrations/c-workshop/score-series/record-31-result.svg) on @image1. Match the two indices with the text on the first screen.*

**Sammy** “Exactly. Look at the value we’ve called inside. It changes when we pass a quote. That’s enough to follow these two commas in this example. How many fields did we count?”

**Sara** “Two. Let me take the quotes off the greeting. Now both commas should separate fields. I’d expect three.”

**Sammy** “Try it. Remember to keep the quotation marks that belong to the C string itself. We’re changing the text that goes into the file.”

[Follow the written steps](../../../start/computer-to-c/records/31-csv-comma.md) · [Previous episode](146-empty-column.md) · [Next episode](148-two-quote-marks.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does this comma start another column?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does this comma start another column?

**Episode 147** · Target 2:27 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Follow a comma inside a quoted title without splitting it.

## 0:00–0:27 · Please keep the comma

*@image5 carries the original sign to @image2.*

**Sara.** Sammy, would you mind putting the comma back in my title? It’s on the original sign.

**Sammy.** Is that the one that says East, door?

**Sara.** Yes. I asked for two columns and I’ve ended up with three.

**Sammy.** Well, let’s keep your punctuation and see if we can get back to two columns as well.

## 0:27–1:12 · Read the quoted title

**Screen shot · Office display**

Load [csv-quoted.png](../../../assets/illustrations/office-video/csv-quoted.png) as @image1.

![Quoting East, door keeps both words and their comma in one field.](../../../assets/illustrations/office-video/csv-quoted.png)

*Show @image1. @image2 points to the marks before East and after door.*

**Sammy.** On the left, where does the first column finish?

**Sara.** Straight after the eight.

**Sammy.** And if I treat every comma in the same way, where does the next one finish?

**Sara.** After East. That leaves door on its own.

**Sammy.** Now look on the right. I’ll put quotation marks around the whole title. Start at the eight again.

**Sara.** The first comma still ends the number. Then I’ve got the opening mark. So I’m inside the title when I come to the next comma.

## 1:12–1:57 · Give each comma a job

**Screen shot · Full-screen insert**

Load [csv-scan.png](../../../assets/illustrations/office-video/csv-scan.png) as @image1.

![The second comma is punctuation in the quoted title.](../../../assets/illustrations/office-video/csv-scan.png)

*Change @image1 to the trace. @image5 follows the two labels under each row.*

**Sammy.** Exactly. As we go along the line we remember one thing. Are we inside the quotation marks? We start outside. When we see that first mark we change the answer to yes.

**Sara.** And the next comma goes into the title.

**Sammy.** That’s it. Read me the two positions in the second example.

**Sara.** Column two separates the fields. Column eight is text. Wasn’t that comma in column seven a moment ago?

**Sammy.** What did we put in front of the E?

**Sara.** An extra character. The quotation mark.

## 1:57–2:27 · The next photograph

*@image5 places the photograph of Door A beside @image2.*

**Sara.** Well, I’ve got another one for you. The sign on this door actually has quotation marks round the letter A.

**Sammy.** Ah, so now you want to keep the marks as well as the comma.

**Sara.** I’m just trying to show people what’s on the door.

**Sammy.** Quite right. Let’s see how the editor saved it.

[Work through the example](../../../start/computer-to-c/records/31-csv-comma.md) · [Previous episode](146-empty-column.md) · [Next episode](148-two-quote-marks.md) · [Opening series](index.md)

-->
