<!--
Umicom Bits2Banking
File: content/wiki/camera-clock.md

PURPOSE:
Explain the two clock programs and the meanings of their replies.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Camera labels at a glance

| Program | Where the time comes from | Example |
| --- | --- | --- |
| [clock-desk](../start/computer-to-c/camera-clock/05-clock-desk.md) | Type one reading, then press Enter. A blank line ends the session. | `09:58` |
| [night-shift](../start/computer-to-c/camera-clock/12-night-shift.md) | Read `night-shift.txt` in the current folder. | `2024-04-03 09:58` |

## Where to look

The time uses two digits for the hour, a colon and two digits for the minute. The first minute of the day is `00:00` and the last is `23:59`. In a dated label a single space separates the day from the hour. The line reader allows sixteen visible characters.

| Reply | What to do |
| --- | --- |
| Use HH:MM | Check the colon and both pairs of digits. |
| Use digits | Look for a letter O where you meant zero. |
| Check hour or Check minute | Read the original. Use hours 00 to 23 and minutes 00 to 59. |
| Check day | Check the length of the month, including February. |
| Same minute | Keep both photographs. You need more detail to decide their order. |
| Check order | Look at this label and the previous one. A backwards step does not tell you which label to change. |
| More than one date boundary | The second date is at least two calendar dates later. The program skips the minute calculation. |

These comparisons assume the camera stayed on one time setting. When the clock changes, or a second camera joins the job, check the readings against a common reference. A label on its own cannot tell you whether a clock was fast or slow.

[Practise with six labels](../simple-steps/check-a-night.md) · [All clock lessons](../start/computer-to-c/camera-clock/index.md)
