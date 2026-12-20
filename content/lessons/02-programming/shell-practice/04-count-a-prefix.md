<!--
Umicom Bits2Banking
File: content/lessons/02-programming/shell-practice/04-count-a-prefix.md

PURPOSE:
Measure how many bytes a command actually supplied.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count the bytes that arrived

You send a picture to a program. It reports an incomplete header. Is the picture too short, or did you send too little of it? You can check what arrived without changing the picture.

Save the [grid](../../../assets/illustrations/learning-c/c-release-grid.png) and the [copy report](../../../assets/illustrations/office-video/record-layout.png) in the same folder. [Open a terminal in that folder](../../../simple-steps/inspect-a-png-header.md). Use just one of the two routes below.

## Ubuntu Bash

A **pipe** connects one command's ordinary output to the next command's input. We write it as `|`. The program `head` can send the beginning of a file down that pipe. The program `wc` can count what arrives.

1. Read the whole file with `wc -c < c-release-grid.png`. Expect a number larger than 24. The option `-c` asks for a byte count.
2. Now send only a **prefix**, a piece taken from the beginning. Keep the pipe and byte counter in place so the raw picture data stays off your terminal.

```bash
head -c 23 c-release-grid.png | wc -c
head -c 24 c-release-grid.png | wc -c
```

![Two reads of the same picture send 23 then 24 bytes to wc.](../../../assets/illustrations/office-video/shell-prefix-length.png)

`head -c 24` can send at most 24 bytes. If the source has only 23 it stops there. That is why we measure the result.

## PowerShell 7

Check the original length, then take two samples. `-AsByteStream` reads the file as bytes. `-TotalCount` limits how many we ask for. The surrounding `@( )` collects the bytes so we can count them.

```powershell
(Get-Item -LiteralPath './c-release-grid.png').Length
$short = @(Get-Content -LiteralPath './c-release-grid.png' -AsByteStream -TotalCount 23)
$full = @(Get-Content -LiteralPath './c-release-grid.png' -AsByteStream -TotalCount 24)
$short.Count
$full.Count
```

Expect the full file size, then 23 and 24. If the shell doesn't recognise `-AsByteStream`, check `$PSVersionTable.PSVersion` and [open PowerShell 7](../../../simple-steps/powershell-setup.md).

## Find the byte we left behind

![The first sample stops at 22. The second includes A7 at offset 23.](../../../assets/illustrations/office-video/shell-prefix-cut.png)

Count from offset zero. A sample of 23 bytes ends at offset 22. The final byte of the height is at offset 23. You need one more byte to reach it.

Try asking for **at most 24** after supplying only 23. In Bash use `head -c 23 c-release-grid.png | head -c 24 | wc -c`. In PowerShell use `@($short | Select-Object -First 24).Count`. Expect 23 both times.

If you built [the picture reader](../../../simple-steps/build-the-frame-checker.md), replace `wc -c` in the first two Bash pipelines with `qemu-riscv64 ./place_picture`. The first should report `Incomplete header`. The second should print the four margins. Both commands read the same original.

[Previous](03-check-command-status.md) · [Next · Is the difference at 18 or 19?](05-find-a-difference.md) · [Shell course](index.md) · [Office script 47](../../../videos/scripts/meet-umicom/47-one-byte-short.md)
