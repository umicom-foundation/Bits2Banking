<!--
Umicom Bits2Banking
File: content/simple-steps/reuse-a-place.md

PURPOSE:
Practise the checks taught in remove-cases.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the results after removing an element

Use the original positions `3 1 2 4 5`. Cover the third entry. The remaining positions should be `3 1 4 5`. That gives you a prediction for the request at index 2.

## 1. Find the checks

Main program · [remove-cases.c](../labs/native/score-series/remove-cases.c)

Save these supporting files in the same folder. [score-pair.h](../labs/native/score-series/score-pair.h) and [score-pair.c](../labs/native/score-series/score-pair.c) · [result-list.h](../labs/native/score-series/result-list.h) and [result-list.c](../labs/native/score-series/result-list.c) · [sample-list.h](../labs/native/score-series/sample-list.h) and [sample-list.c](../labs/native/score-series/sample-list.c) · [list-remove.h](../labs/native/score-series/list-remove.h) and [list-remove.c](../labs/native/score-series/list-remove.c)

In `remove-cases.c`, find the call to `take_out` before the loop. Its list is empty. The next six calls each use a fresh list of five records. A request at index 5 should fail. Indexes 0 through 4 should succeed.

## 2. Run the seven cases

Compile the program and stop if a diagnostic prevents the build.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra remove-cases.c score-pair.c result-list.c sample-list.c list-remove.c -o remove-cases.exe
.\remove-cases.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra remove-cases.c score-pair.c result-list.c sample-list.c list-remove.c -o remove-cases
./remove-cases
echo $?
```

The first run should report zero failures and status 0. Read the line with `4u`. It gives the expected number of remaining records after a successful removal.

## 3. Find out whether the check can fail

In a practice copy, change only `4u` to `3u`. Compile and run again using the same commands.

![Try a deliberately wrong count](../assets/illustrations/c-workshop/score-series/grow-32-result.svg)

Each successful removal now fails the count check. The two requests that should be refused still behave as expected. You should get five failures and status 1. Restore `4u` and repeat. If you see status 2, the program could not prepare a fresh sample. Check the supporting files before interpreting the count.

[Worked lesson](../start/computer-to-c/growing/32-check-positions.md) · [Episode 230](../videos/scripts/meet-umicom/230-check-positions.md) · [Array and search lessons](../start/computer-to-c/growing/index.md)

<!-- The original description is retained with the earlier lesson below.

Rehearse a four-place edit with a second person and check both versions.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
