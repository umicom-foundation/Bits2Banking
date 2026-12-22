<!--
Umicom Bits2Banking
File: content/simple-steps/keep-your-place.md

PURPOSE:
Follow a saved photograph into a new viewer session and explain a refused replacement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
