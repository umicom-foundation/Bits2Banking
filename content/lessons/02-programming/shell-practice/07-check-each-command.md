<!--
Umicom Bits2Banking
File: content/lessons/02-programming/shell-practice/07-check-each-command.md

PURPOSE:
Associate each Bash pipeline status with the command that produced it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check each command in a pipeline

The picture reader says `Incomplete header`. A counter prints 0. The shell reports success. Can all three observations be right?

## Decide what each command can see

Start in the [Ubuntu frame lab](../../../simple-steps/build-the-frame-checker.md). Read the following pipeline from left to right before typing it.

![Head sends 23 bytes to the checker. The checker sends no normal output, so wc counts zero bytes.](../../../assets/illustrations/office-video/shell-pipeline.png)

1. `head` supplies 23 bytes. That is exactly what we asked it for.
2. The reader needs 24. It sends a message to standard error and writes no ordinary output.
3. `wc -c` counts the ordinary output of the reader. It successfully counts **zero bytes**.

## Capture the statuses immediately

In interactive Bash enter the next two lines together. Avoid an intervening command. A custom prompt that runs commands can also change the values, so you can paste both lines as one by separating them with a semicolon.

```bash
head -c 23 c-release-grid.png | qemu-riscv64 ./place_picture | wc -c
printf 'pipeline=%s  steps=%s\n' "$?" "${PIPESTATUS[*]}"
```

`$?` gives one status for the pipeline. `PIPESTATUS` is Bash's list of the individual statuses from left to right. The single `printf` reads both before another command can replace them.

![The three stages returned 0, 2 and 0. In the usual Bash configuration the final status is zero.](../../../assets/illustrations/office-video/shell-statuses.png)

With the usual Bash settings, expect `pipeline=0  steps=0 2 0`. The middle 2 tells you the reader rejected the short header. The order in which you see the message and the byte count can vary.

If `pipefail` is enabled, expect `pipeline=2` instead. That option uses the rightmost failing command's status if any failed. Inspect the setting with `set -o | grep pipefail` **after** printing the status list.

## Change just one thing

Replace 23 with 24 and run both lines again. Expect all three statuses to be zero and a count of 42 bytes. The line `left=0190 top=0148 right=0190 bottom=0149` has 41 visible characters and one newline. Count the spaces and equals signs as well.

## PowerShell 7 comparison

PowerShell's `$LASTEXITCODE` keeps the most recent native program's exit code. You can preserve a result before running a second program. These two child processes deliberately return different numbers. Keep the single quotes.

```powershell
pwsh -NoProfile -NonInteractive -Command 'exit 2'
$first = $LASTEXITCODE
pwsh -NoProfile -NonInteractive -Command 'exit 0'
$second = $LASTEXITCODE
$first
$second
```

Expect 2 and 0. If you only look at `$LASTEXITCODE` at the end, you see the second result. Save each result when it matters. The Bash array in the previous exercise is specific to Bash.

[Previous](06-separate-messages.md) · [Try another input](../../../simple-steps/check-frame-results.md) · [Shell course](index.md) · [Office script 50](../../../videos/scripts/meet-umicom/50-three-statuses.md)
