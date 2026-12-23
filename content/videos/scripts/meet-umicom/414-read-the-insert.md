<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/414-read-the-insert.md

PURPOSE:
Demonstrate the lesson with load-ordinals.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does each line go when I open the file?

**Episode 414** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Follow the rows into memory

*Islam and Sammy look at `load-ordinals.c` on the office monitor.*

**Islam** “I've put the four checks into a text file. I want to know which row went into which position before I start searching or sorting.”

**Sammy** “Open calendar-checks.txt. Read the first and last dates. Number the lines from one on paper, then write the array positions beside them starting with zero. Leave the dates in the order you found them.”

## 0:25–1:15 · Open calendar-checks.txt

*Show [Open calendar-checks.txt](../../../assets/illustrations/c-workshop/score-series/calendar-14-trace.svg) on @image1. Draw a line between each date and its expected number.*

**Islam** “July is first at index zero. April is last at index three. That isn't calendar order. Is the program supposed to change the order when it loads them?”

**Sammy** “read_days reads one complete line, checks both fields and adds the row to a temporary list. After a successful read and close it gives that list to the caller. The display loop visits only the occupied positions.”

**Islam** “Where does the loop stop? I can see the structure has space for eight records and we've only written four.”

## 1:15–2:20 · Compare the order after reading

*Show [Compare the order after reading](../../../assets/illustrations/c-workshop/score-series/calendar-14-result.svg) on @image1. Read the first and last records before checking the count.*

**Sammy** “Space for eight tells us how many the exercise can hold. The count tells us how many were accepted. Which one do we use when we print the records?”

**Islam** “The count. The other four places don't correspond to any lines in the file.”

**Sammy** “Swap the first and last lines in a separate copy. Change the filename in the call and run the program again. The count should still be four. If nothing prints, check the exit status and the folder containing the file.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/14-read-the-insert.md) · [Previous episode](413-one-note-per-print.md) · [Next episode](415-refuse-the-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do we read the dates from the file?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we read the dates from the file?

**Episode 414** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the checked rows of a text file and display the dates in file order.

## 0:00–0:34 · A second keyboard

*Islam (@image3) is copying figures into the terminal. Sammy (@image2) pulls up a chair and watches for a moment.*

**Sammy.** Can I ask you something before you get too comfortable?

**Islam.** If you’re going to ask me to type the dates in again, I’m going to ask you to make the coffee.

**Sammy.** Where are you reading them from?

**Islam.** A text file. It’s here on the other screen.

**Sammy.** Then I think I can save you the typing. I’ll still make the coffee.

## 0:34–1:14 · Look at the file

**Screen shot · Office display**

Load [date-read-the-insert-desk.png](../../../assets/illustrations/office-video/date-read-the-insert-desk.png) as @image1.

![Read the left column first. Continue at the top of the right column.](../../../assets/illustrations/office-video/date-read-the-insert-desk.png)

*Show @image1 on the office monitor. Point out the two ends of the list.*

*Sammy (@image2) points to the first and last lines. Islam (@image3) reads the numbers back.*

**Islam.** Eight at the top. Twelve at the bottom. Six lines in total.

**Sammy.** If I gave you those same lines on paper, how would you go through them?

**Islam.** One at a time. Check the number, check the date, put it on the list.

**Sammy.** Fine. We’ve already got a function for each of those jobs. What tells me when to stop?

**Islam.** When you get to the end of the file.

## 1:14–1:46 · Read the six notes

**Screen shot · Full-screen insert**

Load [date-read-the-insert-result.png](../../../assets/illustrations/office-video/date-read-the-insert-result.png) as @image1.

![The viewer first prints the notes in file order.](../../../assets/illustrations/office-video/date-read-the-insert-result.png)

*Cut to @image1 full screen. Compare line four in both copies.*

*Islam (@image3) points to the fourth line on the screen.*

**Islam.** There’s the leap day. And number twelve is still at the bottom. Why didn’t you put February first?

**Sammy.** We haven’t asked for that yet. I want you to be able to hold your original page beside this one and check every line.

**Islam.** That’s handy if there’s a mistake halfway down.

## 1:46–2:07 · A second file

*Islam (@image3) opens another copy of the sheet.*

**Islam.** As a matter of fact, I’ve just found one in the other file. Do you want to see it?

**Sammy.** Yes, please. Leave the good list where it is. We might need it again.

[Work through the example](../../../start/computer-to-c/photo-dates/14-read-the-insert.md) · [Previous episode](413-one-note-per-print.md) · [Next episode](415-refuse-the-copy.md) · [Opening series](index.md)

-->
