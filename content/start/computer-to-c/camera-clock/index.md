<!--
Umicom Bits2Banking
File: content/start/computer-to-c/camera-clock/index.md

PURPOSE:
Teach minute counts, checked input and elapsed time across midnight.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a clock and measure elapsed minutes in C

How much time passes between 23:30 and 00:30 the following day? We can work it out by counting thirty minutes up to midnight and another thirty minutes afterwards. How would you express that calculation in C?

The [previous chapter](../photo-dates/index.md) counted days. Here each clock reading is a number of minutes from midnight. The programs assume less than a day passes between readings, with no change to the clock. Equal readings mean zero elapsed minutes.

**Start here** · [Prepare the C clock exercises](00-files.md) · [Print hours and minutes in two columns](01-camera-label.md)

## Lessons and practice

### Represent a time

Print two fields, convert them to a minute count and check which readings belong on a 24-hour clock.

| Lesson | Video script |
| --- | --- |
| [01. Print hours and minutes in two columns](01-camera-label.md) | [Episode 433](../../../videos/scripts/meet-umicom/433-camera-label.md) |
| [02. Count minutes from midnight](02-minute-scale.md) | [Episode 434](../../../videos/scripts/meet-umicom/434-minute-scale.md) |
| [03. Recover a clock reading from a minute count](03-clock-face.md) | [Episode 435](../../../videos/scripts/meet-umicom/435-clock-face.md) |
| [04. Check the shape and range of a time](04-clock-writing.md) | [Episode 436](../../../videos/scripts/meet-umicom/436-clock-writing.md) |



### Read and compare two times

Keep the previous value if input fails. Compare the readings on the same day and interpret the sign of a difference.

| Lesson | Video script |
| --- | --- |
| [05. Read a replacement time from the keyboard](05-clock-desk.md) | [Episode 437](../../../videos/scripts/meet-umicom/437-clock-desk.md) |
| [06. Compare two readings on the same day](06-same-minute.md) | [Episode 438](../../../videos/scripts/meet-umicom/438-same-minute.md) |
| [07. Give a time difference a direction](07-signed-gap.md) | [Episode 439](../../../videos/scripts/meet-umicom/439-signed-gap.md) |



### Cross midnight

Advance the clock and count the minutes on each side of midnight.

| Lesson | Video script |
| --- | --- |
| [08. Advance a 24-hour clock by one hour](08-clock-window.md) | [Episode 440](../../../videos/scripts/meet-umicom/440-clock-window.md) |
| [09. Measure a forward interval across midnight](09-midnight-print.md) | [Episode 441](../../../videos/scripts/meet-umicom/441-midnight-print.md) |



### Read intervals from a file

Check both ends of a time interval. Identify a row that needs attention and keep the last valid pair intact.

| Lesson | Video script |
| --- | --- |
| [10. Read a start and end time from one line](10-camera-slip.md) | [Episode 442](../../../videos/scripts/meet-umicom/442-camera-slip.md) |
| [11. Keep the previous pair after an input error](11-confirmed-slip.md) | [Episode 443](../../../videos/scripts/meet-umicom/443-confirmed-slip.md) |
| [12. Read a file of intervals and report an invalid row](12-night-shift.md) | [Episode 444](../../../videos/scripts/meet-umicom/444-night-shift.md) |

[Check intervals that cross midnight](../../../simple-steps/check-a-night.md)

## Check your understanding

Why does the program add 1,440 only when the difference is negative? Compare the first two rows in [the final lesson](12-night-shift.md).

[File and compiler reference](../../../wiki/camera-clock.md) · [Continue with clock comparisons](../two-cameras/index.md)

<!-- The original description is retained with the earlier lesson below.

Follow one camera through a working day and compare the readings on a sheet of prints.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Reading the camera clock in C

Which photograph did Islam take first? The guide opens at the entrance, but the note on the back of the lift photograph says 09:58. The entrance says 10:03. Set the prints beside each other and follow the minute hand from one reading to the next.

![The lift lobby at 09:58 and the entrance at 10:03](../../../assets/illustrations/office-video/clock-camera-label-result.png)

1. [Open a practice folder](00-files.md). The first four examples each need just one C file.
2. [Write the two labels](01-camera-label.md). Check the names and numbers against the illustration before moving on.
3. Follow **Next** to continue in order. Each lesson has a short conversation with two illustrated screens.

We’re using invented times for two photographs from [the date exercises](../photo-dates/index.md). Keep one camera on one unchanged clock. The labels give the day, hour and minute. They leave out seconds and time zones. The examples never change a camera setting.

## Read the label

Learn how to print a reading, count minutes from midnight and turn a count back into hours and minutes.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 433 | [Read a 24-hour clock](01-camera-label.md) | [Which photograph did you take first?](../../../videos/scripts/meet-umicom/433-camera-label.md) |
| 434 | [Count minutes from midnight](02-minute-scale.md) | [Why can’t I just take 958 away from 1003?](../../../videos/scripts/meet-umicom/434-minute-scale.md) |
| 435 | [Recover hours and minutes with division and remainder](03-clock-face.md) | [What time is minute 598?](../../../videos/scripts/meet-umicom/435-clock-face.md) |

## Check what you type

Catch an impossible reading and keep the last good time until you have a correction.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 436 | [Check the writing before you read a time](04-clock-writing.md) | [Can the camera really say 09:75?](../../../videos/scripts/meet-umicom/436-clock-writing.md) |
| 437 | [Correct a time at the keyboard](05-clock-desk.md) | [Where did my last good time go?](../../../videos/scripts/meet-umicom/437-clock-desk.md) |

## Put a morning in order

Recognise a tie, spot a reversed pair and share the morning between two trays.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 438 | [Compare readings that have no seconds](06-same-minute.md) | [Did we take both pictures at exactly the same time?](../../../videos/scripts/meet-umicom/438-same-minute.md) |
| 439 | [Use the sign of a time difference](07-signed-gap.md) | [Why does my answer have a minus sign?](../../../videos/scripts/meet-umicom/439-signed-gap.md) |
| 440 | [Find every photograph in a time window](08-clock-window.md) | [Do you want the picture taken at ten as well?](../../../videos/scripts/meet-umicom/440-clock-window.md) |

## Follow the night shift

Bring the date back into the picture. Read a complete label and check a file of six readings.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 441 | [Read the dates on both sides of midnight](09-midnight-print.md) | [Is midnight earlier or later?](../../../videos/scripts/meet-umicom/441-midnight-print.md) |
| 442 | [Separate a written date from its time](10-camera-slip.md) | [Will a date and a time fit on one line?](../../../videos/scripts/meet-umicom/442-camera-slip.md) |
| 443 | [Accept both parts of a label together](11-confirmed-slip.md) | [Why did Thursday end up with Wednesday’s time?](../../../videos/scripts/meet-umicom/443-confirmed-slip.md) |
| 444 | [Check a file of camera readings in order](12-night-shift.md) | [Can we check the whole night’s photographs before we print them?](../../../videos/scripts/meet-umicom/444-night-shift.md) |

[Check a night shift](../../../simple-steps/check-a-night.md)

## Photographs from different cameras

[Compare two cameras](../two-cameras/index.md).

-->
