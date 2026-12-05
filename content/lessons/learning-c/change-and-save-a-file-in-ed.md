<!--
Umicom Bits2Banking
File: content/lessons/learning-c/change-and-save-a-file-in-ed.md

PURPOSE:
Add, insert, replace and remove lines, then verify the saved file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Edit and save the report notes

Keep `report-notes.txt` open from [the first ed lesson](open-and-list-a-file-in-ed.md). You will add a line under the heading, change a result and remove an entry. After each change, display the buffer to see how the line numbers move.

## 1. Add an entry after a line

Type these three lines in order. After you enter `3a`, the editor accepts text. The prompt returns after the line containing only a period.

```text
3a
Export: pending
.
```

`3a` means **append after line 3**. `Export: pending` becomes line 4. The period ends text entry and is kept out of the buffer. Type `1,$n` to verify all four lines.

## 2. Insert a line before an existing entry

This time use `i` to insert before line 2, immediately below the heading.

```text
2i
Run: local
.
```

Type `1,$n` again. The new entry is line 2. `Window: passed` has moved to line 3 and `Database: pending` to line 4. Always inspect the current line numbers before addressing another edit.

## 3. Change one entry and delete another

Use `c` to replace the database entry. Then use `d` to remove the export entry. The delete command runs as soon as you enter it and needs no terminating period.

```text
4c
Database: failed
.
5d
1,$n
```

![Terminal mock-up showing the four report lines in the buffer ready to save](../../assets/illustrations/learning-c/ed-change-report.png)

If the wrong line disappears, enter `u` immediately to undo the last edit, then run `1,$n` to find the correct address. If you see a `?` after a command, type `h` for the editor's explanation.

## 4. Write the edited notes to the file

```text
w
q
```

`w` writes the buffer to the file you opened. The number it displays is the number of bytes written. `q` then returns you to your shell. Use the shell to check the saved file.

PowerShell:

```powershell
Get-Content -LiteralPath '.\report-notes.txt'
```

Bash:

```bash
cat report-notes.txt
```

You should see `Umicom check report` followed by `Run: local`, `Window: passed`, and `Database: failed`. If the last line still says `pending`, reopen the file and check that you ran `w` before quitting.

## Exercise and explanation

Where would `2a` put a line now? It would go after `Run: local`, because that is the current second line.

[Previous · Open a file and show its lines in ed](open-and-list-a-file-in-ed.md) · [Course contents](index.md) · [Next · Move, copy and find lines in ed](move-copy-and-find-lines-in-ed.md)
