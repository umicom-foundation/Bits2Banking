<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/441-midnight-print.md

PURPOSE:
Demonstrate the lesson with cross-midnight.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can 00:30 be an hour later than 23:30?

**Episode 441** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Agree what the interval means

*Islam and Sammy look at `cross-midnight.c` on the office monitor.*

**Islam** “If I take twenty-three thirty as my starting time and half past midnight as my finishing time, the subtraction gives me a very large negative number.”

**Sammy** “Assume the end is at or after the start and less than one day has passed. Mark 23:30, midnight and 00:30 in that order. Count the minutes on each side of midnight before doing any subtraction.”

## 0:25–1:15 · Separate the two days

*Show [Separate the two days](../../../assets/illustrations/c-workshop/score-series/minute-dial-09-trace.svg) on @image1. Mark the start and finish on opposite sides of midnight.*

**Islam** “Thirty minutes before and thirty minutes after. That's one hour. My subtraction only used the positions on the clock, so I missed the change of day.”

**Sammy** “Subtracting the two positions gives thirty minus fourteen hundred and ten, or −1,380. Under our assumption a negative difference means we crossed midnight once. Adding 1,440 gives 60 minutes. Equal readings mean zero in this exercise.”

**Islam** “What if I start at nine thirty and finish at nine thirty the following day? They're the same reading.”

## 1:15–2:20 · Check the result in two ways

*Show [Check the result in two ways](../../../assets/illustrations/c-workshop/score-series/minute-dial-09-result.svg) on @image1. Add the two thirties and compare with the last line.*

**Sammy** “That's a full twenty-four hours. Our rule says the interval must be shorter than that. What extra information could you supply if we needed to handle that case?”

**Islam** “I'd give both dates along with the times. We could then distinguish finishing immediately from finishing at the same time tomorrow.”

**Sammy** “Use 09:30 and 10:15 instead. The signed difference and elapsed time should both be 45. Only add the two lines either side of midnight when the interval actually crosses that boundary.”

[Follow the written steps](../../../start/computer-to-c/camera-clock/09-midnight-print.md) · [Previous episode](440-clock-window.md) · [Next episode](442-camera-slip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is midnight earlier or later?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is midnight earlier or later?

**Episode 441** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the calendar date to decide how to compare two clock readings.

## 0:00–0:31 · After the office closes

*Islam (@image3) walks in with two prints of the entrance at night. Sammy (@image2) turns on the desk lamp.*

**Islam.** I’ve managed to get the photographs you wanted of the sign with the lights on and off.

**Sammy.** Thank you. Which one did you take first?

**Islam.** The one at eleven fifty eight last night.

**Sara.** That’s odd. The next one says three minutes past midnight. Our program would have told us to turn them round.

## 0:31–1:13 · Find the date

**Screen shot · Office display**

Load [clock-midnight-print-desk.png](../../../assets/illustrations/office-video/clock-midnight-print-desk.png) as @image1.

![The sign is lit at 23:58 on 3 April and dark at 00:03 on 4 April.](../../../assets/illustrations/office-video/clock-midnight-print-desk.png)

*Show @image1 on the office monitor. Uncover the two dates together.*

*Sammy (@image2) asks Sara (@image5) to uncover the top half of each label.*

**Sammy.** What did we agree about the pictures when we wrote that program?

**Sara.** They were all taken on the same day. These two weren’t. Wednesday and Thursday.

**Sammy.** Good. How far did you have to go on Wednesday to get to midnight?

**Sara.** One minute to eleven fifty nine. Another minute takes me to midnight. Two altogether.

**Islam.** You can see both minutes if you start at the mark for fifty eight and follow my pencil.

## 1:13–1:48 · Carry on from zero

**Screen shot · Full-screen insert**

Load [clock-midnight-print-result.png](../../../assets/illustrations/office-video/clock-midnight-print-result.png) as @image1.

![Two minutes to midnight plus three after midnight gives five.](../../../assets/illustrations/office-video/clock-midnight-print-result.png)

*Cut to @image1 full screen. Pause once on each side of midnight.*

*Sara (@image5) lays the second photograph on the next page of the diary. Islam (@image3) points at the minute hand.*

**Islam.** And how far have you gone on Thursday?

**Sara.** Three minutes. So the difference between those two readings is five minutes.

**Sammy.** Now suppose somebody had copied Wednesday’s date onto both labels. Would you want the computer to quietly add a day?

**Sara.** No. I’d want to see that the second time looked earlier so I could check it.

## 1:48–2:14 · Check the wording

*Sammy (@image2) writes the two times under the photographs. Islam (@image3) reads what he has written.*

**Islam.** You’re happy to write five minutes between the readings. What about the time the lights went out?

**Sammy.** Did you catch them going out?

**Islam.** No. I went inside to warm up.

**Sara.** Then all we’ve got is a picture on either side of the change.

[Work through the example](../../../start/computer-to-c/camera-clock/09-midnight-print.md) · [Previous episode](440-clock-window.md) · [Next episode](442-camera-slip.md) · [Opening series](index.md)

-->
