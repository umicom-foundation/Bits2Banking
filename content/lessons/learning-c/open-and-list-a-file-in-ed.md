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

## Which line is current?

The editor remembers a position even when the screen shows no cursor beside the text. In an address, a single dot means the current line. You can ask for its number without changing the file.

1. At the `ed>` prompt type `2p` and press Enter. You have just made the second line current.
2. Type `.=` and press Enter. The dot selects the current line and the equals sign asks for its number.
3. Type `.,$n`. Read the comma as “through”. The command starts at the current line and ends at the last line.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>GNU ed · enter only the text after the prompt</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">ed&gt; 2p
Window: passed
ed&gt; .=
2
ed&gt; .,$n
2    Window: passed
3    Database: pending</pre></figure>

The last line printed is now current. The numbers beside the entries belong to the display. They have not been added to your notes.

### Try it yourself

Type `.=` once more. Then type `1p` followed by `.=`. Predict both numbers before you look.

<details markdown="1">
<summary>Check your answer</summary>

You should see 3, then the heading, then 1. If you see a shell error instead, check that you still have the `ed>` prompt. Use `1,$n` to see all three entries before continuing.

</details>

## Exercise and explanation

Try `1p`. It prints only the heading. The address `1` tells the editor which line to print.

[Previous · Review and extend a complete native consumer](33-review-a-complete-native-consumer.md) · [Course contents](index.md) · [Next · Edit and save the report notes](change-and-save-a-file-in-ed.md)
