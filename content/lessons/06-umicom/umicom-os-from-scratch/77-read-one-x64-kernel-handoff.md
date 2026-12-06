<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-os-from-scratch/77-read-one-x64-kernel-handoff.md

PURPOSE:
Explain how to review a single saved x86-64 Kernel handoff.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read one x86-64 Kernel handoff

When an x86-64 guest starts, the firmware can hand control over to the standalone Umicom Kernel. The Kernel writes a short result to **COM1**, a serial port. Your virtual machine can save the characters from that port as a text file. You can review a finished capture without starting the guest again.

## Before you begin

This exercise uses practice text files. The command reads those files on your computer. It needs an installed `umicom-os-release-boundary` with the `--review-x64-kernel-handoff` option. If your version lacks that option, read the examples and predict the results.

## 1. Recognise the three captures

Open the course checkout at `content/labs/native/x64-kernel-handoff-review`, or save each block under the name shown. Keep the line break after the last line.

`base-ready.txt` contains the baseline handoff result.

```text
Practice capture from a baseline entry
Umicom Kernel x64 handoff ready
```

`export-ready.txt` has an extra result for the optional export probe. This probe belongs to a separately built Kernel variant.

```text
Practice capture from an export-probe entry
Umicom Kernel x64 handoff ready
Umicom Kernel x64 handoff export ready
```

`repeated-entry.txt` includes the same entry twice. The reviewer cannot use it to identify one handoff.

```text
Practice capture with repeated markers
Umicom Kernel x64 handoff ready
Umicom Kernel x64 handoff ready
```

## 2. Save a checksum for the baseline file

A SHA-256 checksum identifies the exact bytes you read, including line endings. Open PowerShell or Bash in the practice folder. These commands calculate the checksum and copy it to the `pin` variable for this session.

```powershell
$capture = (Resolve-Path './base-ready.txt').Path
$pin = (Get-FileHash -LiteralPath $capture -Algorithm SHA256).Hash.ToLowerInvariant()
$pin
```

```bash
capture="$PWD/base-ready.txt"
result=$(sha256sum "$capture")
pin="${result%% *}"
printf '%s\n' "$pin"
```

You should see 64 hexadecimal digits. For a real boot, record the checksum when you save the original capture. Later, use that recorded value when you review the file.

## 3. Read the entry and the probe separately

Run the following in the same terminal. The last line reads the command's exit status. Run it immediately after the review.

```powershell
umicom-os-release-boundary --review-x64-kernel-handoff $capture $pin
$LASTEXITCODE
```

```bash
umicom-os-release-boundary --review-x64-kernel-handoff "$capture" "$pin"
printf 'Exit status: %s\n' "$?"
```

For the baseline file, expect status `0` and these fields after the checksum.

```text
entry=ready
entry-line=2
export=unobserved
export-line=0
```

Add `--require-export` to the end of the same command. The entries stay the same, but the status is now `3`. The handoff was observed and the required export probe was absent. Next, repeat step 2 with `export-ready.txt`. With the new path and checksum, `--require-export` should succeed. Its export result is `ready` at line 3.

![Diagram of one saved COM1 capture, its checksum and the two reported observations](../../../assets/illustrations/x64-kernel-handoff/read-one-com1-capture.png)

## Exercise and explanation

Review `repeated-entry.txt` with its checksum. The command should exit with status `1` and explain that it could not identify one handoff. The checksum can match a file whose messages are still ambiguous.

If you keep a record from a real guest, put its serial checksum beside separate checksums for the EFI transfer program and the Kernel ELF. Record the firmware version and guest settings too. A serial report identifies the words in a capture. The binary checksums identify the files you selected for that boot. For a Foundation guest with a normal or recovery console, use [Read the guide inside the guest](76-read-the-guide-inside-the-guest.md) to read its own startup report.

[Previous · Read the guide inside the guest](76-read-the-guide-inside-the-guest.md) · [Course contents](index.md)

[Next · Read a Foundation inventory refusal](78-read-a-foundation-inventory-refusal.md)
