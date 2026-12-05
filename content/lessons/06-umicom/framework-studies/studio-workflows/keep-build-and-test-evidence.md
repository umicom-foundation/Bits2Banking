<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/framework-studies/studio-workflows/keep-build-and-test-evidence.md

PURPOSE:
Run a focused CTest case and save the evidence with the source revision.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save the build and test evidence for an edit

A test checks a behaviour. A test report records what ran and how it ended. Keep the report with the source revision, build directory and selected test so someone can tell which edit it covers.

## Before you start

Open a terminal in your local Bits2Banking folder. You need a C23 compiler, CMake 3.25 or newer and Ninja. Use a fresh practice build directory and keep the source unchanged from configure through test. The existing Studio evidence lab uses local files and needs no account.

## Build the practice project

Run the first command and wait for configuration to finish. Then run the second command. Stop if either command fails.

```text
cmake -S labs/framework/studio-build-evidence -B build/studio-evidence -G Ninja -DBUILD_TESTING=ON
cmake --build build/studio-evidence --target umicom-lab-evidence
```

## Save the result in PowerShell

```powershell
New-Item -ItemType Directory -Path evidence/run-01
$run = (Resolve-Path evidence/run-01).Path
git rev-parse HEAD | Set-Content "$run/source.txt"
git diff --binary --output="$run/tracked-edits.patch" HEAD
git status --short | Set-Content "$run/worktree.txt"
ctest --test-dir build/studio-evidence -R '^bits[.]studio[.]evidence[.]different$' --no-tests=error --output-on-failure --output-junit "$run/tests.xml" --output-log "$run/tests.log"
$LASTEXITCODE | Set-Content "$run/exit.txt"
```

## Save the result in Bash

```bash
mkdir -p evidence/run-01
run="$(pwd)/evidence/run-01"
git rev-parse HEAD > "$run/source.txt"
git diff --binary HEAD > "$run/tracked-edits.patch"
git status --short > "$run/worktree.txt"
ctest --test-dir build/studio-evidence -R '^bits[.]studio[.]evidence[.]different$' --no-tests=error --output-on-failure --output-junit "$run/tests.xml" --output-log "$run/tests.log"
printf '%s\n' "$?" > "$run/exit.txt"
```

## Read the saved files

1. Open **tests.log** and find **bits.studio.evidence.different**. The fixture checks that the tool reports changed bytes in its input. CTest should mark that expected refusal as a pass.
2. Open **tests.xml** and find the same test name. Check **exit.txt**. A zero means the selected CTest run finished successfully.
3. Read **worktree.txt**. The revision names the base commit. The diff records tracked edits. If untracked source files contributed to the build, keep a copy of those files alongside the evidence. Use a new folder for the next run.

## Recap

A successful file check and a passing test answer different questions. Keep both observations with the patch or commit ID you reviewed. If the test did not start, record the build or launch error before interpreting the report.

[Next lesson](link-studio-patch-to-build-and-test.md)

[Previous lesson](check-an-applied-studio-patch.md) · [HTML edition](../../../../courses/framework-and-finance/studio-workflows/lessons/keep-build-and-test-evidence.html)
