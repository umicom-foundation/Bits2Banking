<!--
Umicom Bits2Banking
File: content/simple-steps/keep-your-place.md

PURPOSE:
Practise the checks taught in source-session.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a statement and reopen it in a second run

Use two runs and one file to check exactly what survives when a C program ends.

## 1. Start in a fresh folder

Main program · [source-session.c](../labs/native/score-series/source-session.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [listing.h](../labs/native/score-series/listing.h) and [listing.c](../labs/native/score-series/listing.c) · [source-mark.h](../labs/native/score-series/source-mark.h) and [source-mark.c](../labs/native/score-series/source-mark.c) · [mark-file.h](../labs/native/score-series/mark-file.h) and [mark-file.c](../labs/native/score-series/mark-file.c) · [line-choice.h](../labs/native/score-series/line-choice.h) and [line-choice.c](../labs/native/score-series/line-choice.c) · [jump-list.h](../labs/native/score-series/jump-list.h) and [jump-list.c](../labs/native/score-series/jump-list.c)

Input for this exercise · [average-before.txt](../labs/native/score-series/average-before.txt) · [average-after.txt](../labs/native/score-series/average-after.txt)

Follow the [folder instructions](../start/computer-to-c/bookmarks/00-files.md). Choose a folder that does not already contain `session-new.txt`. This exercise asks for a new file and leaves existing files alone.

## 2. Save line 10, inspect the file and reopen the statement

Choose your terminal. Run one command at a time. Stop if the compiler reports a problem or if the first run returns a nonzero status. Otherwise you could be reading an older file.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra source-session.c bounded.c listing.c source-mark.c mark-file.c line-choice.c jump-list.c -o source-session.exe
.\source-session.exe save 10
$LASTEXITCODE
Get-Content -LiteralPath session-new.txt
.\source-session.exe open
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra source-session.c bounded.c listing.c source-mark.c mark-file.c line-choice.c jump-list.c -o source-session
./source-session save 10
echo $?
cat session-new.txt
./source-session open
echo $?
```

![Open the saved statement](../assets/illustrations/c-workshop/score-series/mark-43-result.svg)

## 3. Explain the change from 10 to 11

1. In `average-before.txt`, find line 10. Compare it with the second line of `session-new.txt`. The file also records the source name.
2. In `average-after.txt`, find the blank line above the sum. The division is now on line 11.
3. Read the statement after `Opened 11`. Check that it is the division. A matching number alone would tell you very little.

If saving returns 2, check the folder, the source file and the output name. Keep any earlier file and repeat in a fresh folder. For a second experiment save line 7. That statement is above the edit, so the second run should open line 7.

[Worked lesson](../start/computer-to-c/bookmarks/43-bookmark-viewer.md) · [Episode 312](../videos/scripts/meet-umicom/312-bookmark-viewer.md) · [Source bookmark lessons](../start/computer-to-c/bookmarks/index.md)

<!-- The original description is retained with the earlier lesson below.

Follow a saved photograph into a new viewer session and explain a refused replacement.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Leave a bookmark for someone else

## 1. Choose a photograph

Use [the complete viewer](../start/computer-to-c/bookmarks/43-bookmark-viewer.md) in a fresh practice folder. You need `revised.csv` and the helper files from [Set up Save and Reopen](../start/computer-to-c/bookmarks/39-desk-files.md). Ask a colleague to write down a prediction before you save.

1. Type `s` and press Enter. You should be asked to choose a photograph. No file is needed yet.
2. Type `21`, then `17`, pressing Enter after each. Go back with `b`. Look for Side ramp on page 6.
3. Type `s`. Wait for `Bookmark saved`. If it cannot create a note, stop and check your current folder. Keep the earlier note intact.
4. Press Enter on a blank line. Leave the guide and note in place. Close the terminal.

## 2. Read the note

Open a terminal in that same practice folder. Use the command for your system.

**PowerShell 7**

```powershell
Get-Content -LiteralPath .\tomorrow.txt
```

**Bash**

```bash
cat ./tomorrow.txt
```

The first line should say `reception` and the second should say `21`. You only need those two lines to get back to the picture. Page 6 comes from the guide.

## 3. Hand over the keyboard

Ask your colleague to start the same program using the second command from the viewer lesson. Try `r` and then `b`. Check for Side ramp, 1 of 1 and a message that there is no earlier visit.

![An earlier run reopened the west door as the first visit](../assets/illustrations/office-video/note-bookmark-viewer-result.png)

The illustration shows Sara’s earlier run with picture 12. Your visit count should agree. The new note holds 21, so the caption and page should be different.

## 4. Check that the original survives

Type `12` and then `s`. The filename is already in use. Try `r` again. Expect Side ramp. Press Enter on an empty line to finish. Compare the two lines of the file with the ones you read in step 2.

If you were to keep several bookmarks, how would you decide which one to reopen? Sketch the choices you would want to see before you pick a name.

[Return to the course](../start/computer-to-c/bookmarks/index.md) · [Review bookmark terms](../wiki/photo-bookmarks.md)

[Keep several named bookmarks](../start/computer-to-c/named-marks/index.md) and check which pictures are available in a smaller edition.

-->
