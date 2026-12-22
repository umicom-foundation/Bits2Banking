<!--
Umicom Bits2Banking
File: content/wiki/print-report.md

PURPOSE:
Show the file names, column meanings and limits of checking a print report.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print report reference

| Part of the line | Example | What it tells you |
| --- | --- | --- |
| Desk time | 10:00 | Reading adjusted to the clock at reception |
| Camera | B | Which correction was used |
| Original time | 09:57 | Reading written on the sleeve |
| Number | 3 | Line in the original file, starting at one |

The report holds up to eight lines. Each has fifteen visible characters including spaces. Keep the original labels in another file. The comparison accepts ordinary Windows and Unix line endings and a final line without a newline.

## Where the program stopped

| Reply | What to check |
| --- | --- |
| Check input filename | Check the first name in the command and your current folder. |
| Could not create report | Use a new name in a writable scratch folder with exclusive creation support. Keep all existing copies. |
| Report may be incomplete | Stop. Check available space and access to the folder. Leave this copy aside. Use a different name after resolving the problem. |
| Missing or invalid row | An expected line is absent or did not fit the line reader. |
| Different row | Read every field including the source number. Check the order as well. |
| Extra data | Look for another row or an extra empty line after the last record. |

A matching report agrees with the prepared list when read back. The comparison cannot confirm the camera settings or guarantee what will be on the disk after a power failure.

[Prepare the meeting copy](../simple-steps/check-the-report.md) · [Lessons](../start/computer-to-c/print-report/index.md)
