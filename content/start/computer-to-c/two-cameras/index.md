<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-cameras/index.md

PURPOSE:
Teach offset exercises in C with worked examples and annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare clock readings in UTC

Why can two clocks show different hours at the same instant? Work through the examples in RFC 3339 using the [minute count from the previous chapter](../camera-clock/index.md). A signed offset tells you how far the local clock is ahead of or behind UTC.

**Start here** · [Prepare the offset exercises](00-files.md) · [Convert a local reading to UTC](01-clock-check.md)

## Lessons and practice

### Read a signed offset

Convert to UTC, follow a change of date and reverse the calculation.

| Lesson | Video script |
| --- | --- |
| [01. Convert a local reading to UTC](01-clock-check.md) | [Episode 445](../../../videos/scripts/meet-umicom/445-clock-check.md) |
| [02. Compare readings on the same time scale](02-second-camera.md) | [Episode 446](../../../videos/scripts/meet-umicom/446-second-camera.md) |
| [03. Carry the date through midnight](03-date-edge.md) | [Episode 447](../../../videos/scripts/meet-umicom/447-date-edge.md) |
| [04. Reverse a conversion to check the day](04-check-again.md) | [Episode 448](../../../videos/scripts/meet-umicom/448-check-again.md) |



### Compare several readings

Check the text, preserve ties and compare three readings supplied together.

| Lesson | Video script |
| --- | --- |
| [05. Read a clock and its signed offset](05-whose-camera.md) | [Episode 449](../../../videos/scripts/meet-umicom/449-whose-camera.md) |
| [06. Find every reading nearest to a reference](06-closest-print.md) | [Episode 450](../../../videos/scripts/meet-umicom/450-closest-print.md) |
| [07. Sort equal readings without changing their order](07-tray-order.md) | [Episode 451](../../../videos/scripts/meet-umicom/451-tray-order.md) |
| [08. Check three readings before printing a report](08-morning-proof.md) | [Episode 452](../../../videos/scripts/meet-umicom/452-morning-proof.md) |

[Compare three readings in UTC](../../../simple-steps/prepare-the-shoot.md)

## Check your understanding

Where does the extra day come from when you convert 16:39 with an offset of minus eight hours?

[File and compiler reference](../../../wiki/two-cameras.md) · [Continue with Save and reopen a UTC report](../print-report/index.md)

<!-- The original description is retained with the earlier lesson below.

Compare two cameras with the clock at reception and prepare one list of prints.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Comparing two cameras in C

Islam takes two photographs of the clock at reception. It says nine o’clock in both pictures. One camera puts 09:04 on the label. The other puts 08:57. If you filed these photographs by their labels, you’d put them seven minutes apart.

![A shows 09:04 and B shows 08:57 beside the same reference reading of 09:00](../../../assets/illustrations/office-video/shoot-clock-check-desk.png)

1. [Open the practice folder](00-files.md). The first three programs each use just one file.
2. [Check the clocks](01-clock-check.md) and decide what to add to each reading.
3. Follow **Next** to the remaining examples. If you need a reminder about reading hours and minutes, try [one camera](../camera-clock/index.md) first.

The readings are invented for one short shoot. The practice clocks differ by whole minutes. They share a local time setting and the setting stays the same. We work on copies of the labels. The examples leave the photographs and the cameras alone.

## Compare both displays

Write a signed correction for each camera and keep the original reading on the label.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 445 | [Check both cameras against one clock](01-clock-check.md) | [Why have we got three different times in one photograph?](../../../videos/scripts/meet-umicom/445-clock-check.md) |
| 446 | [Compare corrected readings from two cameras](02-second-camera.md) | [Did the sign go up before it arrived?](../../../videos/scripts/meet-umicom/446-second-camera.md) |

## Check the assumptions

Move a date when a correction crosses midnight. Look for a different reading at the end of the shoot.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 447 | [Carry a correction across midnight](03-date-edge.md) | [Why is last night’s picture in today’s folder?](../../../videos/scripts/meet-umicom/447-date-edge.md) |
| 448 | [Compare two checks of the same clock](04-check-again.md) | [Is four minutes still the right correction?](../../../videos/scripts/meet-umicom/448-check-again.md) |

## Find a picture

Use the camera letter to choose the correction and keep every equally close photograph.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 449 | [Read the camera letter before applying a correction](05-whose-camera.md) | [What if I don’t know which camera took it?](../../../videos/scripts/meet-umicom/449-whose-camera.md) |
| 450 | [Find every print nearest to a requested minute](06-closest-print.md) | [Which photograph is closest to ten o’clock?](../../../videos/scripts/meet-umicom/450-closest-print.md) |

## Make a print list

Put the corrected times in order, keep the sleeve numbers and check the complete file before showing it.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 451 | [Keep the original order when two readings tie](07-tray-order.md) | [Why are these prints in the same order as before?](../../../videos/scripts/meet-umicom/451-tray-order.md) |
| 452 | [Prepare a print list from both cameras](08-morning-proof.md) | [Can I have the whole list before I send the prints out?](../../../videos/scripts/meet-umicom/452-morning-proof.md) |

[Prepare a print list](../../../simple-steps/prepare-the-shoot.md)

## Keep a copy for the meeting

[Save a print report](../print-report/index.md).

-->
