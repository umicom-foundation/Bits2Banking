<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/548-locate-gap.md

PURPOSE:
Demonstrate the lesson with locate-outline-line.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When can we name one extra line with confidence?

**Episode 548** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Choose the shorter file first

*Islam and Sammy look at `locate-outline-line.c` on the office monitor.*

**Islam** “Can I give the program both filenames now and have it tell me exactly which line to check?”

**Sammy** “Yes, provided one extra line explains the change and we can identify it uniquely. Start with the shorter file. Read the three numbers and then look at the longer list beside it.”

## 0:25–1:15 · Check the order of the files

*Show [Check the order of the files](../../../assets/illustrations/c-workshop/score-series/extra-row-08-trace.svg) on @image1. Hide and reveal the third entry of the longer list.*

**Islam** “Forty-one, forty-two and fifty. The other file has forty-three between the last two. I should get row three and the title Nested loops.”

**Sammy** “Try that pair first. Look at the result. We printed the row number separately from the lesson number. Now keep the full outline as the first file and use the copy with the repeated title as the second.”

**Islam** “This time I get possible rows two through three. I can leave out either one and still get the original list. What if I have a different title as well?”

## 1:15–2:20 · Read the unique result

*Show [Read the unique result](../../../assets/illustrations/c-workshop/score-series/extra-row-08-result.svg) on @image1. Point to the distinction between row three and lesson 43.*

**Sammy** “Use the shorter extract again and compare it with the revised file. Look at the first title. It stops before the word Loop. Can you restore that missing word by leaving out one of the other lines?”

**Islam** “No. Even though there's one more row in the file, the titles don't agree. I should get a message that one extra line can't explain the change.”

**Sammy** “Exactly. Look at the exit status too. That answer is different from being unable to open the files. Both files are still there for you to inspect.”

[Follow the written steps](../../../start/computer-to-c/align-lines/08-locate-gap.md) · [Previous episode](547-check-gap-positions.md) · [Next episode](549-open-powershell.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I give the printer just one line to check?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I give the printer just one line to check?

**Episode 548** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Report one position, several possible positions or a change that needs a closer look.

## 0:00–0:26 · The call back

*Islam (@image3) has the list of prices beside her. Sammy (@image2) pulls up the visitor guide. Adam (@image4) brings the two paper copies.*

**Islam.** They’ve asked me for the actual line this time. Have we got everything we need?

**Sammy.** What’s the name on the copy they sent?

**Islam.** Walk with desk. I’ve checked the heading is there as well.

**Adam.** Good. Don’t forget we’re counting that as the first line.

## 0:26–1:15 · A precise answer

**Screen shot · Office display**

Load [walk-locate-gap-desk.png](../../../assets/illustrations/office-video/walk-locate-gap-desk.png) as @image1.

![The single extra desk caption is line three of the new guide.](../../../assets/illustrations/office-video/walk-locate-gap-desk.png)

*Show @image1 on the office monitor. Point to 3 before reading the photo number.*

*Islam (@image3) reads the command from the monitor. Sammy (@image2) asks Adam (@image4) to put a finger on the extra stop.*

**Islam.** It says the extra line is in the one with the desk. Line three, nineteen, Desk.

**Adam.** That’s the number of the photograph, nineteen. If you look past it the rest of the list agrees.

**Sammy.** What happens when you give me the longer one first?

**Islam.** It still gives me the same filename. That’s handy.

**Sammy.** Have you made a new file or changed any of the captions?

**Adam.** No. I’ve only covered one up with my finger.

**Sammy.** That’s all the program has done as well. Keep your two original sheets.

## 1:15–1:44 · A different proof

**Screen shot · Full-screen insert**

Load [walk-locate-gap-result.png](../../../assets/illustrations/office-video/walk-locate-gap-result.png) as @image1.

![A unique location, an ambiguous pair and a change requiring further review.](../../../assets/illustrations/office-video/walk-locate-gap-result.png)

*Cut to @image1 full screen. Leave the three choices visible while Islam decides.*

*Sammy (@image2) opens the proof with two identical entries. Adam (@image4) puts two fingers on the page.*

**Adam.** Which of these two shall I cover?

**Islam.** It says three to four. That’s one extra line but two places it could be. We’d better send them both numbers.

**Sammy.** One more file. They’ve put the desk in and changed the name on the ramp sign.

## 1:44–2:08 · A decision

*Islam (@image3) reads the last message and picks up the phone. Sammy (@image2) points to the first proof.*

**Islam.** One extra line can’t explain that change. I’ll need to go through that one properly.

**Sammy.** And for the copy you rang me about?

**Islam.** One new sign for the reception desk. I’m very glad I queried those other two.

[Work through the example](../../../start/computer-to-c/align-lines/08-locate-gap.md) · [Previous episode](547-check-gap-positions.md) · [Opening series](index.md)

[Next episode · Which PowerShell do I open?](549-open-powershell.md)

-->
