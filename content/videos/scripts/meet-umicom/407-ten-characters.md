<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/407-ten-characters.md

PURPOSE:
Demonstrate the lesson with date-layout.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a ten-character date still be wrong?

**Episode 407** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Mark the separator positions

*Adam and Sammy look at `date-layout.c` on the office monitor.*

**Adam** “I've counted the characters in the date and checked both hyphens. Does that mean I can put it straight into the file?”

**Sammy** “Number the characters of 2024-07-04 from zero to nine. Point to the two hyphens. Compare their positions with the version written with slashes. What do the two strings have in common?”

## 0:25–1:15 · Mark the two separators

*Show [Mark the two separators](../../../assets/illustrations/c-workshop/score-series/calendar-07-trace.svg) on @image1. Count from zero and pause on positions four and seven.*

**Adam** “They both have ten characters and the separators are in the same places. Only the one with hyphens passes this particular test.”

**Sammy** “The first test requires a length of ten. Only then do we inspect positions four and seven. With the logical AND operator a failed condition prevents the later checks from running. This step only checks the length and separators.”

**Adam** “That last line says February the thirtieth passed as well. Is there a mistake in the condition?”

## 1:15–2:20 · Check the limits of this test

*Show [Check the limits of this test](../../../assets/illustrations/c-workshop/score-series/calendar-07-result.svg) on @image1. Read the last result before explaining what it means.*

**Sammy** “Read the name of the variable we're printing. It says layout. Have we asked the program how many days there are in February yet?”

**Adam** “No. We know the fields are in the right places. We still have to read them and check the values.”

**Sammy** “Try 2024-07-0x. It passes the layout test even though x cannot be part of the day. The next step checks the digits. Keep that example to try with the complete reader later.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/07-ten-characters.md) · [Previous episode](406-leap-day.md) · [Next episode](408-read-the-digits.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Would you accept a date with a letter in it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Would you accept a date with a letter in it?

**Episode 407** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Confirm the length and the position of every digit and dash before reading the values.

## 0:00–0:36 · A worn label

*Sammy (@image2) tilts a print towards the window. Sara (@image5) looks over his shoulder.*

**Sara.** You’re going to need your glasses for that one.

**Sammy.** I’ve got them on. Come and read me the month, would you?

**Sara.** Zero four. Unless that’s a capital O. Actually, the more I look at it, the less sure I am.

**Sammy.** I’ve got the original note here. I’ll type one line with a zero and one with the letter. Tell me if you spot it.

## 0:36–1:11 · Ten places

**Screen shot · Office display**

Load [date-ten-characters-desk.png](../../../assets/illustrations/office-video/date-ten-characters-desk.png) as @image1.

![There are ten visible characters in the date.](../../../assets/illustrations/office-video/date-ten-characters-desk.png)

*Show @image1 on the office monitor. Point to the zero under the first digit and count to the dash.*

*Sara (@image5) counts the boxes on the screen. Sammy (@image2) points to the first dash.*

**Sara.** Ten boxes. I’ve counted the two dashes as well.

**Sammy.** Good. If you start with zero, which box am I pointing to?

**Sara.** Four. The other dash is seven.

**Sammy.** What can I put in any of the remaining boxes?

**Sara.** A digit. Anything from zero to nine. I can’t put an O there even if it looks right to me.

## 1:11–1:41 · Read the bottom line

**Screen shot · Full-screen insert**

Load [date-ten-characters-result.png](../../../assets/illustrations/office-video/date-ten-characters-result.png) as @image1.

![A calendar check still has to catch 31 April.](../../../assets/illustrations/office-video/date-ten-characters-result.png)

*Cut to @image1 full screen. Reveal the last line after the others.*

*Sammy (@image2) uncovers the final result. Sara (@image5) reaches for the April diary.*

**Sara.** Hold on. You’ve let the thirty first of April through again.

**Sammy.** Read the heading. What did I ask you to check?

**Sara.** Whether the writing fits the boxes.

**Sammy.** Does it?

**Sara.** Yes. It’s a terrible date, but all the figures are sitting exactly where you wanted them.

## 1:41–2:10 · A second check

*Sammy (@image2) circles the two figures at the end.*

**Sammy.** Then let’s turn those last two characters into a number. What do you want me to do with the three?

**Sara.** Give it the tens place. Otherwise we’re going to end up with four.

**Sammy.** And that would put the photograph nearly a month earlier. Show me how you’d do it.

[Work through the example](../../../start/computer-to-c/photo-dates/07-ten-characters.md) · [Previous episode](406-leap-day.md) · [Next episode](408-read-the-digits.md) · [Opening series](index.md)

-->
