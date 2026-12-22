<!--
Umicom Bits2Banking
File: content/wiki/growing-album.md

PURPOSE:
Explain the photograph reader and album messages and show where to resume.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When a photograph won’t go into the guide

Start with the line you saw on the screen. The examples use a new file for each saved proof.

| Message | What to check | Try this next |
| --- | --- | --- |
| Sheet full | All four places in the original sheet are occupied. | [Make a larger proof](../start/computer-to-c/growing/06-larger-proof.md). |
| Check title | Look for an empty title, a space at either end or more than eleven printable ASCII characters. | [Read a single request](../start/computer-to-c/growing/04-accept-photo.md). |
| Number in use | Find the existing photograph with that number. | [Compare its caption](../start/computer-to-c/growing/03-same-number.md). |
| Line 6, repeated number | Include the heading when you count file lines. | [Compare the last two rows](../start/computer-to-c/growing/19-keep-open.md). |
| Cannot create a new copy | The name may be occupied or the folder may be unavailable. | [Choose an unused name](../simple-steps/check-the-growing-guide.md). |
| Keep this copy aside | The write, close, reopen or comparison failed. | Keep both originals. [Read the output check](../start/computer-to-c/growing/24-handover-guide.md) before you try a new output name. |

## Which number am I looking at?

Picture 21 keeps its number when it moves. Page four is the fourth photograph. In the array that page is index 3. In the CSV exercise it is line 5 because the heading takes one line.

## What does the reader accept?

Use `id,title` as the heading with no byte order mark. Use a unique decimal ID from 1 through 999 without leading zeroes. Give each picture one physical line. The reader accepts a plain title or a quoted title. Quote a title that includes a comma and double any internal quotation marks. Use printable ASCII, one to eleven characters after unquoting, with no leading or trailing space. This small format excludes multiline fields.

## How do I get the original back?

If you changed a practice file, copy its listing from [the setup page](../start/computer-to-c/growing/00-files.md) into a fresh folder. Keep earlier proofs separately. The examples never need to overwrite an existing proof.

[Return to the course](../start/computer-to-c/growing/index.md)
