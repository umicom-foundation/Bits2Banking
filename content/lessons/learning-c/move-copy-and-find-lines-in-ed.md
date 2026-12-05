<!--
Umicom Bits2Banking
File: content/lessons/learning-c/move-copy-and-find-lines-in-ed.md

PURPOSE:
Reorder a report, find a line by text and handle unwritten changes.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Move, copy and find lines in ed

Start with the four lines you saved in [Edit and save the report notes](change-and-save-a-file-in-ed.md). You will put the failed check near the top, copy a line temporarily and find an entry by its text.

## 1. Move the failed check below the heading

Open `report-notes.txt` again using the command from [the first lesson](open-and-list-a-file-in-ed.md). Check the current line numbers with `1,$n`. `Database: failed` should be line 4.

```text
4m1
1,$n
```

`4m1` moves line 4 to the position after line 1. The moved line is now line 2. The existing run and window entries have shifted down.

## 2. Copy an entry and search for another

```text
2t$
1,$n
/Window/n
```

The `t` command copies line 2 to the position after `$`, the last line. There are now two copies of `Database: failed`. The search `/Window/` looks forward for a line containing `Window`. A forward search wraps past the bottom of the buffer if needed. The `n` after the closing slash prints the matching line with its number. The result is line 4.

![Terminal mock-up showing the duplicate database entry and the search finding Window at line 4](../../assets/illustrations/learning-c/ed-search-report.png)

If a search returns `?`, use `h` to check the reason. Compare the capital `W` in the command with the spelling in the buffer. A quick `1,$n` will show the current text again.

## 3. Remove the temporary copy and exit with the work saved

```text
5d
1,$n
q
```

The last command warns you about the unwritten changes with a `?`. You should still be in `ed`. Use `h` to read the warning. Then save and quit:

```text
w
q
```

Use `Get-Content -LiteralPath '.\report-notes.txt'` in PowerShell or `cat report-notes.txt` in Bash to verify the order on disk. The heading comes first, then the database, run and window entries. The database entry appears once. A second `q` immediately after an unsaved warning can discard the edits. Pause at the warning and decide whether you want to keep them.

## Try one change

Open the saved file, search for `/Run/n`, and use the displayed line number to move `Run: local` above the database entry. Check the buffer before saving. In the file from step 3, the command is `3m1`.

## Exercise and explanation

`m` moves the original line. `t` leaves the original in place and adds a copy. Display the buffer after either command to check the new positions.

[Previous · Edit and save the report notes](change-and-save-a-file-in-ed.md) · [Course contents](index.md)
