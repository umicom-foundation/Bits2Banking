<!--
Umicom Bits2Banking
File: content/wiki/two-cameras.md

PURPOSE:
Explain the print list, the two clock corrections and the limits of this exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a two-camera print list

Each line of input is a capital letter, a space and a 24-hour time. For example, `B 09:59` is a photograph from camera B taken when its own display read 09:59.

| Camera | Reading at nine | Reading at eleven | What to do |
| --- | --- | --- | --- |
| A | 09:04 | 11:04 | Take four minutes off the label. |
| B | 08:57 | 10:57 | Add three minutes to the label. |

The program accepts corrected readings from 09:00 to 11:00 including both ends. These corrections belong to one practice morning. Two observations do not guarantee the clock stayed steady between them. [Check the end of the shoot](../start/computer-to-c/two-cameras/04-check-again.md) before using the same correction on every label.

## What the columns mean

**Desk** gives the working time. **Label** repeats the camera letter and original reading. **Line** tells you where to find the print in the input list. Two rows with the same working time keep their original order.

## If the list does not appear

| Reply | Check |
| --- | --- |
| Give one filename | Put the name after the program name with a space between them. |
| Check filename | Check the spelling and the folder where you are running the command. |
| Check camera | A and B are the only cameras with agreed corrections. |
| Outside shoot | Check the corrected time against both ends of the morning. |
| Tray full | This tray holds eight labels. Use a smaller practice list. |
| No labels | The file contained no rows. Check the filename and save your changes in the editor. |

[Work at the print desk](../simple-steps/prepare-the-shoot.md) · [Course](../start/computer-to-c/two-cameras/index.md)
