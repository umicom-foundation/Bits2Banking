<!--
Umicom Bits2Banking
File: content/simple-steps/course-guides/shell-practice.md

PURPOSE:
Guide a first Bash or PowerShell practice session using a three-line sample file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material. Linked references retain their own terms.
-->

<picture>
  <source srcset="../../assets/branding/umicom-wordmark-on-dark.svg" media="(prefers-color-scheme: dark)">
  <img src="../../assets/branding/umicom-wordmark.svg" width="220" alt="Umicom Foundation">
</picture>

# Learn a shell in three steps

Choose Bash or PowerShell 7. Use the same one for the whole exercise. Each command turns the same short checklist into a result you can check by hand.

1. [Create and open the practice file](../../lessons/02-programming/shell-practice/01-navigate-and-quote.md). Read the working directory and find `closing notes.txt`. Confirm that it contains `Approved`, `Pending` and `Approved`.
2. [Count the approved lines](../../lessons/02-programming/shell-practice/02-compare-pipelines.md). Say how many matches you expect, then run your shell's commands. The result should be `2`.
3. [Check whether a command succeeded](../../lessons/02-programming/shell-practice/03-check-command-status.md). Compare an empty search or missing-file check with the successful case. Read the status before you type the next command.

If you cannot open a terminal yet, start with the [browser shell practice](../../practice/shell/index.md). It shows the commands supported in its sample workspace. If PowerShell 7 is missing on Windows, follow the [installation steps](../powershell-setup.md) before running the local course.

[Open the full course](../../lessons/02-programming/shell-practice/index.md)

## Try the same checks with picture files

Move to a local terminal for this exercise. The first two steps use two pictures that you can save directly from the first lesson. Both are also included in the offline shell collection.

1. [Measure a short sample](../../lessons/02-programming/shell-practice/04-count-a-prefix.md). Check the difference between the file length and the part you sent.
2. [Locate the first different byte](../../lessons/02-programming/shell-practice/05-find-a-difference.md). Explain why byte 19 has offset 18.
3. [Read the two output streams](../../lessons/02-programming/shell-practice/06-separate-messages.md). Keep the result and the explanation in separate files.
4. [Follow the statuses](../../lessons/02-programming/shell-practice/07-check-each-command.md). Decide whether a successful last command means every earlier command worked.

The Ubuntu examples for steps 3 and 4 use [the frame lab](../build-the-frame-checker.md). You can use the PowerShell examples independently.
