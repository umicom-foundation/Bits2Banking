<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/443-confirmed-slip.md

PURPOSE:
Demonstrate the lesson with retain-time-pair.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a bad end time change a valid start?

**Episode 443** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Write down both original values

*Adam and Sammy look at `retain-time-pair.c` on the office monitor.*

**Adam** “I corrected the start time and made a mistake in the end time. If the program accepts just the first change, I could end up with two readings that never belonged together.”

**Sammy** “First read 09:30 10:15. Record both minute counts. Now look at the proposed change to 23:30 00:60. Check the two fields separately. Which one would pass if we read it on its own?”

## 0:25–1:15 · Trace the temporary pair

*Show [Trace the temporary pair](../../../assets/illustrations/c-workshop/score-series/minute-dial-11-trace.svg) on @image1. Show the different starts before checking the invalid minute.*

**Adam** “Twenty-three thirty would pass. The second one has sixty in the minute field. I want the first two numbers back exactly as they were.”

**Sammy** “The reader puts both conversions in a temporary structure called draft. The assignment to the caller's structure comes after the two checks. A failure returns early, leaving both saved members unchanged. The program compares each member with its earlier value.”

**Adam** “Why does the program give me a successful exit status when it has just refused my input?”

## 1:15–2:20 · Check both saved values

*Show [Check both saved values](../../../assets/illustrations/c-workshop/score-series/minute-dial-11-result.svg) on @image1. Point to both retained values, then the exit status.*

**Sammy** “Read the last return statement. We're checking whether a rejected change has damaged either of the numbers we saved. What would count as a failure here?”

**Adam** “Accepting the bad input would be a failure. Changing just one of the saved numbers would be a failure too. Neither happened, so the check succeeded.”

**Sammy** “Correct the end to 00:30. The new pair should be accepted and give sixty minutes. This particular program checks for refusal, so the changed case should return one. Restore the incorrect end and check for zero again.”

[Follow the written steps](../../../start/computer-to-c/camera-clock/11-confirmed-slip.md) · [Previous episode](442-camera-slip.md) · [Next episode](444-night-shift.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did Thursday end up with Wednesday’s time?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did Thursday end up with Wednesday’s time?

**Episode 443** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Protect a saved photograph from a partly accepted correction.

## 0:00–0:37 · Something looks right

*Adam (@image4) hands Sammy (@image2) a neat copy of the label. Islam (@image3) checks it against the diary.*

**Islam.** Hang on a minute. I was here on Wednesday night. Why have you got me coming back at the same time on Thursday night?

**Adam.** I changed the day like you asked me to. I couldn’t read the new time so I left the old one there.

**Sammy.** Read that whole thing back to me, Adam.

**Adam.** Thursday night, two minutes before midnight. Oh. That’s almost a day out.

## 0:37–1:19 · Keep both versions

**Screen shot · Office display**

Load [clock-confirmed-slip-desk.png](../../../assets/illustrations/office-video/clock-confirmed-slip-desk.png) as @image1.

![The draft changes the day to 4 April but gives an impossible minute of 63.](../../../assets/illustrations/office-video/clock-confirmed-slip-desk.png)

*Show @image1 on the office monitor. Compare the days before checking the minute.*

*Sammy (@image2) puts a blank card next to the confirmed label. Islam (@image3) writes the correction on the blank one.*

**Sammy.** Where would you put Thursday’s date if you had another card to work on?

**Adam.** On the blank one. Then I could leave Wednesday alone until I’d read the rest.

**Islam.** Here’s the time I sent you.

**Adam.** Sixty three minutes. I don’t think that’s right.

**Sammy.** Which card would you give back to her at this point?

**Adam.** The original. I can still show her what I’ve been trying to change on the other one.

## 1:19–1:52 · Finish the second card

**Screen shot · Full-screen insert**

Load [clock-confirmed-slip-result.png](../../../assets/illustrations/office-video/clock-confirmed-slip-result.png) as @image1.

![The rejected line keeps 3 April 23:58. The corrected line supplies 4 April 00:03.](../../../assets/illustrations/office-video/clock-confirmed-slip-result.png)

*Cut to @image1 full screen. Show the two accepted fields changing together.*

*Islam (@image3) checks the camera and writes three minutes past midnight. Sammy (@image2) shows the saved reading.*

**Islam.** I meant zero three. Sorry about that.

**Adam.** Now I can give you Thursday’s date and the right time together.

**Sammy.** Have a look at the program. Which line lets the new card take the place of the old one?

**Adam.** The one where we copy the draft. We’ve already checked both bits by then.

## 1:52–2:11 · A useful mistake

*Sammy (@image2) puts the practice card back on the desk. Islam (@image3) reaches for the diary.*

**Islam.** Shall I throw the wrong one away?

**Sammy.** Keep it with the practice examples. Next time you change the program, try that correction again.

**Adam.** And make sure Wednesday’s still Wednesday.

[Work through the example](../../../start/computer-to-c/camera-clock/11-confirmed-slip.md) · [Previous episode](442-camera-slip.md) · [Next episode](444-night-shift.md) · [Opening series](index.md)

-->
