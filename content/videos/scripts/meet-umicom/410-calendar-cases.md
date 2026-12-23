<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/410-calendar-cases.md

PURPOSE:
Demonstrate the lesson with verify-calendar.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I check the reader without typing every date again?

**Episode 410** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Make an answer column

*Adam and Sammy look at `verify-calendar.c` on the office monitor.*

**Adam** “I've tried a leap day and it works. If I change the reader tomorrow, how can I check all those other dates again?”

**Sammy** “Write down the six inputs from the program. Put a one beside each date you expect to accept and a zero beside the rest. Decide those answers from the calendar before reading the function.”

## 0:25–1:15 · Predict the reader response

*Show [Predict the reader response](../../../assets/illustrations/c-workshop/score-series/calendar-10-trace.svg) on @image1. Ask what changes between the two leap-day requests.*

**Adam** “I accepted the first two. February the twenty-ninth is fine in 2024 but I crossed it out in 2025. I also rejected the zero month.”

**Sammy** “Each structure pairs a string with an expected result. The loop calls parse_day once for each row and prints the input only when the two answers differ. The counter records how many cases need attention.”

**Adam** “Why is the screen so short? I was expecting a line for every date we checked.”

## 1:15–2:20 · Read the failure count

*Show [Read the failure count](../../../assets/illustrations/c-workshop/score-series/calendar-10-result.svg) on @image1. Explain why none of the six dates is printed.*

**Sammy** “Look at the condition immediately above the print call. When the expected answer matches the actual one there's nothing to report for that row. What does the final zero tell us?”

**Adam** “All six checks agreed. It doesn't tell us that every possible input has been covered.”

**Sammy** “Change the expected value for 2025-02-29 to one. The program should print that date and report one failure. Restore the zero after checking that the test can actually report a disagreement.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/10-calendar-cases.md) · [Previous episode](409-keep-the-good-date.md) · [Next episode](411-which-print-first.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How would we catch a mistake that only happens in February?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How would we catch a mistake that only happens in February?

**Episode 410** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a table of predictions to detect a change in date handling.

## 0:00–0:32 · A quiet month

*Adam (@image4) has filled a page with dates. Sammy (@image2) picks it up and starts reading from the top.*

**Sammy.** First of May, second of May, third of May. How long have you been doing this?

**Adam.** Most of my lunch break. I’m making sure the program works every day.

**Sammy.** How far have you got?

**Adam.** The seventeenth. I’ve got quite a way to go.

**Sammy.** Let’s find out where it’s most likely to get an answer wrong.

## 0:32–1:03 · Put two days together

**Screen shot · Office display**

Load [date-calendar-cases-desk.png](../../../assets/illustrations/office-video/date-calendar-cases-desk.png) as @image1.

![Try 30 April, 31 April and 1 May on your answer sheet.](../../../assets/illustrations/office-video/date-calendar-cases-desk.png)

*Show @image1 on the office monitor. Point to the gap where 31 April would have to fit.*

*Sammy (@image2) opens the calendar at the end of April.*

**Sammy.** Take the last day you’re allowed to write in April. What would you put next to it?

**Adam.** The day after. First of May?

**Sammy.** That’s worth keeping. I’d also try staying in April and adding one to the day.

**Adam.** Thirty first of April. That ought to get a different answer.

## 1:03–1:36 · A deliberate mistake

**Screen shot · Full-screen insert**

Load [date-calendar-cases-result.png](../../../assets/illustrations/office-video/date-calendar-cases-result.png) as @image1.

![Change one prediction deliberately, then restore it.](../../../assets/illustrations/office-video/date-calendar-cases-result.png)

*Cut to @image1 full screen. Circle the century in each year.*

*Adam (@image4) changes the prediction beside February 1900. Sammy (@image2) reads the line that appears.*

**Adam.** I told it I expected twenty nine days. It’s picked out the exact date I changed.

**Sammy.** What did it actually say?

**Adam.** Check day. So how does it know I’m wrong?

**Sammy.** It doesn’t. It knows the two answers disagree. We’ve got to go back to the calendar to see which one needs changing.

## 1:36–2:08 · A shorter list

*Adam (@image4) folds the page in half and picks up his lunch.*

**Adam.** I’m keeping the end of April and those two Februarys. Do you still want the rest of May?

**Sammy.** Keep what you’ve done. And keep your lunch break as well. I can manage the first of June myself.

**Adam.** Good. I’ve just thought of another one for you. What happens on the last day of the year?

[Work through the example](../../../start/computer-to-c/photo-dates/10-calendar-cases.md) · [Previous episode](409-keep-the-good-date.md) · [Next episode](411-which-print-first.md) · [Opening series](index.md)

-->
