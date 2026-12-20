<!--
Umicom Bits2Banking
File: content/lessons/02-programming/shell-practice/06-separate-messages.md

PURPOSE:
Separate normal output from a diagnostic message.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Separate a result from an error message

A message appeared on the terminal. The file where you saved the result is empty. Before running the command again, check which output you saved.

Many programs send the answer to **standard output** and an explanation of a problem to **standard error**. Both can appear in the same terminal. The shell can send them to different files.

![The checker sends Incomplete header to standard error and writes nothing to standard output.](../../../assets/illustrations/office-video/shell-two-streams.png)

## Ubuntu Bash with the picture reader

Use [the frame lab](../../../simple-steps/build-the-frame-checker.md). Start in the lab folder and make a fresh directory. If that name exists, choose a new one for all three commands. Stop if creating the directory fails. The redirection symbols can replace existing files.

```bash
cd "$HOME/frame-lab"
mkdir short-report
head -c 23 c-release-grid.png | qemu-riscv64 ./place_picture > short-report/result.txt 2> short-report/problem.txt
printf '%s\n' "$?"
```

The number 2 belongs next to the second `>`. The first redirection saves ordinary output. The second saves the diagnostic. The status should be 2 for this particular program and input.

```bash
wc -c < short-report/result.txt
cat short-report/problem.txt
```

![The result file is empty. The error file holds Incomplete header.](../../../assets/illustrations/office-video/shell-output-files.png)

Expect a byte count of 0 and the message `Incomplete header`. The **2** in `2>` always selects standard error here. The **2** returned by the reader is its own code for a short input. Other programs use different codes.

## PowerShell 7 without the reader

Work in the picture folder. A new directory gives us a known missing file. Use a fresh name if `short-report-ps` exists. Stop if the first command fails.

```powershell
New-Item -ItemType Directory -Path './short-report-ps'
Get-Item -LiteralPath './short-report-ps/missing.png' > './short-report-ps/result.txt' 2> './short-report-ps/problem.txt'
$found = $?
$found
Get-Content -LiteralPath './short-report-ps/result.txt'
Get-Content -LiteralPath './short-report-ps/problem.txt'
```

Expect `False`, no file information in the result and a message about the missing path in the problem file. Look for the file name in the message. Wording can vary. PowerShell calls these the **Success** and **Error** streams.

## Check a successful case

In Bash use `qemu-riscv64 ./place_picture < c-release-grid.png`. In PowerShell use `Get-Item -LiteralPath './c-release-grid.png'`. These commands leave both earlier files alone. You should now have an ordinary result to compare with the earlier diagnostic.

[Previous](05-find-a-difference.md) · [Next · Which command gave us zero?](07-check-each-command.md) · [Shell course](index.md) · [Office script 49](../../../videos/scripts/meet-umicom/49-empty-report.md)
