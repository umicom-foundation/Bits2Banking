<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/413-one-note-per-print.md

PURPOSE:
Demonstrate the lesson with read-ordinal.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a number be in range and still be wrong?

**Episode 413** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check each field

*Adam and Sammy look at `read-ordinal.c` on the office monitor.*

**Adam** “I've written 110 beside the nineteenth of April. How much can we check before we've learnt to calculate the day number ourselves?”

**Sammy** “Read 2024-04-19,110 from left to right. Check the date first. Now consider the second field. What is the smallest possible day number in any year? What's the largest one in 2024?”

## 0:25–1:15 · Check a proposed record

*Show [Check a proposed record](../../../assets/illustrations/c-workshop/score-series/calendar-13-trace.svg) on @image1. Mark the lower and upper boundaries around 110.*

**Adam** “The first day is one and 2024 has three hundred and sixty-six days. A hundred and ten fits somewhere inside that range.”

**Sammy** “parse_row checks the date and reads one to three decimal digits. The number must fall between one and the length of that year. We store it in a member called expected because we still need an independent calculation.”

**Adam** “Would the same check accept the number for the day before? That's only one less than the answer.”

## 1:15–2:20 · Display the two fields

*Show [Display the two fields](../../../assets/illustrations/c-workshop/score-series/calendar-13-result.svg) on @image1. Point to the two spaces that separate the printed fields.*

**Sammy** “It would. Imagine the function accepted every number between one and three hundred and sixty-six. Which question has it answered, and which one have we left for later?”

**Adam** “It knows that number exists in the year. It doesn't know yet whether it belongs to the nineteenth of April.”

**Sammy** “Change 110 to 109. The record still passes the range check. Then try 367. That value is outside the year and the program returns one. Restore the published example before continuing.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/13-one-note-per-print.md) · [Previous episode](412-separate-the-number.md) · [Next episode](414-read-the-insert.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Two dates for photo eight. Which one do we keep?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Two dates for photo eight. Which one do we keep?

**Episode 413** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Accept two different pictures taken on the same day while keeping one date per photo.

## 0:00–0:37 · Two copies of the same day

*Sara (@image5) lays out three slips. Sammy (@image2) picks up the two with matching dates.*

**Sammy.** You’ve given me the third of April twice.

**Sara.** I’ve given you two photographs. Were you expecting me to go back the next morning to take the other one?

**Sammy.** Fair point. Which two have I got?

**Sara.** The entrance and the lobby. I walked through the door and took the second one about five seconds later.

**Sammy.** Then they both belong on the list. What have you got left?

## 0:37–1:18 · Turn the slip over

**Screen shot · Office display**

Load [date-one-note-per-print-desk.png](../../../assets/illustrations/office-video/date-one-note-per-print-desk.png) as @image1.

![The first two photographs share a day. The last repeats a number.](../../../assets/illustrations/office-video/date-one-note-per-print-desk.png)

*Show @image1 on the office monitor. Compare dates first, then cover the date column.*

*Sara (@image5) reads the number on the third slip. Sammy (@image2) points to the first line.*

**Sara.** Eight again. But this one says the fifth of April.

**Sammy.** If you were to type that in now, which date would you expect me to keep?

**Sara.** I’d expect you to stop me. I haven’t even checked who wrote that one.

**Sammy.** Exactly. Which part did you have to compare before you realised you had a problem?

**Sara.** The photograph number. I could have looked at the dates all morning and missed it.

## 1:18–1:45 · Read the original

**Screen shot · Full-screen insert**

Load [date-one-note-per-print-result.png](../../../assets/illustrations/office-video/date-one-note-per-print-result.png) as @image1.

![Keep the first date while the photographer checks the slips.](../../../assets/illustrations/office-video/date-one-note-per-print-result.png)

*Cut to @image1 full screen. Return to the first row for the original date.*

*Sammy (@image2) asks for number eight again. Sara (@image5) points to the day.*

**Sara.** Three. Good. You kept the first one.

**Sammy.** I kept the one you’d already given me. Does that prove the third is the right day?

**Sara.** No. I’ll check the original. If I need to correct it I’ll do that separately.

## 1:45–2:09 · A fourth slip

*Sara (@image5) reaches for a clean sheet.*

**Sara.** I’ve got a whole page of these. Am I going to have to sit here and type them out again?

**Sammy.** If you’ve already got them in a file, let’s read them from there.

**Sara.** Good. I’ll bring the file.

[Work through the example](../../../start/computer-to-c/photo-dates/13-one-note-per-print.md) · [Previous episode](412-separate-the-number.md) · [Next episode](414-read-the-insert.md) · [Opening series](index.md)

-->
