<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/146-empty-column.md

PURPOSE:
Show how to keep empty CSV fields visible with empty-field.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a comma at the end mean the score is zero?

**Episode 146** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count both sides

*Adam and Sammy look at `empty-field.c` on the office monitor.*

**Adam** “Sammy, I’ve found a line with a one followed by a comma. There’s nothing after it. Should I put a zero there?”

**Sammy** “Before you do that, let’s write the two possibilities on separate lines. Look at the one where I’ve actually typed a zero. How many characters can you see after the comma?”

## 0:25–1:15 · Count characters in each field

*Show [Count characters in each field](../../../assets/illustrations/c-workshop/score-series/record-30-trace.svg) on @image1. Point to the digit zero and then to the empty space after the comma.*

**Adam** “One. On the other line there aren’t any. So I know the score on the first one. On the second one I don’t know what it was.”

**Sammy** “Exactly. Let’s see whether the program can tell them apart. Point to the comma. The distance from the beginning tells us how many characters are on the left. Where do I start counting for the right?”

**Adam** “Immediately after it. If that’s already the end of the string, the right side has length zero.”

## 1:15–2:20 · Keep the empty field

*Show [Keep the empty field](../../../assets/illustrations/c-workshop/score-series/record-30-result.svg) on @image1. Compare the lengths of the two incomplete rows.*

**Sammy** “Good. Now take the one off the front as well. If the comma is all I’ve got, how many fields am I looking at?”

**Adam** “I nearly said none. But there’s a place on each side of the comma. They’re both empty.”

**Sammy** “That’s it. We’ll keep those two places separate and let the next check decide what can go in them. Now put the digit zero back and watch just the right length change.”

[Follow the written steps](../../../start/computer-to-c/records/30-csv-empty.md) · [Previous episode](145-caption-columns.md) · [Next episode](147-title-comma.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did the empty caption go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did the empty caption go?

**Episode 146** · Target 2:27 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count empty fields in a plain row without losing their positions.

## 0:00–0:28 · A missing title

*@image4 pulls up a chair as @image2 sorts the proofs.*

**Adam.** Sammy, I’ve found a picture with no title. I was going to leave the comma out until we’ve got one.

**Sammy.** Before you do that, tell me what the comma’s doing for us.

**Adam.** It separates the number from the title.

**Sammy.** Good. If I take it out, how many columns can you see?

**Adam.** Just one.

## 0:28–1:13 · Draw the empty box

**Screen shot · Office display**

Load [csv-empty.png](../../../assets/illustrations/office-video/csv-empty.png) as @image1.

![The second row has no caption and the third has no ID.](../../../assets/illustrations/office-video/csv-empty.png)

*Show @image1. @image2 draws two boxes on paper for @image4.*

**Sammy.** Put the number five in the first box. What goes in the second one?

**Adam.** Nothing yet.

**Sammy.** Now try the other example. There’s nothing before the comma, then we’ve got Bay two.

**Adam.** So that one’s got a title but it hasn’t got a number.

**Sammy.** Exactly. If I just gave you the bits with writing in them, you’d have to guess which box they came from. Let’s put brackets round every field, even when there’s nothing to put between the brackets.

## 1:13–1:57 · Two commas together

**Screen shot · Full-screen insert**

Load [csv-count.png](../../../assets/illustrations/office-video/csv-count.png) as @image1.

![The last example keeps an empty second field and a third field containing Bay 2.](../../../assets/illustrations/office-video/csv-count.png)

*Change @image1 to the bracketed output. @image4 counts pairs on the last line.*

**Adam.** I can see it now. The empty brackets are on different sides.

**Sammy.** Have a look at the last one. I’ve pressed the comma key twice by mistake. How many boxes have I made?

**Adam.** Three. The middle one’s empty.

**Sammy.** And suppose I threw that empty one away?

**Adam.** You’d have five and Bay two. It would look exactly like the first line.

**Sammy.** Right. I’d have hidden the mistake. We want to find it while we can still point to the right place in the file.

## 1:57–2:27 · A comma on the sign

*@image2 turns over the next photograph.*

**Adam.** So can I count the commas and add one?

**Sammy.** For those plain examples, yes. Now read what’s written on this sign.

**Adam.** East, comma, door. That comma’s part of the name.

**Sammy.** Exactly. How are you going to tell me which comma you want to keep?

**Adam.** I think I’ll need those quotation marks.

[Work through the example](../../../start/computer-to-c/records/30-csv-empty.md) · [Previous episode](145-caption-columns.md) · [Next episode](147-title-comma.md) · [Opening series](index.md)

-->
