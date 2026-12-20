<!--
Umicom Bits2Banking
File: content/lessons/02-programming/shell-practice/05-find-a-difference.md

PURPOSE:
Match a byte number in a comparison report to an offset in a file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the first byte that differs

The grid and the copy report look different. How far can you read before you can tell their files apart?

Start with the two originals from [the byte count exercise](04-count-a-prefix.md). They have the same PNG signature, first chunk length and chunk name. That accounts for 16 bytes. Predict which part should differ next.

## Ubuntu Bash

`cmp` compares files one byte at a time. The option `-n` sets a limit. Run each comparison and read its status before running another command.

```bash
cmp -n 16 record-layout.png c-release-grid.png
printf '%s\n' "$?"
cmp -n 24 record-layout.png c-release-grid.png
printf '%s\n' "$?"
```

![The first 16 bytes agree. The comparison of 24 bytes reports byte 19 and status 1.](../../../assets/illustrations/office-video/shell-first-change.png)

The first comparison should be quiet, with status 0. The second reports a difference at **byte 19**, with status 1. In `cmp`, 1 means the files differ. Status 2 means there was a problem performing the comparison. If your installation uses another language, the wording may change.

Some reports also mention line 3. The PNG signature happens to contain two bytes with the value used for a line feed. Use the byte number for this binary file.

## PowerShell 7

Collect 24 bytes from each file and check both counts. Only continue if both are 24.

```powershell
$report = @(Get-Content -LiteralPath './record-layout.png' -AsByteStream -TotalCount 24)
$grid = @(Get-Content -LiteralPath './c-release-grid.png' -AsByteStream -TotalCount 24)
$report.Count
$grid.Count
```

An **index** identifies an item in a collection. The first item has index zero. Use the same index in each collection. This command visits the integers 0 through 23, keeping those at which the two byte values differ. `$_` stands for the current index.

```powershell
0..23 | Where-Object { $report[$_] -ne $grid[$_] }
$report[18]
$grid[18]
```

Expect the indices 18, 19, 22 and 23. The last two commands should display 5 and 3.

## Reconcile the answers

![The nineteenth byte has offset 18. The report contains 05 and the grid contains 03.](../../../assets/illustrations/office-video/shell-two-scales.png)

Byte number 19 has 18 bytes before it. Both readings identify the third byte of the width. The fourth width byte also differs, so you need the whole field to calculate the width.

Try limiting `cmp` to 18 bytes, then 19. Expect the status to change from 0 to 1. In PowerShell compare the index ranges `0..17` and `0..18`. Only the second range should show a difference. If you got an earlier one, [check the two originals](../../../simple-steps/prepare-the-frame-lab.md).

[Previous](04-count-a-prefix.md) · [Next · Why is the report empty when I can see a message?](06-separate-messages.md) · [Shell course](index.md) · [Office script 48](../../../videos/scripts/meet-umicom/48-eighteen-or-nineteen.md)
