<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/133-which-line.md

PURPOSE:
Show how to report the line that needs attention with diagnose.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is line two missing or was it rejected?

**Episode 133** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Count before checking

*Islam and Sammy look at `diagnose.c` on the office monitor.*

**Islam** “Sammy, I changed the middle score to 101. The program tells me to check line two. Didn’t we read a line that long a minute ago?”

**Sammy** “We did. Let me ask you two questions. Can I fit that text into the space I’ve allowed? And can I use 101 as a score?”

## 0:25–1:15 · Count every input line

*Show [Count every input line](../../../assets/illustrations/c-workshop/score-series/record-13-trace.svg) on @image1. Tap the second row before comparing its score with 100.*

**Islam** “Yes to the first one. No to the second. I can see the two checks now. Where did the number two in the message come from?”

**Sammy** “Follow the counter for me. We’ve read the first line. We add one. Everything checks out. Now we’ve finished reading the next line. What do we do before we try the score?”

**Islam** “Add one again. So even if we reject the line, we’ve counted it. Otherwise I might be looking at the wrong place in the file.”

## 1:15–2:20 · Find the failing input

*Show [Find the failing input](../../../assets/illustrations/c-workshop/score-series/record-13-result.svg) on @image1. Follow the reported number back to the file.*

**Sammy** “Exactly. Put a mistake in the first line as well. Leave the last line alone. Which two numbers should we see?”

**Islam** “One and two. Then it reads the third line. If that one’s fine, does the program finish with a zero?”

**Sammy** “Look at the flag we set when we found the first problem. We never cleared it. Let’s check the status now. Correct both scores and try again. This time you should get zero.”

[Follow the written steps](../../../start/computer-to-c/records/13-report.md) · [Previous episode](132-next-good-row.md) · [Next episode](134-hold-one-row.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which line should I correct?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which line should I correct?

**Episode 133** · Target 2:27 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect the row reader to the record parser and report source line numbers.

## 0:00–0:27 · Which photograph?

*@image3 reads a message aloud at the desk. @image2 turns from his monitor.*

**Islam.** Check the separator. Sammy, you’ve sent me a list with a hundred photographs. Which separator would you like me to check?

**Sammy.** Fair comment. I know where the program stopped, but I haven’t told you. Can I borrow three lines from your list?

**Islam.** Here you are. I’ve even left the mistake in for you.

## 0:27–1:12 · Two different numbers

**Screen shot · Office display**

Load [inspect-marks.png](../../../assets/illustrations/office-video/inspect-marks.png) as @image1.

![The stray x sits between 12 and the colon on line two.](../../../assets/illustrations/office-video/inspect-marks.png)

*Zoom to the editor on @image1. @image3 points to the margin.*

**Sammy.** Read the numbers down the left of the editor.

**Islam.** One, two, three.

**Sammy.** Now read the picture numbers.

**Islam.** Five, twelve, eight. Ah, there’s an x after the twelve.

**Sammy.** Lovely. If I tell you to look at picture twelve, I’m assuming the very number we’re trying to read is correct. What would be more useful?

**Islam.** Tell me which line to go to.

**Sammy.** Exactly. Every time we finish reading a line we’ll count it, even if we can’t make sense of the picture.

## 1:12–1:57 · Read past the problem

**Screen shot · Full-screen insert**

Load [inspect-terminal.png](../../../assets/illustrations/office-video/inspect-terminal.png) as @image1.

![The report identifies line two and confirms line three could still be read.](../../../assets/illustrations/office-video/inspect-terminal.png)

*Replace @image1 with the inspection report. @image2 follows the lines from top to bottom.*

**Islam.** Line one is fine. Line two expects a colon and a space after the number. Line three is fine as well. Why did you carry on after line two?

**Sammy.** Imagine you had six typing mistakes. Would you want to come back to me six times to find out where they were?

**Islam.** Once is plenty, thank you.

**Sammy.** We knew where that line finished, so we could safely start the next one. If the computer couldn’t read the rest of the file, we’d have to tell you the inspection was incomplete.

## 1:57–2:27 · One correction

*@image3 saves a practice copy while @image2 checks the message.*

**Islam.** I’ll take the x out of line two in this copy. Shall I change the twelve?

**Sammy.** Leave it where it is. Try the check again.

**Islam.** Three lines, all fine.

**Sammy.** Good. Now try giving two pictures the same number. I’ve got a feeling we’ll need to remember a bit more about that list.

[Work through the example](../../../start/computer-to-c/records/13-report.md) · [Previous episode](132-next-good-row.md) · [Next episode](134-hold-one-row.md) · [Opening series](index.md)

-->
