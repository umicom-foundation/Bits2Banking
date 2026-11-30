<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/foundations/03-print-your-first-line.md

PURPOSE:
Compare one top-level print statement in the starter interpreter and a native program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print your first line in Umicom C

<!-- The earlier save instruction is retained for review. The starter reader now accepts files with or without the optional UTF-8 marker.
Use the practice folder and terminal from [Set up the Umicom C tools](01-set-up-the-umicom-c-tools.md). Make a plain-text file called `studio_build_review.uc`. Save it as UTF-8 without a byte-order mark. Put this on the first line.
-->
Use the practice folder and terminal from [Set up the Umicom C tools](01-set-up-the-umicom-c-tools.md). Make a plain-text file called `studio_build_review.uc`. Save it as UTF-8. If your editor offers both **UTF-8** and **UTF-8 with BOM**, either works. BOM is the name for a short marker some editors add at the start of a file. Put this on the first line.

```text
print("Studio build review")
```

`print` asks the starter interpreter to write one line. The parentheses hold the input to `print`. The quotation marks enclose the text. The starter profile accepts this call on its own line without a wrapper function or a semicolon.

## Run the source

PowerShell

```powershell
& $uc run-starter studio_build_review.uc
```

Bash

```bash
"$uc" run-starter studio_build_review.uc
```

The expected terminal output is one line. The interpreter skips the optional file marker before it reads `print`.

```text
Studio build review
```

## Build a native version

Use `emit-starter-c` to put the same message in a new C file. The host C compiler turns that C file into a machine-code program. Run each command separately and stop on errors.

PowerShell

```powershell
& $uc emit-starter-c studio_build_review.uc studio-build-hosted.c
gcc -std=c23 studio-build-hosted.c -o studio-build-native.exe
.\studio-build-native.exe
```

Bash

```bash
"$uc" emit-starter-c studio_build_review.uc studio-build-hosted.c
gcc-14 -std=c23 studio-build-hosted.c -o studio-build-native
./studio-build-native
```

The compiled program should display the same line as the interpreter. Open `studio-build-hosted.c` to see the generated C. Use a fresh filename if the command says that the destination already exists. If the shell cannot find the source, check the practice folder and the `.uc` extension.

## Check a refused file

Make a separate practice file and copy the print line into it. On a second line, add a print call with its closing parenthesis missing. Run `run-starter` on the new file. Expect a diagnostic and no message from either line. The tool checks the whole file before printing. Add the missing parenthesis and run the repaired copy. Both messages should appear.

## Recap

You used one source file in two ways. The interpreter ran it immediately. The compilation route produced a separate executable for your computer.

[Previous · Read an Umicom C program before writing one](02-understand-the-umicom-c-profiles.md) · [Next · Check room for a boot image payload](04-check-a-boot-image-payload.md) · [Course contents](../index.md)
