<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/409-keep-the-good-date.md

PURPOSE:
Demonstrate the lesson with keep-valid-day.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens to my date when a correction fails?

**Episode 409** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Trace the two assignments

*Sara and Sammy look at `keep-valid-day.c` on the office monitor.*

**Sara** “I entered the twenty-ninth of February correctly. Then I tried the thirtieth. If that entry fails, will I have to type the original date again?”

**Sammy** “Write 2024-02-29 beside the variable current. Underneath it, write 2024-02-30 beside candidate. Compare the second day with the length of February in 2024. Which value should we keep?”

## 0:25–1:15 · Keep two separate values

*Show [Keep two separate values](../../../assets/illustrations/c-workshop/score-series/calendar-09-trace.svg) on @image1. Keep the valid date visible while checking the second one.*

**Sara** “We should keep the twenty-ninth. I can see the temporary date is wrong, but it looks as if we've already read all three numbers.”

**Sammy** “parse_day builds a temporary structure. It checks the layout, converts each field and asks valid_day to check the calendar. The assignment through out happens only after those checks succeed. A failed call leaves the previous date alone.”

**Sara** “What would happen if the function wrote each field straight into current as soon as it read it?”

## 1:15–2:20 · Check the date after refusal

*Show [Check the date after refusal](../../../assets/illustrations/c-workshop/score-series/calendar-09-result.svg) on @image1. Read the status and retained date separately.*

**Sammy** “Follow the last assignment in the function. At that point we already know the day is possible. If we wrote the values earlier, what would we have to do after a failure?”

**Sara** “We'd have to put the old date back. It's easier to leave it untouched until we've checked the new one.”

**Sammy** “Change the second request to 2024-04-19. Expect one for acceptance and the new date on the next line. Now try 2024-07-0x. Check that the original February date survives that run.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/09-keep-the-good-date.md) · [Previous episode](408-read-the-digits.md) · [Next episode](410-calendar-cases.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did that mistake change the date we saved?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did that mistake change the date we saved?

**Episode 409** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a replacement in a separate structure before copying it to the original.

## 0:00–0:41 · A pencil correction

*Sammy (@image2) watches as Sara (@image5) uncaps a marker and starts to cross out a date on a photocopy.*

**Sammy.** Just a minute. Are you sure that’s the right date you’re putting on there?

**Sara.** It’s April, I’m sure of that. I’ve got the day on the other side of this piece of paper.

**Sammy.** What have you written so far?

**Sara.** I changed the month. I haven’t touched the day yet.

**Sammy.** And if the phone rings now and you have to go downstairs?

**Sara.** Somebody’s going to read half the old date and half the new one.

## 0:41–1:09 · A space to work

**Screen shot · Office display**

Load [date-keep-the-good-date-desk.png](../../../assets/illustrations/office-video/date-keep-the-good-date-desk.png) as @image1.

![The proposed day is outside April.](../../../assets/illustrations/office-video/date-keep-the-good-date-desk.png)

*Show @image1 on the office monitor. Keep the saved date in sight as Sara writes.*

*Sammy (@image2) slides a blank card across the desk.*

**Sammy.** Try writing the whole correction over here first. What have you got?

**Sara.** Thirty first of April. Oh, I’ve read it upside down. I need to check that.

**Sammy.** While you’re checking, what’s on my original card?

**Sara.** Fourth of March. You haven’t touched a thing.

## 1:09–1:43 · Check the reply

**Screen shot · Full-screen insert**

Load [date-keep-the-good-date-result.png](../../../assets/illustrations/office-video/date-keep-the-good-date-result.png) as @image1.

![Copy the complete date only when all three parts are valid.](../../../assets/illustrations/office-video/date-keep-the-good-date-result.png)

*Cut to @image1 full screen. Show March surviving the first attempt.*

*Sara (@image5) turns the note round and types the date again.*

**Sara.** It’s the third of April. There’s a little line through the middle of that three.

**Sammy.** Put the whole date in. Now read what we kept.

**Sara.** Third of April. When did it change?

**Sammy.** Right at the end. Once I knew the year, the month and the day all made sense, I copied the card.

## 1:43–2:09 · Return the marker

*Sara (@image5) puts the cap on the marker.*

**Sara.** And if the date makes sense but I’ve read the wrong piece of paper?

**Sammy.** I’m glad you asked. The calendar can’t tell us that. We still need to check the photograph number.

**Sara.** I’ll keep the print beside me until we’ve finished the change.

[Work through the example](../../../start/computer-to-c/photo-dates/09-keep-the-good-date.md) · [Previous episode](408-read-the-digits.md) · [Next episode](410-calendar-cases.md) · [Opening series](index.md)

-->
