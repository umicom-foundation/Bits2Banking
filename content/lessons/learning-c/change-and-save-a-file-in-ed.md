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

## Check the edit before you write

Does line 4 still say “pending”? You can check the whole report while the changes are still in memory. Keep the editor open for this step.

1. At `ed>` enter `1,$n`. Read the heading and compare the next three lines with the view below.
2. Enter `4p`. Check that you changed the database result and kept the window result.
3. Type `$=` to ask for the number of the final line. You should get 4. If it says 5, list all the lines again and locate the extra entry before editing anything else.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>GNU ed · final check in the buffer</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">ed&gt; 1,$n
1    Umicom check report
2    Run: local
3    Window: passed
4    Database: failed
ed&gt; 4p
Database: failed
ed&gt; $=
4</pre></figure>

The entries you see here are the working copy in memory. The file on disk will keep its earlier contents until the write succeeds.

### Try it yourself

How can you check only the last two results in one command? What should you do if you can see a line containing `1,$n` in the text itself?

<details markdown="1">
<summary>Check your answer</summary>

With these four lines, `3,$n` shows the two results. A command appearing as text usually means you were still entering text. Finish text entry with a period on its own line, inspect the numbered buffer and correct the affected line before saving.

</details>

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
