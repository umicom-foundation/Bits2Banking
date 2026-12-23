<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/431-proof-the-pair.md

PURPOSE:
Demonstrate the lesson with audit-ordinals.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the file reader accept 59 for leap day?

**Episode 431** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Compare two independent values

*Adam and Sammy look at `audit-ordinals.c` on the office monitor.*

**Adam** “I've deliberately put fifty-nine beside the twenty-ninth of February. It's the wrong answer, but the file reader accepts the row. How do I find that error?”

**Sammy** “Open calendar-wrong.txt beside calendar-checks.txt. Compare the second lines. Calculate the day of the year for 29 February 2024 using January and February. Which of the two numbers agrees with your calculation?”

## 0:25–1:15 · Inspect row two

*Show [Inspect row two](../../../assets/illustrations/c-workshop/score-series/calendar-31-trace.svg) on @image1. Put the two files side by side at the second line.*

**Adam** “Thirty-one plus twenty-nine gives sixty. The other file is one day short. Both numbers are possible somewhere in the year.”

**Sammy** “The file reader checks whether the expected value is within the year. The audit calls ordinal using only the date. If the two values differ it prints the physical row, the saved number and the calculated one. It returns one for any disagreement.”

**Adam** “Could the program just change the file to sixty when it notices the difference?”

## 1:15–2:20 · Read the deliberate failure

*Show [Read the deliberate failure](../../../assets/illustrations/c-workshop/score-series/calendar-31-result.svg) on @image1. Show the reported row and the expected nonzero status.*

**Sammy** “If the calculation were wrong, we'd be changing the reference we use to check it. Read the report first. Which three pieces of information let us investigate without writing anything?”

**Adam** “The line number, the value from the file and the value the program calculated. Now I can check both against the calendar.”

**Sammy** “Run the same executable with calendar-checks.txt instead. The difference count should fall to zero and the exit status should be zero. Keep both inputs so you can repeat the successful and unsuccessful checks.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/31-proof-the-pair.md) · [Previous episode](430-choose-a-pair.md) · [Next episode](432-entrance-proof.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What should we check before we send those pictures?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should we check before we send those pictures?

**Episode 431** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a known pair of prints to check the order and the gap.

## 0:00–0:34 · The proof sheet

*Sara (@image5) has put a tick beside thirty days. Sammy (@image2) looks at the prints and quietly exchanges the page numbers.*

**Sammy.** Are you happy for me to send that?

**Sara.** It says thirty days. Yes. Hang on, what did you just move?

**Sammy.** The little slips underneath the prints. Did it change the number of days?

**Sara.** No, but now you’ve told me the old entrance is on page one. I’d have sent the wrong picture.

**Sammy.** What else shall we put on your checklist?

## 0:34–1:05 · Start on the left

**Screen shot · Office display**

Load [date-proof-the-pair-desk.png](../../../assets/illustrations/office-video/date-proof-the-pair-desk.png) as @image1.

![The photograph number, page and date must stay together.](../../../assets/illustrations/office-video/date-proof-the-pair-desk.png)

*Show @image1 on the office monitor. Swap just the paper page numbers while Sara watches.*

*Sara (@image5) places the proof sheet next to the keyboard and follows each item with a pencil.*

**Sara.** Fifty five on the left. Page seven. Fourth of March. Then number eight on the right, page one, third of April.

**Sammy.** And how much of that do you want to agree before we say it’s ready?

**Sara.** All of it. Including the thirty days I had in the first place.

## 1:05–1:39 · Make one deliberate change

**Screen shot · Full-screen insert**

Load [date-proof-the-pair-result.png](../../../assets/illustrations/office-video/date-proof-the-pair-result.png) as @image1.

![A correct gap cannot tell you which page to print.](../../../assets/illustrations/office-video/date-proof-the-pair-result.png)

*Cut to @image1 full screen. Hold the identical gap in view for the second reply.*

*Sammy (@image2) alters the page he expects to see on the left.*

**Sammy.** I’m going to pretend the left one ought to be on page one. Watch the reply.

**Sara.** It still says thirty days, but it wants me to check the pair.

**Sammy.** Good. If we hadn’t tried that, you wouldn’t know whether your page check was doing anything at all.

**Sara.** Put seven back there before I forget.

## 1:39–2:08 · One last look

*Sara (@image5) closes the guide and holds the proof sheet up.*

**Sara.** Can I keep this after you’ve put the book away?

**Sammy.** Yes. Both cards have their own copy of the details. You can take that sheet straight to the printer.

**Sara.** In that case I’ll give the photographer the copy with the right page numbers and keep this one beside the keyboard.

[Work through the example](../../../start/computer-to-c/photo-dates/31-proof-the-pair.md) · [Previous episode](430-choose-a-pair.md) · [Next episode](432-entrance-proof.md) · [Opening series](index.md)

-->
