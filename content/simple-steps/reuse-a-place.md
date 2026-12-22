<!--
Umicom Bits2Banking
File: content/simple-steps/reuse-a-place.md

PURPOSE:
Rehearse a four-place edit with a second person and check both versions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Make room for the ramp on the back page

You have room for four photographs. Set aside the loading bay for one print run. Put a picture of the side ramp on the back and keep the other photographs in order.

## 1. Set up your desk

1. Get [the practice files](../start/computer-to-c/growing/26-short-proof.md). Save both short proof listings beside the CSV reader.
2. Write `12 West door`, `5 Loading bay`, `8 East entry` and `17 Lift` on separate slips. Line them up in that order.
3. Make a fifth slip labelled `21 Side ramp`. Leave it off to one side.

## 2. Agree on the printed order

Take out number 5. Move the east entry and the lift one place towards the front. Put 21 after the lift. Ask someone else to read the names back. If the ramp comes second, you replaced a picture in place. Try moving the two remaining slips before adding the ramp.

## 3. Check the draft against the file

1. Save [space-for-ramp.c](../start/computer-to-c/growing/30-space-for-ramp.md). Use the compile and run instructions there.
2. Check that the message names index 3 and the printed list ends with page 4, Side ramp. Index 0 is page 1.
3. Open `walk.csv` in your editor again. The second row of data should still say `5,Loading bay`. The program opened the file for reading and changed a local copy.

![The new back page and the unchanged source file](../assets/illustrations/office-video/album-space-for-ramp-result.png)

## 4. Try a different instruction

Can you put the loading bay back immediately after cutting it? Start again from the original four. Follow [Undo the last cut](../start/computer-to-c/growing/31-put-it-back.md) without adding the ramp. Then [check all six positions and outcomes](../start/computer-to-c/growing/32-check-positions.md).

If the program stops before printing a list, check the spelling of `walk.csv`, its header and its four IDs. An error referring to `set_aside` at link time usually means `short-proof.c` was missing from the compiler command.

[Return to the course](../start/computer-to-c/growing/index.md)

[Next exercise · Prepare an index for reception](../start/computer-to-c/growing/33-reception.md)
