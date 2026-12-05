<!--
Umicom Bits2Banking
File: content/lessons/learning-c/open-and-list-a-file-in-ed.md

PURPOSE:
Open a practice file in ed and inspect a line or range.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open a file and show its lines in ed

Most editors let you see several lines while you type. A **line editor** works on one line or a range that you name. GNU `ed` opens the file in a **buffer**, a working copy in memory. You can show the lines you need, change them and decide when to write them to disk. It is handy when you only have a terminal.

In this optional appendix you will open the notes for your [command-line check report](build-a-command-line-check-report.md), edit a few entries and check the file afterwards. Use a practice copy of the notes.

## 1. Make sure GNU ed is available

On Windows with MSYS2, open the **MSYS2 UCRT64** terminal to install `ed` if it is missing:

```bash
pacman -S --needed ed
```

Then open PowerShell in your practice folder and check the executable. Adjust the path if you installed MSYS2 in a different location.

```powershell
& 'C:\msys64\usr\bin\ed.exe' --version
```

On Ubuntu, open Bash. If `ed --version` cannot find the command, install it using the package manager before checking again.

```bash
sudo apt install ed
ed --version
```

The version line should name GNU ed. The examples in this appendix use that version of the editor.

## 2. Prepare three lines to inspect

In your usual editor, create `report-notes.txt` in your practice folder. Save this text with LF line endings, including a newline after the last line. If your editor offers an encoding choice, select UTF-8 without a byte order mark.

```text
Umicom check report
Window: passed
Database: pending
```

## 3. Open the file and display it

PowerShell:

```powershell
& 'C:\msys64\usr\bin\ed.exe' -p 'ed> ' report-notes.txt
```

Bash:

```bash
ed -p 'ed> ' report-notes.txt
```

The `-p` option gives `ed` a visible prompt. The number printed above `ed>` is the number of bytes read. Type each command below and press Enter. Leave the editor open for the next lesson.

```text
1,$n
2p
3l
```

`1,$` means from the first line to the last. `n` prints that range with line numbers. `2p` displays the second line by itself. The last command uses a lower-case `l`, for **list**. It shows the third line with a `$` marking its end. That marker is part of the display. The `$` in the address `1,$` means the last line of the buffer.

![Terminal mock-up showing the ed prompt and the results of 1,$n, 2p and 3l](../../assets/illustrations/learning-c/ed-list-report.png)

If the byte count differs, check for an extra blank line, a byte order mark, or Windows CRLF line endings. If `1,$n` displays an unexpected first line, check that you opened `report-notes.txt` in your practice folder.

## Exercise and explanation

Try `1p`. It prints only the heading. The address `1` tells the editor which line to print.

[Previous · Review and extend a complete native consumer](33-review-a-complete-native-consumer.md) · [Course contents](index.md) · [Next · Edit and save the report notes](change-and-save-a-file-in-ed.md)
