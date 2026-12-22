<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/index.md

PURPOSE:
Write a separate print list and verify the saved text against the original camera labels.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Saving a print report in C

Islam needs the list for a meeting tomorrow. She has two photographs marked 10:00. If the list shows only the time, she still has to open both sleeves. What else would you put on each line?

![The second print is B 09:57 on source line three](../../../assets/illustrations/office-video/report-proof-line-desk.png)

1. [Set up a scratch folder](00-files.md). Keep your own documents out of it.
2. [Plan a single line](01-proof-line.md). The first two programs only display text.
3. Use **Next** to practise with one file before saving the whole list.

The examples continue [the morning print list](../two-cameras/index.md). You can start here with the supplied practice files. The writing exercises use exclusive creation with `wbx` on a C11 or later runtime that supports it. If your library does not support this mode, keep to the reading exercises. Never drop the `x` to work around a failed create.

## Prepare the line

Decide which details to keep. Leave space for the end of a string.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 453 | [Plan a line for the saved report](01-proof-line.md) | [What do you want me to save?](../../../videos/scripts/meet-umicom/453-proof-line.md) |
| 454 | [Check that a formatted line fits](02-measure-line.md) | [Why is the sleeve number missing?](../../../videos/scripts/meet-umicom/454-measure-line.md) |

## Save one label

Create a practice file. Check the write, close the file and make sure there is only one line.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 455 | [Create a new file for one print](03-single-proof.md) | [Can I save this without writing over yesterday’s copy?](../../../videos/scripts/meet-umicom/455-single-proof.md) |
| 456 | [Check a saved line and the end of the file](04-read-the-slip.md) | [How do I know there isn’t a second line?](../../../videos/scripts/meet-umicom/456-read-the-slip.md) |

## Save a checked list

Keep the previous list intact when a correction fails. Prepare a full report under a new name.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 457 | [Check the input before creating a file](05-hold-the-tray.md) | [If the second line is wrong, what happens to the first?](../../../videos/scripts/meet-umicom/457-hold-the-tray.md) |
| 458 | [Write the ordered tray to a new report](06-save-the-tray.md) | [Can I open the list tomorrow?](../../../videos/scripts/meet-umicom/458-save-the-tray.md) |

## Read the report back

Find a mistake in a source number, then use two filenames to create and check a fresh copy.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 459 | [Compare a report with the original labels](07-inspect-the-copy.md) | [How did you find the mistake so quickly?](../../../videos/scripts/meet-umicom/459-inspect-the-copy.md) |
| 460 | [Save a new report and check it before handing it over](08-verified-report.md) | [Can I take this copy to the meeting?](../../../videos/scripts/meet-umicom/460-verified-report.md) |

[Check the saved copy](../../../simple-steps/check-the-report.md)

## Which photograph shows the entrance?

[Match photo numbers to captions](../match-photos/index.md).
