<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-zig/foundations/08-build-the-import-review-command.md

PURPOSE:
Read terminal arguments and write a checked import result with a clear exit status.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build the import review command

Keep `import_progress.zig` in the practice folder. Save [import_review.zig](../../../../labs/languages/zig-import-review/import_review.zig) beside it. The executable reads the target and processed counts from its command arguments. It rejects letters, signs, spaces, separators and values larger than a 32-bit count.

## Copy both files together

### In Umicom Studio

1. Open this lesson in the Zig learning pack. Enter the absolute path of a new folder under a parent folder you control.
2. Choose **Preview example details**. Check that **Practice details** lists Zig 0.15.2, your destination and both source files.
3. Choose **Copy practice**. When the result says **Published: yes**, open the folder separately and review its files before granting workspace trust in Studio.

### At the terminal

If your Umicom CLI has the `practice-project` command, you can prepare the two files together. Open your terminal in the root of your local Bits2Banking copy. The new folder will be inside your home directory.

**PowerShell**

~~~powershell
$BitsRoot = (Get-Location).Path
umicom learning-pack practice-project "$BitsRoot" learning-packs/learning-zig.json 0.9.0 "$HOME" zig-import-review-copy resource-b7ef1e93daa7576b609657 import_review.zig resource-fc621407c7cfd947bcd444 import_progress.zig
~~~

**Bash**

~~~bash
umicom learning-pack practice-project "$PWD" learning-packs/learning-zig.json 0.9.0 "$HOME" zig-import-review-copy resource-b7ef1e93daa7576b609657 import_review.zig resource-fc621407c7cfd947bcd444 import_progress.zig
~~~

Check that the preview lists both files and the destination. To make the copy, repeat the same command with `--copy` at the end. Enter the new `zig-import-review-copy` folder before building. If that name already exists, choose a different name so your work stays intact.

## Read the program boundary

The program keeps the argument list until `argsFree` releases it using the same allocator. The program first checks the number of arguments, then the spelling of each count. It calls `review` only when both values have the right type. A successful result goes to standard output. Explanations for a refusal go to standard error.

## Build and run on PowerShell

~~~powershell
zig test import_review.zig
zig build-exe import_review.zig -femit-bin=import-review.exe
.import-review.exe 10 7
$LASTEXITCODE
.import-review.exe 10 11
$LASTEXITCODE
~~~

## Build and run on Bash

~~~bash
zig test import_review.zig
zig build-exe import_review.zig -femit-bin=import-review
./import-review 10 7
echo $?
./import-review 10 11
echo $?
~~~

![Terminal mock-up with the successful import review and the refused count](../../../../labs/languages/zig-import-review/review-terminal.svg)

For 10 and 7, look for `processed=7 remaining=3 state=pending` and status 0. For 10 and 11, look for `PROCESSED exceeds TARGET.` and status 2. A refusal has no report on standard output. Status 1 means the command had an operating error such as a failed output write.

Test with `10 10`, `0 0` and `10 +7`. Work out which errors should happen before the review function receives any values. If the executable cannot be found, start by checking that the build command finished successfully and that the file is in the current folder.

[Course contents](../index.md) · [Previous lesson](07-copy-and-release-a-label.md) · [Next lesson](09-check-what-crosses-the-boundary.md) · [Tool setup](01-set-up-zig.md)
